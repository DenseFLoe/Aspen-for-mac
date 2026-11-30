# WpfPLMultifrac.dll 静态复验说明

| 项 | 记录 |
| --- | --- |
| 产品与版本 | Aspen Plus 41.0.0.614 |
| 原件 | `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLMultifrac.dll` |
| 原件大小与 SHA-256 | 147,496 字节，`e2d72a00ae1f2cd99553bab02ca03fef7c9018fd681191553c70f93f671c21ca` |
| 固定主干 | `4f28671005f1aeb9ab9a0d6e29f08b02198d9898`，对象状态「静态验收未通过」 |
| 本轮裁定 | 本地静态复验通过，独立复核确认，交总控裁定与登记 |
| 冻结件 | `WpfPLMultifrac.dll.source-v6.zip`，143,410 字节，19 个成员，SHA-256 `b05843af1241bf5b980ca9a5aa06e46b852a5c4aa9e0710859190bc3501d84ef` |
| 独立空目录冷建件 | 138,240 字节，SHA-256 `252a7a566a4ccc3fc4e2867a21287275a4d1f29ca0686e35958a69bd3c605f5f` |

## 失败项复验

本次从可编辑 IL、12 个托管资源、Win32 版本资源和 PE 参数配置冷建。IL 明确写出 52 个空局部变量表的初始化标志及程序集 `DebuggableAttribute`，两项均由 ILAsm 直接生成。构建入口按同一份 IL 中的声明，修正 ILAsm 为 20 个运行时声明添加的标志，并按可编辑注释修正两处参数元数据。最终有 419 个 Param 和 38 个 FieldMarshal，关联目标与原件一致。PE 文件头和 DLL 标志以配置为输入。后处理的二进制输入只来自本次汇编。

独立复核审计了实际构建输入，包含源码、资源、配置及工具入口。V5 原布局回放及其方法、资源、绑定证据由上轮保留为溯源。V6 构建无需实装原件、旧 PE 骨架、元数据快照或既有候选指纹。

独立复核分别修改一个方法的初始化声明、一条 CIL 指令和一项参数注释后从空目录重编，每次都观测到相应结果。删去参数注释后重新出现 `set_ErrorStatus` 的第 2 参数行，38 个 FieldMarshal 仍关联到同一批参数或字段。

## 静态覆盖与产物差异

- 554 个方法定义包含 499 个 CIL 方法和 55 个无体声明。逐项核对指令和所绑定的类型、方法及字段、分支、局部变量签名、异常区和方法标志。13 个程序集引用一致。
- 21 张实际 CLR 元数据表的 2,864 行按规范化语义核对。TypeRef、MemberRef、CustomAttribute、MethodSemantics、MethodImpl 保留物理行序差异。后三表的原件和冷建件均满足主键排序，按所属项的内容及重数吻合。 [ECMA-335 §II.22](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)
- 必要 PE 加载字段、引导绑定和重定位、12 项托管资源与 1 项 Win32 版本资源吻合。WPF 核对 11 个组件 URI、11 个连接器和 18 处事件订阅，并核对安装的 en-US 卫星程序集中的 11 项 BAML 键。
- 新产物与原件有构建时间、MVID、令牌编号、RVA、目录填充、链接器记录和校验和差异。新产物无发行证书表及原 CodeView 调试记录。固定字节比较器仍报原始编码与布局差异，固定整件工具返回 `whole_item_proof_outstanding`。本轮结论依据冻结包的独立冷建及原件逐件证据。

宿主加载、签名信任、调用方的反射枚举行为、界面交互及计算结果留到 Windows 对照阶段。

## 复现

从项目根目录运行。使用固定 ILAsm 与 pefile，实际版本、指纹、比较命令和探针见 `RESULT.json` 和独立复核证据。构建后输出位于 `$run/output/WpfPLMultifrac.dll`。制作方三次冷建去除时间戳及 MVID 后的 SHA-256 为 `800e3a15f5433bca20daa87f0d1bfb51b20d31995641c3bcf297324a2516b753`。

```powershell
$task = (Resolve-Path -LiteralPath '.local/codex-router/work/e2d72a00ae1f2cd99553bab02ca03fef7c9018fd681191553c70f93f671c21ca/20261130-fx019-a02').Path
$archive = Join-Path $task '01-completed/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLMultifrac.dll/WpfPLMultifrac.dll.source-v6.zip'
$archive = '\\?\' + (Get-Item -LiteralPath $archive).FullName
$run = Join-Path $task ("r-" + [guid]::NewGuid().ToString('N').Substring(0, 12))
$env:PYTHONPATH = (Resolve-Path -LiteralPath '.local/aspen-acceptance-work/deps').Path
$env:TEMP = $task
$env:TMP = $task
py -3 -B -X utf8 -m zipfile -e $archive "$run/package"
if ($LASTEXITCODE -ne 0) { throw '解包失败' }
py -3 -B -X utf8 "$run/package/build.py" --out "$run/output"
```

独立复核文件为任务目录的 `reviewer/REVIEW.json`，SHA-256 `e74259c31069fd022bf7240cde731da4ed699e3a098ec005f7fc9e2be7944bda`。证据表、固定工具报告、旧布局回放指纹和共享工具 Issue 草案均由 `RESULT.json` 索引。
