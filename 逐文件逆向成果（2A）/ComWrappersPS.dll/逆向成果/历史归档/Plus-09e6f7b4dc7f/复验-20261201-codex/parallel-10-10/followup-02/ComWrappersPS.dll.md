# ComWrappersPS.dll

产品为 Aspen Plus V15.0，安装路径为 `C:\Program Files\Common Files\AspenTech Shared\ComWrappersPS.dll`。原件 28,608 字节，SHA-256 为 `06279d9c316624f4c6fb8faca5369c7e9cc24d011c3523acbd3a23966716c806`。资源目录仅含类型 24、编号 2、语言 1033 的清单，原件未提供 PE 文件版本字符串。主干失败报告位于 `逆向成果/静态验收未通过/Plus/[CommonFiles64Folder]/AspenTech Shared/ComWrappersPS.dll`，基线 `7c2a87abb4a51770547cc41983e6cc6a06863cc9`。两份搁置清单按原件完整 SHA-256 均未命中。

## 原失败判据与恢复

- `___scrt_dllmain_crt_thread_attach` 从 VA `0x10002660` 到 `0x1000267e` 的 12 条指令均可在源码以 RVA 标签定位。调用目标 `0x10002de3` 的前两条指令为 `mov al,1 / ret`。
- `___scrt_dllmain_crt_thread_detach` 从 VA `0x1000267f` 到 `0x1000268b` 的 4 条指令均可在源码以 RVA 标签定位。调用目标 `0x10002de3` 的前两条指令为 `mov al,1 / ret`。

两函数均无栈参数，以 AL 返回布尔值。attach 首次调用返回零则立即返回零。第二次返回零时，再调用一次后返回零。两次返回非零时返回一。detach 连续调用同一目标两次并返回一。该文件中这些直接调用合并到同一返回一的辅助实现。上述分支来自实存指令，其余调用方或 CRT 版本的通用行为未作推断。

## 接口、资源及静态覆盖

- `Iatac_dmcapiDllWrapper`，IID `0ddc2c0a-bc54-4749-a0f0-7927ec8aa79e`，存根分派槽数 48。
- `IOlgasDllWrapper`，IID `14e7b771-e828-43fe-b01d-a84fb187fd0b`，存根分派槽数 16。
- `IPIMSModelDataCOMWrapper`，IID `d0b1cab5-0999-4d8d-bfda-6d6b367276e1`，存根分派槽数 36。

每个代理、存根、IID、继承 IID、入口地址和槽数均从 `DllGetClassObject` 的实际代理表指针追取。清单、零位模板及字段输入共同参与编译。签名表按原字节保留，证据记录其偏移、长度和 SHA-256。

两个历史 CRT 线程函数均已恢复，1299 条 x86 汇编指令冷建，3 个代理接口、155 个字段输入及 1 项清单资源已复核。 历史 IDA 的 79 个函数入口、1237 个指令起点全在源内。Ghidra 两侧识别 65 个函数，指令及分支、函数、引用、程序布局及反编译文本的哈希逐项相等。两节的实际机器码均由 GNU 汇编生成。

## 验收与后续

本次静态复验通过。最终 ZIP 为 `ComWrappersPS.dll.20261201-static.zip`，SHA-256 为 `45530157e0f04c8c1c27820cc32e0d2750264cdd6b80d40ad546fc33f81a0684`。空目录冷建整件与已安装原件逐字节相同。四份单项变更分别改变 attach 或 detach 的成功返回、一个接口 IID 或清单版本。每份只改一个输出字节，均触发对应读回差异。详细命令见包内 README，双侧结果见 `evidence/paired-static-readback.json`。运行行为待 Windows 对照阶段验证。
