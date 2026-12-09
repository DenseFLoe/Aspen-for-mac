# Aspen 静态验收器 1.11 独立复验 B

**结论：通过，建议提交冻结候选。** 独立复签覆盖原生 x86 新整件路径、普通 IL 新路径、真实 RSA 强名称原件到同公钥延迟签名的静态等价。11 项全部符合先登记的预期，3 项整件通过、8 项待核，未发现阻塞发布的差错。

## 冻结绑定

- 父提交 `83454ccfe93cb285819f62bb69cef4088dfe8963`。
- 发布清单 SHA-256 `42082e52d7f293663176425ab5148d15fe7483f19ec72a26d330cb0b53213dbf`。
- 完整差异 SHA-256 `cf7c1e419f348639e80f4c22fed3c722474ede1cae5738a1c769acec3c0155b7`。
- [冻结复算](freeze-verified.json)枚举了九项候选内容的操作类型、新 SHA-256、候选 Git blob 和父 Git blob。用 GitHub 连接器分别回读父提交的九个路径，五个更新项的 blob 一致，四个新增项均为 404。完整隔离候选与基线的差异集合等于清单。测试后再执行一次上述本机核对，所得结果一致。[远程父路径核对](remote-base.json)
- CLI 回执绑定验收器源码树 `c9dc34ef05fb3f156d186b33ca5d6690933b1ca6422fc07a6156b91dfeafa9f8`。依赖为 Python 3.12.10、iced-x86 1.21.0、pefile 2024.8.26、olefile 0.47、oletools 0.60.2，每份回执均无缺失验收器文件。

## 实测

[执行前计划](plan.md)和[复跑脚本](review.py)已保留。下列命令从项目根目录运行。`--run` 指定新的记录目录，脚本会生成独立 Windows PE32 和托管夹具，为每次调用重算交付指纹。一次性签名私钥只出现在签名夹具的临时目录内。

```powershell
python -B -X utf8 .local/20261209-verifier-proof/review-b/verify_freeze.py
python -B -X utf8 .local/20261209-verifier-proof/review-b/review.py --verifier .local/20261209-verifier-proof/candidate/tools/reverse_acceptance/verify.py --run rerun
```

| 实测 | 退出 / 结果 | 控制项 |
| --- | --- | --- |
| `x86-positive` | 0 / 通过 | 改名后的本地标签不影响逆向分支和 PE 导出。两个覆盖根、六条可达指令、17 字节重新汇编 |
| `x86-raw` | 2 / 待核 | 用原件代码的准确 `.byte` 表达式代替指令，语法入口拒绝 |
| `x86-data` | 2 / 待核 | 模板数据区改一字节，完整 PE 差异被发现 |
| `x86-directory` | 2 / 待核 | 模板导出目录 RVA 改一字节，完整 PE 差异被发现 |
| `x86-coverage` | 2 / 待核 | 原件和回编逐字节对齐，存在从入口和导出不可达的非填充代码，明确报覆盖不全 |
| `il-positive` | 0 / 通过 | 独立 ILAsm 重编，两方法、局部变量、分支及资源通过，允许的构建字段有据可查 |
| `il-body` | 2 / 待核 | 单独改变方法体常数，诊断 `method_difference` |
| `il-resource` | 2 / 待核 | 单独改变托管资源的一个字节，诊断 `managed_resource_directory_changed` |
| `signed-positive` | 0 / 通过 | Windows 强制核验原签名，交付回编保留公钥并为延迟签名，明确静态范围。精确记录 COFF 时间戳、PE 校验和、CLR 强名称位、签名槽、MVID，归一后的原件 SHA 与独立重编 SHA 一致 |
| `signed-body` | 2 / 待核 | 保持原件和公钥，单改一个 IL 常数，无法取得整件依据 |
| `signed-tampered-original` | 2 / 待核 | 原签名槽改一字节，以新的原件指纹和说明送验，Windows 强制核签返回未通过 |

[结构化实测记录](run-2/results.json)包含每项实际命令、原件指纹、逐文件交付指纹、目录指纹、退出码和结果。对应 `run-2/*receipt.json` 保留完整 CLI 回执。首次运行普通用例全部符合预期，签名夹具因生成了 KeyExchange CAPI 密钥而未进入候选，已按 Signature 类型生成新夹具完成复跑。[首轮记录](run-1/results.json)

## 生产路径核对

- `verify.py item` 与 `project` 复用原有整件判定。新增组件按交付目录及 PE 签名触发。整体通过依赖实际组件结果、首次文件快照与回编输入的逐件指纹，以及根说明与逐文件说明，最终重新检查原件和目录。既有受信回放集合没有变化。
- `native_asm.py` 只向固定 Zig 传受限指令与标签。原件 PE 决定可执行区域、入口、导出、x64 运行时函数和覆盖范围。实际重编、可达性、交付边界及全 PE 字节共同控制结论。导入等间接转移、TLS、CLR 和未支持布局待核。
- `managed_il.py` 以固定工具独立编译受控的正文和资源。托管读取器检查源程序集和实际回编的方法、资源及结构。强名称例外先核公钥和原签名，再以匹配布局和独立验证的字段差异为限，复查托管及其余 PE 内容。延迟签名以静态等价验收，其可运行性或替换使用仍需后续阶段裁定。
- 新判定依据上游文件格式、实际指令/元数据、可重复构建以及结构检查。所查路径未见样本名、原件指纹、旧台账值或旧裁定驱动本轮结果。上述为本轮新鲜样本，历史用例由主控另行对照。
