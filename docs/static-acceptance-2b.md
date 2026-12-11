# 2B 静态验收要求

2B 与 2A 使用同一份逐件静态验收判据、整件完成条件和固定验收器。2B 的报告、验收证据和裁定按本线工作台账及逐件目录管理。

## 一件怎么验

从项目根运行以下命令，定点读取项目[共用逐件判据](static-acceptance.md#一件怎么验)。脚本输出该章节正文，报告生成按 2B 入口办理。

~~~powershell
py -3 -B -X utf8 tools/aspen_work_summary_2b.py role --section 'docs/static-acceptance-2b.md#一件怎么验'
~~~

需要细化整件通过条件时，用同一命令读取 `docs/reverse-execution-reference.md#3.1 完成判定`。按任务卡的 `verifier.readme` 定点取适用格式说明。具体文件受固定验收器能力限制时，按[收件和换版复验](project-operating-rules-2b.md#验收器受限时的收件和换版复验)保留待验及冻结证据。

## 验收交接

从 2B 批次清单进入指定原件的报告、回执和独立复核证据，按完整原件 SHA-256 绑定同一冻结交付。通过、未通过和待验按共用判据裁定。确认裁定后按[运行逐件归档](project-operating-rules-2b.md#运行逐件归档)生成裁定、预检和归档回执，主控按[回写和发布](project-operating-rules-2b.md#回写和发布)结案。
