# AspenTech.ActivationDashboard.EconomicAnalysis.dll 公开源码包 v3 独立复核

**裁定为静态验收通过。** 冻结 v3 在 Windows 上从可编辑 IL 和托管资源重新组装，再用原件的布局数据生成 294,440 字节的 DLL。与 Plus V15.0 的 41.0.0.19 实装文件直接逐字节比较相同。该裁定绑定以下指纹，正式归档由总控办理。

| 实物 | 字节 | SHA-256 |
| --- | ---: | --- |
| 实装原件及 v3 最终输出 | 294440 | `430a19b695836e9cc34d2c0dfc0c97b66d9ec83007cfa8ad9a04ff2f981c7dc9` |
| 历史 v2 ZIP | 301768 | `e7afd38ebd555e2a8996ecd470980c6c42dfc94c37a4e4987d0a7c2169930da5` |
| 冻结 v3 ZIP | 251557 | `e3c7ecc3ffe3dbf104eec479df23162c4a1df36a226f9c940b8307dad05ce512` |

复核员未参与制作。预登记先于打开 v3。产品相对路径为 `[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/Modules/AspenTech.ActivationDashboard.EconomicAnalysis.dll`。本轮依据 `main@7a23eb28ff4bb24159e86b2eb805decf2f633367` 对应的 `docs/static-acceptance.md`，该标准的 SHA-256 为 `d781d70caca8d0cfb3b365042b19eefce4171921ebab41adaddbdd1a3ed67fd3`。[检查项和预期](PRE-REGISTERED.md)

## 两个归档的逐项对照

v3 的 28 个成员均为普通文件，全部成员可解压、CRC 正确。独立核验路径层级、相对性、设备名、大小写冲突、文件/父目录冲突、归档特殊文件属性和加密标志。manifest.json 逐项绑定其余 27 个成员的长度和 SHA-256，ZIP 指纹同时绑定清单自身。[两版成员、增删改和完整指纹](member-differences.json)

| 相对 v2 | 数量 | 实际内容 |
| --- | ---: | --- |
| 新增 | 2 | README.md、manifest.json |
| 修改 | 1 | reproduce.py 改为从源码调用 ILAsm，再做布局回放 |
| 移除 | 11 | 预编译 DLL、旧构建计划和响应文件、历史构建脚本与说明、旧收据和核验结果，逐个名称见明细 |
| 完全相同 | 25 | 4 个 editable 成员、8 个 original-build 成员、layout-recipe.json 和 12 个 tools 成员（含许可证） |

逐一核对 8 个布局成员在实装原件中的完整字节，每段均唯一定位。pe-head.bin 等于原件偏移 0 起始的 512 字节。它记录的节数据位于这个成员之外。额外扫描了所有解压成员内部的 MZ 头、PE 签名、节表和节数据范围，没有发现完整 PE 映像。成员清单中没有编译产物、生成缓存、日志或历史收据。8 个区段的文件偏移、大小和哈希均已记录。[布局与公开范围核对](run-summary.json)

核对了全部成员的来源与用途，并对 ASCII、UTF-16 双字节序视图检查个人目录、常见私钥、服务令牌与赋值型凭据标记，未发现真实账户或服务凭据。绝对盘符引用来自 README 的通用示例、Windows 系统目录后备值，以及原件的 RSDS 厂商构建机 PDB 定位文本。最后一项属于已按原件验证的调试区段。公开 Authenticode 证书表为 10,280 字节，按 WIN_CERTIFICATE 和 PKCS#7 SignedData 解析，内含 1 个签署者及 2 张证书，带私钥的证书为 0。本项核对封装及来源，未验证证书当前信任链。[范围与解析结果](run-summary.json)

## 从源码默认重建

