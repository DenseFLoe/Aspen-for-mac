# EditorCtrlLib.dll 独立静态复核

**裁定为 confirmed，绑定冻结 v7.1。** 实装版本 1.0.0.0，Aspen Plus V15.0 的 GUI/Xeq/EditorCtrlLib.dll。实装原件 23,080 B，SHA-256 为 `deda4eb0a723efe5cded35060d0b4ab4b02e6777e13eab4ca29dcba61fd76312`。主干固定提交 `14b24b938dd25de0c36d0f0f4e1d292bb860d262` 中仍为「待静态验收」。本地复核员未参与制作，正式归档和发布由总控办理。

## 收包及来源

预先记录见 `EXPECTATIONS.txt`、`EXPECTATIONS-v7.1.txt`。先独立核验 v7，再以 v7.1 为新对象，在另一目录从其 ZIP 实际解包及重跑。最终 ZIP 为 `EditorCtrlLib.dll.fx032-a01.v7.1.zip`，124,529 B，SHA-256 为 `39610990f3c2c15a69c0657ad3273c92f1e01c502ccd5d8beb2f874a5ac0eb4a`。其 27 成员的树指纹为 `502b672706491ca72495d00e061ed032302e1dab7aceac3251ab0006694dd850`。与 v7 逐成员逐字节比较，26 项一致，新增 `tools/pefile.LICENSE` 与现场 pefile 2024.8.26 的 MIT 许可文本一致。收包记录见 `intake.json` 和 `intake71.json`。历史 v6 与历史报告仅复查指纹，见 `dependencies.json`。本件依据固定主干的逐件规则及新实测作出裁定。

## 构建与方法来源

审阅正常入口 reproduce.py、build_compiled.build、replay_final.main/build_body_region、pe_layout.reemit_method 及编译参数。ilasm 工作目录的输入是可编辑 IL 与 160 B 公钥，输出在 review/run-v7.1/fresh/compiled/work-ilasm。编译后只固定 GUID 与 COFF 时间戳，得到 11,776 B 中间件，SHA-256 为 `12eb68d0cf5454d03a78a9770f0e14f451240ef2979d70625e10a21dce08931e`。原件路径以来源字符串保存在计划中，构建入口没有取用该路径。中间件经令牌与布局回放后，最终文件按完整字节与实装件相等。

独立标准库解析器 `independent.py` 按 PE32 节地址映射、CLI 元数据索引和方法头枚举出 156 个 MethodDef。8 个有体方法共 897 个 CIL 指令字节、4 个异常子句。未经固定的现场 ilasm 输出与正规化中间件的全部 8 方法体相等。148 个无体定义均带 Runtime 代码类型，146 个叠加 InternalCall，其中 73 个另有 Abstract。完整标志组合见 `run-v7.1/independent.json`。固定 managed.py 的互斥计数是 73 abstract、73 internalcall、2 runtime，另有 8 cil。

8 个原体仅在 42 个声明的字段范围内与中间体有差异。专项结合带令牌反汇编及 EH 结构核对出 30 个 CIL 操作数、4 个局部签名、4 个空局部签名、3 个 finally 未用字段和 1 个 catch 类型字段。独立解析器另逐个确认新旧字段值、字段不重叠及其余每字节完全相同。原布局前缀的 8 个对应区间逐字节清零。包内制作阶段的 `evidence/static-evidence.json` 记录当时扫描的 24 成员；新冻结包在复核目录实际解开后，专项及独立解析分别对全部 27 成员扫描。逐项均不含完整原 DLL 或任一完整原方法体。具体方法、偏移、原/中间体哈希与差异字节位于 `run-v7.1/independent.json`。

复核新增单指令反证。在独立副本将 add_ContextMenuOpening 的 IL_0028 从 ldc.i4.0 改成 ldc.i4.1，以相同 ilasm 参数从源码汇编。8 个方法体中，仅 0x06000098 的体内偏移 52 由十六进制 16 变为 17。对该体施加原 42 项清单中归属于该方法的全部重定位后，这一字节仍然改变，其余字节与原件相等。负例仅作静态字节对照，未运行目标 DLL。

## 绑定、资源和 PE

- 源码、实装件与中间件的 ILDasm 完整命名清单经规范类/连续自定义属性组顺序及输出注释后相等。全量 CIL 包含分支、调用、局部及异常处理；最终与原件的带令牌及原始异常清单相等。资料位于 `run-v7.1/evidence/`。
- 全量静态绑定包括 COM 控件、事件接口、SinkHelper、EventProvider、ContextMenuOpening 的 add/remove 方法与两个元数据事件、两个属性。九个 TypeDef 含模块伪类型，72 个 MethodImpl、38 个 FieldMarshal 行。仅 AssemblyRef 为 mscorlib 4.0.0.0 / b77a5c561934e089。PE 仅导入 mscoree.dll!_CorDllMain。
- PE32/I386，入口 RVA 0x48CE。核对 PE 头及节表 512 B、CLR 头 72 B（flags 9）、元数据根及五流共 9,092 B、.text、.rsrc 1,024 B、.reloc 512 B、引导导入与入口布局。Win32 RT_VERSION / 1 / 0 为 796 B，CLR 资源目录为零。原件元数据、头表及资源取自归档布局，x86 CLR 引导按原布局重排。
- 强名块 128 B、Authenticode 证书表 10,280 B 逐字节回放。本次没有重新签名或验证证书信任链。归档恢复的是可编辑 CIL。界面只查静态绑定，实际 COM 注册、宿主加载、界面使用与运行时对照留 Windows 阶段。

## 固定验收器与后续

共享版本 stable-main-759b5ecf-r1 的 manifest 及 74 个文件均复算一致。固定 managed.py 返回 0，8 个 CIL 体和 148 个声明一致，元数据相同。通用 verify.py item 的退出码为 2，唯一发现为 whole_item_proof_outstanding；它未对本包的可编辑实现来源作独立归因。这里以正常入口重建、完整源码与中间件反汇编对照、独立原始字节解析、全包扫描及单指令反证补全该项。通用验收器输出原样保留，未修改判定。未发现影响本件静态范围的缺口。请总控复核 v7.1 冻结包与本报告指纹后办理登记。专用和通用命令及退出码位于 `run-v7.1/commands.json`，反证命令位于 `run-v7.1/independent.json`；程序、输入与输出指纹见 `dependencies.json`、`artifacts.json`。
