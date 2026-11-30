# PFSPlotLib.dll

**本地源码静态复核通过，交总控审核与发布。** 原件属于 Aspen Plus，实装路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\PFSPlotLib.dll`，文件和程序集版本均为 `1.6.0.0`，共 71,208 字节。原件 SHA-256 为 `41d9fc23d8c05d760771086f85ca1324fac9ffc404c59a4087081fcaa4b18929`。

固定提交 `52f954d8fbc1af1b02d6262123915f3b37201b92` 的逐件总表收录了这个 SHA-256 与原路径，状态为待静态验收。主干读回时此行仍为待静态验收。旧归档说明链接的 `PFSPlotLib.dll.cs.txt` 在固定提交返回 404，`.il.txt` 可读。本轮从实装原件重现旧归档所述的 37 处 ILSpy 局部签名诊断，并逐条对应到 MethodDef。历史主干材料与新实测的指纹各自记录。 [固定主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

## 构建与指纹

可编辑源码包 `PFSPlotLib.dll.static-il-v6.zip` 有 8 个成员，共 43,584 字节，SHA-256 为 `712c237c8fd6d115c357a15b7db073ef1bcd6014dc494640038ba45f6a1e57e8`。制作方和独立复核员分别从空目录生成同一件 64,000 字节的候选，SHA-256 为 `643eb4d4c1dabc5776ec90319fffbff2b0c448b2502a4493531d413019bb1991`。

从解包目录用 Python 3.12 和 32 位 .NET Framework ILAsm 4.8.4161.0 执行以下命令。`out` 使用空目录。编译器 SHA-256 为 `8187cb164a61cf4fc4a4f68955f4d3c55c322f7509fc1dbc9b02b2b9feeecd57`。

```powershell
python -B -X utf8 build.py --ilasm "$env:WINDIR/Microsoft.NET/Framework/v4.0.30319/ilasm.exe" --out out
```

构建以旧 v5 ZIP 内的可编辑 IL 为起点，补录参数行、返回属性归属、属性顺序和 Win32 版本资源。ILAsm 生成方法头、指令和异常区。随后构建按包内可编辑声明整理生成的元数据，两阶段产物中的 107 个方法体区段逐字节不变。原件只供静态比较使用，旧 v5 的版式回放作为历史证据在 `RESULT.json` 登记。

## 静态范围

- 816 个 MethodDef 全部对应，其中 107 个有体、709 个无体声明。4,244 条 CIL 指令、分支、调用绑定、局部签名、MaxStack、InitLocals 和 70 个异常区的语义均对应。原件 69 个 FINALLY 的非零联合字段在候选为零，类型、覆盖区间和处理程序仍一致。唯一的 catch 绑定一致。
- 19 张占用的 CLR 元数据表经结构和语义对照一致，包含 110 项封送、303 项 MethodImpl、312 项 MethodSemantics、自定义属性归属和所有者内顺序、COM 声明顺序及事件和属性绑定。唯一外部程序集引用为 `mscorlib 4.0.0.0`，公钥令牌 `b77a5c561934e089`。
- PE32/I386、CLR 引导导入、`_CorDllMain` 入口和入口重定位均已核对。Win32 VERSIONINFO `16/1/0` 的 672 字节完全一致，原件和候选均无托管清单资源。程序集公开密钥一致。候选强名签名槽为空且没有 Authenticode；CLR 标志由 `0x9` 变为 `0x1`。MVID、文件校验和、时间戳及物理 RVA 有构建差异。
- 37 个非 nil 的 `LocalVarSigTok` 在源码候选中保留了原件的 `LOCAL_SIG 07 00`。ECMA-335 第六版 II.23.2.6 的签名计数下限为 1。单项负控只移除 `0x060002C6` 的显式声明，反汇编指令保持相同，原始方法头检查定位出该处令牌变为 nil。 [ECMA-335 第六版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)

## 证据与下一步

任务根目录的 `RESULT.json` 绑定冻结包、独立复核报告、复现命令及逐成员 SHA-256。`maker/PFSPlotLib.dll.maker-evidence.zip` 保留制作阶段的脚本、日志、正负控和原件 37 条诊断的逐方法证据。`maker/TOOL-ISSUE.md` 记录共享托管验收器的实测差异及改进方案。 [关联 Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)

总控按主干状态办理归档。Windows 重建对照阶段验证签名信任、宿主加载、COM 注册、界面事件及对原件空局部签名编码的运行时处理。
