# Test Plan

# 8‑bit SAR ADC 數位控制器 **Test Plan**  
*module*: `sar_ctrl` *PDK*: sky130A *Clock*: 20 ns (50 MHz)  

---

## 1. 驗證目標 (Verification Objectives)

| # | 目標說明 | 依據 REQ |
|---|----------|----------|
| V‑001 | **功能正確性**：在任意 `vin_code` (0‒255) 下，`result` 必須等於 `vin_code`。 | REQ‑FUNC‑001 |
| V‑002 | **時序規範**：從 `start` 上升沿到 `done` 必須 ≤ 20 個時鐘週期。 | REQ‑TIM‑001 |
| V‑003 | **狀態控制**：`busy` 於轉換期間保持 1，`done` 為 1‑cycle 脈衝；`busy` 於 `done` 後回 0。 | REQ‑STAT‑001 |
| V‑004 | **Reset 行為**：非同步低有效 `rst_n` 能在任意時刻中止轉換，回到 idle，`busy=0、done=0`。 | REQ‑RST‑001 |
| V‑005 | **資源限制**：僅使用 Verilog‑2001 合成子集，無 `initial`、`#delay`、`$` 系統任務。 | REQ‑CODE‑001 |

---

## 2. 測試項目表 (Test ID – Requirement – 方法 – 通過準則)

| Test ID | REQ | 測試方法 | 通過準則 |
|---------|-----|----------|----------|
| **T001** | REQ‑FUNC‑001 | **全 256 碼掃描**：對 `vin_code` 0‒255 逐一施加對應 `cmp` 參考向量，觸發 `start`，檢查 `result` 是否相等。 | `result == vin_code` 且 `busy` 於 `start` 後立即 1，`done` 於第 ≤20 周期時產生 1‑cycle 脈衝。 |
| **T002** | REQ‑TIM‑001 | **連續轉換**：在 `done` 後立即再送 `start`，持續 100 次。測量每次 `start→done` 的週期數。 | 所有測量 ≤ 20 clk，且 `busy`、`done` 時序不重疊。 |
| **T003** | REQ‑RST‑001 | **中途 Reset**：在第 5、10、15 週期時拉低 `rst_n`，觀察 `busy`、`done`、`result`。 | `rst_n` 下降時 `busy` 立即 0，`done` 0，`result` 保持上一次有效值或 X（不檢查），之後可再次接受 `start`。 |
| **T004** | REQ‑STAT‑001 | **單位位元檢查**：對每一位元 (bit7‒bit0) 施加 `cmp` 使其在保留/清除路徑交替，驗證 `dac` 於每個 settle‑cycle 後的值符合二元搜尋規則。 | `dac` 第 N 個 settle 後的值 = 前一次值 + (1<<N) 或 - (1<<N) 依 `cmp` 而定。 |
| **T005** | REQ‑CODE‑001 | **合成檢查**：使用 Synopsys Design Compiler (或 open‑source Yosys) 進行 RTL→gate 合成，確認無 `initial`、`#`、`$` 之類語法。 | 合成成功且報告中無非法語法警告。 |
| **T006** | REQ‑FUNC‑001 | **隨機輸入**：隨機產生 1024 組 `vin_code`，以相同方式產生 `cmp` 向量，驗證 `result` 正確。 | 100 % 正確率。 |

> **測試環境**：  
> - Simulator: **VCS** (或 **iverilog** 作為備援)  
> - Testbench: 已提供的「黃金 testbench」：全 256 碼掃描、連續轉換與中途 reset。  
> - 波形檢查：使用 **Verdi**/**GTKWave** 目視確認 `busy/done` 時序。  

---

## 3. 覆蓋率目標 (Coverage Goals)

| 類型 | 目標值 | 目前 (黃金 TB) | 取得方式 |
|------|--------|----------------|----------|
| **Line Coverage** | 95 % | 待確認 (需在 CI 中產生報告) | `vcs -cm line` |
| **Toggle Coverage** | 90 % | 待確認 | `vcs -cm toggle` |
| **FSM (State‑Transition) Coverage** | 100 % | 待確認 | `vcs -cm ft`，必須遍歷 `IDLE → SAMPLE → DONE → IDLE` 四個狀態及 Reset 轉移。 |
| **Branch / Condition Coverage** | 95 % | 待確認 | `vcs -cm branch` |

> **說明**：  
> - 由於 `sar_ctrl` 只包含 4 個主要狀態，FSM 完全遍歷可由 `T001`、`T002`、`T003` 同時達成。  
> - `Toggle` 主要針對 `dac[7:0]`、`result[7:0]`、`busy`、`done`，在全 256 碼掃描與隨機測試中已能觸發所有位元切換。  

---

## 4. 回歸策略 (Regression Strategy)

| 項目 | 內容 |
|------|------|
| **CI 平台** | GitLab CI / Jenkins，每次 commit 觸發每日 3 次完整回歸 (所有 Test ID)。 |
| **增量回歸** | 只跑受變更影響的模組 (根據 `git diff` 判斷)；若變更涉及 `sar_ctrl`，則執行全套 6 個測試。 |
| **報告** | 產出 HTML/CSV 版的 coverage 與 pass/fail summary，郵件通知設計與驗證團隊。 |
| **門檻** | 任一測試失敗或 coverage 未達目標，CI 標記為 **failed**，阻止合併。 |
| **硬體回歸** | 在 silicon prototype (sky130A) 上以 **FPGA‑Cores** 方式跑 `T001`、`T003`，僅作功能驗證，結果以 CSV 匯出供後續比對。 |

---

## 5. 已知缺口 (Known Gaps)

| 缺口編號 | 說明 | 影響範圍 | 待解決方案 |
|----------|------|----------|------------|
| G001 | **Comparator 模型**：目前測試使用理想 `cmp` 向量，未考慮延遲與雜訊。 | 功能與時序驗證的真實性 | 待在後續階段加入 `sky130A` comparator SPICE‑behaviour model，使用 mixed‑signal co‑simulation。 |
| G002 | **PVT 角落**：僅在典型工藝、25 °C、1 V 下驗證。 | 時序裕度 (≤20

## 黃金 Testbench（人工撰寫，非 LLM）
- 全 256 個 vin 碼逐一轉換並比對 result
- 連續轉換（back-to-back）
- 轉換中途 reset 後 busy 必須清除，並可再轉換
- 最大延遲量測（≤20 cycles）
