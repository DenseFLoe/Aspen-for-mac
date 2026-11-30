# AspenTech.AspenPlus.MMForms.PlotForms.dll

**本轮整件静态复验通过，交总控审核。** 任务为 `20261130-fx005-a02`。原件属于 Aspen Plus V15.0，文件及产品版本 `41.0.0.614`，安装路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WPFForms\AspenTech.AspenPlus.MMForms.PlotForms.dll`。派工快照为主干 `9c51834fd031a314038e826899bcca5fcb80e539`，其中的归档状态为「静态验收未通过」。 [固定主干静态验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/9c51834fd031a314038e826899bcca5fcb80e539/docs/static-acceptance.md)

| 对象 | 字节 | SHA-256 |
| --- | ---: | --- |
| 实装原件 | 227,880 | `99b3839a67de0343c0090e186f58014e756b5421bcfd418d4251ef4cc2bcbde4` |
| 冻结 v3 源码与资源包 | 234,319 | `638b4f40c7728d6b8e37a2aa3f57df231da60dbaff6337ca4567641bb0612ec6` |
| 制作冷建 DLL | 226,304 | `6ba4b1ec922d2655fb9cea546a5573988819c5469409616dd76ad7144ab37d6f` |
| 独立冷建 DLL | 226,304 | `986f39e6185feffe804ba2b07b8b06e2a06503bdce6c90d9e419abbdc3371baf` |
| 制作复现证据包 | 1,122,872 | `9d0d58e639a4be20b91cfdc021d3cc5d20f0162892c8869aa7e71a42e1741243` |

## 源码与构建

v3 沿用上轮 v2 的完整可编辑 IL 和 `.res`，并新增声明文件和可编辑发射器。CvtRes `14.10.25028.0` 生成 I386 COFF 资源对象，ILAsm `9.0.23` 直接从 IL 与资源对象生成中间 DLL。`declaration_link.py` 根据模块、方法签名、参数序号和 PE 标志声明重新发射 CLR 表。构建输入只包括当次编译中间件、包内源码和资源。对同次中间件与最终 DLL 的字节对照中，13,942 处变化均位于 COFF 特征、`#~` 长度和 `#~` 表流。制作与独立冷建相差 18 字节，均位于时间戳和模块 MVID。 [冻结源码包](AspenTech.AspenPlus.MMForms.PlotForms.dll.zip) · [构建差分](../../../../../../../../../coordinator/physical-build-writes.json) · [制作证据包](../../../../../../../../../maker/PlotForms.maker-evidence.v3.zip)

## 上轮缺口复验

- COFF 特征恢复 `0x2022`，与原件一致。PE32/I386、CLI Flags `0x1`、子系统 `3 / 6.0`、入口、导入及重定位按适用语义一致。
- `add_OnUpdateMessage`、`remove_OnUpdateMessage` 及事件委托构造器保留原件的 Param 行缺省状态。全部 991 行的归属、序号、标志和名称一致。按父项读回 282 个常量、757 个自定义特性和 103 个封送描述，物理排序及内容均通过核对。
- 原件独有的 StandAloneSig `06 08`（`FIELD I4`）在候选保留一行，令牌由 `0x11000015` 变为 `0x1100006B`。方法头、CIL InlineSig 和自定义特性父项在两侧均无该行引用。该原件异常编码的保留范围以静态实体及引用核对为准。单独关闭该签名的发射时，表由 107 降至 106 行，读回检出缺失。 [独立复核](../../../../../../../../../review/review.md) · [ECMA-335 §II.22.36](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)

## 整件覆盖

109 个类型和 1,244 个方法定义完成配对。1,088 个 CIL 方法体中，30,132 条指令、2,362 个分支及 switch 目标、60 个异常子句、局部变量、物理方法头和解析后的引用均一致。156 个无体声明、COM 接口次序、22 个程序集引用、625 个成员引用和 4 项 P/Invoke 一致。两处 FieldRVA 共 220 字节，Win32 版本资源为 1,122 字节，载荷均一致。主 DLL 的 CLR 清单资源为空。WPF 复验限 6 处 XAML 静态引用和对应的加载、绑定指令。 [复核数据与证据位置](../../../../../../../../../review/review.json)

候选为未签名构建，原厂证书、调试目录、绝对令牌号和文件布局保留差异记录。Windows 实际加载、外部依赖和界面呈现安排在重建对照阶段。

## 复现与工具反馈

将冻结包解至新目录，用回执中列出的工具运行下列命令。独立证据清单 76 项已回读。

```powershell
python -B -X utf8 .\build.py --ilasm $ilasm --cvtres $cvtres --out $emptyOutput
```

固定共享工具为 `stable-main-31bd43a1-r1`，核对了清单中的 74 项。其 `managed.py` 对本件改变的令牌布局返回待核，独立复核以已解析的引用及表实体完成等效核对。共享工具草案记录了另一个实测覆盖缺口。仅清除 `LARGE_ADDRESS_AWARE` 后，CLR 专项仍返回 `pass`，需补充相应的 PE 字段观察与配对验证。 [任务回执](../../../../../../../../../RESULT.json) · [共享工具 Issue 草案](../../../../../../../../../maker/shared-tool-issue.md)
