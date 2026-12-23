# STRGXI2.dll（旧版 x64，2018.11.1.508）2C 冻结汇编级源码包

## 1. 身份与范围

- 原厂件：`C:\Program Files\Common Files\AspenTech Shared\STRGXI2.dll`。
- 完整 SHA-256：`762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0`。
- 大小：5,410,168 字节（`0x528D78`）。
- 格式：PE32+ / AMD64 原生 DLL，ImageBase `0x180000000`，入口 RVA `0x375BFC`。
- 版本资源：`2018.11.1.508`；`SpecialBuild` 为 `Based on Sentinel RMS 8.6`。
- 本节区布局：7 个节（`.text`、`.orpc`、`.rdata`、`.data`、`.pdata`、`.rsrc`、`.reloc`）；无 overlay；原厂 Authenticode 签名表为文件末尾 7,032 字节。
- 本包是静态汇编级重建材料。制作、独立回编和验收均不加载或执行该 DLL，也不修改安装原件。

## 2. 包内布局、材料分类与证据

| 路径 | 类别 | 内容与依据 |
| --- | --- | --- |
| `src/strgxi2.text.asm` | 汇编源码 | 主执行节 `.text`。906,608 条真实 x64 指令行（含 5,369 条单字节 `nop`、297 条 `mov r64, OFFSET imm64_*`、514 条在显式 `F3` 前缀字节后的 `ret`），不是整块字节转储。 |
| `src/strgxi2.orpc.asm` | 汇编源码 | 可执行节 `.orpc`（RVA `0x3C9000`，487 逻辑字节）全部 118 条真实 x64 指令；6 个 RIP 相对引用、6 个指向 `.text` 的重定位。 |
| `src/sections/rdata.inc` | 汇编数据（只读数据） | `.rdata` 693,248 原始字节：常量、字符串、导入/展开/调试目录相关只读元数据等，以 `db` 无损保留；未知用途字节不命名、不省略。 |
| `src/sections/data.inc` | 汇编数据（已初始化可写数据） | `.data` 496,128 原始字节，以 `db` 无损保留。原 PE 的虚拟尾部大于文件内初始化数据，由原节头定义，不在本文件中另行编造。 |
| `src/sections/pdata.inc` | 汇编数据（Windows 运行时元数据） | `.pdata` 226,816 原始字节，为 x64 RUNTIME_FUNCTION 异常/展开记录，原样 `db`。 |
| `src/sections/rsrc.inc` | 汇编数据（资源容器） | `.rsrc` 7,168 原始字节资源目录容器，原样 `db`；构建直接使用此冻结材料。 |
| `src/sections/reloc.inc` | 汇编数据（Windows 加载器元数据） | `.reloc` 13,824 原始字节基址重定位记录，原样 `db`。 |
| `resources/extracted/`、`resources/resources-manifest.json` | 独立资源（例外材料） | 从原件资源树无损提取的 6 个叶子：`REGISTRY/101/1033.bin`、`RT_ICON/1/1033.bin`、`RT_MESSAGETABLE/1/0.bin`、`RT_GROUP_ICON/203/1033.bin`、`RT_VERSION/1/1033.bin`、`RT_MANIFEST/2/1033.bin`，并列出 RVA、文件偏移、大小、SHA-256。它们是独立资源及检查副本；`build.py` 只读取 `rsrc.inc`，不依赖这些提取文件参与构建。 |
| `windows/pe_headers.bin` | Windows 专用材料（例外材料） | 文件偏移 `0x0..0x400`：DOS/PE/COFF/可选头、节表及数据目录。属于加载器元数据，不是可执行逻辑，原样保存。 |
| `windows/authenticode-win-certificate.bin` | Windows 专用材料 / 数字签名（例外材料） | 文件偏移 `0x527200..0x528D78` 的原始 `WIN_CERTIFICATE`/PKCS#7；含原厂签名和不可还原的签名加密材料，独立于可执行指令，原样保存。 |
| `windows/layout.json` | 结构元数据 | 原文件大小、节 RVA/逻辑大小/原始偏移/原始大小/权限/熵，以及每节对应的包内源文件和构建方式。 |
| `metadata/source-inventory.json` | 来源与统计元数据 | 原件/输出指纹、各节哈希、生成统计、标注计数、包内主要材料 SHA-256。 |
| `build.py`、`requirements.txt` | 构建脚本与依赖 | 仅 Python 3.12 标准库和外部 Microsoft `ml64.exe`；不联网、不读取原安装件或任何包外分析目录。 |

### 2.1 `.text` / `.orpc` 的真实指令与显式字节例外

`src/strgxi2.text.asm` 共 1,044,503 行：906,608 条真实指令、77,653 个分支标签、18,263 条 `EXTERN` 构建符号声明、26,744 条 `db` 行（含内嵌数据/填充和下列小范围编码例外）。

