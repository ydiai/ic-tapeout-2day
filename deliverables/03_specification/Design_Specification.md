# Design Specification

## 固定介面（由程式帶入，LLM 不可改）
```
input  wire       clk
input  wire       rst_n     // 非同步低有效 reset
input  wire       start     // 1-cycle pulse：開始一次轉換
input  wire       cmp       // 比較器輸出：1 表示 Vin >= Vdac
output reg  [7:0] dac       // 送往電容式 DAC 的試探碼
output reg  [7:0] result    // 轉換結果，done=1 時有效
output reg        busy      // 轉換中為 1
output reg        done      // 1-cycle pulse，表示 result 有效
```

# Design Specification – SAR ADC 數位控制器 **`sar_ctrl`**  
*PDK: sky130A* *Clock period: 20 ns* *Verilog‑2001 (合成可用)*  

---

## 1. 功能規格 (Functional Specification)

| 功能項目 | 說明 |
|---------|------|
| **啟動** | `start` 為 1‑cycle 脈衝，於 `busy = 0` 時接受，觸發一次 8‑bit SAR 轉換。 |
| **二元搜尋流程** | 1. 於 `start` 之後的第一個時脈週期將 `dac ≤ 8'h80` (MSB = 1)。<br>2. 每個位元 **先** 進入 **settle** 週期 (1 cycle) 讓電容式 DAC 穩定，<br>3. 下一個週期根據 `cmp` 判斷：<br> - `cmp = 1` → 保留該位元 (保持 `1`) <br> - `cmp = 0` → 清除該位元 (設 `0`) <br>4. 之後左移至下一較低位元，重複步驟 2‑3，直至第 0 位元完成。 |
| **結果輸出** | 第 8 個位元完成後，`result ≤ dac`，同時產生 `done` 為 1‑cycle 脈衝，`busy` 立即回 0。 |
| **理想行為** | 若輸入電壓對應的理想碼 `Vin_code` 為 0‒255，則 `result = Vin_code`（在理想模型下不考慮雜訊、非線性）。 |
| **重設** | 非同步低有效 `rst_n`：任何時刻若 `rst_n = 0`，立即將所有暫存器清零，`busy = 0`，`done = 0`，`dac = 0`，`result = 0`，並結束正在進行的轉換。 |

---

## 2. 時序規格 (Timing Specification)

| 時序項目 | 需求 | 備註 |
|----------|------|------|
| **時鐘** | `clk` 周期 = 20 ns，對所有邏輯正緣觸發。 |  |
| **啟動脈衝寬度** | `start` 必須為 **1 個時鐘週期** 的高電平脈衝。 |  |
| **settle 週期** | 每個位元的 **settle** 週期固定為 1 個 `clk` 週期。 |  |
| **位元決策週期** | `cmp` 必須在 **settle 後的下一個週期** 內穩定，控制 `dac` 的更新。 |  |
| **最大轉換延遲** | 從 `start` 上升沿到 `done` 上升沿 **≤ 20 個 clk**。<br>計算：<br>• 1 週期 (設定 MSB) + 8 × (1 settle + 1 decision) = 1 + 16 = 17 週期<br>• 1 週期 (產生 `done`) = 18 週期 <br>→ **符合 ≤20**。 |  |
| **busy 信號** | `busy` 在 `start` 之後的同一個週期拉高，保持至 `done` 產生的同一週期結束。 |  |
| **done 脈衝** | `done` 為 1‑cycle 脈衝，僅在 `busy` 下降同時產生。 |  |
| **reset 反應時間** | `rst_n` 下降沿至所有輸出回到 0 的時間 **≤ 1 個 clk**（同步於負緣）。 |  |

### 時序圖（文字版）

```
clk:   ──┐└──┐└──┐└──┐└──┐└──┐└──┐└──┐└──┐...
start: ──┐───────↑
busy:  ──┐───────────────↑───────────────────────↓
dac:   80 → 40 → 20 → … → final
cmp:   ←─根據 Vin 與 Vdac 變化───>
done:  ────────↑
rst_n: ────────↓ (任意時刻)
```

---

## 3. Reset 行為

| 條件 | 行為 |
|------|------|
| `rst_n = 0`（任意時刻） | 1. 所有暫存器 (`dac`, `result`, `busy`, `done`) 立即清零。<br>2. 內部位元指標回到 MSB (bit7)。<br>3. 若正處於 `settle` 或 `decision` 階段，直接終止並回到 idle 狀態。 |
| `rst_n` 從 0 → 1 | 正常恢復，等待下一個 `start`。 |
| **同步性** | 雖為非同步低有效，但在 `clk` 正緣內完成所有清除，確保後續時序不受毛刺影響。 |

---

## 4. 邊界條件與錯誤處理 (Boundary Conditions & Error Handling)

| 錯誤情境 | 預期行為 | 相關需求編號 |
|----------|----------|--------------|
| **Start 在 busy 中** (`busy = 1` 時 `start = 1`) | 忽略此 `start`，保持現有轉換流程不變，`busy`、`done` 不受影響。 | REQ-001 |
| **Reset 在轉換途中** (`rst_n` 下降) | 立即終止轉換，所有輸出回到 0，`busy` 變為 0，`done` 變為 0。 | REQ-002 |
| **cmp 在 settle 週期變化** | `cmp` 只在 decision 週期被取樣；若在 settle 週期變化，對結果無影響。 | REQ-003 |
| **Vin 為極端值 0 或 255** | 轉換結果分別為 `8'h00`、`8'hFF`，符合理想模型。 | REQ-004 |
| **多次連續 start 脈衝** (`start` 連續兩個以上時鐘) | 只接受第一個脈衝，後續脈衝在 `busy = 1` 時被忽略。 | REQ-005 |
| **clk 失效 (停擺) 超過 1 周期** | 設計不保證此情況，屬於外部時鐘失效，需由系統層面偵測。 | REQ-006 (待確認) |

---

## 5. 可驗證性需求 (Verifiability Requirements)

| 編號 | 需求描述 | 可驗證方式 |
|------|----------|------------|
| **REQ-001** | `start` 於 `busy = 1` 時被忽略，`busy` 不變。 | 在 testbench 中產生 `busy = 1` 時的 `start` 脈衝，觀察 `busy`、`done`、`result` 是否保持不變。 |
| **REQ-002** | `rst_n` 低電平時立即清除所有暫存器，`busy` 變 0。 | 在轉換中途拉低 `rst_n`，使用波形檢查 `busy`, `dac`, `result` 於 1 clk 後皆為 0。 |
| **REQ-003** | 每個位元必須有 1‑cycle settle，`cmp` 只在 decision 週期取樣。 | 在 testbench 中於 settle 週期改變 `cmp`，確認 `dac` 更新僅在下一個週期發生。 |
| **REQ-004** | 轉換延遲 ≤ 20 clk 從 `start` 到 `done`。 | 計算 `done` 與 `start` 的時鐘差，確保 ≤ 20。 |
| **REQ-005** | `result` 必須等於理想 `Vin_code` (0‒255)。 | 為每個可能的 `Vin_code` 產生相對應的 `cmp` 序列，驗證 `result` 正確。 |
| **REQ-006** | 於 `busy = 1` 時 `start` 被忽略的同時，`done` 不會提前產生。 | 同 REQ-001，額外檢查 `done` 脈衝是否僅在合法完成時產生。 |
| **REQ-007** | `done` 為 1‑cycle脈衝，且 `busy` 同時
