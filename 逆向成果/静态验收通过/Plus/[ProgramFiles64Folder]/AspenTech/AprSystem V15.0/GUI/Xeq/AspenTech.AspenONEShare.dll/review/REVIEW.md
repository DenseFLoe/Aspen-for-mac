# AspenTech.AspenONEShare.dll 独立复核报告

**裁定 PASS。** 针对 Aspen Plus V15.0 的该项冻结源码，按 main 提交 `7a23eb28ff4bb24159e86b2eb805decf2f633367` 对应的静态验收标准，已复验原件身份、完整接口和 CIL 实现、资源及正常界面的连接关系。可交总控核验归档。复核员未参加制作，先写 PLAN.md，再校验、解包和编译。全程静态读取，未加载或执行目标 DLL。

| 输入或产物 | SHA-256 |
| --- | --- |
| 实装 C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/AspenTech.AspenONEShare.dll，程序集 9.0.0.0 | 53c6f77ae980c83eb1b4e267defe2e322c795059f05990e356521ed079d75c65 |
| ../production/AspenTech.AspenONEShare.dll.source-v1.zip，305665 字节，34 项 | 39e684e6298bd1474fe7b44b9e82e33276ba09dab31083edf00bb9a099be1ad4 |
| 可编辑 AspenTech.AspenONEShare.dll.il | 2e83ad78884eeb4de93ddce2fcc866965deb88fce4fd0ca08adff30ffe5663e9 |
| 本次独立回编 output/AspenTech.AspenONEShare.dll | b18e3eb88d48752bd4f31d77f7e1a78775008c8ef818a26d441bbcd86ccaf11d |

## 实测与覆盖

