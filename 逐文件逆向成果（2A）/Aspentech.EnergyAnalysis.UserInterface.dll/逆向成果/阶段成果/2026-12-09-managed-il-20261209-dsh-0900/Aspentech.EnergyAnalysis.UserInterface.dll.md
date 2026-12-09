Product: Plus
Original path: [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/Aspentech.EnergyAnalysis.UserInterface.dll
Original SHA-256: 1f5eb458ac47e4af5ab548722dc3e0e25358169ddc0c4b6fa737b45928de3747
Assembly version: 41.0.0.0
Verification profile: framework48-ilasm-pe32-managed-dll-same-layout-v1
Scope: whole-pe-static
Evidence: managed_il_equivalent_rebuild
Static gaps: managed_il_source_dialect_and_size_limits

# Aspentech.EnergyAnalysis.UserInterface.dll 的 managed-il 交付说明

本目录按 `逐文件逆向重建工具/静态验收/README.md` 第 69–73 行的 `managed-il` 格式组织，内容是原件全量可回编 IL，不含 ILSpy 视图或声明式清单。

- `managed-il/source.il`：由 ildasm（.NET IL Disassembler 6.0.0，`/utf8 /out:`）从原件直接反汇编得到的完整 IL，114543 行、7923574 字节，全部为 ASCII；`.module` 为实际 DLL 文件名，程序集版本 41.0.0.0。
- `managed-il/resources/`：原件 CLI 清单资源（ManifestResource）两份，`Aspentech.EnergyAnalysis.UserInterface.g.resources`（308941 字节）与 `Aspentech.EnergyAnalysis.UserInterface.UIResources.resources`（98474 字节），与 IL 中的 `.mresource public` 声明一一对应。
- 强名称：原件 CLR 头 flags=0x1（仅 ILONLY，未签强名称，StrongNameSignature 目录为 0），故 IL 中无 `.publickey`，回编按普通未签程序集处理。
- 自测：把 `source.il` 与两份资源放入空目录，用框架目录固定 ILAsm 4.8.4161.0 执行 `/quiet /dll /output:rebuilt.dll source.il`，退出码 0，无错误；产物 965632 字节，与原件 950312 字节的整份 PE 布局不同（ILAsm 重建的元数据堆与原件编译器布局不一致），因此整份逐字节对照不可达。

`Static gaps` 字段未写 `none`，理由是本批固定验收器（verify.py 身份 1.11，source_tree_sha256 c9dc34ef…a9f8）对该 IL 给出 `managed_il_proof_unavailable`：其内建 IL 语法只接受约 55% 的语句，且 `MAX_SOURCE` 为 1 MiB（本件 IL 为 7.9 MB）。实测见 报告 `2026-12-09_20261209-dsh-0900_逐件报告.md`，回执在作业目录 `work/20261209-dsh-0900/item-aspentech-energyanalysis-userinterface-dll/receipt-managed-il.json`。
