# IDA Professional 9.5 静态分析产物说明

对象：旧版 x86 `STRGXI2.dll`，文件版本 `2018.11.1.508`，原件 SHA-256 `b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173`。本目录只包含只读静态分析生成的数据库、清单、反汇编和 Hex-Rays 伪代码，不包含运行结果。

## 工具与数据库

- IDA kernel：`9.5`；Hex-Rays：`9.5.0.261026`（日志记录）；输入是工作副本 `STRGXI2.x86.2018.analysis-copy.dll`，其字节与归档原件完全一致。
- `STRGXI2.2018.i64`：IDA 数据库，自动分析完成，`inventory_run.json` 记录保存成功。数据库是本阶段分析工作库，不是可执行的交付程序。
- IDA 自动分析识别 12,946 个函数块、879,565 个函数体项（指令/数据项）；其中 `FUNC_LIB` 标记 2,801、thunk 482。函数体项计数是 IDA `FuncItems` 的项数，不等同于人工核验的语义指令数。
- IDA 的段视图有 5 段（`.text`、`.orpc`、`.idata`、`.rdata`、`.data`）；其中 `.idata` 是 IDA 为 RVA `0x2C3000–0x2C3614` 的 IAT/导入相关区域单独显示的段，对应原始 PE 的 `.rdata` 前部。PE 原始布局仍以 `../pe_summary.json` 的 6 个节为准。

## 清单与映射

- `functions.csv`：全部 12,946 个函数的起始 EA/RVA、名称、结束地址、字节数、标志、函数体项计数、段名。
- `export_entry_map.csv`：29 个 PE 命名导出和 1 个入口点函数的 RVA/VA、IDA 尺寸、Hex-Rays 状态、伪代码文件和 `priority-exports-and-entry.c` 行范围。
- `ida_entries.json`：IDA 的 30 个入口记录（29 个命名导出，加上 IDA 作为额外入口显示的 `DllEntryPoint`；后者是 PE `AddressOfEntryPoint`，不是第 30 个命名导出）。
- `priority_index.csv` / `pseudocode/priority-exports-and-entry.c`：30 个优先目标全部完成反编译（30/30 状态 `ok`）。`pseudocode/exports/` 下有逐目标的独立 C 文本。

## 全量反汇编

- `disassembly/exports-and-entry.asm`：优先目标函数反汇编，1,936 行指令。
- `disassembly/all-functions.asm`：全部识别函数块（含库函数/小函数）的 IDA 反汇编，879,565 行指令；优先函数在全量文件中会再次出现。
- `disasm_run.json` 中状态 `completed`。

## 全量伪代码

- `pseudocode/all-functions.c`：优先目标先输出，随后尝试全部非库且非平凡函数；每个块以 `===== FUNCTION` / `===== END` 标注。
- `pseudocode/decompile_index.csv`：12,946 个函数逐一登记状态与行范围；状态计数：`ok=9588`、`failed=44`、`skipped_library=2800`、`skipped_trivial=514`。
- 全量运行状态：`completed`。`failed` 表示 Hex-Rays 未返回 C 文本，不能当作不存在该函数；可回退 `functions.csv`、反汇编或数据库。伪代码是 IDA 自动恢复的表示，变量名、类型和结构性推断不保证等同原厂源码。
