# Architecture — 8-bit SAR ADC 數位控制器（SAR logic）

# 8‑bit SAR ADC 數位控制器 Architecture Document  
**模組名稱**：`sar_ctrl`  
**製程**：SkyWater 130 nm (sky130A)  
**時脈週期**：20 ns (50 MHz)  

---

## 1. 系統框圖  

```mermaid
flowchart LR
    subgraph TOP[8‑bit SAR ADC 系統]
        SW[取樣開關] -->|Vin| CMP[比較器]
        DAC[電容式 DAC] -->|Vdac| CMP
        CMP -->|cmp| SAR[SAR Logic (sar_ctrl)]
        SAR -->|dac| DAC
        SAR -->|result, busy, done| CPU[上層數位]
    end
```

* **SW**：取樣開關，於 `start` 產生一次采樣，之後保持開路。  
* **CMP**：模擬比較器，輸出 `cmp` (1 = Vin ≥ Vdac)。  
* **DAC**：電容式電荷轉移 DAC，接受 8‑bit 試探碼 `dac`。  
* **SAR**：本文件重點，實作二元搜尋 FSM 與 DAC 控制。  

---

## 2. SAR FSM  

### 2.1 狀態圖  

```mermaid
stateDiagram-v2
    [*] --> IDLE : rst_n=1
    IDLE --> SET_MSB : start=1
    SET_MSB --> SETTLE : after 1 clk
    SETTLE --> UPDATE : cmp captured
    UPDATE --> SETTLE : bit>0
    UPDATE --> DONE : bit==0
    DONE --> IDLE : done pulse
    IDLE --> IDLE : rst_n=0
    SET_MSB --> IDLE : rst_n=0
    SETTLE --> IDLE : rst_n=0
    UPDATE --> IDLE : rst_n=0
```

* `IDLE`：等待 `start`，`busy=0`。  
* `SET_MSB`：將 `dac[7]←1`，其餘位元 0，`busy=1`。  
* `SETTLE`：等待 1 個時脈讓 DAC 穩定。  
* `UPDATE`：依 `cmp` 決定保留或清除當前位元，然後左移至次低位元。  
* `DONE`：`result←dac`，產生 1‑cycle `done`，`busy←0`。  

### 2.2 狀態轉移表  

| 當前狀態 | 輸入條件                     | 下一狀態 | 控制訊號 (例)                              |
|----------|----------------------------|----------|-------------------------------------------|
| IDLE     | `rst_n=0`                  | IDLE     | `busy=0, done=0, dac=0`                   |
| IDLE     | `start=1` & `rst_n=1`      | SET_MSB  | `busy=1, dac=8'h80`                       |
| SET_MSB  | 任意                        | SETTLE   | `dac` 保持不變                            |
| SETTLE   | 1 clk 後                    | UPDATE   | `settle_cnt←0`                            |
| UPDATE   | `cmp=1`                    | **保留**| `dac[bit]=1` (不變)                       |
| UPDATE   | `cmp=0`                    | **清除**| `dac[bit]=0`                               |
| UPDATE   | `bit>0`                    | SETTLE   | `bit←bit-1` (左移)                        |
| UPDATE   | `bit==0`                   | DONE     | `result←dac`                               |
| DONE     | 任意 (1 clk)               | IDLE     | `done←1 (pulse) , busy←0`                 |
| 任意     | `rst_n=0` (asyn)           | IDLE     | 同 IDLE                                    |

> **備註**：`bit` 為目前測試位元索引，初始為 7，遞減至 0。  

---

## 3. 資料路徑與 Critical Path 預估  

| 路徑段落                     | 內容說明                              | 估計延遲 (sky130A) |
|----------------------------|--------------------------------------|-------------------|
| Comparator → SAR logic    | `cmp` 直接送入 FSM 判斷                | 1 FO4 ≈ 30 ps |
| SAR logic → DAC register  | `dac` 更新 (8‑bit 寄存器寫入)          | 1.5 FO4 ≈ 45 ps |
| DAC capacitance settle    | 電容式 DAC 充放電 (C≈30 fF per bit)   | RC ≈ 0.6 ns (≈30 ps per bit) |
| **Critical Path** (cmp → update → next settle) | `cmp` → 判斷邏輯 → `dac` 更新 → 1 clk settle | 約 1 ns (含時脈緩衝) |

在 20 ns 時脈下，單位位元的「settle + update」佔 2 clk，8 位元共 16 clk，加上 `SET_MSB` 1 clk、`DONE` 1 clk，最壞情況 **20 clk**，符合規格。  

> 若實際佈局顯示 RC > 1 ns，則需在 `dac` 前加入緩衝器，延遲仍在 20 clk 內。  

---

## 4. 時脈 / Reset 策略  

| 訊號 | 型態 | 說明 |
|------|------|------|
| `clk` | 同步時脈 | 20 ns 正邊觸發，所有 FSM 及寄存器在正邊更新。 |
| `rst_n` | 非同步低有效 | 任何時刻拉低即強制 FSM 進入 `IDLE`，所有暫存器同步清零 (`busy←0, done←0, dac←0, result←0`)。 |
| `start` | 1‑cycle 脈衝 | 必須在 `clk` 正邊有效，`sar_ctrl` 於同一正邊捕獲並進入 `SET_MSB`。 |

**時脈樹**：使用 sky130A 標準時脈緩衝 `sky130_fd_sc_hd__clkbuf_4`，驅動 8‑bit `dac` 寄存器與 FSM，預估時脈上升/下降時間 ≤ 150 ps。  

---

## 5. 功耗與面積考量  

| 項目 | 估算方式 | 估算結果 |
|------|----------|----------|
| 動態功耗 | `P_dyn = α·C·V_dd²·f`，α≈0.5 (每位元每週期切換一次) | `C_total ≈ 8·30 fF (DAC) + 8·10 fF (寄存器) ≈ 320 fF`<br>`V_dd=1.8 V, f=50 MHz` → `P_dyn ≈ 0.5·320e‑15·(1.8)²·50e6 ≈ 0.26 mW` |
| 靜態功耗 | 標準單元漏電流 ≈ 1 nA/µm, 面積 0.02 mm² | `P_leak ≈ 1 nA·1.8 V·20 000 µm ≈ 36 µW` |
| 面積 | 8‑bit 寄存器 + FSM ≈ 0.015 mm² (使用 sky130_fd_sc_hd) | **≈ 0.02 mm²** (含布線) |
| **總功耗** | 動態 + 靜態 | **≈ 0.3 mW** (待確認，實際佈局後再測) |

---

## 6. 可測試性 (DFT) 考量  

| D
