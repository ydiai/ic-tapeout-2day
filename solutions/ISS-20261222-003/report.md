# 驗收報告 — ISS-20261222-003｜10‑bit 100 MS/s SAR ADC Behavioral Model Challenge

- 結論：❌ **未通過驗收**（3 輪；工具 `iverilog`；情境 seed1, seed2, seed3）
- 判定方式：程式依工具輸出，取各情境**最差值**比對 spec；LLM 的文字宣稱不算

| Spec | 條件 | 目標 | 最差值 | 各情境 | 判定 |
|---|---|---|---|---|---|
| `enob_bits` | >= | 9.5 bits | — | [] | ❔ UNKNOWN |
| `power_mw` | <= | 150 mW | — | [] | ❔ UNKNOWN |
| `input_noise_mv_rms` | <= | 0.5 mV_rms | — | [] | ❔ UNKNOWN |
| `comparator_offset_stddev_mv` | <= | 2 mV | — | [] | ❔ UNKNOWN |
| `cdac_mismatch_stddev_lsb` | <= | 0.5 LSB | — | [] | ❔ UNKNOWN |
| `sampling_rate_msps` | between | [100, 120] MS/s | — | [] | ❔ UNKNOWN |

## 嘗試紀錄
- 第 1 輪：靜態檢查未過：沒有程式碼區塊
- 第 2 輪：靜態檢查未過：沒有程式碼區塊
- 第 3 輪：靜態檢查未過：沒有程式碼區塊

## 最後一輪的靜態檢查問題
- 沒有程式碼區塊

## 檔案

## 各情境工具輸出（末段）

> 開源工具、內嵌理想/level-1 模型；結果只代表此模型，不代表任何實際製程。
