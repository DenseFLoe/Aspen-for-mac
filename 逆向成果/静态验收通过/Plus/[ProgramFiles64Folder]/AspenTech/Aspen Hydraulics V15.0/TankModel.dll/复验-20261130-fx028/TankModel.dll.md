# TankModel.dll

**整件通过本地源码静态复核，待总控归档发布。** 核验依据为 GitHub 主干固定提交 `4ee6912b4e400c7ec1dff3303ed5ba298495bc12` 的静态验收要求。 [固定判据](https://github.com/DenseFLoe/Aspen-for-mac/blob/4ee6912b4e400c7ec1dff3303ed5ba298495bc12/docs/static-acceptance.md)

## 原件与交付

- 产品 Plus，文件版本 41.0.0.99，程序集版本 41.0.0.0。安装路径 `C:/Program Files/AspenTech/Aspen Hydraulics V15.0/TankModel.dll`，全长 52,672 字节，SHA-256 `efa6266bc10048b2cc1c18358c47ed05eeb8bef0fb2c3e0b1944fc734d57de16`。
- 冻结包 `TankModel.dll.direct-il-v2.zip` 共有五个成员，32,831 字节，SHA-256 `54bcd4c3cebb7c014bf8dc44d9361983a6ca9f61672e01988fc7df612302af74`。从可编辑 `TankModel.il`、`TankModel.res` 和 `pe-settings.json` 构建，测试使用 ILAsm 4.8.4161.0。构建读取这三项输入及编译器。历史 v3 整件相等使用布局、CLR 元数据及签名数据回放，本次以直编证据裁定。 [逐成员指纹](../../../../../../controller/freeze-v2-readback.json) · [制作回执](../../../../../../production/PRODUCTION.json)
- 独立复核了冻结 v2 并在两个空目录重建。制作和复核各两份 40,960 字节候选的差异仅限 COFF 时间戳和模块 MVID，在内存副本中清零这两个字段后 SHA-256 均为 `9b166f04430236f0f573296a8926a05960ef6421d334e2b9b101a7767a4f31b5`。 [四份产物及原始构建指纹](../../../../../../controller/all-builds-compared.json) · [复核指纹](../../../../../../review/SHA256SUMS)

## 静态结果

- 核对 10 个 TypeDef（含模块伪类型）、191 个方法体、4,117 条 CIL 指令（11,631 字节）、259 个局部、1 个异常区、92 个字段、79 个属性、158 个属性语义记录和 17 个自定义属性。方法、操作数、分支、局部签名、异常处理和属性访问器等语义一致。固定验收器报告 9 处原始方法记录差，独立解码后，局部类型及 5 个方法中重编号的 7 处 CIL 令牌目标一致。负控只改 `InitWettedArea` 的一个常量，独立读器只报告该方法。 [逐方法比较](../../../../../../review/v2/methods.json) · [令牌位置](../../../../../../review/v2/token-reassignments.json) · [负控](../../../../../../review/negative/comparison.json)
- 现场静态解析 4 个直接程序集的 64 个外部成员引用。包括 `AspenHydraulicsResources` 的两个资源字符串访问器。组件无本地窗体、事件表或托管资源，Win32 `VERSIONINFO`（16,1,0）的 894 字节与原件一致。 [独立复核](../../../../../../review/REVIEW.md)
- PE32 I386、IL-only、导入入口、重定位和必要装载字段吻合。配置在同一次 ILAsm 原始产物上启用 `LARGE_ADDRESS_AWARE`、清除 `32BIT_MACHINE`，只改偏移 150、151。保留配置前的产物供比对。 [PE 字段和版本资源](../../../../../../review/v2/pe.json) · [比较记录](../../../../../../review/v2/comparison.json)

## 差异与下一步

候选保留程序集公钥身份，交付形式为无原厂签名的 PE。CLR 签署位、Authenticode 证书、CodeView 调试记录、校验和及布局与原件有差异。本次静态范围内无未决实现缺口。由总控核对归档，Windows 对照阶段再验证签名策略、宿主绑定和运行数值。 [交付回执](../../../../../../RESULT.json)

固定工具 `stable-main-759b5ecf-r1` 的逐件 managed 入口仍给出待核。制作与复核留有原始哈希差、解析后的逐方法目标及负控结果，供现有工具问题补充同类样本。 [本件实测](../../../../../../production/ISSUE-594-OBSERVATION.md) · [Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)

从任务目录的复核入口复现。将 `new-run` 换成 `review/` 下尚未使用的目录名。 [复核脚本](../../../../../../review/reproduce.ps1)

```powershell
pwsh -NoProfile -File "C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/efa6266bc10048b2cc1c18358c47ed05eeb8bef0fb2c3e0b1944fc734d57de16/20261130-fx028-a01/review/reproduce.ps1" -RunName new-run
```
