# 托管 IL 比较摘要应单列 COM 方法标志和槽位顺序差异

**入口** · `router/managed/replay-v1/compare_methods2.py`，由 `docs/token-efficient-reverse-workflow.md` 的托管方法定位步骤调用。实测脚本 SHA-256 为 `1e7210254a748f2a6032c86b013c6ccade76565bcdac6f59ea59f2e68194917f`。

VariableExplorer 旧 V5 两份 IL 清单各有 79 个方法定义。摘要给出 63 项文本完全一致、0 项 `differ`、原件侧独有 16 项、候选侧独有 16 项。两个“独有”列表的 16 个声明类型及显示方法名逐一相同，包含 8 个访问器和 8 个 `_VtblGap`。当前配对键包含完整规范化声明头，标志变化会拆分这类配对，使用者需要重新打开两侧清单定位。

在同一入口用两个声明的 COM 接口文本做了以下配对实验。三组退出码均为 0。

| 唯一改动 | 实测摘要 | 期望可定位的差异 |
| --- | --- | --- |
| 同一份清单作为两侧输入 | 2 项完全一致 | 无 |
| 仅去掉 `IProbe::get_Count` 的 `specialname` | 1 项完全一致、两侧各 1 项独有 | 配对定位同一访问器，单列 `SpecialName`，保留标志差异 |
| 仅交换两条接口方法声明的顺序 | 2 项完全一致、无差异 | 已配对的 2 项仍保留方法文本比较结果，另报告适用的 COM 接口声明顺序和槽位变化 |

建议从 CLR 类型、方法及其解码签名建立身份，单列 `MethodAttributes`、`MethodImplAttributes`、属性访问器绑定及按声明顺序核对的 COM 接口差异。仍需报告真正缺失、额外方法和不能唯一配对的声明。顺序检查应以 CLR 元数据和已识别的 COM ABI 为依据。这个入口用于定位，逐件静态验收仍核代码、元数据和资源。

复现程序位于同目录 `reproduce.py`。参数 `--compare` 指向上述脚本，`--old-original-il` 与 `--old-candidate-il` 指向旧 V5 外层归档中已解包的 `evidence/orig.il`、`evidence/candidate.il`，`--out` 指向一处新的目录。合成接口文本和每次比较的原始报告位于 `run-01/`。输入、输出、完整命令和退出码见 `run-01/reproduce.json`，该收据 SHA-256 为 `c451e942bc9840a31368a8400f0e7d27660e2c6b4415149f8d81753f78a1923f`。合成用例可以单独发布，VariableExplorer 输入只需引用旧归档和清单指纹。
