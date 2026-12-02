# IconEditorAx.ocx

**静态验收通过。** 本机 Aspen Plus V15.0 控件位于 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\IconEditorAx.ocx`，文件版本为 41.0.0.614（41.0 Build 614）。原件共 63,016 字节，SHA-256 为 `082e89138ce9828964e96effcece4dc53ab0c7bbadc1472a1defa69c7d865f0a`。包内源码独立冷建的候选全文件与原件逐字节相同。

主干原目录为 `逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/IconEditorAx.ocx`。本轮按基线 `1e457a2de30ad54407e1bd62f0332f11cddf298a` 的第二组第七轮报告复核。历史正式汇编和伪 C 分别按本件 SHA-256、实际 W2 成员及固定 Git blob 配对。两份历史成员各有 474 个一致的命名函数起点。[原失败记录](evidence/原失败报告.md)

## 原生实现和静态数据

`IconEditorAx.ocx.s` 为 GNU 可编辑 AMD64 汇编。以原始基址组装、链接并取回 14,264 字节的可执行节。入口、四个具名导出、126 项 AMD64 展开记录、W2 的全部 3,215 个指令地址，以及 Ghidra 的 3,159 个指令地址均已映射。源码另显式重建 1,068 条 INT3 和 3 条多字节 NOP 填充。两侧 Ghidra 均有 440 个成功反编译的函数，函数范围、指令和引用表一致。伪 C 的显示差异来自 ICONED 导入名称与序号的显示方式，按已安装 ICONED 导出表对应后全文一致。

类型与数据见 `rtti.json`、`rdata.json`、`data.json`。这些文件建立 20 个 RTTI 类型描述符、8 张虚表、575 个槽位、基类列表、GUID、MFC 调度表和事件表的关系。初始化数据按固定 RVA 和类型字段生成，读回核实每个虚表目标的可执行地址。控件与属性页的 CRuntimeClass 分别声明 936 和 512 字节的实例、创建函数和基类查询器。原报告中的 `xmmword_1800065C0` 为控件 CLSID，`qword_18000BBC0` 位于 .data 的零初始化虚拟区域，应用构造路径在此写入实例虚表。函数至静态数据的引用见 `evidence/code-data-references.json`。

## 类型库、注册和属性页

`resources/TYPELIB.1.1033.json` 是冷建使用的完整 MSFT 类型库定义，按段、名称、GUID、实现关系、成员、返回类型、参数和 DISPID 重生成。`IconEditorAx.idl` 提供可读接口视图。库 `IconEditorAxLib` 版本为 41.0，LIBID 为 `d1613d8e-29af-4100-b2d3-a3741bd471ec`。调度接口有 46 项方法，事件接口有 4 项事件，coclass 指向默认调度接口和默认源接口。

控件 CLSID 为 `18e79e30-c8f1-4100-a8e5-ad54eef65699`，属性页 CLSID 为 `12e0ddad-4a02-4100-92bc-ed4fe30c04fd`。两个工厂的静态初始化参数分别绑定 `ICONEDITORAX.IconEditorAxCtrl.410` 和 `ICONEDITORAX.IconEditorAxPropPage.410`。两侧核对注册及反注册的 LIBID、工厂注册更新、控件注册、属性页注册和导出入口。导入按本机 MFC 公开符号与导出序号核对。两工厂各 11 个相关框架槽的指针均直接落到 MFC 基类导入，三个本地类型库条目均未设置 FLICENSED。

属性页构造器在 RVA 0x2A89 调用 COlePropertyPage，传入的对话框 ID 与字符串 ID 均为 200。对话框为 250 × 62，字体为 8 点 MS Shell Dlg，包含原版静态文本控件。文本以“TODO”开头，已与资源原字节核对。字符串 200 为 General。原件原生事件表声明 Selected、HistoryModified 和 ZoomChanged 三项，类型库额外声明 IconModified。两侧四个 FireEvent 调用点均按显式 DISPID 1 至 4 对应类型库事件，保留了原件的表项差异。

## 七项资源和复现

TYPELIB/1、BITMAP/1、DIALOG/200、STRING/1、STRING/13、VERSION/1 和 MANIFEST/2 均为语言 1033。位图逐行和调色表、属性页布局及控件、两个字符串块、VS_VERSIONINFO 和 XML 均从各自源文件生成。全部七项的身份、长度、字节和 SHA-256 与原件一致。`certificate.json` 与 `authenticode.p7s` 保存原版已公开的签名封装，构建重放相同原始文件字节。

Windows 上准备 Python 3、GNU Binutils x86-64（as、ld、objcopy、nm）、pefile 和 iced-x86，在解包目录运行以下命令。以本机 Binutils 目录替换 `$binutils`。构建需要一个尚不存在的输出文件。

```powershell
python -B build_sources.py --binutils $binutils --output fresh/IconEditorAx.ocx
python -B audit_case.py --original "C:/Program Files/AspenTech/Aspen Plus V15.0/GUI/Xeq/IconEditorAx.ocx" --candidate fresh/IconEditorAx.ocx --out readback.json
```

本轮未运行控件或候选。宿主装载、COM 注册和属性页实际交互留至 Windows 重建阶段。解包冷建指纹与各资源行见压缩包旁的解包复验记录。
