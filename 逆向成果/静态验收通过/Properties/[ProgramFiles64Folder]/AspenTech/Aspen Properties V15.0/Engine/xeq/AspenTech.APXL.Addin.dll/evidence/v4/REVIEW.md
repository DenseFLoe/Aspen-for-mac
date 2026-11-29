
# AspenTech.APXL.Addin.dll v4 独立静态复核

**静态验收通过。** 从 30 个冻结包成员开始，默认入口调用 x86 ILAsm 组装可编辑 IL 与资源，并用本次组装的 DLL 回放原布局。落盘的 229,928 字节与 Aspen Properties V15.0 实装件逐字节相同。

| 核验对象 | 字节数 | SHA-256 |
| --- | ---: | --- |
| 实装件，文件版本 41.0.0.0 | 229928 | 91793f2cc62b37a330b676b63c352f03dc4a135aa5acb9d6e3117712ad794d0f |
| 历史冻结 v2 ZIP | 509867 | e55d2ed50a3d1151f75b5115e9f85b5eec66411480456499155b7df2b0ceac8d |
| 原候选 v3 ZIP | 402896 | f411b0aa3f84538351691f4bdc163081a7c51f4fd9908ab997f807cff45c08aa |
| 本次冻结 v4 ZIP | 403123 | f6f881180c79824ab6c745a56a186881c172b76c80fcae8c6a852fbc4b01d397 |
| 本轮新组装件，归一 MVID 与 COFF 时间戳后 | 224768 | 11d28bf1a26a6aaa6caab0d579d32576de11aa4ce9c5e4f7f9a2eeb12ea80a67 |
| 默认入口落盘件 | 229928 | 91793f2cc62b37a330b676b63c352f03dc4a135aa5acb9d6e3117712ad794d0f |

原件安装相对路径为 `Engine/Xeq/AspenTech.APXL.Addin.dll`。验收标准基线为主干 `7a23eb28ff4bb24159e86b2eb805decf2f633367`。每版开跑前分别写下预期。 [首轮计划](PLAN.md) · [新版计划](PLAN-v4.md)

## 冻结包核对

- v2 到 v4 新增 1 个成员、删除 9 个、修改 3 个，其余 26 个逐字节一致。相同成员包括可编辑 IL 和 6 项资源、8 项原版布局输入、回放配方和 9 个其他工具文件。v3 到 v4 只改了 README、构建计划和入口脚本，另外 27 个成员逐字节一致。三包 CRC、成员边界及指纹均核实。构建计划的 29 项成员指纹适用于 v4 全部输入。 [逐成员指纹及差异](archive-diff.json)
- v4 保留可编辑源、资源、原版布局数据、重建入口和必要工具源码。删除了 v2 的预编译 DLL、历史回放回执和未使用的入口。逐成员检查未发现归档 DLL、安装包、生成副本或本地用户、工作区、UNC 路径标志。原始 CodeView 记录保留厂商 PDB 路径，并与 v2 的原件资产、实装件相应范围同字节。
- v4 的 `token_replay.py` 与 v3 相同。与 v2 比较，新版保留的七个布局相关函数源码逐字一致，移除旧版命令行、旧构建包装函数及其导入。v2 独立记录所核对的 750 个 MethodDef、523 个 CIL 方法体、227 个无体声明、143 个异常区及资源与绑定，继续由相同的可编辑成员、布局资产、配方和函数支持。本次 v4 独立组装产生的归一候选与该记录中的候选字节一致。重放照样用原 CLR 元数据恢复直接 ILAsm 的 COM 声明标志、默认参数名和调试属性差异。原资源容器、厂商签名证书表及 PE 布局仍来自原件。 [本轮复跑及既有证据指纹](verification.json)

## 复跑及负对照

在空短目录解包。首次运行时没有 DLL，也没有输出目录。使用 Python 3.12.10 与 Windows .NET Framework x86 ILAsm 4.8.4161.0，核对实际 exe 的 SHA-256 后执行：

```powershell
python -I -B -X utf8 reproduce.py
python -I -B -X utf8 reproduce.py --ilasm (Join-Path $env:WINDIR 'Microsoft.NET/Framework64/v4.0.30319/ilasm.exe') --output out/wrong-tool.dll
```

默认命令退出 0，产物为 `out/AspenTech.APXL.Addin.dll`。负对照提供同版本的 x64 ILAsm，文件指纹与 x86 pin 不同，入口退出 1，未写 `out/wrong-tool.dll`。另独立观察一次补充运行，实际启动 1 次预期的 ILAsm。进程启动时临时目录只有 7 项已核实的可编辑输入。ILAsm 刚产生的原始 DLL、归一候选、回放实际入参及回放返回值均计算 SHA-256。归一后的 DLL 与回放实际入参相同，两次重放得到的 DLL 均与原件全字节相同。各次运行没有遗留 `.il-*` 暂存目录。 [命令、工具和实测指纹](verification.json)

v3 独立默认复跑两次均退出 1。较深目录中最长暂存文件的路径为 261 字符，资源暂存报 `Errno 2`。缩短至 240 字符后进入组装，处理临时 DLL 时报 `WinError 5`。v4 将读取临时 DLL、删除本次已知文件及删除空暂存目录列为重试操作。代码只重试 Windows 错误 5、32、33，最多调用七次。合成对照验证三个瞬时错误会重试，其他错误立即抛出，持续错误达到上限后也抛出。v4 正常实跑使用短路径，长路径兼容性留待扩展。Excel 宿主加载、行为与签名策略留到 Windows 重建对照。
