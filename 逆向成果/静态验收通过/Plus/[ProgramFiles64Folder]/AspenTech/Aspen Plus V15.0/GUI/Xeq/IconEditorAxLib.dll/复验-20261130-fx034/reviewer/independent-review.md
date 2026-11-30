# IconEditorAxLib.dll v2 独立静态复核

**建议整件通过静态验收。** 该结论绑定 Aspen Plus V15.0 的实装 41.0.0.0（23,592 字节，SHA-256 aa665a96c0e1e3196ddca93094600cbdfa3d411e3bea312f59082632297b8445），以及 98,327 字节的 16 成员冻结包 1e67a00de54002126361e4711905a74ab114ad4fa2f1ea13f8304fb7d2988f3b。项目总控承担正式归档和发布。覆盖可编辑 CIL、托管结构及绑定、相关 PE 结构和资源。Windows 宿主加载、COM 激活、事件行为及界面运行留后续阶段。

## 输入和复现

先写入 checks-before-testing.txt，再独立验 ZIP 和路径安全、重新计算全部 16 个成员 SHA-256，与制作清单（6136a4a3ee8005e28d86f63f2bc5392bf65a59a0998ac35eb8e5588e7907529c）逐项相符，独立解包一次。实装路径为 C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\IconEditorAxLib.dll。历史包和历史独立报告实际 SHA-256 分别为 b08b150f4e025d3efd02970390bbed6bcb5e0b0835bb433c4b042a2ca7c68dc5 与 a7c12b25bf6743b4c526ee4a7585732fa8971d840df50c1faf5f7e06a68c9489；两者均未用来赋予裁定。固定主干 60b71ba5490a83395bb03713525c9d1add454d98，规则 Git blob c96bbb63b42f9233b9915e473086b3e36d1fc49f；固定共享快照 stable-main-759b5ecf-r1 的清单 SHA 为 0cb94dbadbcb385f99dbed8433e3d0695ed8f588e650e711e631bbc4389996b1，全 74 项实际 SHA-256 复核通过。见 independent-intake.json。

预读构建流程。build.py 从可编辑 IL 和 .res 调用框架 ILAsm；emit.ps1 仅对新中间程序集处理 38 个占位参数；emit_empty_locals.py 从源码中的 .locals init () 定位归属方法并检查与临时签名消费者集合一致，使用包内 evidence/mdlib.py 解析新发射文件中的方法和表，检查暂存字节没有其他表项引用。读取目标时独立使用 Microsoft ILDasm 9.0.23 的符号 IL、原始表输出，以及本目录独立实现的 PE/#Blob/方法头读取，不导入候选比较器。原件、历史布局、原始方法体字节和制作侧断言没有进入构建。

独立空目录 actual/cold、repro/cold 从冻结 IL/资源分别生成 13,312 字节；SHA-256 分别为 5de294c92b137dfe04dc759abdc14a17c09d95d937e51fe5bbfbd53aa0a63280 和 495091ef75a6a57c8ab3b92a33b6c5d01a806d3792096a0951865e9cae98bed6。两次均取得相同静态裁定。transient MVID/时间戳、物理元数据顺序、RVA、大小及签名差异均不作为代码证明。直接使用了 ILAsm、Mono.Cecil、pwsh、Python、ILDasm；逐工具路径、版本及 SHA 见 tool-and-reference-fingerprints.json。该表还列实际存在的两种位宽的 Framework mscorlib 及 mscoree.dll 文件身份；具体宿主选用哪一份等待 Windows 加载验证。没有加载或执行目标程序集或激活控件。

## 可复核的静态范围

| 核查项 | 独立实测 |
| --- | --- |
| 定义、逻辑与调用 | 138/138 个定义匹配，原 121 个仅声明，17 个有体。17 个有体方法的 631 条 CIL、2,138 字节指令范围、全部指令偏移、操作数解析后的完整类型/成员绑定、分支和 10 个异常区的起止及类型均相同。所有者、实现标志和各类型内部方法顺序相同。 |
| 元数据 | 活跃的 17 张表计数均与原件相同。独立完整类型/方法/事件反汇编检查未发现成员、绑定或属性载荷差异，另对包内比较器全部逐表语义行及结果复查。原件 86 个 Param，中间件 124 个、最终 86 个。额外的 38 个参数行逐项对应源标记、序号正确、无标志、无封送或附属属性，Constant 表为空。真实参数名、序号、归属及修饰保留。 |
| COM 与静态界面绑定 | AssemblyRef 唯一且为 mscorlib 4.0.0.0（b77a5c561934e089），程序集公钥身份、默认接口和 CoClass/ComImport、GUID、DispId、委托、SinkHelper/EventProvider、连接点及四种事件的增删器一致。8 行 InterfaceImpl、8 行 Event、16 行 MethodSemantics、54 行 MethodImpl、125 行 CustomAttribute 和 16 行 FieldMarshal。 |
| PE 和资源 | i386 PE32、CUI、镜像基址/对齐与节权限相同，导入 mscoree.dll!_CorDllMain，FF25 入口跳向 IAT，HIGHLOW/ABSOLUTE 重定位种类一致。唯一版本叶 16/1/0，CodePage 0，816 字节，SHA-256 fce6d64dd7e1abc48fb434dc9df120eaa7ce3b973960e435abd136fde5cc4bdd；无托管资源。 |
| 厂商签名和装载 | 原件 CLI flags 0x9，128 字节强名槽非零，安全目录 10,280 字节，Authenticode Valid。候选 0x1，强名槽等长全零、无安全目录，Authenticode NotSigned。两边程序集公钥相同。签名/信任策略及实际装载行为由 Windows 阶段另验。 |

