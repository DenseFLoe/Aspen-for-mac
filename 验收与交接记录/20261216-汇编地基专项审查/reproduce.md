# 如何复核

[总览](README.md) · [逐件记录](records.md) · [问题清单](issues.md)

## 证据导航

|文件|用途|
|---|---|
|[index.csv](index.csv)|30 件选样、分层、批次、建议及双指纹。复跑由此固定原件|
|[observations.json](observations.json)|id 对应逐件编号。原件、外层、成员、包、主汇编、历史依据、各自 SHA-256 及 check 实测。package 和 report 是本机项目相对路径|
|[probes.json](probes.json)|六份栈帧核算、字面分支候选行、MC22AD 隔离副本实验、MC21AD 写点及三个 OCX 的定位证据|
|[screen.json](screen.json)|602 个候选主键与初筛结果。other 仅指未归入两种模板。missing 表示当前包路径不可取。possibleBranchLines 是宽筛，进一步解码的候选在 probes.json|
|[scope.json](scope.json)|三份输入表指纹、跨包路径命中、附加说明、内联表核算、IAT 绑定及调用表重复样例|
|[tools.json](tools.json)|Zig、两套 GNU 工具与 NASM 的执行文件 SHA-256|
|[SHA256SUMS](SHA256SUMS)|本目录其他全部公开文件的 UTF-8 原始字节指纹|

所有记录按开工时的本机主账和当前包核对。30 份历史依据均含完整原件指纹，27 份直接含完整包指纹。02、03、07 在报告中缩写包指纹，另查了同名说明中的完整值。30 的主包、补包指纹分别见 zipSHA 和 check.followZip。核对表里的旧路径前缀“逐文件逆向成果”按本机原路径读取，路径失效时可落到带（2A）的目录，必须通过同一包的指纹校验。带盘符的库成员名来自归档长名表。

## 本机复跑

需要本项目本机主账、源码包、报告、原厂编译工具链台账及已安装原件。GitHub 调查目录本身不含原件、源码压缩包、回编产物和工具安装包。此次用 Windows、Python 3.12、pefile 2024.8.26、iced-x86 1.21.0、Zig 0.13.0 和 NASM 3.02。GNU 工具位置及参数见 replay.py。该组脚本独立于正式验收器，仅用于复现本次调查。

在项目根以 PowerShell 执行。输出保留在新建的工作证据目录。不要对未知来源的包复跑。先核对输入清单与 scope.json 中的表指纹。复跑需要原快照，主账或包发生变化后出现的差异应单独调查。

~~~powershell
$d = '验收与交接记录/20261216-汇编地基专项审查'
$env:AUDIT_OUT = 'work/asm-audit-repeat-' + (Get-Date -Format 'yyyyMMdd-HHmmssfff')
if (Test-Path -LiteralPath $env:AUDIT_OUT) { throw '需使用新目录' }
foreach ($step in 'replay','screen','survey','probes','scope') {
    py -3 -B -X utf8 "$d/$step.py"
    if ($LASTEXITCODE) { throw $step }
}
foreach ($file in 'observations.json','screen.json','probes.json','scope.json','tools.json') {
    if ((Get-FileHash -LiteralPath "$d/$file").Hash -ne (Get-FileHash -LiteralPath "$env:AUDIT_OUT/$file").Hash) { throw $file }
}
~~~

已在第二个独立目录重跑这五步，五份 JSON 的 SHA-256 全部复现。第二次运行使用固定的 30 个完整指纹。两次均只执行分析工具及汇编、链接步骤。未调用包内构建脚本或加载被审程序。

## 数据口径和限制

- **COFF**　replay.py 用库头偏移访问成员，核验长名、成员和外层哈希，Zig 直接汇编 .s。survey.py 对照 .text，changes 每项依次为节内偏移、原字节、回编字节及两份解码。位移尚未链接时，解码器显示的目标只反映所存加数。归一化比较本样本实际出现的 3 及 4–9 类重定位，用节名与符号值或外部名作键，REL32_n 的加数扣 n。比较限于代码重定位，未证明所有数据节、节属性、展开元数据或链接后布局相同。linear 是按字节顺序解码的条数，含对齐。
- **PE**　对于 18–27，按节 RVA 对齐并比较可执行节中由文件支持的有效字节，长度取 VirtualSize 和 SizeOfRawData 的较小值。排除节间空洞和文件尾部对齐。built 是中间代码输出指纹，equalSections 是实际比较的各节指纹。scope.json 的 paired 是编号、有效长度、无重叠指令注释长度和包内表声明长度。数据表以总量交叉核对，未逐项证明每个表的含义。
- **清单**　rowsAudit 的 wrong 只核对所列字节，invalid、lengthMismatch 是 iced-x86 独立解码结果。outsideRows 是清单内直接调用、跳转和条件分支目标的去重集合减去已列起点，不检查所有异常流、顺序落点或间接目标。probe 的指令以 RVA 为 IP，x86 绝对内存操作数保留 VA。29 的主表取 source/code/ATODCombo.disasm.asm。30 的主表取 src/text.tsv，指令行按原件切片核长度，wrong 对此表没有独立字节证明力，未逐项重编码 operand。另核未分类字节和后补函数首字节。
- **扩查**　screen.py 取包内最大非 version.s 的 .s 文件。根据前 200,000 字节识别两种模板，再读整份文本。RVA 正则只覆盖特定写法，核对地址与原件字节，未核全量助记符和注释推断。scope.py 仅匹配主包根下的指定相对路径。样本排序与发现率无概率推断意义。
- **既有研究**　交叉参考本机“高级语言源码重建与双汇编收敛”下 02-integer-mc13e、02-float-mc24ad、02-control-mc34ad 的冻结 Fortran 及 README，另参照 08-mc21ad-independent-audit/README.md 的勘误。本轮复核原指令，可复用历史实验，未重跑高级源码收敛或数值用例。
