# 实验记录与复跑

## 原件与 A

本次是独立研究。依据本机 2A 台账、20261208-dsh-2200 交接第 101 项及 `逐文件逆向成果（2A）/mc21ad.obj/报告/2026-12-08_20261208-dsh-2200_逐件报告.md` 核对。旧报告记录主控逐项比对通过，当时固定验收器 1.10 返回 inconclusive / unsupported_assembly。此次不调用验收器，不更新原有裁定。通过状态不能推导出本次文本相同。

|材料|SHA-256|
|---|---|
|Aspen Open Solvers V15.0 的 aos_base.lib|c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1|
|x64\Release\mc21ad.obj|cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6|
|2A 源码 ZIP|e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd|
|ZIP 中唯一的 mc21ad.s|f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608|
|旧逐件报告|258e6cc56334f19075551444e4a6cec8025cbd206fe492fb711c185d8e245fb4|
|上轮第 76 版及 seed.f90|380d43838c2cb07cf7410402a33d81d57169d83618da8857aba95a737a3b8306|

库成员长名索引 /2193，头 0xD5228，数据从 0xD5264 起，共 5,016 字节。只用库和原成员核身份。每个阶段直接从 `逐文件逆向成果（2A）/mc21ad.obj/逆向成果/mc21ad.obj.20261208-dsh-2200.source.zip` 以只读方式取 mc21ad.s 的原始字节。没有调用 ZIP 里的构建脚本。A.s 是结束后留存的逐字节副本。

## 编译环境

PATH 中无 gfortran、ifort、ifx、cl 或 clang 入口，也未指定 FC。选用本机已有 `C:\mw\tc\bin\gfortran.exe`，GNU Fortran 16.2.0，MinGW-W64 x86_64-ucrt-posix-seh r3。其 SHA-256 与项目 `tool/编译工具链/MinGW/x64/m64/bin/gfortran.exe` 一致。未加载 AspenBuild，未指定优化、目标、调试、输出格式或命名选项。每版的工作目录独立，输入同名。默认生成 mc21ad.s，编译后立即按原始字节读取。

~~~powershell
& 'C:\mw\tc\bin\gfortran.exe' -S mc21ad.f90
~~~

- 驱动 SHA-256 为 `6135e907077c57b087a5768132ffa802e65983013944034b7a1485c828a77305`。
- f951.exe SHA-256 为 `24eb12daee9221d0906128812465acb138bd31d335d69bd8cbf8d92988987232`。

在定位本机 Fortran 之前曾做一次 C 先导探测。Python 的 subprocess.run 以 start.c 文件字节作标准输入，调用 `py -3 -B -m ziglang cc -S -x c - -o -`。本机 Zig 0.13.0 的 Clang 18.1.6 把结果写到文件名为减号的文件中，含 CodeView 及自动临时路径，130,576 字节，129,846 处不同。原样保存为包中 pilot/output.s，输入为 pilot/start.c。独立计入 summary.json，未混入固定编译器的逐轮表。未沿用旧实验的对象、反汇编或机器码评分。

## 修改与反馈

1. 01 原稿沿用上次算法。默认输出使用修饰名且 AD 仅调用 BD。02 用 bind(C) 指定两个大写外部名，03 将相同搜索逻辑写入两个入口，用保存的公共块共享游标。与 A 的两个完整函数体对应。
2. v 组在 03 上切换前七项，补齐 127 种组合。单加 M 后 20,899 处不同，单加 P 后 20,802 处不同。组合 MRDW 达 20,736。D 与 W 首次合用时漏改嵌套下标，vDW 编译报数组秩不符。原输入和诊断在包内。将一维工作区对应表达式改为 work(mate(i))，vDWfix 成功。失败轮没有 B，未计分。
3. e 组根据 A 的路径反转、哨兵退出与成对补齐，在 MRDW、MPRU、MPRSWU 上各试后五项的 31 种非空组合。MPRUC 达 20,719。n 组核对其单项邻居，已有五份，新增七份，均未改善。
4. x 组继续探索多项联动。按下表从最低位到最高位编码，五路并行补足余下 3,868 种。每项独立调用编译器，表中按完成顺序记录，ms 为单次耗时。全部组合加上 01、02 为 4,098 份不同源码和 4,098 份不同 B。按源码变换规则重新计算的输入指纹全部一致。唯一最小值出现在 x0887，第二为 x2957 的 20,680。没有任何原文完全一致的版本。

|位|源码改动|最佳版|
|---|---|---|
|M|缺配且 n 大于 12 时调用外部清零函数，小规模循环清零|是|
|P|成对登记配对及空列，奇数阶单独收尾|是|
|R|用局部变量累计匹配数，搜索后写回|是|
|S|扫描起点直接作循环下界|否|
|D|下探前先写访问标记、剩余长度及父行|是|
|W|AD 以连续一维工作区和列偏移取代二维下标|是|
|U|公共数组和 BD 的工作列改用假定大小|是|
|A|反转时先将行起点和长度相加|否|
|B|用 col(ii) 直接寻址 mate|是|
|C|反转循环仅用父行哨兵退出|是|
|F|成对填入未用行，奇数阶单独收尾|否|
|G|初始化后显式处理非正阶数|否|

## 复跑和归档

在实验目录使用 Python 3.12，不启用 Python 优化模式。只复编最佳版时，在新目录放入 mc21ad.f90 后执行上面的编译命令。用以下代码从实验目录读取新目录 replay-one 的产物。文件名保持不变。

~~~python
from pathlib import Path
from itertools import zip_longest
a = Path("A.s").read_bytes()
b = Path("replay-one/mc21ad.s").read_bytes()
print(a == b, sum(x != y for x, y in zip_longest(a, b)))
print(b == Path("B.s").read_bytes())
~~~

完整复跑依赖上述本机原件、2A ZIP 和编译器。使用新目录名，保留已有 runs。在实验目录运行以下 PowerShell 命令。

~~~powershell
foreach ($phase in 1..5) {
    py -3 -B -X utf8 study.py replay-all $phase
    if ($LASTEXITCODE) { throw '复跑中断' }
}
py -3 -B -X utf8 review/audit.py repeat-review
~~~

首次归档使用 freeze.py 读取本地 runs，写入前检查目标不存在。该脚本只用于创建归档，已有交付无需再运行。runs.tar.xz 包含全部成功输入与编译器输出、失败输入与诊断、C 探测输入与输出，共 8,200 项。results.csv 单列保留。逐项复核仅重编最佳版，随后从包内原文复算全部差异。独立核档使用本机展开的 runs 与先导文件核对包内容。GitHub 同步归档包、最佳交付、过程、脚本、复核和指纹，不重复发布本地展开目录。
