# EditorCtrl.ocx 静态验收

Aspen Plus V15.0 的编辑控件安装在 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\EditorCtrl.ocx`。文件版本及产品版本资源均为 1.0.0.1。原件长 632,872 字节，SHA-256 为 `f115d9ab4f664239b8baec09f584eb1852a915ce52fe7b988e9781ee5c20d481`。主干基线为 `5cec12f1c38f30e8a934ab15e74852ef84ec588e`。

本轮整件通过静态验收。可编辑 GNU x86-64 汇编、PE 布局、资源及签名数据在空目录构建出与安装原件逐字节相同的 OCX。原件与候选各自经 Ghidra 12.2 和独立 PE 读取器检查。Windows 宿主加载、注册及控件交互行为留待 Windows 对照阶段。

## 控件与接口

原件是 AMD64 PE32+ DLL，CLR 目录为空。第 1 至 4 号导出依次为 `DllCanUnloadNow`、`DllGetClassObject`、`DllRegisterServer`、`DllUnregisterServer`。两个类工厂的注册入口分别引用 MFC 的控件类与属性页注册函数，两个 ProgID 为 `ACMEDITOR.EditorCtrlCtrl.410` 和 `ACMEDITOR.EditorCtrlPropPage.410`。类型库与注册表更新的静态调用记录见包内 `evidence/registration.json`。

类型库 `EditorCtrlLib` 的 LIBID 是 `904a8b78-52a1-4100-a94f-37b5b055587f`。其 `EditorCtrl` coclass 的 CLSID 是 `db01684d-b18f-4100-8f95-87dd49c0f6c9`，关联两个 dispinterface。类型记录给出 `_DEditorCtrl` 的 68 个方法和 1 个变量，以及 `_DEditorCtrlEvents` 的 1 个方法。类型库原始字节包含成员的完整描述。

本机及主干搁置表各有 84 项，其中原优先开发项 69 个，均已按完整 SHA 核对。该 coclass 的类型标志为 0x2。控件与属性页的三个许可相关虚表槽均直接引用 MFC 基类导入，静态检查只发现这两套虚表引用相应跳板。本件保留其外部符号绑定。详情及 Ghidra 所带 MFC 序号表指纹见 `evidence/scope-pe.json`。

## 实现与资源

`source/EditorCtrl.s` 以 139,955 条指令覆盖 .text 的 504,768 字节，另有 2,000 字节供六处有界分派使用。六张 32 位 RVA 表分别有 28、2、201、49、64 和 20 项，其中四张另有字节索引表。分派代码和分支目标使用汇编标签。静态读回核对 28,019 个直接分支的目标边界，Ghidra 的 135,081 条原始指令逐条匹配。编译器生成的辅助入口、填充和跳板按原文件布局保留。

六个 PE 节及其数据目录完整保留。16 个模块共 554 个导入，异常目录含 1,390 项运行时函数记录。签名目录指向文件尾的 10,280 字节。`source/pe-data` 按原路径信息分离出 12 个 Win32 资源叶节点，由构建脚本直接读取，包括类型库、位图、图标、菜单、对话框、字符串表、图标组、版本及 manifest。各叶的类型、名称、语言、大小和 SHA-256 见 `evidence/scope-pe.json`。非执行 PE 表和数据按 `pe-layout.json` 决定位置，构建输入明细见 `member-manifest.json`。

## 复现

从 ZIP 解到空目录后，在包根使用 Python 3 和 GNU x86-64 PE binutils，指定含有 as、ld、objcopy 和 nm 的目录。输出路径须为新文件。

```powershell
python source/assemble_pe.py source/EditorCtrl.s --binutils C:/path/to/x64/bin --output build/EditorCtrl.ocx
Get-FileHash -Algorithm SHA256 -LiteralPath build/EditorCtrl.ocx
```

独立复验可在两个 Ghidra 12.2 工程中分别静态导入安装件和冷构建候选。两次导入使用 `evidence/Ghidra/ReadEditor.java` 作为后处理脚本，并为脚本传入不同的输出目录。读取器需要 Python 的 pefile 与 iced-x86。两个侧别的原始 Ghidra TSV 逐字节相同，包内在 `evidence/Ghidra/identical` 保存一份，分别取得的哈希记录在 `evidence/sides.json`。

```powershell
python evidence/verify_sides.py C:/path/to/installed/EditorCtrl.ocx build/EditorCtrl.ocx original-readback/EditorCtrl.ocx candidate-readback/EditorCtrl.ocx evidence/switch-evidence.json verified.json
```

历史版本 `v0.20261121-w2` 登记了 IDA 托管之外的原生 ASM/C 文本，正式汇编和伪 C 的 SHA-256 分别为 `29a19ee3e06c5a4bbe52c8a6382fc247dffabaa93d341ac38e2e0e2e67ce9b7f`、`545fc2ac84f6511ecfdc808508a4c5930c4c90f443be711f1f16ab8849bc22f4`。本轮补上可冷构建的整件源码、类型化分派表、分离资源及双侧读回证据。
