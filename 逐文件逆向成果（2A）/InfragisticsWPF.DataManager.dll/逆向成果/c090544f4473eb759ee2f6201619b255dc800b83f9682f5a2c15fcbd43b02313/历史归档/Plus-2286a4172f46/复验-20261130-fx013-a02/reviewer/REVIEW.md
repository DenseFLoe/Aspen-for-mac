# InfragisticsWPF.DataManager.dll 独立复验

**建议整件通过本轮静态验收。** 主干既有报告要求补齐 COFF 声明。本次独立冷建后，修正候选的 COFF Characteristics 与实装原件均为 `0x2022`。从同次直接产物到修正候选，只改变该字段的两位。原件与修正候选的托管实现、结构、绑定和必要资源已逐项复核。发行签名及实际装载和运行按当前主干约定留至 Windows 阶段。

| 样本 | SHA-256 |
| --- | --- |
| Plus，21.1.20211.27，实装原件 | `c090544f4473eb759ee2f6201619b255dc800b83f9682f5a2c15fcbd43b02313` |
| 冻结 v4 ZIP，255,257 字节 | `2bf3c592f6abf5ee8f47273de286467a543baffed63002dbdec9f046684abb21` |
| 独立直接产物，139,264 字节 | `9f0b157356bf2747aa2fd9b9d768f169768e8e04cd905fe5a0d472328d987974` |
| 同次修正候选，139,264 字节 | `fecb3e534a0e10400b3a6596d0ee9962ccdc4ad69ff07328c59bd9414bb0a48e` |

主干为 `a3a7c884a0ec3f2e8e5449f77c405af52e8e107c`。实装路径是 `C:\Program Files\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.DataManager.dll`。复核员未参与本轮制作。预登记、逐输入指纹和成员级证据分别见 PRECHECK.md、input-hashes.json、old-members.json、frozen-members.json。

## 来源和一因素对照

复算旧包 SHA-256 为 `9879360df66b6f749b6636e7f96102a72d88c4be32d0693602bca6570b15a8d8`。逐成员流读 v3、v4，并逐个验证 v4 的 FILES.json。v4 冻结包 14 个文件。可编辑 IL 和四项必要资源全部与 v3 对应成员逐字节相同。实际构建只从 v4 解包。审读 build.py 及 coff_profile.py 的全部路径，ILAsm 在新目录编译 IL、三个 .mresource 和 Win32 .res，保留直接产物。修正函数只接收该直接产物，按其 PE 结构定位 COFF 字段，设置 IMAGE_FILE_LARGE_ADDRESS_AWARE，清除 IMAGE_FILE_32BIT_MACHINE。构建未读取实装 DLL、历史容器、签名或原件布局。

pe_check.py 独立从 DOS e_lfanew 和 COFF 结构得到字段偏移 150。负例直编产物为 `0x2102`，正例修正产物为 `0x2022`，异或差值 `0x0120`。穷举 139,264 个字节，只有 0x96 的 02→22 和 0x97 的 21→20。其余字节都相同。原件与候选均为 PE32/I386、CLR 2.5，栈/堆、对齐、映像基址、子系统、DllCharacteristics、各节特征、托管入口和 CLR 辅助目录匹配。独立验证两边入口均通过 IAT 跳转至 mscoree.dll!_CorDllMain，地址操作数有 HIGHLOW 重定位。见 pe-comparison.json、两侧 dump.il。

## 实现、绑定和资源

- 独立运行 ILDasm 9.0.23，对两侧分别输出完整符号化 IL 和带令牌的 IL；再以 System.Reflection.Metadata 读取方法头与异常区，按实际 MethodDef token 配对。817 个方法中有 747 个方法体、66 个抽象声明、4 个 runtime 声明。46,721 个 CIL 字节、55 处异常处理对应的指令、分支、调用目标、局部变量签名、InitLocals、最大栈及异常范围全部通过。逐方法证据在 method-comparison.json 和 srm-*.json。
- 程序集、公钥、8 条外部程序集引用一致。25 个非空元数据表的行数一致。全模块规范化 IL 的 SHA-256 均为 `7bc01f58ade81a6f4dc006acdb48563d63862ce1f8c64eae3e739b24df64f972`。规范化处理同实体属性/访问器的次序、程序集指令顺序，并单列资源偏移、MVID、显示基址及 CorFlags。另在独立候选上重跑冻结 compare.py，25 表语义多重集及 6,276 个指令令牌操作数相同。
- CLR 三个资源及全部 26 个键值一致。themes/generic.baml 串行化记录为 759 字节，其中 BAML 原始流为 755 字节，SHA-256 为 `7ba0504a841edd46d4eccc2a51d46bf80b33b719c9eb889aa32f24349c09e3e9`。Win32 RT_VERSION/1/0 含 1,124 字节且逐字节等值。WPF ThemeInfo、XmlnsDefinition、依赖属性注册、INotifyPropertyChanged 订阅均见双方符号化 IL。界面范围止于静态资源和绑定。
- 实装 Authenticode 经本机检查为 Valid，修正候选为 NotSigned；实装 CLR Flags 为 9、强名称签名区 128 字节非零，候选 CLR Flags 为 1、签名区 128 字节全零。实装证书目录为 10,280 字节，候选为空。MVID、时间戳、调试目录、校验和、部分元数据行序和资源排列属于已记录的差异。宿主签名要求、实际加载、地址空间和功能行为待 Windows 阶段。未执行目标 DLL，未修改签名或验证策略。
- 固定 stable-main-31bd43a1-r1 的 verify.py item --rebuilt 实测对本复核的 raw 与 fixed 均退出 2、inconclusive。每组 467 个内层 finding 加 1 个整件 finding，两组内层 finding 的规范化摘要完全相同，均未报告 COFF。以同次 fixed 为参照，managed.py 对 fixed 自身和仅 COFF 不同的 raw 均退出 0、pass。工具改进草案所述遗漏可复现；当前整件推荐依据独立 PE、托管和资源证据。复测参数、输出和独立依赖指纹见 tool-outputs.json、comparison-deps.json。

## 复现

在任务根下新建另一个空复核目录，复制 review_run.py、resources.ps1、srm.ps1、analyze.py、pe_check.py、tool_check.py 至此。脚本通过父目录定位本轮 controller 与 maker。PowerShell 从该空目录按以下顺序运行。候选含本次新生成的 MVID 与编译时间，应用同次生成的直接产物与修正候选作对照。

```powershell
python -B -X utf8 review_run.py
./resources.ps1
./srm.ps1
python -B -X utf8 analyze.py
python -B -X utf8 pe_check.py
python -B -X utf8 tool_check.py
```

EVIDENCE-SHA256.json 列出逐份复核证据的完整指纹，REVIEW.json 将其绑定到当前冻结包、原件和独立构建。后续由总控按主干流程归档。
