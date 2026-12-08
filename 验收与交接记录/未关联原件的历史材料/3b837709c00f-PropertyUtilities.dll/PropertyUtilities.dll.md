# PropertyUtilities.dll

20261130-p36 本地静态复核通过，交总控裁定及发布。`main` 回读提交为 `667686f5a00a38e923c2f256c4992ac50f0e89b7`，该对象状态仍为「待静态验收」。静态规则文件的 Git blob 为 `c96bbb63b42f9233b9915e473086b3e36d1fc49f`。 [主干验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/667686f5a00a38e923c2f256c4992ac50f0e89b7/docs/static-acceptance.md) · [主干回读记录](../../../../../../../coordinator/main-recheck.json)

实装原件为 `C:/Program Files/Common Files/AspenTech Shared/PSV Legacy Recall Server/V15.0/PropertyUtilities.dll`，文件版本 `41.0.0.33`，CLR 版本 `41.0.0.0`，302,536 字节，SHA-256 `41c39ee4913352ba0e5f43cede09285ca94880f1fdc6c7be500381cb7baea88c`。

Aspen Plus V15 的 `ASPENPLUS410.BaseHidden` 安装组件 `{FE3DB25A-59E1-4B3D-B3FA-1FC7B768F7AC}` 实测状态为 3，登记 KeyPath 和完整 SHA-256 均命中本件。同目录的 `AspenTech.Hydraulics.Framework.dll`、`FluidFlowhandler.dll` 与 `PipeFlowMethodLib.dll` 都直接引用同一 CLR 程序集标识。独立 Aspen Hydraulics 目录下的同名文件另有组件、路径和指纹 `2beb41f3…`。 [安装归属原始证据](../../../../../../../coordinator/msi-live.json) · [程序集引用](../../../../../../../coordinator/assembly-references.json)

## 交付与复核

- [V2 冻结候选 ZIP](PropertyUtilities.dll.static-candidate.v2.zip) 含可编辑 IL、Win32 资源、程序集权限数据、41 个空局部变量初始化声明、构建入口与制作证据。ZIP SHA-256 为 `8d64ac7d288d4dc4d4e47014d9cab1aa14c2e53144f2faec0d6687e9683fa1ed`，24 个成员的文件树 SHA-256 为 `2346e26e06d629eeca980ba7ca0578981a4b40c5275c0d5fb39f6168f68d3aee`。 [逐成员指纹](../../../../../../../coordinator/frozen-check-v2.json) · [制作同名说明](../../../../../../../production/v2/candidate/PropertyUtilities.dll.md)
- 从同一冻结包的可编辑输入在两个新空目录独立重建。两份产物各 307,200 字节，SHA-256 为 `74cfbd7c899159ffc824a17d864f1c81b250c6bab16e193db81bffa4e1e1d097` 和 `53de3c9e7ca7d9a603b8413a254b71fea43696a97f295373c87b621043a64c72`。逐件核对 112 个类型、1,436 个方法定义、900 个 CIL 实现及 181 个异常处理区间，包含分支、解析后的操作数、局部变量、COM 占槽、程序集引用、权限声明和 Win32 `VERSIONINFO`。 [独立复核与复现命令](../../../../../../../review/v2/REVIEW.md) · [机器可读复核报告](../../../../../../../review/v2/REVIEW.json)
- V1 独立复核找到 41 处 `InitLocals` 位丢失。V2 从实装原件重新定位这 41 个方法并补齐 `.locals init ()`，两次独立回编中这 41 个 12 字节方法头与原件逐字节一致，局部变量签名保持为空。全量方法头标志和宽度检查结果一致。 [V1 记录](../../../../../../../review/REVIEW.md) · [V2 方法头复核](../../../../../../../review/v2/METHOD-HEADER-RECHECK.json)

回编产物供静态对照，强名槽 128 字节全零且无 Authenticode 证书。MVID、COFF 时间戳、链接器布局和原件签名字节存在差异。已独立核对三条原编译器附加的权限类型或构造器引用均无 CIL 操作数使用，实际程序集权限声明原字节保持一致。

`verify.py item` 在本机 PowerShell 7.2.2 的托管读取器因 `Stream.ReadExactly` 缺失返回 2。静态裁定依据独立的 Mono.Cecil 逐方法解析、原始 PE 方法头及资源读回、完整 ILDasm 对照和 MSI 实测。 [独立通用验收器输出](../../../../../../../review/v2/item.stdout)

下一步由总控根据冻结指纹与独立复核归档、登记并发布。宿主签名验证、加载和数值行为留到 Windows 重建对照。共享工具改进已用正反用例复现。 [Issue 草案](../../../../../../../production/v2/candidate/evidence/TOOL-ISSUE.md) · [逐件交割回执](../../../../../../../RESULT.json)

