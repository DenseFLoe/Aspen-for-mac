# AspenTech.Visualisation.Controls.Support.Wpf.dll 独立静态复核

**裁定为 confirmed。建议总控将 v6 登记为本件本地静态源码验收通过。** 依据为本次从冻结编辑源直接编译，并用独立输出与实装原件进行的比较。主干基线为 `4f28671005f1aeb9ab9a0d6e29f08b02198d9898`；正式归档和主干登记由总控执行。

原件为 Plus / Converter V15.0 / 32.0.0.1，`C:\Program Files\AspenTech\Converter V15.0\AspenTech.Visualisation.Controls.Support.Wpf.dll`，SHA-256 为 `4a57cda572f915411d0cd2be2afb732c14fb0d90ac79b91a35cc24ad072e7cfa`。冻结包 `../production/AspenTech.Visualisation.Controls.Support.Wpf.dll.v6.zip` 的 SHA-256 为 `998c076aa27a2cd74276a655b77dd671520e42617785a8cb871b8e3d6f77a432`。独立直编输出 `direct/cand-asm.dll` 共 371,200 字节，SHA-256 为 `5926a2239f759e9031d6c176c6865cb7f0290273bc919f34d5e1b71f32d22761`。制作方两次候选与本次产物三处构建字段归零后的共同指纹为 `32844e9111e7958fa72c12ba9c1bcfef9783c4609e6c851416050006ac3c95a5`。所有比较均使用原始输入。

## 逐项实测

| 检查 | 预期与结果 |
| --- | --- |
| 冻结与复编 | 实测前记录见 `PRECHECK.md`。从 ZIP 读取并校验 32 个资料成员及清单自身，与回执的 ZIP 和清单指纹完全吻合。输入及逐文件哈希存在 `INPUT-AUDIT.json`。Framework ILASM 在独立空目录仅读取 v6 编辑 IL、响应文件、原生资源与托管资源，退出 0。构建入口只调用 ILASM，无回填或历史块读取。包所含历史脚本和证据不进入构建输入。 |
| CIL 与声明 | 1,825 个方法均唯一对应。1,741 个有体方法的规范化指令、操作数、目标偏移、调用、字面量、局部类型、InitLocals、MaxStack、异常处理以及方法元数据均相同。指令总长 84,164 字节，165 个异常子句。68 个 abstract 和 16 个 runtime 成员均保留相同声明。逐方法的双方令牌与指纹见 `managed/comparison.json`。 |
| 程序集、成员和引用 | 两侧 14 类逻辑投影的行多重集均相同，包含程序集和模块、180 个 TypeDef、564 个字段、541 个属性、39 个事件、11 个 AssemblyRef、428 个 TypeRef、1,456 个 MemberRef、164 个 TypeSpec 和 27 个 MethodSpec。10 个 FieldRVA 共 301 字节，逐字段初始化数据匹配。外部依赖的静态作用域、成员、签名和引用目标均匹配。CLI 表行数相同，表顺序、堆索引、RVA 和流指纹有构建差异。 |
| 资源和连接 | 唯一托管载荷共 107,259 字节，原件与回编均为 `594063f70012182cb5a896191f66bea3f9686b6315620fb6e785a91ffb720683`。16 个 BAML、11 个 PNG 均逐项匹配。原件另有 1 字节零尾填充。15 个 InitializeComponent 和 15 个 Connect 均与原件逐指令相符，15 个 URI 各有 BAML 对应，13 次事件注册和 103 次字段写入均已定位。Win32 唯一资源 RT_VERSION/1/0 共 1,178 字节，指纹 `3981f3da9e57d0f9349902fdc2baf853655535752c3914fa34a36a98608cf9da`。 |
| 共享工具 | 使用锁定的 74 文件快照，清单 SHA-256 为 `0cb94dbadbcb385f99dbed8433e3d0695ed8f588e650e711e631bbc4389996b1`。独立运行 `managed.py` 返回 2，原始投影有 1,335 项方法差异和 490 项投影匹配但元数据未确认。单独统计原始 CIL、EH、locals 的组合见 `REVIEW.json`。专项读取签名、令牌指向和异常类型后逐方法已匹配。资源目录变化与 CLR 标志变化均属真实差异，后一项亦由独立读取器确认。Issue 草案已实际复现 1 字节尾填充与资源载荷一致同时成立的情况。 |
| PE 与签章 | 两件均为 I386、PE32、CUI 6.0、ILONLY，CLR 的 32BITREQUIRED/PREFERRED 均为零，入口导入同为 mscoree!_CorDllMain。独立标准库读取 COFF Characteristics `0x2022 → 0x2102`、DllCharacteristics `0x8560 → 0x8540`、CLR flags `0x9 → 0x1`。偏移与双侧值记录在 `flags.json`。COFF 标明 32BIT_MACHINE 的变化，另用本机 .NET Framework 的 AssemblyName.GetAssemblyName 仅读取身份，两者的平台分类均为 MSIL，全名、公钥令牌及 AssemblyNameFlags.PublicKey 一致。 |
| 历史路线 | 现场复算 v5 ZIP 和历史独立报告指纹，回读制作方回放见证并逐字节核对其产物与安装原件。v5 的布局复制、补丁及整件相同属历史证据。v6 直接产物未采用这些操作。本次独立构建只运行 v6。 |

