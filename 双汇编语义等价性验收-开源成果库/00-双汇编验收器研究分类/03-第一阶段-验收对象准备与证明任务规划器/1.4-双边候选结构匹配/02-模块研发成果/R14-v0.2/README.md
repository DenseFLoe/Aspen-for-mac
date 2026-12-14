# R14 0.2 与两模块联合复现

[研究报告](../../01-研究资料/20261214-R14/1.4-研究报告.md) · [联合对照和结论](../../01-研究资料/20261214-R14/联合实验报告.md) · [上一版](../R14-v0.1/README.md)

在本目录的 Windows x64 PowerShell、Python 3.12 中执行。保留两个版本源码和相对层级。研发机已有 r2 全档。GitHub 旧基线只有部分材料，restore 仅按 r2 指纹恢复本次考试所需输入，已存在而不同则停止。压缩件不含第三方工具安装包。完整历史工具链具体路径、版本与摘要见 1.3 上批 env/tools.json 及 lab.py。r3 编译使用本机 LLVM 和 MinGW 16.2.0。在线安装时仅在新目录中放入依赖。

```powershell
$env:PYTHONUTF8='1'
$env:PYTHONDONTWRITEBYTECODE='1'
$job=Join-Path (Get-Location) 'trial01'
New-Item -ItemType Directory -Path $job
python -B restore.py
python -m pip install --only-binary=:all: --target "$job/deps" lief==0.17.6 rapidfuzz==3.14.3 networkx==3.5 capstone==5.0.6 iced-x86==1.21.0 pefile==2024.8.26
python -B guard.py "$job/resources.json" run.py $job
if ($LASTEXITCODE) { throw '请检查独立批次日志' }
python -B recount.py "$job/m14" "../../01-研究资料/20261213-R14"
```

复算前把 `$job/programs/truth.json` 作为答案表供复算程序读取，程序也会自动寻找同层 programs。已归档的明细先将作答明细.zip 解至新目录，再把考试目录的 CSV 和 truth.json 复制到同一新目录下，保持 cases 子目录。逐题压缩记录包含特征矩阵、版本指纹、原子与各类余额、分组和打分。原始 r2 交付按指纹从输入包定位。

需要重做包括 Ghidra、Lean、angr、cozy 等历史工具测验时，在 r2 本机完整研究库中按以下命令另开短路径，目录各级名称不能以点开头。原始 19,436 项和独立历史工具环境均为前提。源码及输入子包足以重跑 r3 核心试卷，不能替代整个历轮库。

```powershell
python -B guard.py "$job/history.json" retest.py "$job/prev"
python -B guard.py "$job/graph-tool.json" third.py "$job/third"
python -B sources.py "$job/src" "$job/origins"
```

sources.py 会读取同目录上级的 pip.json，安装时可追加 `--report "$job/pip.json"`。按本次来源表中的 URL 和 SHA-256 复核。源码对照中的 main 路径会变化。

## 接口与测试

`align.propose((A,B),pins,traces,enhance,limit)` 接收绑定的两侧 r2 五元组和各自独立回执，默认关闭 R13 新提示。有限观测按同一顺序的 32 位输入和单元 ID 绑定，缺省则用静态方法。使用观测的前提是外部已核对来源、接口和输入域。仅用本批自编程序的驱动，不要对其他文件调用 probes。两侧原包及新增记录一并由 `align.accept` 重放，故障整对留置。候选、未选关系和全体未匹配均留在工作记录中。身份不明标志与候选共存，不能据此判定等价。保留旧接收者和独立两侧义务。新投影不签发快捷请求。

run.py 顺序执行 build、probes、paths、pilot、independent、joint。可指定首末阶段，已完成的日志不覆盖。guard.py 将子进程树置于 8 GiB Windows Job 限额，记录可用内存下限、系统提交上限、作业峰值以及磁盘余量。默认估计新增空间至多 3 GiB，超过时另行检查。重跑目录应位于库根短路径，避免深目录影响 Windows 工具。不得用 -O。
