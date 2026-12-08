# Office 成员流重建：方法令牌级证据来源（2026-11-26）

本文件登记本轮 Office 赛道“方法令牌级”规则来源，用于台账 round_20261125.rebuild_test.method_evidence.rule_refs 的指向。
它只说明编码器规则从哪来、覆盖什么、边界在哪，不替代逐件证据；逐件判据仍是各件 receipt 与独立复核重跑。

## R1 VBE 压缩容器块尾 0x00 flag（token 数为 8 的整数倍时补 terminating flag byte）

| 项 | 内容 |
| --- | --- |
| 规则 | 一个 4096 字节 chunk 的 token 数恰为 8 的倍数时，原件编码器仍写出一个全 0 的 flag byte 作终止；缺这一字节即产生 chunk_header 类首差 |
| 实现来源 | `router/work/office-impl-4/enc_pad.py`（sha256 d35b193280acfba1ff38d25c133080dd467dd6a3a1974ace6050943f1f1995bf） |
| 发现者/轮次 | office-impl-4，2026-11-25 夜间至 2026-11-26 凌晨 |
| 适用范围 | MS-OVBA 2.4.1.3.6 压缩容器；按 4096 字节分块，块内 depth=2、register=start、order=new、tie=nearest |
| 效果 | 本机 155 个 office 成员流中逐字节一致件由 98 提升至 105（新增 7 件，无回退）；office-impl-4 自管范围 51 件中 exact 42 件、剩余 9 件首差类别为 chunk_header |
| 边界 | 仅为编码器规则；不含 VBA 方法级行为对照（本机无 Excel/VBE），不代表整文件 OLE 容器或 VBA 行为等效 |
| 逐件绑定 | 每件归档自带 `encoder.py` 与 `encoder_params.json`；台账 rebuild_test.method_evidence.encoder 指向归档内副本，rule_refs 指回本规则 |

## 台账登记口径

- 台账 round_20261125.rebuild_test 记录：收据路径、归档路径与 archive_sha256、宿主与成员流身份、byte_identical、first_diff、verdict、状态、scope=office_member_stream_whole。
- 只有“收据 status ∈ {exact, byte_exact} 且 byte_identical=true 且 归档内 original/rebuilt 流字节相同”且“router/reviews/ledger-2/<sha8>.json verdict=confirmed”的件才登记；缺一不登记。
- whole_file_evidence 改写为 byte_identical_rebuild 时必须带 overwrite_reason，写明收据与复核文件路径，以及原值。
- 不把成员流结论写成整文件 PE 结论；不合并同哈希件（同一成员流出现在多个宿主时，台账行保留全部 locations）。
