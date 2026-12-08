# HyExtn3.dll

本地静态复核通过，建议总控归档。产品为 Aspen Plus，实装文件版本为 41.0.0.1。原件位于
`C:/Program Files/Common Files/Hyprotech/CAPE-OPEN/HyExtn3.dll`，为 23,496 字节，
SHA-256 为 `0e63c25e4971c053b9f99930f148ef91e392cc6321706cc3ffc80eae22d91958`。固定主干 `ddaad7974160eb1cdafd164283a451a76843f18e` 的对象状态为待静态验收。
[静态验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/ddaad7974160eb1cdafd164283a451a76843f18e/docs/static-acceptance.md)

## 交付与静态证据

- 同目录 ZIP 共 33,643 字节和 12 个成员。制作、独立复核和主方均核对了逐成员指纹。ZIP 的 SHA-256 为 `f8c8fdea0cfad7eac88adb1defc1724711fb5ae5cfb8a2186a15b6f7b9bbd63f`。
- 可编辑 IL 和原件版本资源经过 Core ILAsm 与 CVTRES 联编。构建配置恢复两项原件 COFF 特征并重算校验和。构建入口从交付源码、资源和配置生成全部 CIL、CLR 元数据、资源与引导代码。
- 70 个 MethodDef 中 21 个含体，覆盖 534 字节和 202 条 CIL 指令、73 个解析后的令牌操作数、分支、局部签名和一处 FILTER。58 个令牌重新编号。49 个无体声明全部配对，含 19 个 COM 保留槽。
- 核对了 21 张非空 CLR 元数据表、10 类符号投影、三项 AssemblyRef、COM 接口顺序、封送与属性绑定。I386 PE32 和 CLR ILONLY 的必要加载字段、引导、导入和重定位均通过。唯一 Win32 VERSIONINFO 的 846 字节载荷完整相等，另从两边 PE 导出的 912 字节 .res 均与交付源吻合。
- 独立复核在空目录中得到 raw SHA-256 `048403b29486a8ab1f971b6cdc693d7d6c91a4c378cb1d151afd7834c7b034be`，受配置成品 SHA-256 `c35e87f4801ffe1b23f4e1414b73a778edb01331b80c39997333fce7793b748f`。另用 Microsoft ILDasm 交叉核对全部方法。将一条常量指令改值后，两路比较均仅定位到 `UtilsHy3::SetTriggSolve`。
- 固定验收器以原始令牌和元数据布局比较，结果为 `inconclusive`。本件裁定依据独立空目录回编、符号化专项结果和交叉复核。工具草案附另行实测的最小配对样本，见任务目录 `controller/TOOL-ISSUE-DRAFT.md`。

## 复现与交接

`RESULT.json` 记录交付路径、实际命令、输入与产物指纹及下一步。在冻结包同名说明中可查空目录复现方式。
独立的预注册用例、逐项报告与复现证据在任务目录 `reviewer/PLAN.md`、`reviewer/REVIEW.md`、
`reviewer/REVIEW.json` 和 `reviewer/commands.json`。

成品为无 Authenticode 签名的 DLL。原件 11,720 字节证书表及原始文件布局作为对照记录。
相对原件的磁盘布局差异已登记。重新编译时，时间戳、MVID、校验和及整件哈希可变。
本轮静态阻塞项为 0。总控可据此审核归档和发布。签名信任、实际宿主加载、COM 提供方和行为留待 Windows 对照阶段。
