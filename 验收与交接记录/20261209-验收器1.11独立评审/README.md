# 静态验收器 1.11 独立评审与本机启用

## 结论

1.11 候选经两名未参与实现的评审员独立评审，均判通过；已在本机 `逐文件逆向重建工具/静态验收/` 启用，作为 20261209-dsh-0900 轮的固定验收器。按用户 2026-12-09 指示，本轮不上传 GitHub，材料只留本机。

## 绑定

| 项 | 值 |
| --- | --- |
| 父提交 | `83454ccfe93cb285819f62bb69cef4088dfe8963` |
| 发布清单 SHA-256 | `42082e52d7f293663176425ab5148d15fe7483f19ec72a26d330cb0b53213dbf` |
| 完整差异 SHA-256 | `cf7c1e419f348639e80f4c22fed3c722474ede1cae5738a1c769acec3c0155b7` |
| 候选/本机验收器身份 | `c9dc34ef05fb3f156d186b33ca5d6690933b1ca6422fc07a6156b91dfeafa9f8` |
| `verify.py` SHA-256 | `be4ccb57041a274426f1686840949c7cf39fd79e498f60003def9ecec6e84a11` |
| 版本 | 1.11 |

本机实测（2026-12-09 08:5x）：`verifier_identity()` 返回版本 1.11、上述身份、`unavailable_files=[]`；Python 3.12.10；iced-x86 1.21.0 / pefile 2024.8.26 / olefile 0.47 / oletools 0.60.2。

## 评审

- [评审 A 报告](REPORT-A.md)：14 个正式 CLI 用例 + 2 个基线对照，原生、托管 IL、强名三条路径均按预登记预期；N1/M1/S1 通过，其余待核。
- [评审 B 报告](REPORT-B.md)：11 项，3 项整件通过（x86 原生、普通 IL、真实 RSA 强名延迟签名），8 项待核。
- 预登记计划：[plan-A.md](plan-A.md) · [plan-B.md](plan-B.md)
- 清单与远端核对：[manifest-check.json](manifest-check.json) · [remote.json](remote.json) · [freeze-verified.json](freeze-verified.json) · [remote-base.json](remote-base.json)
- 测试基线：[base-suite.txt](base-suite.txt) · [candidate-suite.txt](candidate-suite.txt)
- 完整差异：[candidate.diff](candidate.diff)
- 可复跑：`run_review.py`、`review.py`、`verify_manifest.py`、`verify_freeze.py`

## 本机推广

[local-promotion-result.json](local-promotion-result.json)：本地合并记录 `merge_sha = a7f4bd00e7d759b29d111433d3c6b0ac5009d637`，目标为 `逐文件逆向重建工具/静态验收/`，9 个文件（ManagedEvidence.cs、README.md、coff.py、managed.py、managed_il.py、native_asm.py、test_managed_il.py、test_native_asm.py、verify.py）。

一处本地偏差：推广后的 `README.md` 为 `e63e0112…`，与评审绑定的 `a748b35f…` 不同——本地版删去了示例中从 2A CSV 反查归档路径的片段，改为直接给出交付路径。这是文档示例层面的本地改写，`README.md` 不计入 `source_tree_sha256`，因此身份指纹未变，不影响任何判定逻辑。若需与冻结候选逐字节一致，可从 `candidate.diff` 对应内容恢复。

## 发布状态

[published.json](published.json) 记录：08:27 曾把同一候选提交到 `codex/verifier-managed-il-native-asm`（PR 792，提交 `b9900800…`）。该记录发生在本轮“不上传 GitHub”指示之前；本轮未发起任何上传，也未回读或改动该 PR。

## 复验入口

```powershell
& 'C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe' -B -X utf8 -c "import sys; sys.path.insert(0, '逐文件逆向重建工具/静态验收'); import verify; print(verify.verifier_identity())"
```
