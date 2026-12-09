# 1.12 托管候选：真实件整件通过记录（主控复验）

日期：2026-12-09；候选：`.local/20261209-verifier-1.12/managed/candidate/`（1.12，token-mapped）；现行 1.11 未动。以下均由主控用候选 `verify.py item` 独立复跑，退出码 0、`status=pass`、`basis=managed_il_equivalent_rebuild`、findings=0。

| 件 | 产品/原路径 | 原件 SHA-256 | delivery_sha256（前 16） | 回执 |
| --- | --- | --- | --- | --- |
| HYSYSHelper.dll | Plus / [ProgramFiles64Folder]/AspenTech/Converter V15.0/HYSYSHelper.dll | `af935b81…6aab` | `74e8ca4c226de89c…` | `work/20261209-dsh-0900/mc-recheck/hysys.json` |
| Aspentech.EnergyAnalysis.UserInterface.dll | Plus / [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/Aspentech.EnergyAnalysis.UserInterface.dll | `1f5eb458…3747` | `7224dd51a0e3f2bf…` | `work/20261209-dsh-0900/mc-recheck/ea.json` |
| DevExpress.Pdf.v23.2.Core.dll | Plus / [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Pdf.v23.2.Core.dll | `665edb93…7e77` | `a5e95f22413732e2…` | `work/20261209-dsh-0900/mc-recheck/pdf.json` |
| DevExpress.Data.v23.2.dll | Plus / [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Data.v23.2.dll | `9f7d7c47…6493` | `d7ff91e3…bb90780` | `work/20261209-dsh-0900/mc-recheck/data.json` |
| DevExpress.Docs.v23.2.dll | Plus / [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Docs.v23.2.dll | `bceb82bb…d88d` | `f9c15c50…dd83df8b4` | `work/20261209-dsh-0900/mc-recheck/docs.json` |

## 说明

- 这是**候选验收器**的成绩，不是 2A 裁定；2A 仍为原状态，未回写。
- 交付目录：`.../managed/deliveries/{HYSYSHelper,EnergyAnalysis,DevExpressPdf}`、`.../managed-work-c/DevExpress.Data.v23.2.dll/delivery`、`.../managed-work-e/DevExpress.Docs.v23.2.dll/delivery`。
- 候选 `verify.py` 回执中的 `verifier.version` 仍可能显示 1.11（版本串未改）；以 `source_tree_sha256` 区分。启用前必须统一版本串并做双评审。
- 仍在修：路径穿越/绝对原路径接受、plain 交付的 Authenticode 归一、短/占位公钥、长路径、256 MiB 流式源码、孤儿元数据、DeclSecurity 行序、Interop marshal 等。