在初始为空的独立目录以 `python -I -B -X utf8 reproduce.py` 启动，退出码为 0。本次使用 Python 3.12.10 和 Windows Framework64 ILAsm 4.8.4161.0，独立计算编译器 SHA-256 为 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f`，与实际入口输出和清单相符。入口校验全部清单成员后，在新暂存子目录执行 `ilasm /dll /out=cand_raw.dll orig.il`，两份托管资源由 ILAsm 随声明写入。包内未提供预编译 DLL。入口未加载或执行目标实现。

| 实际产物 | 字节 | SHA-256 |
| --- | ---: | --- |
| 本轮原始 ILAsm 输出 | 285696 | `9ab692b4ad0b939e94187454c9f85996c29b164edf654399e81d8151c5bea748` |
| 归一时间戳、MVID 和 COR20 标记后 | 285696 | `17e650214f667b8919c48fafa9d33530574268502e6022a9790e816e3041ad75` |
| 布局回放后的输出 | 294440 | `430a19b695836e9cc34d2c0dfc0c97b66d9ec83007cfa8ad9a04ff2f981c7dc9` |

原始 ILAsm 输出会受构建时间和 MVID 影响。默认运行结束后，包目录仅增加 `out/AspenTech.ActivationDashboard.EconomicAnalysis.dll`，其字节直接与安装文件比对通过。Win32 资源在默认流程由原件 .rsrc 节回放，归档另保留独立可组装的 orig.res。v2 独立试验已验证显式 `/resource=orig.res` 可还原原件 Win32 版本资源 16/1/0，且启用交付内保存的 DebuggableAttribute 指令可还原原件的程序集属性。本次已确认相应资源、IL、归一产物和回放输入均完全相同，新 README 准确区分了默认与辅助路径。[默认运行数据](run-summary.json)

## 方法、接口与界面证据的适用性

本轮独立测得归一产物和安装原件指纹均与 v2 独立复核相同。上述 25 项不变成员中，逐件方法核对所需的源码、资源、配方、原件布局和全部回放工具均已作全字节比较。v2 的方法来源证据可用于 v3。原件共有 264 个 MethodDef，其中 262 个有体，原件对相同完整区间的复用使不同区间数为 251。2 个无体定义是 user32 的 P/Invoke。逐方法核对覆盖分支、调用、异常区、重定位和 20 个无局部签名的 InitLocals 位差。8 份原件布局资产与方法区分离。4 个 BAML、3 个图像、98 项属性资源及 4 个 WPF 连接实现均在原有逐项证据范围内。Windows 行为对照仍属后续阶段。

| 已回读并绑定的 v2 独立证据 | SHA-256 |
| --- | --- |
| 原独立报告 | `bb1a8d68801f8ae67a4a4be95701a512e55551ab9642b0d6902e4659aa51f2fe` |
| semantic-comparison.json | `081074f5d7bb03b99e850356b862b24d64a0ebb15fd037cda86cc4b26f8fbe3f` |
| method-inventory.json | `764a46074fff6b7c5def9f6bef238fc4164a8bd6d1a50948b79072b5e7f18dc3` |
| resource-comparison.json | `d0231d766b961c36cbbdf460cc226c537bd20c3b30549a6fb2c9cd80c6e77eeb` |
| attribute-comparison.json | `4e5d9be3a04b09dd8c75143fe2cdeb008759cdb993c7f76b220576de864364a1` |

## 反例与深路径

| 隔离运行 | 退出码 | 实测 |
| --- | ---: | --- |
| 移除必要托管 g.resources | 1 | 错误包含缺少的资源名，未创建 out |
| 仅改变有效程序集商标 IL，并在副本中更新成员长度和 SHA-256 | 1 | ILAsm 已完成，归一产物指纹不同，入口在回放前停止，未创建 out |
| 长目录中使用默认暂存位置 | 1 | 明确报告最长暂存路径 280 字符并提示使用较短的 --scratch-root，未创建 out |
| 同一长目录改用短暂存根 | 0 | 产物逐字节等于原件，临时子目录已清除 |

复现时在 Windows 上将核验脚本置于新的短目录，从该目录执行下列命令。三个参数依次指向安装原件、v2 ZIP 和冻结 v3 ZIP，需 Python 3.12、PowerShell 7 及上述 ILAsm。脚本会创建自己的试验副本，记录成员差异和各项检查结果。[复核脚本](verify-public-v3.py) · [运行摘要](run-summary.json)

```powershell
python -I -B -X utf8 verify-public-v3.py $original $v2Zip $v3Zip
```