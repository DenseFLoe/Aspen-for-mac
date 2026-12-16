# MC21AD 实验核心归档核验回执

2026-12-16，独立归档核验员。**本地归档核验通过，汇编文本仍不一致。** 本回执只覆盖下列冻结材料。复编复核、上层报告、GitHub 提交及正式验收均在本回执范围之外。

原件 SHA-256 为 `cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6`。从原 2A 目录 `逐文件逆向成果（2A）/mc21ad.obj/逆向成果/` 只读打开 `mc21ad.obj.20261208-dsh-2200.source.zip`，核对其 SHA-256 为 `e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd`。其中唯一的 `mc21ad.s` 与 `A.s` 逐字节相同。本次未重建汇编或执行任何编译。

从实验目录运行 `py -3 -B -X utf8 archive/check.py`。脚本直接回读 ZIP、压缩包及本地散件，未调用实验脚本。复核本地原始目录需要保留 `runs/`、原始探测输出 `-` 和上述 2A 源码包。下表以实验目录为起点。

- `runs.tar.xz` 内 8,200 个普通文件全部与散件相同，无重名、遗漏或额外文件。4,098 组 Fortran 源码和原始汇编共 8,196 件，另含 `vDW` 的源码及数组维数错误诊断，和 C 探测的 `pilot/start.c`、`pilot/output.s`。后者对应本地文件 `-`。
- `runs/results.csv` 与根部结果表完全相同。根据每个归档成员重算源码与 B 的指纹、同位相同数、不同数、首差和单侧尾长，全表一致。核对了摘要的计数、最佳记录、两入口标签位置、清零调用数和探测记录。
- 唯一最少差异项为 `x0887`。外置最佳源码、B 与该项原始文件完全相同。A、B 有 927 个相同位置，20,429 个重叠位置不同，A 多出 225 字节。逐行核对 `diff.csv` 的偏移及两端十六进制值，共 20,654 项均相符。时间列未复测。

## 实测输出与核心指纹

首行记录核档结果、文件数、成功编译记录数、最佳编号、不同位置数及差异表数据行数。其余各行依次为 SHA-256、字节数和相对路径。

```text
PASS 8200 4098 x0887 20654 20654
f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608 21581 A.s
54881e34dceb5632c3adbd561e65bb656b1417fc364c70a4582f8f308552ac2e 21356 B.s
750897c7df7f0973f5b8354391f55d62d3cd79e7afd6675202561b6c300cab43 6629 mc21ad.f90
380d43838c2cb07cf7410402a33d81d57169d83618da8857aba95a737a3b8306 2911 seed.f90
9088c9d438d997c997fe3eecd94388a9b5654a12bf469046d184ef5598e11ec4 764677 results.csv
0a83f70476da2f20974ea5d8f899fa08170033c7505a933995937b1738aca668 1343 summary.json
56ae7f18d4b3a15def269784e1d72e5d21fd39c45877fc016698904aacdafd9d 236760 diff.csv
48106ddf68f87409965317108ce0e67101271fddc2b1e05895ca366e0daf76eb 1426552 runs.tar.xz
e16b9969653d1c9f5e9be9c2a7a0f888449a9dc2112e414d2d9edd9223b8e6c1 10361 study.py
71461af888dbad7440bbbc3d3e52c0afdd0a5d3fa354754f386d75303d147f89 2847 freeze.py
f7aa7e24edd856e29e3fad900af5493152bfa3ad973f99f5803ea0d727f47968 3045 start.c
734e4108ceecd96c3901e7948d6ae9f9f060467ce62b643faa5deb27efffc3b4 130576 -
2d7f868a7aa8ce4f17d87205dec064afd941658a2f2218ffb31e173ff71fa205 4188 archive/check.py
```
