# 第二轮派工（2026-12-07 02:09 起）

| 任务 | 件 | 方式 | 缺口 | 独占目录 | 会话 | 状态 |
| --- | --- | --- | --- | --- | --- | --- |
| R2-01 | zeuser4.dll | 扩边/修复 | 表误当代码+24 站 | `.local/codex-router/work/b2b77d61d1d1bac5b227570955205c2ff6d7b27453ff5b6f629c2d7b906563f3/20261206-dsh-items/` | r2-zeuser4 | 实施中 |
| R2-02 | pol_segb.dll | 扩边/修复 | 525 条分支体 | `.local/codex-router/work/4f76e435ac10eef01a92322117e8cf62126fbf8c684de23130779aa258950f08/20261206-dsh-items/` | r2-polsegb | 实施中 |
| R2-03 | EAMIXER.dll | 扩边/修复 | 1429 条+543 站 | `.local/codex-router/work/15974f5177de27763b2e0ed1a62b09bb0b3877762169a72857a744b5949e6cc7/20261206-dsh-items/` | r2-eamix | 实施中 |
| R2-04 | zeabsbr.dll | 扩边/修复 | 残余 2,658 B | `.local/codex-router/work/7ec3bcfabba7816df23a8d208ba4a1e71cb7e11bfbf52ce035e22dcabe416e3d/20261206-dsh-items/` | r2-zeabsbr | 实施中 |
| R2-05 | ogc7050r.dll | 白手重建 | 白手重建 | `.local/codex-router/work/d204e4cb…/20261207-dsh-items2/` | r2-ogc70 | 已交件·复核中 |
| R2-06 | ComSelSvr.dll | 白手重建 | 白手重建 | `.local/codex-router/work/a35aab96dd0eba9209fab638ab814c1d6c7259cb657110c5b2e39fc294f513f2/20261207-dsh-items2/` | r2-comsel | 实施中 |
| R2-07 | HyCOGUI.dll | 白手重建 | 白手重建 | `.local/codex-router/work/941a7ea9b5cfb087418bbb9fe15e4cb728343e6be97c098a6eb3e69ce05487d2/20261207-dsh-items2/` | r2-hycogui | 实施中 |
| R2-08 | Simdll.dll | 白手重建 | 白手重建 | `.local/codex-router/work/9b762caf68ad02f296eb3d98d9995af91adbd572f7c00acb88f4afc5fe88d601/20261207-dsh-items2/` | r2-simdll | 实施中 |

## 配置

- 并发：实跑 8，预留 2（复核/抽查），上限 10。
- 口径：不调用任何验收器；整件结论 = 自验 + 复核 + 主控裁定。
- 2A `98f5901d…`、2B `f518f524…`、主干 `da7f6a75…`。

## 巡检

- 02:09 开工：8 路拉起，2 席预留。
- 02:22 ogc7050r 交件（112 文件/32 项 0 失败），开 rev-ogc70 复核；实跑 8+1 复核，余 1 席。
- 02:30 EAMIXER 交件（18,803 行/96.887%/1429→0），开 rev-eamix2 复核；实跑 8+2 复核，满 10。
- 02:45 HyCOGUI 交件（95.32%），但版本资源自述 HYSYS CAPE-OPEN、2A 归 Plus；暂停验收，先取证 MSI/注册表/调用方归属，按范围条款裁定（A 共享组件继续 / B HYSYS 自身排除）。
- 2026-12-07T02:38:10+0800 主控指令：已有智能体不停止、不再增派；现有任务结束后停止。
- 02:55 ComSelSvr 交件（90.719%），复用空闲会话 rev-adsim2 复核（不新增会话）。
- 03:05 HyCOGUI 范围裁定 A（MSI 组件 A0150652… 直接安装、Plus 为四 owner 之一）；复用 rev-pppdata 复核。
- 03:30 HyCOGUI11 交件（61,150 条/2,091 单元）；范围裁 A（组件 8837CE37… 挂四产品）；复用 rev-zeuser4-2 复核。
