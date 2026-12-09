Product: Plus
Original path: [SystemFolder]/MSFlxGrd.OCX
Original SHA-256: 7827dbdbd340cee846a61238002e5d438b859c06c80e540f29130ce654cc0918
Verification profile: native-pe-zig-att-v1
Scope: whole-pe-static
Evidence: native_pe_instruction_reassembly_and_coverage
Static gaps: see "阶段状态" below (this material is not an acceptance claim)

## 阶段状态

本目录是 20261209-dsh-0900 的**原生汇编素材准备**结果，供 1.12 原生通道接入。未提交 1.11 验收，也不代表任何通过结论。按 1.11 `native-pe-zig-att-v1` 口径的实测缺口：

1. `.text` 是代码与数据混排节。`VirtualSize` 0x20833 内含 IAT（0x1000–0x13f8，1,016 B）、调试目录（0x1400–0x141c，28 B）、导入描述符（0x20478–0x20504，140 B）、导出目录（0x21770–0x21833，195 B）和 VB6 原生 API 名/序号表（0x20504–0x21770，4,716 B）。`native-asm/` 不允许数据伪指令，这些字节无法用可编辑指令表达。
2. 指令覆盖率 121,081 B / 133,171 B = 90.9%；剩余 303 段 10,703 B 在可执行区内属数据或只经间接转移可达的代码。
3. 1,925 条间接转移（991 条 IAT 绝对槽、589 条对象虚表、333 条寄存器、12 张索引跳转表）在 1.11 文法下被拒（`*` 操作数）。
4. 逐条 Zig 0.13.0 实测：42,817 条指令中 38,157 条（89.12%）字节一致，4,032 条（9.42%）为 MSVC/LLVM 选码方向冲突，514 条仅位移漂移，114 条长度变化。

## 目录

- `native-asm/section-1.s`：`.text`（节表索引 1）的 AT&T 单指令源，4,117 个 `.L` 本地标签，RVA 与原始字节写在行尾注释里。
- `native-asm/image-without-code.bin`：258,880 B，与原件同长；`VirtualSize` 0x20833 范围清零，头、`.data`、`.rsrc`、`.reloc`、节末填充与 0x1740 B 证书表保持原样。
- `证据/`：结构清单、统计、不支持项与选码冲突表。若日后提交验收，`证据/` 属交付目录外的辅助材料，须移出。
