# AspenTech.ActivationDashboard.EconomicAnalysis.dll

**公开源码包 v3 静态验收通过。** 独立复核在空目录用默认入口从交付内的 IL 和托管资源重新组装，再回放原件布局。最终 294,440 字节与 Aspen Plus V15.0 实装文件逐字节相同。

## 原件与冻结交付

- Aspen Plus V15.0，文件和程序集版本 `41.0.0.19`，安装相对路径为 `Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/Modules/AspenTech.ActivationDashboard.EconomicAnalysis.dll`。
- 原件和 v3 默认重建产物的 SHA-256 为 `430a19b695836e9cc34d2c0dfc0c97b66d9ec83007cfa8ad9a04ff2f981c7dc9`。
- v3 ZIP 有 28 个成员，共 251,557 字节，SHA-256 为 `e3c7ecc3ffe3dbf104eec479df23162c4a1df36a226f9c940b8307dad05ce512`。[源码 ZIP](AspenTech.ActivationDashboard.EconomicAnalysis.dll.v3.zip) · [归档指纹](AspenTech.ActivationDashboard.EconomicAnalysis.dll.v3.zip.sha256)
- 相对 v2，移除了预编译 DLL、旧构建和验收记录等 11 个成员，替换 `reproduce.py`，新增 `README.md` 与 `manifest.json`。25 个源码、资源、配方及回放工具成员字节相同。8 份原件布局输入均有原件区间和指纹证据。其中 PE 头为 512 字节，证书表为原件的 10,280 字节公开签名数据。历史 v2 ZIP 按原指纹继续留存。[完整成员差异](evidence/member-differences.json) · [布局及签名数据实测](evidence/run-summary.json)

## 复现

在 Windows 短目录解包，安装与实测相符的 64 位 Windows .NET Framework ILAsm。用 Python 3.12 在包根执行以下命令。

```powershell
python -I -B -X utf8 reproduce.py
```

入口校验 27 个成员的指纹，从 `editable/orig.il` 和两份 `.resources` 调用 ILAsm。归一 COFF 时间戳、MVID 和 COR20 标记后的 SHA-256 为 `17e650214f667b8919c48fafa9d33530574268502e6022a9790e816e3041ad75`。布局回放结果写入 `out/AspenTech.ActivationDashboard.EconomicAnalysis.dll`。在较长目录下可用 `--scratch-root` 指定短的暂存路径。独立复核用 Python 3.12.10 和 ILAsm 4.8.4161.0 实测。缺少托管资源、修改 IL 并同步更新清单两种情况下均未生成 DLL。[独立复核](evidence/INDEPENDENT-REVIEW.md) · [复核脚本](evidence/verify-public-v3.py) · [工具 Issue #504](https://github.com/DenseFLoe/Aspen-for-mac/issues/504)

## 覆盖与归档

全部 262 个有体 MethodDef 的源码、资源、配方和归一编译产物均与 v2 独立实测一致。方法、分支、调用、异常结构及两个 P/Invoke 声明由同一逐件证据覆盖。105 项托管资源包含 4 份 BAML、3 个图像和 98 项属性资源。默认路线由原件 `.rsrc` 和 CLR 元数据恢复 Win32 版本资源与 `DebuggableAttribute`，包内保留 `orig.res` 和完整属性指令用于独立辅助组装。[逐方法对照](evidence/v2-static-evidence/method-inventory.json) · [结构与方法来源](evidence/v2-static-evidence/semantic-comparison.json) · [资源对照](evidence/v2-static-evidence/resource-comparison.json) · [属性与 Win32 资源补证](evidence/v2-static-evidence/attribute-comparison.json)

本轮按 `main@7a23eb28ff4bb24159e86b2eb805decf2f633367` 所核静态验收要求裁定。总控核对公开清单后登记与发布，原 W2 交付随对象保留。Windows 宿主加载、运行时绑定和操作效果由重建对照阶段验证。[静态验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/7a23eb28ff4bb24159e86b2eb805decf2f633367/docs/static-acceptance.md)
