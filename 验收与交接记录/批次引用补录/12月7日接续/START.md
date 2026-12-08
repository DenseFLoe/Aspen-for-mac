# DSH 自主验收第二轮（2026-12-07）

## 本轮设置

- 开工：2026-12-07T02:09:03+0800；停派：待用户指示；执行端 DSH；主控/实施/复核统一 low。
- 并发：目标 10、上限 10（实施/复核/专项共用；首批 8 路 + 2 预留抽查/复核）。
- 口径：全程不调用任何验收器；整件结论 = 执行方自验 + 独立复核员实测 + 主控裁定。
- 选件：只从 2A（`98f5901d…`）取件；沿用上一轮缺口登记与扩边流程。

## 基线

- 2A `98f5901daa63fc7d74a84c52020daf395650dd6df027efb29588f12fcb0a27d9`（1,347 行）。
- 2B `f518f5242175877e05b44f69f533077960f32954b2a4624ee8abbc27b5a6f379`。
- 主干 `da7f6a756f67834905dfe7049fbc0588f3c49206`。
- 上一轮：`.local/codex-router/round-20261206-dsh-items/`（30 件，CLOSING/GAP-REGISTER）。
- 扩边流程：`.local/codex-router/work/listcov/20261206-dsh-items/PROCEDURE.md`。

## 本轮重点

1. 继续扩边：zeuser4（表误当代码+24 站）、pol_segb（525 条分支体）、EAMIXER（1429 条+543 站）、zeabsbr（残余 2,658 B）。
2. 白手重建：ogc7050r、ComSelSvr、HyCOGUI、Simdll（2A 未通过、本机无交付）。
3. 收件、复核、返修、回写候选。

## 记录

- `DISPATCH.md`、`CLOSING.md`、`RESULTS.md`、`VERDICT-POLICY.md`（沿用上轮规则）。
