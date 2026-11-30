# Microsoft.Practices.Composite.UnityExtensions.dll

2026-11-30，任务 `20261130-g02`。Plus 2.0.1.0，实装原件位于 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Microsoft.Practices.Composite.UnityExtensions.dll`，28,712 字节，SHA-256 `521985e1ce686c23112745ef0fd371c96cb3c98cfa176e2038c0d07f507acab9`。固定主干提交 `47b4bb8dfc9152b7993590b0024b5d4f37af55be` 的逐件总表列为「待静态验收」，本轮建议通过源码静态验收，正式裁定与归档由总控办理。[固定验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/47b4bb8dfc9152b7993590b0024b5d4f37af55be/docs/static-acceptance.md)

## 直接源码构建

冻结包 SHA-256 `cb6a03ddc9869ea5d5afe42e6e3fed5eb88d1fac7a3f4f0e3955b260165b901a`。解包后可运行 `python -B -X utf8 build.py --out <新空目录>`。实际使用桌面 .NET Framework 的 x86 ILAsm 4.8.4161.0，SHA-256 `8187cb164a61cf4fc4a4f68955f4d3c55c322f7509fc1dbc9b02b2b9feeecd57`。构建读取可编辑 IL、托管 .resources 和 Win32 RES，输出 DLL 和构建记录。冻结制作件 SHA-256 `4a5d7b1ab69bde7ac16b7468c8545a223626c462a8193f5358532f0eee6ecee4`。[源码包](maker/Microsoft.Practices.Composite.UnityExtensions.dll.source.zip) · [制作件](maker/built/Microsoft.Practices.Composite.UnityExtensions.dll) · [成员指纹](maker/freeze.json)

制作方对照了 53 个方法体与 1 个抽象声明、49 个自定义特性，以及引用和声明。完整 ILDasm 规范化输出 1,367 行一致，SHA-256 `d937555459e94c885d0c3fd6e0f240f8b1901940b3b8291e2e5f1edb4e175dcc`。重新编排的元数据令牌在共享读取器中产生了原始 IL 哈希诊断，判定依据包含解析后指令和成员的逐项证据。[制作对照](maker/evidence/paired/paired.json)

## 独立复核

独立复核员先登记检查预期，再核对冻结包的 5 个成员，在新空目录构建。复现 DLL 的 SHA-256 为 `a6a48e6e7fa81ad63b5d3590ed172fd8ca03492cf7af69a01f3dd2485d4dad9a`。与制作件的逐字节差异均落在 COFF 时间戳和 MVID。独立比较确认 54 项方法定义一致，其中 53 项有方法体，`CreateShell` 为抽象声明。原件带有的 6 个异常区域、方法局部变量及符号化操作数均纳入比较。生产交付的签名信任和实际宿主行为留待 Windows 重建对照。[独立复核](reviewer/INDEPENDENT-REVIEW.md) · [复现记录](reviewer/run/reproduce.json) · [逐方法核对](reviewer/run/cil.json) · [复核证据指纹](reviewer/REVIEW-RESULT.json)

## 实装资源和依赖

实装 DLL 的 ManifestResource 表只有一项内嵌资源，`Microsoft.Practices.Composite.UnityExtensions.Properties.Resources.resources`。载荷 1,223 字节，含 7 个字符串，构建后逐字节一致。旧包另有 1,227 字节的 CLR 资源目录转储，其前四字节是长度 1,223，其余与同名载荷逐字节相等。Win32 `RT_VERSION/1/0`、代码页 0、1,124 字节也逐字节一致。[资源键](maker/evidence/resource-keys.json) · [历史成员指纹](maker/evidence/history-used-and-excluded.json)

普通引用可定位到 Xeq 的 Composite、Composite.Presentation、Unity 和 ServiceLocation，以及桌面 .NET Framework 的 mscorlib、System、WindowsBase 和 PresentationFramework。原件和重建件均保留另一个 `retargetable mscorlib` 2.0.5.0 引用，令牌 `7cec85d7bea7798e`。独立复核在两处 `ServiceLocation.ActivationException` 调用签名中定位到该引用，并核对了实装 ServiceLocation 的同一引用和对应构造器。现场确认的四个 `zh-Hans` 卫星属于框架程序集。AprSystem、Aspen Plus、Aspen Properties 的扫描及精确目标 GAC 查询未找到 `Microsoft.Practices.Composite.UnityExtensions.resources.dll`。该主 DLL 声明中性语言 `en`。本机两份宿主配置都指定 CLR v4.0 和 .NET Framework 4.8。各 41 条装载重定向均未命中本件或其引用名称。[现场提供方与卫星](maker/evidence/providers.json) · [宿主配置核对](maker/evidence/headers-config-metadata.json)

## 原生入口、CLR 和原厂签名

原件与候选均为 PE32、I386，`DllCharacteristics=0x8560`，CLR 头 2.5、元数据 `v4.0.30319`、目标 .NET Framework 4.5。两者原生入口都经 IAT 跳至 `mscoree.dll!_CorDllMain`，跳转操作数有对应的 HIGHLOW 重定位。重编后入口 RVA 由 `0x5DAE` 变为 `0x5C4E`，原 CodeView/RSDS 调试目录有 28 字节条目，指向 284 字节记录，候选无该目录。CLR 原生扩展目录、P/Invoke 和原生导出均为空。PE 校验和由 94,026 变为 0。原件额外保有 `AssemblyCultureAttribute` 和 `AssemblyVersionAttribute` 的 TypeRef 及构造器 MemberRef 各两项，这些行未绑定为实际特性。原件的 `Culture=neutral` 和 `Version=2.0.1.0` 均以 Assembly 行保留。按物理令牌读取元数据时可以观察到差异。[PE 与 CLR 明细](maker/evidence/paired/paired.json) · [头部和元数据表差异](maker/evidence/headers-config-metadata.json)

| 项目 | 原件 | 直接构建件 |
| --- | --- | --- |
| 公开程序集身份 | 公钥 160 字节，令牌 `8af453880695a9b8` | 公钥及令牌一致 |
| 强名称 | CLR flags `0x9`，强制验证成功 | CLR flags `0x1`，128 字节空槽，强制验证返回 `0x8013141A` |
| Authenticode | 本机验证 `Valid`，发布者 Aspentech Corporation | `NotSigned`，证书目录为空 |

程序集公开公钥 SHA-256 `9b62e87241ec6b74515453dbb2acf7b5c69fbd235db7a4626f5e529333db86e8`。原件发布者公开证书 DER SHA-256 `da512d288eee9f741e622304ff922cbc8873eaaf4d142bd6f76ca3cce16d3b2c`。签名验证结果支持把候选用于静态研究。原厂签名与真实宿主的绑定仍是生产替换边界。后续如需生产替换，使用受授权发布方的签署流程，并在 Windows 对照阶段用实际宿主验证签名、绑定及区域性。

## 旧 v4 回放

旧包 SHA-256 `b85d668c2219550bc674f5dae81c4a025f3b001a69d00b36c4c3fa7a0f003a57`。旧独立复核记录 SHA-256 `a8a6bd2abf0fbc07bb5d5e733c0c8d48be54544c6f78e496dac41c255f896d54`，记载两轮 IL 重编、元数据令牌重锚和原 PE 版式回放均获得原件 SHA-256，53/53 方法体经独立重算。旧版回放依赖原布局、签名和证书数据。此次核对了旧包及复核记录指纹，新源码包只承接 IL 和必要资源。

## 工具复现

同一原件自比，PowerShell 7.2.2 + .NET 6.0.3 遇到 `Stream.ReadExactly` 编译错误并返回 2，PowerShell 7.6.9 + .NET 10.0.14 返回 0。已将两个版本的命令和结果录入本地补证。[本轮补证](TOOL-ISSUE.md) · [现有 Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