1. 冻结 ZIP 安全解到空目录，逐项计算 SHA-256，包内 SHA256SUMS 全部匹配。构建入口只向微软 ILAsm 传本包 IL 及资源。独立用 ILDasm 从安装原件输出的源码与交付逐行比较，仅有恢复注释中的 DebuggableAttribute 和一次工具打印的装载地址注释差异。四份嵌入资源与 listing.res 三方字节相同。原始方法由可编辑 IL 编译生成。后处理仅修改原始 ILAsm 产物偏移 50826、50827 的两个字节。
2. 查原件 `06000265` 和回编 `0600023B` 的无体 COM 占位 `_VtblGap1_2`，原件 flags 0x1806，RVA 和 impl 均为 0。ILAsm 曾警告并设为 0x1C46。构建器从源码的 public/specialname/rtspecialname 声明推导出 0x1806 并回写，最终相符。比较原始表确认含方法的 60 个类型内部方法声明次序均相同，覆盖同一接口内的槽位相对顺序。
3. 元数据解析比较共 90 个 TypeDef、289 个字段、189 个属性、13 个事件、20 个嵌套关系、13 个方法重写。626 个方法的完整拥有者、名称与签名一一对应。583 个 CIL、43 个无体声明均相符。620 个方法令牌有移动。按身份解析指令操作码、偏移、立即数、分支与 switch、成员引用、调用、用户字符串、最大栈与局部初始化；81 个 EH 条款按方法及出现顺序核对处理种类、try/handler 起点长度、filter 偏移和实际捕获类型。方法详情和双方令牌在 comparison/comparison.json。
4. 用独立生成的两份微软 ILDasm 列表复查全部方法。去除符号后附的令牌注释，指令与异常区段文本逐方法零差异。完整显示文本有 26 处方法级差异，排除自定义属性的显示次序和 override 的复合 token 注释后，626 件声明及正文全部对应。元数据阅读器另核属性的实际 owner、构造器与 blob。原版和产物均有 301 项自定义属性，且仅分布于类型 131、字段 30、方法 99、属性 27、程序集 14，这些所属表均由比较器解析；双方 Assembly.HashAlgId 均为 0x8004，模块名、Generation 和 EncId/EncBaseId 对应。独立列表与附带比较器采用不同解析路径。
5. 旧包 SHA-256 为 `9afbb877e3939decb6a77a89b5ea24a8b87155e8fb1c64d77a4b8c4e087915a7`。直接读取优化、未优化两份 compile.log，均在 39–41 行记录 CS0246，分别缺 Ionic、Metadata_SDK、XamlToPng。ILAsm 组装只需源码和资源，完整 13 项 AssemblyRef（含名称、版本、公钥标记等）均匹配。Ionic.Zip 1.9.1.6、MetadataSDK 9.0.0.0、XamlToPng 9.0.0.0 仍为外部运行依赖，运行时实际绑定在后续阶段对照。
6. 原版独有 14 TypeRef、8 MemberRef，全部原始令牌、符号、保留入边和移除子集内入边见 comparison/reference-uses.json。复查脚本按实际元数据表扫描 coded/simple index，从保留的 TypeSpec、MethodSpec、StandAloneSig、方法签名、方法体及其操作数、局部和 EH、已保留的引用签名补查 blob/IL 内的语义引用。22 项在保留行的入边合计 0；独立原件 ILDasm 符号清单亦无这些令牌的直接单令牌引用。引用行数量变化为 TypeRef 282→268、MemberRef 486→478，其余非空表行数一致。22 个 TypeSpec、10 个 MethodSpec、92 个 StandAloneSig 解析后均对应。归档保留原版遗留行的明细。
7. 四份托管资源原始负载和一份 Win32 版本资源逐一一致（原生路径 /16/1/0、944 字节、代码页 0）。独立 ILDasm 在两边输出的五份资源分别和随包文件逐字节一致。g.resources 含 12 BAML、14 PNG，解码得到 12 对 XAML，且逐份与随包可编辑 XAML 同指纹。59 个具名元素、26 个含绑定的属性、34 个与方法名匹配的属性由包内报告列项。额外检查 DriveControl 的 RemoveButton、UploadButton、aspenONEMyDriveButton 的 Click 均在生成的 Connect 中加载相应回调并 add_Click，上传及 MyDrive 按钮 Opacity 都绑定自身 IsEnabled；PopUpDataGrid 两列绑定 Profile.FullName 和 EmailAddress，取值方法 060000FD→0600019F、060000FC→0600019E。界面及数据的注册与取值有双方对应的静态实现。
8. 单项反例在独立源副本中仅将 DriveButton_Click 的 IL_0001 从 ldc.i4.1 改成 ldc.i4.0，预期该按钮给 InDrive 赋值改变，且比较器单独定位该方法。重新编译后比较器退出 1，唯一方法差异为 `06000034→0600013D` 的 CodeDigest；其余 14 项检查保持通过。反例复用已独立比较过的正例 XAML 解码结果，测试范围限于方法实现。反例 DLL SHA-256 为 `1fdff8ab53fad5869d84633272f8c162696827f97183714a482743a07935cf95`。
9. PE机器、PE32/DLL 属性、装载基址、子系统、mscoree 导入及版本资源一致。原版托管资源区有 15 字节项间/末端零填充，新布局为紧凑偏移；逐项资源读取得到同样负载。双方程序集公钥一致，原件 CLR flags 9，签名槽 128 字节有值，含 10280 字节 Authenticode 证书表和 CodeView。产物 flags 1，强名槽为零，未获供应商签署。它们影响信任、签名验证与潜在加载条件，不改变已验证的静态实现。MVID、时间和文件哈希随构建改变。验证器的 BAML 阅读器编译出现 System.Reflection.Metadata v6→v8 的 CS1701 提示，两侧实际读取均成功，并已交叉核对 BAML/XAML 内容。签名信任、依赖绑定和 Windows 界面交互须留到重建对照阶段。本轮静态判据无未解缺口。

## 复查入口

以下以项目根为当前目录，`$r` 为本报告所在目录，`$z` 为上列冻结 ZIP 的绝对路径。首次从空 source/ 和 output/ 下运行，TEMP、TMP 定向本复核目录。run.ps1、disassemble.ps1、negative.ps1 保留对应工具参数，independent.py 对现存产物只读；除报告外全部生成输出在同级的复核目录。

```powershell
python -B "$r/unpack.py" $z "$r/source"
& "$r/run.ps1" -Root (Resolve-Path .).Path
& "$r/disassemble.ps1" -Root (Resolve-Path .).Path
& "$r/negative.ps1" -Root (Resolve-Path .).Path
python -B "$r/independent.py"
```

输入及包内指纹见 inputs.json、files.json，工具指纹见 tool-hashes.json；原版/回编静态读数见 verify.log、comparison/comparison.json、comparison/reference-uses.json。附加检查、反例和局部比较见 independent.json、negative-finding.json、negative.log；构建可核对 build.log 和 output/declaration-changes.json。independent.json SHA-256 为 `6b636aa7e41e8e781490aed27a1fe1af35758e98b264ccda72bd70a906b1e9c6`，本次 comparison.json 为 `4ceb6708887074a1706efc6a47dd7e18d52c92c8f3707174960b2dfa840a256c`。由总控决定主干登记及发布。