## v1 缺口和独立反例

v1 处置见 ../v1-review.md。v2 在原件及两次独立输出中都有 4 行 StandAloneSig，顺序和实际 blob 完全一致（0700、07031249114d1d05、0703122c0802、07040808122c02）。以下七个方法两边均直接读取 Fat Header +8 为 0x11000001，其目标 blob 为 0700、Count=0、InitLocals=true，七者均无 EH。表内 MaxStack、代码长度和完整指令偏移逐项一致。其余 10 个有体方法也分别读取并匹配原始 token、blob、MaxStack、InitLocals 和异常边界。每条指令偏移、异常边界和类型见 actual/independent-comparison.json 的 images.orig.bodies、images.cand.bodies。原件的非常规非 nil 空签名按实保留；ECMA-335 II.25.4.3 说明零 token 的通常含义，II.23.2.6 给 LocalVarSig Count 的通常范围自 1 起。[ECMA-335 第六版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)

| MethodDef | 方法 | MaxStack | CIL 字节 | 指令 |
| --- | --- | ---: | ---: | ---: |
| 0600007a | SinkHelper.Selected | 2 | 34 | 9 |
| 0600007b | SinkHelper.HistoryModified | 2 | 34 | 9 |
| 0600007c | SinkHelper.IconModified | 2 | 34 | 9 |
| 0600007d | SinkHelper.ZoomChanged | 3 | 38 | 10 |
| 0600007e | SinkHelper..ctor | 4 | 64 | 18 |
| 06000088 | EventProvider..ctor | 4 | 28 | 7 |
| 0600008a | EventProvider.Dispose | 2 | 19 | 5 |

独立比较 Cecil 重新发射的临时 PE 与最终件：仅 #Blob 中偏移 11250 起的 6 字节存储从 050703040d05 变为 020700020000，实际改变 5 个字节；其余 13,307 字节相同。长度前缀 02 和 0700 是独立签名，接着是未引用的两字节填充 blob。所有 17 个方法头及整个表区在这个步骤均未被改写。emission-delta.json 与发行端日志相互核对。

预先选择另一处反例。独立复制构建输入，删除 EventProvider.Dispose 的一行 .locals init ()，其他源码与资源保持原字节。得到 0082a66b484e49199f263291889e2b4823c63b0e2df69497ee44af846a711ba9。独立读取显示仅 Dispose 变为 nil，无签名绑定，另外六个仍指向 0700，四行独立签名继续存在。Dispose 的 5 个指令偏移及字节数 19、InitLocals true、MaxStack 2、无 EH 均保持；其他 16 个方法逐头结果/偏移/异常区完全不变、资源相同。包内比较器也在只改一条源声明后返回 exit 1，定位 Dispose.locals。证据见 negative/negative-test.json、negative/negative-comparator.json。

## 稳定版结论和后续

verify.py item 对冷建输出 exit 2，inconclusive。交付树为 0acb702a05fc04f141197fe2e1bb1eeafa35d98387ad3a53396f60d06dd42d77。11 个方法差异分别为 10 个原始 IL 哈希及 1 个 EH 哈希；127 项 matching_projection_metadata_unverified，另有元数据摘要和 CLI flags 不同。独立逐方法反汇编解析指令目标，核对异常区类型/边界；finally 的非活动联合值差异及元数据物理布局在逐表证据中保留。此版不再报告任一方法的 locals_signature 差异。专项比较器在正样本退出 0、独立反例退出 1。改进草案见冻结包 evidence/shared-tool-issue.md，附共享工具回执 actual/stable-verifier.json。未修改共享验证器。下一步为总控核对冻结包与证据，区分作为来源的历史重放包和此次源码归档，后续 Windows 实机验证装载及行为。

复现从项目根运行下列 PowerShell 命令，令 $r 为本报告所在目录的绝对路径，输出目录必须是其下新目录。两次正例和单处反例均实测。长路径下 ILDasm RAW 读取从输出目录以相对输入路径调用。各完整命令和输入/输出指纹见 reproduce-review.ps1、negative.py、actual/cold/build.json、independent-fingerprints.json。

```powershell
& "$r/reproduce-review.ps1" -Root (Get-Location).Path -Review $r -NewOutput "$r/verify-new"
python -B "$r/negative.py" (Get-Location).Path "$r/negative-new"
python -B "$r/emission-check.py" $r
```