## 静态验收边界

COFF 中 LARGE_ADDRESS_AWARE 的变化不决定 DLL 宿主的进程地址空间，Windows 由主 EXE 决定；HIGH_ENTROPY_VA 在本件 PE32 映像上属于对 32 位目标不适用的链接标志。新增的 COFF 32BIT_MACHINE 位没有改变本机 Framework 元数据读取器得到的 MSIL 分类。这里的结论覆盖 DLL 自身可恢复的托管实现、静态绑定、必要资源及可测架构声明。 [Windows 团队的 DLL 标志说明](https://devblogs.microsoft.com/oldnewthing/20100922-00/?p=12793) · [微软链接器说明](https://learn.microsoft.com/en-us/cpp/build/reference/highentropyva-support-64-bit-aslr) · [PE 格式](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format)

直接回编的 128 字节强名称预留区全零，原件 128 字节中有 127 字节非零。原件的 11,712 字节证书表及 3 条调试记录在直接产物中缺失。厂商签章真实性和可部署性无法从静态程序集身份相同推导。此项构建身份及调试信息差异可定位，不造成已检查实现或资源缺失。Windows 对照阶段需在真实部署策略下复验宿主加载、外部程序集解析、签名策略、WPF 资源加载和事件行为。无需改变系统信任设置。交付处置由总控完成。 [固定验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/4f28671005f1aeb9ab9a0d6e29f08b02198d9898/docs/static-acceptance.md)

## 复现与记录

`COMMANDS.json` 保留构建、专项比较、WPF 索引和稳定版检查的全部执行参数、工作目录、返回码和日志。复用同一冻结包和输入指纹，选择新的空目录作为解包和输出位置；`run-review.py` 包含独立核对、构建和调用顺序。另在复核目录运行以下命令。命令中的 `$original` 为上列实装路径，`$framework` 为 `C:/Windows/Microsoft.NET/Framework64/v4.0.30319`。

```powershell
py -3 -B -X utf8 independent-pe.py $original direct/cand-asm.dll flags.json
& "$framework/csc.exe" /nologo /out:FrameworkMetadata.exe FrameworkMetadata.cs
& ./FrameworkMetadata.exe $original direct/cand-asm.dll > framework-metadata.txt
```

本机 Windows PowerShell 对初选的未签名复核脚本施加执行策略。保留该策略，实际使用已记录指纹的 Framework C# 编译器构建静态元数据读取器。所运行的是读取器；目标 DLL 仅作为数据输入。完整逐件结果、关键文件路径和指纹见 `REVIEW.json`。

