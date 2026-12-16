# 整文件二进制验收 2.0.0-byte

唯一比较标准是完整字节相等。输入是原厂文件和已经从冻结材料回编的文件。比较器不会回编、执行输入、检查模型行为、跳过时间戳或忽略任何字段。没有完整回编件时留待验。

## 单独比较

从项目根运行以下命令，日志路径须为新文件。

~~~powershell
py -3 -B -X utf8 tools/reverse_acceptance/verify.py 原厂文件 回编文件 --log 差异.jsonl
~~~

退出码 0 表示相同，1 表示有差异，2 表示未完成。日志首行标明输入，末行 summary 记录两边长度、SHA-256、首差异和全部不同位置数。中间 diff 以零起算文件偏移逐行列出双方十六进制字节，空串表示该侧已结束。插入或截短可能令后续偏移整体错开。没有完整汇总时不可作出相同结论。

## 逐件派工

按任务卡取固定入口。将已独立回编的输出作为 --rebuilt 指定。回编件与冻结源码分开放置。目录交付用以下命令绑定目录指纹。差异日志保存在交付目录以外。

~~~powershell
& $python -B -X utf8 $verifier item --original $original --sha256 $sha --delivery $delivery --rebuilt $rebuilt --log $diffLog
~~~

冻结 ZIP 从项目根用对应工作线的脚本。脚本按卡片固定入口比较，输出 run.json，逐件回执与 diff.jsonl 同目录保存。包内原件另传 --original 指定已提取成员。

~~~powershell
# 2A
py -3 -B -X utf8 tools/aspen_zip_check.py $sha --dispatch $dispatch --delivery $zip --rebuilt $rebuilt
# 2B
py -3 -B -X utf8 tools/aspen_zip_check_2b.py $sha --dispatch $dispatch --delivery $zip --rebuilt $rebuilt
~~~

目录模式标准输出为逐件 JSON。相同返回 pass 和退出码 0，仅指整文件字节相同。不同或缺件返回 inconclusive 和退出码 2。AI 依据差异日志和适用规则裁定合格、不合格或待验，报告中列明依据。任何非零差异均不可表述为逐字节一致。把差异日志、回执和空目录回编记录随件归档。ZIP 须提供全部构建材料、依赖、工具版本及复现命令。交付身份和来源由报告、归档及复核环节单独核实，比较器不证明输出来源。

旧版判据只供历史记录解释。曾经允许个别托管构建字段变化的规则不会影响本版本比较。运行行为和数值留到 Windows 阶段。
