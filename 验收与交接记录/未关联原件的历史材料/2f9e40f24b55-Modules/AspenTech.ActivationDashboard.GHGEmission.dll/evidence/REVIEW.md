# AspenTech.ActivationDashboard.GHGEmission.dll 独立复核

**裁定为 v7 整件静态验收通过，提交总控登记及归档。** 复核绑定同一实装件和 v7 包指纹。主干基线为 `7a23eb28ff4bb24159e86b2eb805decf2f633367`，对应静态标准的完整 SHA-256 为 `d781d70caca8d0cfb3b365042b19eefce4171921ebab41adaddbdd1a3ed67fd3`。本轮检查与预期先写入 [PLAN.md](PLAN.md)。

| 对象 | 版本或大小 | SHA-256 |
| --- | --- | --- |
| 实装 `GUI/Xeq/Modules/AspenTech.ActivationDashboard.GHGEmission.dll` | Aspen Plus V15.0，程序集、文件和产品版本均为 41.0.0.19，35,880 B | `dc23fbc9f66dc7af0e3eed3f99658dc0ea0c1e1d3a46e8c6eb65326f9b04ebc2` |
| 历史候选 `AspenTech.ActivationDashboard.GHGEmission.dll.v6.zip` | 146,076 B | `6fc0d5b5c6f6a9ba0ef0bf1875c6a02d3e9097c4063cb1a2d5b4d2051d5249fc` |
| 冻结交付 [AspenTech.ActivationDashboard.GHGEmission.dll.v7.zip](../AspenTech.ActivationDashboard.GHGEmission.dll.v7.zip) | 136,832 B | `c3c1d53965eb11297864078b56e8769b21ed24812222276ea4d7736cd0cfe009` |
| v7 新生成且归一的 ILAsm 中间件 | 26,112 B | `7c9059c9a1979388a12d8b4469f941bcd54362a974611184b3e36724e09c45f7` |
| v7 从空目录生成的最终件 | 35,880 B | `dc23fbc9f66dc7af0e3eed3f99658dc0ea0c1e1d3a46e8c6eb65326f9b04ebc2` |

原件实际路径为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\Modules\AspenTech.ActivationDashboard.GHGEmission.dll`。v6 入口运行前移走归档内的中间 DLL，新生成件仍与原件完全相同。v7 直接从没有 `compiled/` 或 `build/` 的独立目录运行，入口退出 0。用独立字节比较确认最终件与实装件完全相同。组装使用 Windows Framework64 ILAsm 4.0.30319.0（产品 4.8.4161.0），工具 SHA-256 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f`。Python 为 3.12.10，静态元数据提取使用 PowerShell 7.2.2 附带的 .NET `System.Reflection.Metadata`。 [v6 复跑](rebuild.log) · [v7 复跑](v7/rebuild.log) · [v7 ILAsm 日志](v7/ilasm.log)

## 源码与资源

