# AspenTech.AspenPlus.MMForms.PlotForms.dll

本轮 `20261130-fx005-a01` 的本地结论为**整件静态验收未通过**。实装文件属于 Aspen Plus V15.0，文件版本和产品版本均为 `41.0.0.614`。派工基线为主干 `52f954d8fbc1af1b02d6262123915f3b37201b92`，逐件总表中的状态为「待静态验收」。本轮交付供总控审核。 [固定主干验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

## 原件与交付

原件路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WPFForms\AspenTech.AspenPlus.MMForms.PlotForms.dll`。

| 对象 | 字节 | SHA-256 |
| --- | ---: | --- |
| 实装 DLL | 227,880 | `99b3839a67de0343c0090e186f58014e756b5421bcfd418d4251ef4cc2bcbde4` |
| 冻结 v2 源码与资源包 | 229,039 | `c513bb0ae2a399b84cbf2606b9cc6f1db3e2ebccdac7e30819c116d352c20fc1` |
| 制作回编 DLL | 226,304 | `b72ee133b96c28fe0d1c5ca03124a868d5764d57f878d97af1510546d8e3f60f` |
| 独立回编 DLL | 226,304 | `b2688b1942f22e7ac9589ada5d3f36c8a58273ccd4fd9193d6c52ea57c16e1ee` |

从历史 v7 包的可编辑 IL 和 Win32 `.res` 接续，恢复了原件的 `DebuggableAttribute` 和 40 个仅设置 `InitLocals` 的空局部变量签名。直接构建由 CvtRes `14.10.25028.0` 将资源转成 I386 COFF 对象，再由 ILAsm `9.0.23` 链接 IL 与该对象。历史回放和旧独立报告只用于来源核对。两次独立产出的对照中，制作 DLL 与独立复编 DLL 只有 18 个字节不同，全部位于 COFF 时间戳和模块 MVID。冻结 v2 修正了说明中的 CvtRes 路径，构建入口、IL 和 `.res` 三个成员的指纹与 v1 相同。 [冻结 v2](AspenTech.AspenPlus.MMForms.PlotForms.dll.zip) · [制作回执](../../../../../../../../../maker/v2/RESULT.json)

## 已确认范围

- 109 个类型和 1,244 个方法定义配对。1,088 个 CIL 方法体、30,132 条指令、2,362 个分支与 switch 目标、60 个异常子句、局部变量和物理方法头一致。156 条无体声明的签名、方法标志、实现标志一致，含 26 个 COM 保留槽的标志和次序。
- 22 项程序集引用、4 项 P/Invoke、757 个自定义属性和 103 个封送描述均有独立证据。两处 FieldRVA 初始数据共 220 字节一致。
- 主 DLL 的 CLR 清单资源目录为空。Win32 `RT_VERSION/1/0` 的代码页及 1,122 字节载荷一致。WPF 核对了六项 XAML 静态引用、对应的加载和控件连接逻辑。制作方另在实装 `en-US` 卫星程序集中定位了六个 BAML 键。Windows 实际加载、外部依赖执行和界面行为留后续对照。
- PE32/I386、子系统 `3 / 6.0`、DLL Characteristics `0x8560`、CLI Flags `0x1`、入口桩、原生导入和重定位已核对。回编产物为未签名构建。原件的证书表和调试目录、重编后的布局及校验和均有区别记录。

## 缺口与复验条件

| 范围 | 已证实的差异 |
| --- | --- |
| `IAPHappEvents_Event.add_OnUpdateMessage` | 原件 `0x0600047B` 无 Param 行，候选 `0x06000421` 新增序号 1 `A_0` |
| `IAPHappEvents_Event.remove_OnUpdateMessage` | 原件 `0x0600047C` 无 Param 行，候选 `0x06000422` 新增序号 1 `A_0` |
| `IAPHappEvents_OnUpdateMessageEventHandler..ctor` | 原件 `0x0600047D` 无 Param 行，候选 `0x06000423` 新增序号 1、2 `A_0`、`A_1` |
| `COFF.Characteristics` | `0x2022` → `0x2102`，清除了 `IMAGE_FILE_LARGE_ADDRESS_AWARE`，新增了 `IMAGE_FILE_32BIT_MACHINE` |
| `StandAloneSig` | 107 → 106 项，原件独有 `0x11000015`（`06 08`）。所有方法头、InlineSig 操作数和自定义属性父项均无对该行的引用 |

后续应使用能保留三条声明的 Param 缺省状态及原 COFF 标志的发射方式直接复编，或对相应差异提供独立可复核的等效证据。对原件独有的 `StandAloneSig`，保留该行或在复验中复核已记录的静态引用边界。新版冻结后复查整件实现、元数据、PE 和资源。 [PE 特征位定义](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format#characteristics) · [独立复核报告](../../../../../../../../../review/review.md)

## 复现

将冻结包解出到新目录，在其中执行下列命令。`$ilasm` 和 `$cvtres` 的完整路径与 SHA-256 记录在任务回执中。

```powershell
python -B -X utf8 .\build.py --ilasm $ilasm --cvtres $cvtres --out $emptyOutput
```

共享工具的配对用例使用同一份 IL 和原 `.res`。直接传 `.res` 返回 `0x80070714`，传入 CvtRes 生成的 COFF 后成功链接。验收复查命令、输入、构建日志与逐文件指纹均可从任务回执定位。 [任务回执](../../../../../../../../../RESULT.json) · [实测记录](../../../../../../../../../task-check/issue-534.md) · [共享工具 Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)
