# 独立评审 A · 通过

本结论绑定父提交 `83454ccfe93cb285819f62bb69cef4088dfe8963`、工作分支 `codex/verifier-managed-il-native-asm`、发布清单 SHA-256 `42082e52d7f293663176425ab5148d15fe7483f19ec72a26d330cb0b53213dbf` 和完整差异 SHA-256 `cf7c1e419f348639e80f4c22fed3c722474ede1cae5738a1c769acec3c0155b7`。逐件从候选文件重新计算 SHA-256，逐件从 GitHub 父提交读取旧 blob 或确认不存在，发布清单、改动目录和两边的实际文件完全匹配。核对了 5 项更新、4 项新增、0 项删除。[候选路径与指纹](manifest-check.json) · [远端旧 blob](remote.json) · [GitHub 父提交](https://github.com/DenseFLoe/Aspen-for-mac/commit/83454ccfe93cb285819f62bb69cef4088dfe8963)

## 独立运行

按[预登记](plan.md)生成并运行 14 个正式 CLI 用例和两个基线对照，命令退出 0，16 项均符合预期。可从项目根复跑 `python -B -X utf8 .local/20261209-verifier-proof/review-a/run_review.py`。新运行会重新生成只用于测试的 RSA 密钥，并为每次结果创建独立目录。每次原始命令、原件 SHA-256、交付树 SHA-256、逐文件输入与完整验收回执均留存。[命令记录](run-20261209-082447-816855/commands.jsonl) · [用例指纹与结果](run-20261209-082447-816855/results.json)

| 编号 | 实测 | 依据 |
| --- | --- | --- |
| N1 | `pass` | 真实 AMD64 DLL 的 9 条可达指令、前向条件分支、直接函数调用与非代码镜像全部复得。 |
| N2 | `inconclusive` | 改分支目的地后报 `native_asm_code_differs`。 |
| N3 | `inconclusive` | 与原件一致的 `.byte` 逐字节回放被限制语法拒绝。 |
| N4 | `inconclusive` | 只改一个只读数据字节，报 `native_asm_noncode_image_differs`。 |
| N5 | `inconclusive` | 把一字节实际机器码放回镜像，报 `native_asm_template_contains_code`。 |
| N6 | `inconclusive` | DLL 可精确复装但存在未覆盖的非填充代码，报 `native_asm_code_coverage_incomplete`。 |
| M1 | `pass` | 真实 ILAsm 编译后方法和嵌入资源相符，仅归一 COFF 时间戳和 MVID。 |
| M2 | `inconclusive` | 在相同原件下改变一个 IL 分支条件，托管方法比对拒绝。 |
| M3 | `inconclusive` | 在相同原件下改变一个嵌入资源字节，托管资源比对拒绝。 |
| M4 | `inconclusive` | 交付说明原件逻辑路径不同，`note_field_not_verified`。 |
| M5 | `inconclusive` | 使用其他交付树的期望指纹，`delivery_identity_mismatch`。 |
| S1 | `pass` | 真实临时 RSA 私钥生成的原签名被强制验真；相同公钥的延迟签名回编只允许准确记录的五处字段差异。 |
| S2 | `inconclusive` | 仅换交付公钥后，`metadata_differences_require_review` 与签名标志变化同时出现，无法满足签名例外。 |
| S3 | `inconclusive` | 虽按修改后的文件重新登记原件指纹，验证程序仍识别强名签名损坏。 |
| N1、M1 基线 | 均 `inconclusive` | 原件和交付与对应正例完全相同，旧版本没有新验收依据。 |

[原生正例](run-20261209-082447-816855/N1-receipt.json) · [托管资源正例](run-20261209-082447-816855/M1-receipt.json) · [强名正例](run-20261209-082447-816855/S1-receipt.json) · [错公钥](run-20261209-082447-816855/S2-receipt.json) · [签名被破坏](run-20261209-082447-816855/S3-receipt.json)

## 生产路径与边界

- `verify.py item` 在建立原件和交付快照后才调用新组件。整件需要实际回编证据、同名说明和绑定到最初交付快照的输入摘要。已有档案和独立组件仍按自己的证据状态进入整件裁定。本次没有按特定样本名称、原件散列或历史结论放行。
- 原生路线从 PE 重算代码范围，用受信 Zig 组装受限语法，复核 COFF 节及重定位，再以原件入口、导出、x64 运行时函数和实际指令控制流核对覆盖。镜像保留的数据也进入全文件比对。复杂间接控制流等未证实布局留待核。
- 托管路线用受信 ILAsm 构建临时交付，比较原件与重编的 CIL、异常、元数据和资源。强名路径证明原件签名有效且回编公钥相同，复核字段范围与无重叠，仅证明同布局静态等价。错公钥、损坏签名和未证明的其他差异仍保留待核。

未发现阻止该冻结候选提交的问题。独立运行未使用真实 Aspen 安装件，取证覆盖为计划记录的自制样本及相同输入的基线对照。首次自制强名样本因临时密钥被生成为 CAPI KeyExchange 而被 ILAsm 拒绝，明确使用 Signature 之后完成上表运行，没有调整验收器候选。