- 指令边界来自只读历史 IDA 数据库副本导出的代码/数据项边界；指令语义由 iced-x86 1.21.0 独立解码。911,524 个 `.text` 代码项中，906,608 项以真实 MASM 助记符输出，其余 4,916 项因下列明确编码原因保留为带注释的原始字节，不存在整块 `db` 冒充指令的节区。
- **非指令/未知数据**：`.text` 中 15,223 个非代码项共 146,766 字节原样保留为 `db`。按字节性质：140,282 字节为非填充的混合数据（内联跳转/查找表、常量表及未完全定性的非指令字节），6,020 字节为 `CC` 对齐填充，456 字节为零填充，8 字节为 `90` 填充。它们不按助记符伪造含义；以 RVA 范围和字节原样保存。`.orpc` 内无此类数据项。
- **多字节/带冗余前缀的 NOP 填充**：4,845 项、31,079 字节（含 `66 90`、多字节 `0F 1F ...` 及多重 `66` 前缀形式）。`ml64` 会规范化这些编码；以 `db` 原样保留并在行尾注明 `multi-byte/padded NOP encoding`。另有 5,369 个单字节 `90` 作为真实 `nop` 指令。
- **`ret imm16=0`**：38 项，每项原编码 `C2 00 00`；`ml64` 会把 `ret 0` 缩短为 `C3`，故原样 `db` 并注明等价指令。
- **其他 MASM 规范化编码**：共 33 项、173 字节以 `db` 原样保留并注释原助记符：
  - 21 项为 `66` 前缀的 16 位字算术/比较原厂采用完整 `imm16` 形式，而 `ml64` 对可符号扩展的小常数自动选 `83 /x imm8`；
  - 12 项为 `cmp/sub/or/and ax, imm16` 的原厂累加器短形式（如 `66 3D iw`），而 `ml64` 改写为 `66 83 /x ib`。两者长度可相同或不同，但字节不同，故不冒充可改写助记符。
- **显式原前缀字节**：共 6,238 条一字节 `db`，其后一行是真实指令：
  - 5,724 条为 `ml64` 会丢弃的冗余前缀（5,516 条 REX `0x40`，以及 208 条原本带丢弃型 REX.W 的 `jmp/push`）；
  - 514 条为原厂 `F3 C3`（`rep ret`）的 `F3` 前缀，随后真实 `ret` 产生 `C3`。
  对 `ml64` 自己会重新生成的必需 REX 前缀未重复添加。
- **分支标签**：`.text` 内 177,643 条直接分支/调用引用 77,653 个唯一目标，全部落在解码出的真实指令起点；用 `L_RRRRRRRR` 标签由汇编器直接解析。`.orpc` 有 27 条直接分支（11 个目标，其中 1 个目标 RVA `0x370910` 在 `.text`，作为外部 `L_00370910:PROC`，由构建器按 REL32 解析）。

### 2.2 构建期符号与 214 个编码修正标注

以下 `EXTERN` 是固定布局的构建期符号，不是运行期导入函数；名称本身编码了必须恢复的原始数值：

- `mem_rva_XXXXXXXX:QWORD`：38,270 个 `.text` RIP 相对内存引用 + 6 个 `.orpc` 引用。`build.py` 解析 COFF REL32 重定位，把位移恢复为 `目标 RVA − 下一条指令 RVA`。
- `imm64_XXXXXXXXXXXXXXXX:QWORD`：297 条原编码为 64 位立即数的 `mov r64, imm64`。源码写 `mov reg, OFFSET imm64_...`，构建器解析 ADDR64 并写回精确 64 位值，避免 `ml64` 改选较短形式。
- `disp_XXXXXXXX:QWORD`：167 条原编码使用 32 位位移、但数值本可装入有符号 disp8 的普通寄存器基址/索引寻址（`.text`）。以外部符号强制 disp32，再由构建器解析 ADDR32 写回精确位移。
- `L_RRRRRRRR:PROC`：仅 `.orpc` 的 6 个 `.text` 外部直接分支目标。
- 行尾 `@ENCODE` 标注是恢复 `ml64` 规范化编码的受控修正，`build.py` 仅对标注的 RVA 操作：
  - `swap_rr`：146 条；交换寄存器-寄存器 `test` 的 ModRM reg/r/m 方向并同步 REX.R/REX.B，恢复原厂 r/m-first 编码；
  - `prefix_order_66_f3`：60 条；原厂字节序为 `66 F3 AB`，`ml64` 输出 `F3 66 AB`，交换前两字节恢复原厂前缀顺序；
  - `set_rex_w`：8 条；`jmp r10` 原编码 `49 FF E2`，`ml64` 省略冗余 REX.W 输出 `41 FF E2`，恢复 `48` 位。 

