# IconEditorAxLib.dll

**本地独立静态验收通过，交总控裁定、登记及发布。** 该结论对应实装 Aspen Plus V15.0 版本 41.0.0.0，原件 23,592 字节，SHA-256 `aa665a96c0e1e3196ddca93094600cbdfa3d411e3bea312f59082632297b8445`。实装路径为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\IconEditorAxLib.dll`。固定主干 `60b71ba5490a83395bb03713525c9d1add454d98` 上该件为「待静态验收」。[固定主干验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/60b71ba5490a83395bb03713525c9d1add454d98/docs/static-acceptance.md)

冻结交付为 `IconEditorAxLib.dll.source-candidate-v2.zip`，98,327 字节、16 个成员，SHA-256 `1e67a00de54002126361e4711905a74ab114ad4fa2f1ea13f8304fb7d2988f3b`。包内含可编辑 CIL、Win32 `.res`、构建入口、专用比较器及实际证据。构建用 Framework ILAsm 4.8.4161.0 和 Mono.Cecil 0.11.6 生成 PE。后处理只读取本次生成的中间程序集。两次制作冷建和两次独立冷建均成功。复核产物均为 13,312 字节，指纹随回执保存。

## 复验范围

- 138 个方法定义全量对照，其中 121 个方法原件只有声明。17 个有体方法的 631 条 CIL、2,138 字节的指令范围、分支和调用绑定、10 个异常区均已独立核对。
- 17 张非空元数据表对应。最终件保留原件的 86 条 Param 记录，源驱动重新发射去除了 ILAsm 新增的 38 条合成记录。程序集引用、COM 导入接口、GUID、DispId、封送、连接点与四类事件的静态关系均已对照。两个位宽的本机 `mscorlib` 在只读核对中分别为原件和候选解析到一致的 29 个类型引用和 29 个成员引用目标。
- 核对 PE32/I386、入口及其 `mscoree.dll!_CorDllMain` 绑定、重定位和节权限。唯一的 Win32 版本资源 `16/1/0` 共 816 字节，逐字节一致。原件和候选均无托管清单资源。
- 首版缺少一条 StandAloneSig，影响七个方法。v2 保留原件的 4 条 StandAloneSig 及这七处 `0x11000001` 引用，其 blob `07 00`、InitLocals、MaxStack 与原件一致。编译后发射在新产物的单一私有 #Blob 范围写入 6 字节，其中 5 字节实际改变。独立反例只移除 Dispose 的空局部声明，比较器返回 1 并定位该方法。原件的非 nil 空签名属于实测的特殊编码，ECMA-335 II.23.2.6 对 LocalVarSig 的 Count 规定下限为 1。[ECMA-335 第六版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)

固定验证器 `stable-main-759b5ecf-r1` 的 `verify.py item` 返回 2。它仍报告 10 处原始 IL 摘要差异、1 处 EH 摘要差异及元数据摘要和 CLI flags 差异。独立复核逐一解析了指令目标，核实了异常类型和边界，并记录 finally 非活动联合值及物理布局差异。整件静态结论采用本次独立复验。

## 交接与后续

任务目录下的 `RESULT.json` 绑定冻结 ZIP、逐成员 SHA-256、复核报告及证据指纹。独立复核入口为 `reviewer/v2/reproduce-review.ps1`，报告为 `reviewer/v2/independent-review.md`，工具和依赖指纹为 `reviewer/v2/tool-and-reference-fingerprints.json`。固定工具实测及改进草案见 `TOOL-ISSUE.md`。[相关 Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)

候选保留原程序集公钥与令牌。强名槽为零，CLI flags 从 `0x9` 变为 `0x1`，原件 Authenticode 为 Valid，候选为 NotSigned。供应商签名信任、实际 Windows 宿主加载、COM 激活及界面事件行为在 Windows 重建对照阶段验证。
