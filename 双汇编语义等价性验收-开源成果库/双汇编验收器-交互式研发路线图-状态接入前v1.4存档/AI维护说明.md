# 维护说明

## 修改边界

在路线图自己的新版本目录维护，不修改历史研究文件、正式工程和现行验收器。本版证据以相对目录定位。新版本与本目录同级放置，保留旧版指纹。状态变更应列出新增证据、工具版本、适用范围和已知失败。不能凭推荐或一次实测提升为完整能力。需重审架构时先取得新定稿，更新版本记录。

## v1.4 研究进度

[研究说明数据](data/progress.json) 以模块编号和原有检查项顺序组织。每项 label、kind 要与 roadmap.json 一致。what 是面向读者的问题，method、result、can、cannot、risk、next 分别写实际方法、结果、结论范围、局限、风险和建议。tech 写专业前提，refs 指向主证据表或本文件 records 中的补充原件。若 kind 是 wait，只能写已完成的相邻检查和目前缺少的证据，建议不得写成试验成绩。无实测时不能暗示已测。每份补充原件根据 path 前缀找到原档，对照原始清单重新核验，key 可留空表示从文件开头阅读。

回归时检查每个按钮、切换和关闭、专业内容默认折叠、回退恢复、原件定位和指纹。第七轮两组负控以及第四轮题数和回放次数分别统计，不合并。

## v1.3 工具解读和目录

[工具解读](data/tool-guides.json) 以工具 ID 为键。what、test 和 limit 分别说明普通用途、归档的试验范围和实际限制。uses 内按模块 ID 分别给出 job 与 why。推荐和备选的语气由原表的 main 和 watch 决定。更新时须同时照顾同一工具在不同模块中的差别。归档的工具测量不自动转化为模块集成结果。

构建程序只读「00-双汇编验收器研究分类」。从 00-模块说明.txt 定位模块，按资料位置索引.csv 的相对路径解析原件。按登记表核对推荐和参考归属，对分类原件重新计算 SHA-256 并与原档核对。若分类或原件更改，先核实来源，不得自动修改分类索引。生成的 catalog、guides 在两个 HTML 入口中共用。浏览器无需打开 Windows 快捷方式。

## v1.2 输入与输出

模块的 flow.input、flow.output 是卡片默认显示的一句话，techIn、techOut 是「技术说明」展开后显示的专业描述。title 是去向表中的短名。flow.items 的数组顺序给出本模块的输出编号，从 1 开始。edges 的 items 是这条接口传递的输出编号集合。A、B 原始资料没有上游模块，编号集合留空。plain 说明接收方拿到的资料，purpose 说明接收方拿去做什么，payload 是原来的专业接口定义。发送和接收都使用同一条边。

调整编号或资料含义时，同时核对所有相关接口。构建时检查编号范围、重复和遗漏，内容含义仍需人工审核。旧的 inputs 和 outputs 仅保留为历史摘要，不再参与页面渲染。用浏览器按 1179×752 复查 qa/first.png、qa/firstDetails.png、qa/second.png、qa/secondDetails.png。

## v1.1 阅读页

每个模块的 meaning 是读者首先看到的一句话。checks 列出三个独立检查项，kind 使用 checkKinds 定义的证据状态。除 wait 外必须用 ref 指向该模块已有证据。impact 使用 impactKinds 声明未解决时的后果，以 note 说明因果关系。不得把证据数量当作可靠性百分比。工具 brief 是一句职责简述。备选说明 altNote 以及合并后的 inputs 和 outputs 可选，若省略则直接使用边表。调整接口后同步核查摘要。工具登记和模块说明可能含建议用途，实际使用范围只以历史材料为准。

入口的 #1.1 等片段对应模块 ID。reader、rail、sheet 负责专注阅读，右上角 menu 集中放次要操作。新截图在 qa/focus.png、qa/laptop.png、qa/many.png。旧版已保留在同级 v1.0 存档。

## 数据入口

[架构研究数据源](data/roadmap.json) 使用 UTF-8，可带 BOM。架构内容在此更新，工具解读另见上文。不要在页面脚本硬写实验结论。页面从普通脚本读取数据，避免 file 协议下跨源读取 JSON，禁用远程依赖。

|区段|修改方法|
|---|---|
|stages、groups、common、packs|固定阶段、成员、两条建模路线、公共机制和包清单。保留稳定 ID。短标签用于图上显示。|
|modules|name 为全称，short 为图名，duty 为职责。main 和 watch 关联工具。win、status、progress、risk、open 和 refs 定义运行情况、进度、局限、疑点与证据。|
|tools|用稳定 ID 记录名称、类型、运行范围、证据状态、职责和参考。每项至少关联一个模块。主推和待查均可高亮。|
|terminals、edges|来源、接收方和 payload 是双向显示的共用记录。跨阶段边填 pack。双向反馈分两条。每条新增边都须核对两端。|
|routes、outcomes|记录差异存在式分流及验收三态。改变分流须同步更新接口、主图和用例。|
|evidence|记录 ID、标题、状态、相对资料键、定位词、范围摘要。s 为静态研究，1 为库根，2 至 7 为对应轮次，5s 为补充。构建时补全 URL、首个匹配行和文件 SHA-256。|

## 生成与验收

在此目录运行以下命令。仅重新构建和回归需要 Python 3.10+、Node、Playwright 与 Edge。确保 Node 能找到 playwright 包。本机本次通过当前 PowerShell 进程的 NODE_PATH 指向既有运行库。不要启用 Python 优化模式，以免跳过断言。

```powershell
py -3 -B -X utf8 build.py
py -3 -B -X utf8 qa/verify.py
node --check app.js
node qa/test.cjs
```

1. 构建器更新 data/roadmap.js、研究证据索引.md 和自包含.html。模板来自 index.html、style.css 与 app.js，保留模板内的资源标签拼写。勿手改生成文件。
2. verify.py 回读原始指纹清单，并对选定原表核数。新增归档前缀须在 build.py 注册并配置清单读取。不得重写原始清单去消除不匹配。
3. test.cjs 在断网的独立 Edge 上下文中回归两个入口。它会重新生成 qa 下的截图、PDF、SVG 和结果记录。应在新版本目录运行。检查截图、证据边界和状态用词，更新使用说明、版本及验收报告。
4. 主图有固定的四列坐标，只画主线、反馈、并行区和审核分支。详细依赖从 edges 自动双向展示。模块数量、长标签、布局或分流改变时，复核 draw、node、zone 和样式。不要把位置相邻解读成隐含的证明依赖。
5. 在全部文件定稿后计算本目录 SHA256SUMS.txt，指纹范围排除清单自身。保留旧版。数据文件不含原始程序载荷，外部原始材料只能按项目约束本地使用。
