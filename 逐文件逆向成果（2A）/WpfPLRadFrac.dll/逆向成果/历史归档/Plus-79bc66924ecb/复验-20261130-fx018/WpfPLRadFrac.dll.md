# WpfPLRadFrac.dll

**本地静态验收通过，交总控审核和发布。** 固定主干 `bce42e7c38f22e9d4c6554656f4a3ac0030d0099` 的逐件总表仍将本件列为待静态验收。 [固定主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/bce42e7c38f22e9d4c6554656f4a3ac0030d0099/docs/static-acceptance.md)

| 项目 | 核验值 |
| --- | --- |
| 产品与版本 | Aspen Plus 41.0.0.614 |
| 实装原件 | `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLRadFrac.dll` |
| 原件 SHA-256 | `7844e176b752ce1c38766849c1eab2af22c8d0b6027ae2938f12441d97fd983e` |
| 冻结 ZIP SHA-256 | `d8b73dbfeb4131e76f2f73c1217f5346c31b0419915212d014b1bd82c2f7e486` |
| 独立回编候选 SHA-256 | `d0c01c34bf4a55c70fae8252f3b4c238065430cdeff977f6a7eeb8eeae695586` |
| 独立复核报告 SHA-256 | `dc78b0cf95d7647b957e0604d2639b96127112ac11de2643675311692f2b3a62` |

## 构建和验收

- 从可编辑 IL、13 项嵌入资源和可编辑版本资源在空目录直接回编。Core ILAsm 生成方法和 CLR 元数据。构建入口从包内声明补正 COFF 特性和一个 COM 参数的空名称。原件供对照使用，历史版式回放另在回执登记。
- 564 个方法定义逐项配对，覆盖 513 个方法体、51 个无体声明、15,654 条 CIL 指令和 6 个异常处理分句。21 张非空 CLR 元数据表及作用域、签名和外部调用绑定已对照。复核员另核 13 个实装依赖的程序集身份和文件指纹。
- 13 个程序集资源和 1 个 Win32 VERSIONINFO 对应。已核对 I386 PE32、CLR 加载入口、导入与重定位等必要字段。复核员逐 ID 检查同版本 en-US 卫星的 9 页 BAML，核实 55 个具名控件、11 处 Click 和 4 处数据绑定。改动 SFactor.Connect 单个事件目标的反例准确触发报告。
- 制作方和独立复核方的直接回编件之间仅有时间戳和 MVID 差异。原件与候选另有布局、校验和与链接器构建字段差异。候选缺少原厂 Authenticode 签名和原调试目录。现场语言卫星作为已核指纹的外部输入。

同目录 ZIP 含可编辑源码、资源、构建和比较入口，以及写明完整复现命令的同名制作说明。任务根 `RESULT.json` 绑定独立复核报告、比较结果、55 项连接证据和候选指纹。共享工具的汇编改进实测见 ZIP 内 `evidence/ISSUE-534-supplement.md`。固定版任务卡读表问题另附配对复现及草案。 [共享工具 Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)

## 下一步

由总控审核冻结包和独立证据，按该件原路径归档。Windows 对照阶段核实宿主实际加载、签名策略、界面交互和数值行为。
