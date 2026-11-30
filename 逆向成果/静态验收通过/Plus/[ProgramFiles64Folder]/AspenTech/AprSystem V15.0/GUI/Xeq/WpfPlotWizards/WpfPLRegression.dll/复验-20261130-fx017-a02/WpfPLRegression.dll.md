# WpfPLRegression.dll

Aspen Plus 41.0.0.614，实装原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLRegression.dll`，208,424 B，SHA-256 `0b83762809137eb43a438bd0c7e192f4dfdd8fa7e233935aa661ca82e83e4ff9`。固定主干 `4f28671005f1aeb9ab9a0d6e29f08b02198d9898` 将本件列为「静态验收未通过」。a02 按该提交的总控失败报告修复，本次本地独立复验通过，裁定为 `confirmed`。

冻结源码包 `WpfPLRegression.dll.20261130-fx017-a02.zip` 有 20 个成员，SHA-256 为 `e73f38baead3295d765079ab9a7167961acee068cf520ad4837fe7f787f0f63e`。修复后直建 PE 为 199,680 B，SHA-256 为 `173c408056f1dbec310b28c5f1e4839222cf42849058ed51364c1c78f6a7b915`。该产物的 CIL、托管资源和 Win32 资源来自本次 ILAsm。构建后按可编辑声明修正本次生成的元数据与 PE 加载字段，输入链由包内 IL、资源、声明、构建器及外部固定工具组成。

| 本轮复验项 | 实测 |
| --- | --- |
| COM 虚表声明 | 26 个 `_VtblGap` 声明保留 Runtime 实现标记，方法属性恢复为原件的 `0x1806`。核对声明在各接口中的次序和相邻成员。 |
| 程序集属性及参数 | `DebuggableAttribute(DebuggingModes)` 和相关引用由 ILAsm 生成。两个 seq4 参数恢复为既有空名行，`set_ErrorStatus` 的 seq2 恢复为省略行。原件与修复件 Param 表均为 524 行，已核对受重编号影响的 49 个 `MethodDef.ParamList` 和 2 个 `FieldMarshal` 引用。 |
| CIL 及外部绑定 | 666 个方法定义、585 个有体方法、81 个无体声明、29,073 条 CIL 指令和 18 个异常子句通过全量比较。33 个 `InitLocals` 位由明确的 `.locals init ()` 生成。8 个捕获类型均为 mscorlib 的 `System.Object`。 |
| PE 加载字段 | 子系统版本为 6.0。必要的 PE32/I386、CLR 标志、节权限、导入、入口间接跳转和重定位核对一致。直接产物保留本次工具链生成的地址、节布局和构建标识，使用新计算的 PE 校验和。 |
| 资源与 WPF | 13 项托管资源净载荷和 Win32 VERSIONINFO 的 942 B 内容一致。WPF 验收范围为 8 个 InitializeComponent URI、对应卫星 BAML 键及 8 个 Connector 方法的静态绑定，继承 a01 卫星身份与逐项证据。 |

独立负控从可编辑声明中移除一个 `IHNode._VtblGap1_1` 项。冷建成功，内容比较准确定位到该方法属性从 `0x1806` 变为 `0x1c46`。制作方另用保留一个 Param 行的负控验证参数表差异。a01 的冻结布局回放证据原样保留，原件证书及旧调试记录的字节证据见 a01。a02 的整文件指纹由新建 PE 决定，主干规则按实现、结构、绑定和必要资源判断等效。

## 冷建入口

将冻结 ZIP 解到新目录，并为构建指定一个尚未创建的输出目录。入口使用 Python 3.12.10 标准库和 SHA-256 为 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f` 的系统 ILAsm。输出保留 ILAsm 原始产物、修复后的 PE、声明改写记录与构建回执。

```powershell
python -B -X utf8 "<解包目录>/rebuild.py" "<新输出目录>"
```

固定共享 `managed.py` 已能读取此件，按原始令牌和 CLR 资源目录字节比较仍返回待核。独立复验按类型、签名、语义操作数和资源净载荷逐项闭合。338 个原字节差异方法中的变化均位于语义目标相同的令牌字段，资源目录的 78 B 差异均为原件零填充。共享工具 Issue 草案 `controller/shared-tool-issue-draft.md` 用两个单字节样本重现目录间隙与资源载荷收到同一发现的问题。

本地复验证据及指纹见 `RESULT.json` 与 `reviewer/REVIEW.md`。由总控核对并登记发布。Windows 对照阶段核实宿主加载、界面、实际 COM 调用和签名策略。
