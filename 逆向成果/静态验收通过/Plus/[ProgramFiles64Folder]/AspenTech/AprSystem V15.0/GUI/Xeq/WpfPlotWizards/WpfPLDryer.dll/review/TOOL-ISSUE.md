# WpfPLDryer.dll 的 IL 往返读回用例

供 [Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534) 和 [Issue #517](https://github.com/DenseFLoe/Aspen-for-mac/issues/517) 使用的补充材料。

样本为 Aspen Plus 41.0.0.614 的 `WpfPLDryer.dll`，原件 SHA-256 为 `388fe54288373355e2216f3dc410b984e16dd09c4c4003b204968dfbe0954674`。入口为 ILDasm 导出、Framework64 ILAsm 4.8.4161.0 组装、CLR 元数据与方法头读回。本轮直接组装用相同的 `/DLL /QUIET /RESOURCE=original.res` 参数和配套的六项资源输入。

## 实测

- 原有 IL 直编丢失 7 个空本地变量签名的 `InitLocals` 标志。对原件方法头确认后，为相应的可编辑方法声明补 `.locals init ()`。指令和局部变量签名均可独立比较。
- Framework ILAsm 对 16 个 COM `_VtblGap*` 声明输出 `0x1c46`，原始声明标志为 `0x1806`，`ImplFlags=0x0003` 且 RVA 为零。构建脚本按可编辑 IL 的声明恢复标志，并核对无方法体及实际元数据行。补充见 Issue #534。
- 保留在 ILDasm 注释中的程序集级 `DebuggableAttribute` 必须作为主动声明重新组装。修复方法头、槽标志和该属性后，早期候选仍有 22 个归属对象的 CustomAttribute 行顺序与原件不同。终版根据可编辑归属顺序声明整理已生成的行，逐组读回为零差异。补充见 Issue #517。

冻结包的 `evidence/raw-ILAsm-control.json` 记录原有 IL 的直编命令、输入指纹、7 个方法头差异和 16 条槽标志差异。同包的 `evidence/initlocals-source.json` 和 `evidence/resolved-comparison.json` 记录正式源码构建及读回。22 组顺序差异的中间版本在生产目录 `work/checkA/resolved-comparison.json`。完整复现方式见冻结包中的同名说明。

## 建议的工具验收用例

为 ILAsm 入口、CLR 原始方法头读取和语义元数据比较联合加用例。同一套有效 IL 和资源照常可编译。分别只移除一个空 `.locals init ()` 声明、修改一个无体 COM 槽的标志、把一个可见属性变成注释，以及交换同一归属对象中的两条可辨别属性。测试应在读回中分别指出方法及实际头位、类型和槽位、归属与构造器、属性顺序。另用相同接口的异名样本验证，样本名和哈希仅用作身份校验。