此外，生成器对 23 条短立即数 `imul` 使用正确的有符号十进制立即数、对 241 条 `mov r64, imm32`（原 `REX.W C7 /0` 符号扩展形式）使用有符号立即数，使 `ml64` 自行选择原编码形式；这些不需构建期字节修正。

### 2.3 构建器允许的操作与禁止的数据依赖

`build.py` 只包含通用 COFF/重新定位/PE 组装逻辑以及上述标注的变换，不嵌入原 `.text` 字节查找表，不读取或反汇编原 DLL。其输入仅为冻结包内 `.asm`、`.inc`、`windows/*.bin` 和 `layout.json`。它允许的字节级操作限于：解析 `ml64` COFF 符号并对 `mem_rva_`、`L_`、`imm64_`、`disp_` 字段写值，以及应用 `@ENCODE` 声明的前缀/方向修正。其余非指令字节由源文件 `db` 指令表达并在构建时逐字节解析。

## 3. 工具链与版本

- 独立回编 Python：3.12.10，标准库 `argparse/hashlib/json/os/re/shutil/struct/subprocess/pathlib`；不依赖 pefile、iced-x86 或任何 Python 第三方包。iced-x86 1.21.0、pefile 2024.8.26 仅用于包外制作/对照，不是回编依赖。
- 汇编器：Microsoft (R) Macro Assembler (x64) `ml64.exe` Version **14.40.33812.0**，位于 `C:\Program Files\AspenResearchToolchain\VC\17.10.4\Tools\MSVC\14.40.33807\bin\Hostx64\x64\ml64.exe`（MSVC 工具集 14.40.33807）。
- 原厂证据（非构建依赖）：Windows `Get-AuthenticodeSignature` 观察为 `Valid / Signature verified.`；签名者 `Aspen Technology, Inc.`，时间戳 `Symantec Time Stamping Services Signer - G4`；原始签名材料已随 `windows/authenticode-win-certificate.bin` 保存，不重建签名。

## 4. 从本包独立回编

将 ZIP 解到交付目录之外的新空目录，在该目录把 `ml64.exe` 加入 `PATH` 或设置 `ML64` 为完整路径，然后执行：

```powershell
py -3 -B -X utf8 build.py --out rebuilt\STRGXI2.dll
```

脚本从自身所在目录读取所有冻结材料，在 `rebuilt\STRGXI2.dll.work\` 生成可丢弃的 COFF `.obj`、`*.ml64.log` 和 `build-result.json`；输出为 `rebuilt\STRGXI2.dll`。脚本会核对最终 SHA-256，不符即以非零退出，不声称成功。预期输出：5,410,168 字节，SHA-256 `762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0`。

### 4.1 构建流程

1. 用 `ml64 /nologo /c` 分别汇编 `src/strgxi2.text.asm`、`src/strgxi2.orpc.asm`；`build.py` 用相对 ASCII 路径调用，规避工程中文路径在 ANSI 汇编器参数中的编码问题。
2. 解析两份 COFF，取唯一 `.text` 对象节；校验逻辑字节数分别为 `.text` 3,964,039、`.orpc` 487。
3. 对 `.text` 应用 214 个 `@ENCODE` 标注，解析 38,734 个重定位（`mem_rva` 38,270、`imm64` 297、`disp` 167）；对 `.orpc` 解析 12 个重定位（`mem_rva` 6、外部 `L_` 6）。
4. 补原节原始大小要求的零对齐：`.text` 377 字节、`.orpc` 25 字节。
5. 解析 5 个 `src/sections/*.inc` 的 `db` 数据指令，按原偏移放入其余节区；资源容器只来自 `rsrc.inc`，提取资源副本不参与构建。
6. 放回 1,024 字节 PE 头/节表与 7,032 字节原厂签名，写完整 5,410,168 字节文件并核对 SHA-256。

## 5. 验收状态与限制

- 本包的可冻结身份是整份 ZIP 的 SHA-256；包内 `metadata/source-inventory.json` 记录各主要源码/材料的 SHA-256。ZIP 生成后的实际大小/指纹、独立空目录回编记录和固定验收器回执见本次第二阶段报告与证据 JSON，不在源文件内自引用。
- 独立回编输出位于冻结交付目录之外；对安装原件运行项目根 `tools/reverse_acceptance/verify.py`（2.0.1-byte）的结果单独保留原始 stdout/stderr、退出码和逐字节日志。
- 形式验收与正式静态验收结论由主控裁定。本包是汇编级静态材料，不包含运行行为/数值验证，也不推断每段未知数据或每条指令的业务语义。
