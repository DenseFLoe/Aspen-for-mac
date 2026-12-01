# AspenEngine.dll 独立入口及互操作复核

复核对象为 Plus 的 Shared Engineering Models V15.0 组件。安装原件为 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\AspenEngine.dll`，文件及程序集版本 41.0.0.0。主干基线 `27eab076942352ad057db9afadc3af8ee78120dc`。本机搁置表完整 SHA-256 为 `d5c0e8e9d61f0f8153f54df440ac8d890768208a2c9ece8cd42785d9b966c906`，与 scope-identity.json 绑定的主干文件一致；84 行内未命中本原件。

| 文件 | 字节数 | SHA-256 |
| --- | ---: | --- |
| 安装原件 | 55240 | a78a0df6899af627e78d0dfcebc38c91833dd22e1e44db5bb4f11d962328ba6e |
| 07/work/a78a0df6899a/cold/AspenEngine.dll | 43008 | 9c06c93cb77bae80289cbc2a10c4c2eb699d111712a247a288572b6e80b24b7c |

**判定**：这两份 .dll 都是 AMD64、PE32+、WindowsCui 的托管可执行映像。COFF Characteristics 为 0x22，包括 ExecutableImage 和 LargeAddressAware，DLL 位为 0。CLI Flags 仅 ILOnly (1)。DllCharacteristics 两侧均为 HighEntropyVirtualAddressSpace、DynamicBase、NxCompatible、NoSeh、TerminalServerAware。两边 CLI 入口令牌均为 0x06000006，独立解引用均为 `private static void AspenTech.SharedEngine.Program.Main(string[] args)`。原生 PE 入口均为 0。

- PE 的普通、延迟和绑定导入、IAT、重定位、导出、TLS、异常处理与 LoadConfig 各目录的 RVA 和长度两侧均为 0。CLR 的 VtableFixups、ExportAddressTableJumps、CodeManagerTable 与 ManagedNativeHeader 也全部为 0，两侧入口、导入及 CLR 结构均未显示独立原生启动壳。
- 两边 ImplMap 表各 1 行，从 MethodDef 解析到的映射也各 1 行。所有者为 `AspenTech.SharedEngine.Program`，方法令牌 0x06000005；声明为 `public static int SharedEngine_MainCalc(int argc, string[] args)`，PInvokeImpl、PreserveSig。模块名均为 `aspenenginebridge.dll`，入口名均为 `SharedEngine_MainCalc`；映射标志完整值 0x0100（WinApi，字符集掩码为 0）。两边参数序位及名称一致，参数标志为 0。两边全表 FieldMarshal 行数为 0，未声明参数或返回值的显式封送描述符。此绑定属于 CLI 元数据，PE 原生导入目录另已核空。
- 两侧程序集公钥为空，程序集 Flags=0，StrongNameSigned 位为 0，无强名签名槽。原件 PE 证书表位于文件偏移 0xaa00，含一个长度 11720 的 WIN_CERTIFICATE，revision 0x0200，type 0x0002；候选证书目录为空。未验证证书签名或信任链。
- 原件有 CodeView（GUID 1d941010-c023-4bb6-8eb0-a58b267a1a1e、age 1）、PdbChecksum 和 Reproducible 三个调试目录条目；候选无调试目录。两侧的托管资源目录长度均为 184，Win32 资源目录长度均为 1528，RVA 不同；目录长度不足以裁定资源内容或布局等效。
- 边界结论限于映像种类、声明的入口及互操作契约。完整实现、可执行区间隙、资源内容及整件归档结论由主审其他证据覆盖；外部桥接库、宿主启动与运行时封送均未执行。未加载任一 Aspen 程序集。

**复现**：在项目根运行下列命令。自编只读工具使用 PowerShell 7.2.2 随附的 System.Reflection.Metadata。输入以 File.ReadAllBytes 打开，PEReader 和 MetadataReader 解析。两份 JSON 保留绝对输入路径、解引用记录和各目录读数。

```powershell
pwsh -NoProfile -File .local/codex-router/round-20261201-overnight/parallel-10/07/independent-entry/read.ps1
```

预期见 expectations.md；实现见 ReadImage.cs 和 read.ps1；实测见 original.json 与 candidate.json。后续输入变化应重新核对范围及指纹并读回。
