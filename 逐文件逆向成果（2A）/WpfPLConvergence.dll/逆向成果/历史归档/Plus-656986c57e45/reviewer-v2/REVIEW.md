# WpfPLConvergence.dll v2 独立复核

**confirmed。** 对 Plus 41.0.0.614 的冻结 v2 源包，独立重建恢复了实装件的 PE 标志。正常审计入口接受新编译件，拒绝仅清除目标位的负控。193 个方法声明、139 个方法体、No-PIA、WPF 和资源复验通过。可交总控办理静态验收、登记及归档。

原件在 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLConvergence.dll`。固定主干提交为 `47b4bb8dfc9152b7993590b0024b5d4f37af55be`，静态规则 blob 为 `c96bbb63b42f9233b9915e473086b3e36d1fc49f`。复核员在制作冻结后先留 PLAN.md，再在本轮新目录核对冻结回执、成员清单与 ZIP。ZIP 共 94230 字节、39 个成员，SHA-256 为 `7966591e1940e765396c8900847fd282776822bf9089431995fdbb71ea9fd7ac`。成员清单与冻结回执的指纹分别为 `71bf407c926740df9423966ad86130aa499e6b8768382770544a2a7f07dd129a`、`9b98eda94e8d26a9b8516cddc0cb70f7c3f570f7b2f6b6bd6dff02a4e1a328eb`。逐成员实测及相对 v1 的变化见 verified-members.json 与 member-delta.json。

## 源编译及 PE 对照

build.py、8 项可编辑 C#、ResourceWriter 入口和资源成员沿用 v1。实际构建配置的唯一变化是新增 `/highentropyva+`。独立空目录的 build/compile.rsp 第 13 行确有此开关。Roslyn 从源码、资源及锁定的普通引用和 /link PIA 生成 DLL；编译后脚本只读取 DLL 计算 SHA-256。旧产物、回放脚本和证据目录没有进入编译。

所有正负控均通过 pefile 直接解析 PE 签名、COFF 与可选头字段，工具版本、输入、偏移及原始整数字段见 independent-controls.json。

| 对象 | 字节 | DllCharacteristics | 完整 SHA-256 |
|---|---:|---|---|
| 实装件 | 60456 | 0x8560 | `e4a52cad30f1b61b01cebca309b76d9e1600b2429acbb19ce527ac5aa9ef4c8a` |
| 上次独立重建 v1 | 50176 | 0x8540 | `f836317a68165e693bcfee8444a30ce8960703c555b46ad24ce5d46bc8469f21` |
| 本次独立重建 v2 | 50176 | 0x8560 | `f532fd9fd950eb0b9c62346052da9ae427739cc012c17b6fc81a40e283f53cd5` |
| 本次独立负控 | 50176 | 0x8540 | `2c24e25401ebb747cf1315948648d8e5a3721bf8733ac18c4919925f1873d31c` |

四者都是 PE32（0x010B）、I386（0x014C），COFF Characteristics 为 0x2022，Subsystem 为 3，版本 6.0。负控从本次新编译件单独生成，文件偏移 222（0xDE）原字节 0x60 变为 0x40，完整文件仅此一字节变化，XOR 0x20。复算确认正控原样保留。

随包 compare-pe.py 直接从两份输入读取 7 个字段并实际比较，SHA 仅用于报告身份。规则中未见按样本名、哈希、历史裁定或地址特调。可选 previous 不参与当前裁定。audit.py 先调用该 gate，并通过 subprocess 的 check=True 传递非零。完整 audit 正控返回 0；负控返回 1，停止于 compare-pe.py，negative-audit/pe-characteristics.json 仅列 dll_characteristics 0x8560 / 0x8540。独立 pefile 读数与这两次入口报告一致。负控为静态数据夹具，未执行目标程序集。

另查实际 PE 头。DOS 头相同；COFF 头仅时间戳不同。可选头普通字段另见入口 RVA 55430 / 55298 和校验和 68541 / 0。导入、调试及证书目录位置或载荷变化。入口均为相同 6 字节 CLR 引导指令，导入同一 mscoree.dll!_CorDllMain，IAT 地址相同，重定位均落在距入口 +2 的 32 位地址处。三个节的标志、RVA、文件偏移与对齐文件长度都一致，.text 虚拟长度 47244 / 47112。数据见 all-pe-field-deltas.json 和 entry-stub.json。

## 托管、资源及签名边界

使用原独立 ECMA-335 读取器对实装件与本次新件重跑。139 个完整方法头、指令、操作数及适用的异常处理段逐方法字节一致，余 54 个声明 RVA 为零。原/新各有 116 / 139 个独立非零方法地址，133 个有体方法地址变化。只将 MethodDef 的 RVA 字段清零后，完整 #~ 表 SHA-256 均为 `828a7fe80579254a391a64e505b9eba885b51419c676bcb4048d4e4ff560baf2`；#Strings、#US、#Blob 原字节一致，#GUID 差别仅为 MVID。7134 行全量 ILDasm 比较，仅 MVID 与工具映射地址注释两行变化。六组解析元数据相同。

6 个嵌入 No-PIA 接口、各 GUID、COM 属性及声明槽位全同。IHNode、IHNodeCol、IHPlotVal、IHWizardPlot 的 13/7/27/7 项无体声明完整，另两项 CH 别名各 0 项直接声明。14 项 AssemblyRef 相同。compare/no-pia.json、methods.json 与上次独立复核的相应完整报告各自逐字节一致。

4 个托管资源、Win32 版本资源与两份 BAML 均与实装原件相同，10664 字节的托管资源区 SHA-256 为 `0036f7b16c33ce53280f36f367b0d74bb415141f2147d490c3c2a1cdec6e6ca3`。两份 BAML 在冻结包、实装件提取和新编译件提取三方逐字节一致，可读 XAML 视图与两侧解码内容一致。构建将 BAML 输入重新封装，Win32 版本、图标、向导文本为保留资源。11 个有名控件、10 个绑定、4 个命令和 1 个 Click 的报告与上次一致。外部 Localization 提供者及三个已装卫星各重新核实指纹。中性/ru-RU/zh-Hans 均 29/29，ja-JP 28/29，缺的 OK 键在中性中存在。实际宿主主题、交互和语言回退留 Windows 对照阶段。

原件 Authenticode 状态 Valid，证书表 10280 字节，签名人为 Aspentech Corporation。v2 证书表为空，状态 NotSigned。CLR 两边均 ILOnly，强名地址与长度均为零。签名的外部来源界限、编译调试信息、布局及历史回放与当前源码结论分别记录。此次复核无未解决声明、绑定或资源差异。

## 复现与指纹

在项目根执行，`$r` 指向本次 reviewer-v2 目录，`$original` 为上述实装件。独立脚本使用同目录冻结输入或新建产物，新跑 build/audit 应选择未使用的输出路径。

```powershell
python -B -X utf8 "$r/src/build.py" "$r/build"
python -B -X utf8 "$r/fixture-check.py"
python -B -X utf8 "$r/src/audit.py" --workspace . --original $original --candidate "$r/build/WpfPLConvergence.dll" --out "$r/compare"
python -B -X utf8 "$r/src/audit.py" --workspace . --original $original --candidate "$r/negative-control/WpfPLConvergence.dll" --out "$r/negative-audit"
python -B -X utf8 "$r/independent.py"
Get-AuthenticodeSignature -LiteralPath $original, "$r/build/WpfPLConvergence.dll"
```

Python 3.12.10，pefile 2024.8.26，Roslyn 4.8.0-3.23524.11，ILDasm 9.0.23，审计 SDK 9.0.321。组件路径和实读工具哈希见 compare/toolchain.json 与 src/build-inputs.json。BAML 读取器编译产生三条 CS1701 依赖统一警告，均有成功解码与直接资源字节证据。REVIEW.json 绑定独立程序、成员、输出、正负控的退出码、差异、托管证据及各 SHA-256。总控可按此版本核对登记和发布。