- 按 CLR MethodDef 表检查 56 项，3 个有代码的类型分别包含 3、34、19 项。56 项都有方法体，异常子句数为 0，原件与重建件的元数据区和全部方法体逐字节相同。独立从新编译产物读取每个方法，逐一对照方法签名、局部签名、最大栈、指令及操作数。15 个方法签名和 3 个局部签名的元数据引用编码发生变化，解码语义一致。按指令边界和解析后的目标签名确认 33 个方法的 83 处令牌重定位，另有 3 处方法头 InitLocals 位归一。逐条应用这些更改后，56 个完整方法体均与实装件对应原 RVA 上的字节吻合。配方没有代码片段字段，包内原件区块也没有 56 个方法体的字节范围。 [逐方法比较及 CLR 表计数](v7/static-comparison.json) · [原件元数据](v7/original.json) · [中间件元数据](v7/fresh-ilasm.json) · [最终件元数据](v7/final.json)
- WPF 资源包括 `dashboarditem.baml`，另一个托管 `.resources` 内含 15 个字符串项。两个托管资源成员各自的字节从可编辑输入、原始 ILAsm 输出、归一中间件到最终件一致。ILAsm 把第二成员置于偏移 8798，构建器加入两个对齐零字节后 payload 位于 8800，最终用原始元数据的资源行与 8800 对应，累计 CLR 资源区 10,648 B 与实装件一致。`InitializeComponent` `0x06000023` 的 `Application.LoadComponent`、`IComponentConnector.Connect` `0x06000024` 的 `DBItem` 连接，以及 `SetPropertyBinding` `0x0600000c` 的依赖属性、数据源及 `SetBinding` 调用均纳入实测。Win32 资源唯一叶节点 `16/1/0` 为 1,152 B，原件、ILAsm 编译输出和最终件内容一致，最终 Win32 资源节使用原始数据。 [资源条目、WPF 定位和直接复用资产](v7/static-comparison.json)
- 包中的原始布局输入经逐段对照实装件。复用范围为 CLR 元数据 9,852 B、调试记录 202 B、CLR 引导尾部 90 B、Win32 `.rsrc` 1,536 B、`.reloc` 512 B、证书表 10,280 B，以及配方中的 PE/CLR 头部和节布局。可编辑 IL 提供实现和声明，回放为原件元数据和布局提供按字节还原。历史 v6 README 把托管资源列入原始数据回放，实际入口取的是 ILAsm 资源区并验证哈希，再按原布局挪位。v7 的 `notes.md` 和回执已按实际来源说明。 [归档清单与差异](v7/archive-diff.json)
- 独立负控只把副本中的 `InitializeComponent` 期望方法体指纹改为全零，并更新构建计划所引用的配方指纹。实际编译中间件指纹保持相同，布局阶段退出 5 并拒绝生成最终 DLL。 [检查记录](v7/negative-control.json)

## 交付范围

直接逐个读取 v6 和 v7 各 33 个成员后复算指纹，只发现四项操作。v7 去掉旧 `compiled/...dll`，新增 `notes.md`，更新 `receipt.json` 并在 `build-plan.json` 增加 `toolchain_note`。22 项锁定构建输入、入口、可编辑 IL、资源、配方和回放工具的字节均相同。发布候选未带已组装 DLL 或工具安装件，保留源、必要资源、布局资产、工具源和证据。原件签名证书表是实装原件按字节复现所用的公开签名资料。 [两版完整指纹对照](v7/archive-diff.json)

独立运行共用 `package_audit.py`，SHA-256 `25895b28647d6ab5f4e7577f1458758f7ad56428f717dc37f0115054b0df37cb`。v6 因旧包使用 `README.md` 缺少规范要求的 `notes.md`，报告 1 个包结构违规，并报告旧目录回执和工具链说明警告。v7 选中同一冻结 ZIP 指纹，33 个成员，0 错误、0 违规，回执一致。 [v6 包自审](package-audit.json) · [v7 包自审](v7/package-audit.json)

## 复查入口

从工作区根执行时，用 `$review` 指向该报告的目录，`$audit` 指向 `.local/high-level-rebuild-20261125/router/managed/replay-v2-snap/20261128T220851Z/tools/package_audit.py`。独立重做解包或负控前使用未占用的新复核目录。

```powershell
python -I -B "$review/review_archives.py"
python -I -B "$review/v7/candidate/reproduce.py" "$review/v7/rebuilt.dll"
& "$review/metadata.ps1" -Candidate "$review/v7/candidate" -Rebuilt "$review/v7/rebuilt.dll" -OutDir "$review/v7"
python -I -B "$review/compare_static.py"
python -I -B "$review/review_negative.py"
$release = Join-Path (Split-Path $review) 'maker/release'
python -I -B $audit --scan $release --sha dc23fbc9 --out "$review/v7/package-audit.json" --verbose
```

本轮执行静态复核。宿主加载、绑定和签名策略，以及 WPF 界面与业务运行对照，留在 Windows 重建对照阶段。
