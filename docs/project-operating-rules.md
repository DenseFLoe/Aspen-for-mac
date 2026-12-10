# Aspen 项目通用规则

按角色或执行动作阅读对应章节。

## 现阶段核心工作

只从[2A 开发主账](../inventories/current/2A-需要逆向.csv)选件、派工和接续。按 2A 的验收状态选件，从逐件目录取归档和报告。按[静态验收要求](static-acceptance.md)开展工作。每次结束在[对应原文件名目录](<../逐文件逆向成果（2A）/00-README.md#每次工作结束留报告>)留新报告，按原件回写 A 的进度、验收状态和证据。

## 不可省略的约束

- 日常工作以 A 的当前条目为准，按完整 SHA-256 核对原件。确认某件属于许可证范围后立即停件，由主控运行[转入 2B 脚本](#主控转入-2b)，连同已有进度、验收状态和证据引用一并归档。按完整指纹迁移该原件的各个位置，同名异指纹逐件判断。
- **资产永久保留、仅本地保存：** `.local/property-database/`（含 `plaintext-export/`、`archives/`、`DO_NOT_DELETE.md`）、`.local/formula-extraction-20261116/`、`.local/extraction-archives-20261117/` 中全部 `aspen-v15-formulas-*` 归档及校验/核验记录。保留原目录、元数据、恢复工具、公式图文与原始十进制数值；新增处理用新路径，禁止删除、清空、覆盖或损坏。只有用户针对具体路径明确授权才可例外。
- `.local/` 被忽略、已有压缩包或常规清理要求均不授权删除；禁止 `git clean -fdx`、`git clean -ffdx` 及递归清理整个 `.local/` 或 `.local/property-database/`。清理脚本明确排除保护路径。详见[数据库](database-preservation.md)及[公式](formula-extraction.md)。
- **范围：** 以本机已安装的 Aspen Plus 和独立 Aspen Properties 为一个整体盘点、分类和研究，保留产品归属。Properties Enterprise Database Server 仅纳入已有实际安装或依赖证据的文件，并单列组件来源。已安装原件优先，安装介质用于核对来源、版本或补取已确认属于本机范围的文件；共享组件须有归属、依赖或调用证据。HYSYS、EDR、Energy Analyzer、Adsorption、Chromatography 等其他产品自身文件暂不调查或计入验收。
- **当前阶段：** 原版逐文件逆向归档。顺序为盘点 → 逆向归档 → Windows 重建及对照验收 → 从已验证基准复制独立 Mac 工程 → macOS 构建与实机复验。Windows 原源码保留，当前不自动启动重建。数值单位与容差在比较前确定。详见[总纲](development-requirements.md)。
- **安装与进度：** 以[安装总清单](installed-baseline.md)记录实际安装路径、产品归属与迁移方式。2A 跟踪逐件工作和验收，包内成员保留外层身份和成员位置。清单 3 是总清单中的无需逆向视图。同哈希共用分析键，同名异哈希分别记录。
- **每轮成果。** 按原文件名存放源码、阶段成果、回编件和逐件报告。同名异指纹分开保存，保留产品、原相对路径及原件指纹。每份交付配同名说明，记录范围、状态、核验证据、缺口和下一步。批次汇总归入「验收与交接记录」。
- **逆向工具：** 按实际格式选择。纯 .NET 延续 ILSpy 和 IL 核验。需要恢复的原生实现（含混合程序集的原生部分）优先用本机 `.local/reverse-tools/` 中的 Ghidra。Windows 对照阶段需要追踪原生运行行为时，使用同目录的 x64dbg 或 x32dbg。入口见[逐文件逆向重建工具](../逐文件逆向重建工具/00-README.md)。
- **子智能体：** 本类任务均允许按需调用，由模型决定数量及分工，无需逐轮确认；传递核心约束及必要上下文，分开写入路径，主智能体核验并统一同步完成状态。主控按任务难度和用户指令决定子智能体的模型和推理档位。
- **从下一轮起：** 同一来源成员不重复解包；多套代码对照、布局重复验证、深入追查外部依赖只为补具体缺口。行为测试留到 Windows 重建对照阶段。新归档只留正式成果、同名说明和必要证据；清单只验本轮增量。以往归档原样保留。

## 逐件派工与交接

| 角色 | 开工读取 | 按动作读取 |
| --- | --- | --- |
| 主控 | 本执行端调度、[主控派工](#主控派工) | 续作看[接续和返修](#接续和返修)，结案看[回写和发布](#回写和发布) |
| 逐件执行 | 单件任务卡、[逐件执行](#逐件执行)、本件已有报告 | 按工作阶段和本件缺口读取对应章节 |
| 独立复核 | 冻结交付及指纹、[独立复核](#独立复核)、复核范围内的判据 | 按疑点取对应回执和原始证据 |
| 验收归档 | 批次清单、[验收归档](#验收归档)、适用静态判据 | 按裁定疑点取指定交付、回执和独立报告 |
| 工具修复 | 单个问题、复现证据、涉及组件 | 工具更新涉及判定或验证时查[独立评审要求](#验收器更新的独立评审) |

基础约束始终适用。仅因查一个条目时，用脚本在本地筛选，一次返回本件、状态计数或少量缺口。完整回执、目录与历史留在原处，凭路径按需取证。

### 主控派工

用户安排 macOS 本地逐件开发时，「按规矩开工」「按规定开发」默认走[Mac 持续调度](../逐文件逆向重建工具/README.md#本地主控默认操作)。默认十路，用户指定的并发数用 `--count` 设为持续目标与上限。每件收完立即补位，批次验收、归档、回写和发布完成后继续调度。只有用户明确要求单轮、固定件数、试跑或不补位时才加 `--once`。以下命令适用于 Windows 静态逆向。

正常开工只读本执行端调度页、本节的 `role controller` 输出及当步脚本和调度工具的返回。静态验收判据、其他角色和阶段章节按实际动作读取。主控直接采用用户已为当前会话选定的模型和推理档位，无需再次检查、确认或回读。逐件执行、复验及独立评审等子任务的模型和推理档位由主控按任务难度和用户指令决定。明确报错、资料缺项或身份冲突时，先用返回的路径和完整原件 SHA-256 定位。追加搜索限定到具体文件或小目录，只取少量命中，证据不足再扩读相关段落。脚本源码、派工表正文和执行端安装资料用于具体问题排查。

每轮开工时从项目根运行准备脚本，再按实际空闲名额选件。两个命令传入同一派工表路径。

~~~powershell
$dispatch = '.local/codex-router/round-<轮次>/dispatch.json'
py -3 -B -X utf8 tools/aspen_prepare_round.py --dispatch $dispatch
if ($LASTEXITCODE) { throw '开工准备失败' }
py -3 -B -X utf8 tools/dsh_update_2a.py pick 3 --dispatch $dispatch
~~~

准备脚本从 GitHub 主干固定本轮提交，把验收器和目录外覆盖助手按原路径存到 `.local/aspen-verifier/<提交>/`，校验 Git blob 和 SHA-256。脚本实际启动 Python 3.11 或更新版本，核对固定依赖的版本和导入，再调用验收器自身的 `verifier_identity()`。全通过后一次写入派工表，记录主干提交、验收器入口、版本、文件及源码树指纹、解释器绝对路径和验收命令。需要指定解释器时给准备脚本加 `--python`。已有固定轮次重跑时核对同一提交和原指纹。检查失败时把脚本错误交主控处理。

省略 `--dispatch` 时两个命令均使用 `.local/codex-router/dispatch.json`。也可使用 `work/<轮次>/dispatch.json`。补位只运行选件命令。选件脚本在同一写锁内重读当前 2A、2B 和本机派工表，按完整原件 SHA-256 排除已通过、2B、当前有效占位及正在转入 2B 的原件，从其余原件中随机抽取，再一次落盘。自动核对范围包括 `.local/<轮次>/dispatch.json`、`work/<轮次>/dispatch.json`、`.local/codex-router/round-*/dispatch.json` 和项目根的 `dispatch.json`。各端新增原件统一走脚本。件数不足时取消整批登记。写锁忙时等当前操作结束后重试。

正式派工的当前条目保存在派工表 `items` 中。主控用 `receive` 登记正式报告后，条目标记为 `received`，腾出执行名额并继续占用本件。主控回写并回读核验 2A 后，脚本把条目移到 `released_items` 永久保留。停派标记只关闭新增登记，已收件占位也不因 TTL 过期而释放。旧表中已标记为 `completed` 或 `preparation-only` 的条目按历史读取。超过 TTL 的 `bound`、`reserved` 默认仍不可派（`stale_occupied`）。只有主控核实在途任务已停止且本件无许可证或验收器阻塞时，才可对过期的执行占位使用 `--include-stale`。重派前先用只读 `audit` 核对资格和占位。

~~~powershell
py -3 -B -X utf8 tools/dsh_update_2a.py audit --dispatch work/<轮次>/dispatch.json --gap '<本轮缺口>'
py -3 -B -X utf8 tools/dsh_update_2a.py audit --dispatch work/<轮次>/dispatch.json --gap '<本轮缺口>' --all
py -3 -B -X utf8 tools/dsh_update_2a.py audit --dispatch work/<轮次>/dispatch.json --gap '<本轮缺口>' --verifier-tree $tree
~~~

`audit` 默认只列不可派件并给出可派、不可派统计，`--all` 同时列出可派件。每条含完整原件 `sha`、名称、2A 状态、`eligible`、`reason`、占位 `holder`（含表龄 `age_hours`）、`blocked`、历史 `attempts` 和 `stale` 标注。`reason` 取值：`blocked`（验收器能力阻塞）、`occupied`（有效占位）、`stale_occupied`（超过 TTL 仍未释放，默认不可派）、`attempt_cap`（累计派工达到 3 次）、`no_progress`（与上次 `completed` 的 gap 相同且验收器源码树未变）、`no_progress_unknown`（无法确定验收器身份，无法证明无进展）、`license`（已属 2B）、`excluded`（正在转入 2B 或被 `--exclude` 排除）、`registered`（目标派工表已登记）。`audit` 与 `selection`/`register` 使用同一排除口径，目标表条目报 `registered`；2B 报 `license`，pending-2B 和 `--exclude` 报 `excluded`。

同一原件累计 `attempts` 达到 `MAX_ATTEMPTS`（默认 3）即不参与选件。`attempts` 统计 `completed` 派工，并把超过 TTL 仍未释放的 `bound`/`reserved` 各记一次，避免反复超时却显示从未尝试。上一次 `completed` 的 gap 与本次拟用 gap 相同且验收器源码树未变时判为 `no_progress`，确有新证据时由主控加 `--force-gap` 显式放行。

`audit` 的验收器身份取自 `--dispatch` 指向的开放派工表。表已 `finished`／结案或缺少 `verifier_identity` 时，输出 `verifier_identity: "unknown"` 和 `no_progress_guard: false`，有历史尝试的件报 `no_progress_unknown`，不会静默视为可派；此时用 `--verifier-tree` 显式提供本轮验收器源码树 SHA-256，或改用本轮已准备的表。补位前必须带 `--dispatch work/<轮次>/dispatch.json --gap <本轮缺口>`，不能用裸 `audit` 作为补位依据。

需要暂缓重派时把卡点写入 `.local/verifier-blocked.json`，清障必须由主控显式执行 `unblock`。`block` 只登记原因和证据，不修改验收器、2A 或历史派工表。

~~~powershell
py -3 -B -X utf8 tools/dsh_update_2a.py block $sha --reason 'MAX_LINES 65536 < 459,165' --verifier 1.12 --source-tree $tree --evidence $itemJson
py -3 -B -X utf8 tools/dsh_update_2a.py unblock $sha
~~~

新登记条目自动补 `attempt`（本次为第几次尝试加一，`completed` 和超期未释放占位都计入）、`prior_report`、`prior_gap`、`prior_delivery_sha256` 和 `registered_at`，供任务卡和历史核对使用。同一派工表内已登记的原件仍按原规则排重；重派请在后续轮次派工表登记。

选件返回一行 JSON。取 `dispatch` 和 `items` 中本次新增的完整 `sha256`、`name`，套用[标准逐件派工提示](#标准逐件派工提示)。执行方用 `card` 领卡。批次已积压候选时，优先安排验收名额。

多个原件复现同一工具缺陷、交付模板错误或验收限制时，暂停按原路线补派受影响的同类件。已在跑的任务保留现场，请执行方交回原件与交付指纹、可复现命令和回执。用空出的名额验证代表件、修工具或安排返修，其他可推进的任务照常调度。代表件复验确认修法有效后再扩大派工。涉及判定的改动按[验收器更新的独立评审](#验收器更新的独立评审)处理。

#### 验收器受限时的收件和换版复验

主控根据固定版回执或工具日志、复现命令和交付证据确认卡点。实证指向交付缺口时按原流程返修。确认当前固定验收器的能力缺口阻断正式验收时，继续可以独立推进的制作，已完成的制作可冻结交件。逐件报告记录原件及交付完整指纹、固定验收器身份、回执或错误日志、已确认卡点和复验条件。执行方结束后按[正常收件](#回填核对与释放占位)登记报告、释放执行名额。整件结论无法确认的保留待验，其他可推进的件照常补位和验收。相同冻结输入在同一固定版复现卡点后，后续复验等条件变化再安排。确认卡点来自固定验收器的能力缺口时，用 `dsh_update_2a.py block` 把完整原件指纹、验收器版本或源码树、卡点和证据登记到 `.local/verifier-blocked.json`；该件在清障前不参与选件，条件变化后由主控 `unblock`。

若同轮有缺少有效回执的条目，可在原派工表下先验材料齐备的件。`--ready-only` 逐件执行现有核验，把可送归档的件写入同目录的新清单，其余件列在清单的 `blocked` 中，附完整原件 SHA-256 和原因。没有可验的件时，命令报告卡点并停止生成。后续收件仍按原派工表登记。

~~~powershell
$checklist = Join-Path (Split-Path -Parent $dispatch) ('batch-acceptance-ready-' + (Get-Date -Format 'yyyyMMdd-HHmmssfff') + '.json')
py -3 -B -X utf8 tools/aspen_work_summary.py batch-acceptance --dispatch $dispatch --output $checklist --ready-only
~~~

新版经独立评审通过并可从主干固定后，主控为本次复验准备单独的派工表。新流程下原派工须先回写 2A 并移入历史。确认需换版且因固定验收器能力缺口无法生成正式归档回执时，主控可依据已核对的报告，用 `--sha256 $sha --status 待静态验收 --report $report --dispatch $dispatch` 回写待验裁定。随后按清障规则解除阻塞并准备复验轮次。可以重复传 `--sha256` 一次登记多件，提交前可加 `--dry-run`。脚本核对原报告、现行 2A/2B、冻结交付及新旧验收器身份。旧表中的 `completed` 收件记录也可作为复验来源。

~~~powershell
$recheck = 'work/<复验轮次>/dispatch.json'
py -3 -B -X utf8 tools/aspen_prepare_round.py --dispatch $recheck
if ($LASTEXITCODE) { throw '复验准备失败' }
py -3 -B -X utf8 tools/aspen_recheck.py --source $dispatch --dispatch $recheck --sha256 $sha
~~~

沿用原任务关系，用新表领卡后复验既有冻结交付。ZIP 交付沿用 DSH 的解包和验收入口，复验表同时保留 ZIP 指纹及解包后交付树指纹。按现有流程生成新回执和逐件报告，登记本轮 `latest_report` 和 `latest_receipt`，再走批次裁定、归档和 2A 回写。旧派工表、旧回执和旧裁定留存供对照。同一验收器版本号下，源码树指纹变化也按换版复验处理。

#### 回填、核对与释放占位

`$dispatch` 沿用本轮派工表，`$sha` 用本件完整原件指纹。按本执行端调度页核实 `$threadId` 和 `$hostId`。创建结果若只给出排队标识，等实际聊天可查后再回填。派工表通过下列命令操作，每次只返回本件一行 JSON。

~~~powershell
py -3 -B -X utf8 tools/dsh_update_2a.py bind $sha --dispatch $dispatch --thread-id $threadId --host-id $hostId
py -3 -B -X utf8 tools/dsh_update_2a.py show $sha --dispatch $dispatch
py -3 -B -X utf8 tools/dsh_update_2a.py receive $sha --dispatch $dispatch --thread-id $threadId --host-id $hostId --report $report
py -3 -B -X utf8 tools/dsh_update_2a.py receive $sha --dispatch $dispatch --thread-id $threadId --host-id $hostId --outcome preparation-only --report $report
~~~

- **投递成功**：用 `bind` 回填。读取 JSON 中的 `state: bound` 和聊天、主机标识。相同绑定可重试，已有其他标识时脚本拒绝覆盖。
- **投递状态不明**：保留占位，用 `show` 查本件。`reserved` 表示尚未回填完整标识，不能据此判断是否已投递。按本端调度核对原聊天。确认已投递就回填原聊天，确认未创建才复用这条登记投递。状态仍不明时继续保留，禁止另开同件聊天。接续和返修复用原登记。
- **正常收件**：确认工作者已结束并核对正式报告后，用 `receive` 记报告路径和 SHA-256，读取返回的 `state: received`。执行名额已腾出，原件继续占位并待验。返修换报告时先用 `show` 读取 `report`，再给 `receive` 传 `--previous-report` 原值。
- **仅准备的实验结束**：确认工作者已停止，且无正式交付、回编或验收，核对准备报告后用 `receive --outcome preparation-only`。该试跑记录直接移入历史，不作为正式收件或 2A 回写。
- **结案后的重派**：正式占位随 2A 回写与回读核验解除。未通过且确有可修复缺口的原件可在后续轮次重派，任务卡 `evidence.prior` 汇总 2A 和历史材料。仍待裁定、仍占位或已登记阻塞的原件继续排除。

准备创建一次性文件时查[登记一次性文件](#登记一次性文件)，满足最后使用阶段的清理条件时查[清理已登记文件](#清理已登记文件)。只有本件已登记一次性文件时，交件才附清理任务标识。归档阶段的清理须等指纹回读成功。正式报告、交付及复跑证据按原规则保留。

表内保留 2A 的产品、原件位置、状态、包内成员信息和按完整 SHA-256 定位的工作目录。脚本填入默认工作范围，有统一缺口时可加 `--gap`。需要指定位置时填写 `selected_location` 的 `product`、`original_path` 或 `installed_path`。已有材料可记 `latest_report`、`latest_delivery`、`delivery_sha256` 和 `latest_receipt`。归属有疑问时查[范围和许可证规则](#不可省略的约束)及[安装总清单](installed-baseline.md)。

#### 标准逐件派工提示

用选件 JSON 的 `dispatch` 和 `items[].name`、`items[].sha256` 替换占位符。用户给出的本轮追加条件和停止条件放在提示末尾，并按本轮停止条件交件。

> 你负责 Aspen 项目的单件 `<name>`。完整原件 SHA-256 为 `<sha256>`，派工表为 `<dispatch>`。从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary.py card '<sha256>' --dispatch '<dispatch>'` 领卡，再运行 `py -3 -B -X utf8 tools/aspen_work_summary.py role item` 取逐件执行规则，按卡读 `evidence.report` 指向的已有报告。按格式和实际动作取适用判据。确认属于许可证范围时立即停件并报告主控。
>
> 按任务卡的缺口完成相应交付和实测，适用独立复核时将冻结交付和证据交主控安排。按逐件规则生成报告、同名说明和归档材料，交回 `tools/aspen_item_report.py` 的一行 JSON、冻结交付指纹及实测结论。遇阻报告已试方法、结果、已有材料、缺口和恢复条件。仅在本件已登记一次性文件时附清理任务标识。主控安排后续验收、归档和台账处理。

### 逐件执行

从项目根领卡，再取逐件段落。按 `evidence.report` 读取本件已有报告，按卡内证据和缺口开工。

~~~powershell
py -3 -B -X utf8 tools/aspen_work_summary.py card $sha --dispatch $dispatch
py -3 -B -X utf8 tools/aspen_work_summary.py role item
~~~

领卡先检查 2B，再离线核对登记的解释器、固定依赖版本和导入、固定文件指纹，最后读取本件 2A，并按安装原件的实际字节计算完整 SHA-256。领卡成功后，工作者直接采用 `original_identity` 的核验结果。仅在原件或路径发生变化、核对结果冲突或需要独立复核时重新计算。`verifier.startup_preparation.status` 为 `passed` 即可采用脚本结果，无需另读依赖清单或手工复查。缺少准备结果或自检失败时停止，将报错交主控。主控对仍开放的旧派工运行 `py -3 -B -X utf8 tools/aspen_prepare_round.py --dispatch $dispatch` 补检，沿用并核对已登记的固定身份。身份或材料不足时由主控核实，已结案的旧轮次通过已准备的开放轮次重新派工。独立复核或归档只查环境时用同一脚本的 `--self-check`。

任务卡输出一行 JSON。按 `archive_dir` 找逐件成果目录，按 `evidence.report` 读最新适用报告。已有登记交付见 `evidence.delivery`，查到的其他源码包见 `evidence.source_packages`，阶段成果和回编件见 `evidence.stage_results`、`evidence.rebuilt`。查找材料必须优先使用任务卡提供的本件精确路径。

开工盘点优先用 `evidence.material_overview`。`directories` 按项目相对目录路径列出直属名称，目录名以 `/` 结尾，阶段成果优先。整份概览最多 16 项和 2 KiB（UTF-8 JSON），未显示的条目只计入 `remaining`。开工盘点以概览为准，确有分析需要时只深入查看相关子目录。仅在本件精确路径缺失或失效、且有具体证据需要补查时扩大搜索范围，仍须以完整原件 SHA-256 限定候选。禁止无具体缺口地递归枚举同名文件共用的父目录。

需要接续时，按 `evidence.supplemental_evidence` 和 `evidence.historical_archive` 直接读取。成果和证据路径相对项目根，缺失的证据字段省略。采用现有交付或回编件前，按报告核对它与本轮原件和交付指纹的对应关系。历史回执缺失时，按现有缺口规则记录引用路径、已核对的位置和恢复条件。未核实的历史结论只作线索，不得作为有效验收证据。后续找回原始回执时，核对其原件、交付和验收器身份及回执指纹，交主控用已有的 `latest_receipt` 登记机制处理。

按需读取时运行 `py -3 -B -X utf8 tools/aspen_work_summary.py role --section '路径#完整标题'`。路径相对项目根，标题用 Markdown 原文，省去开头的 `#` 和空格。每次只输出指定标题和直属正文。

| 何时读取 | 章节 |
| --- | --- |
| 需要生成一次性文件 | `docs/project-operating-rules.md#登记一次性文件`。先区分成果、证据和一次性文件，一次性文件先登记再创建。 |
| 已登记文件的最后使用阶段成功结束 | `docs/project-operating-rules.md#清理已登记文件` |
| 选择验收路线或准备复验 | `docs/static-acceptance.md#一件怎么验` 和 `docs/project-operating-rules.md#验收与复验`。按格式和缺口从任务卡的 `verifier.readme` 取固定版对应章节。需要细化整件完成条件时，取 `docs/reverse-execution-reference.md#3.1 完成判定`。 |
| 生成报告、冻结交付或遇阻交接 | `docs/project-operating-rules.md#生成逐件报告及同名说明` |
| 主控或归档方办理归档 | `docs/project-operating-rules.md#验收归档` 和 `docs/project-operating-rules.md#运行逐件归档` |

包内件核对外层指纹和成员位置。脚本可直接核对 ZIP 类容器成员及装有 `olefile` 时的 XLS 流。交付需要成员文件时，从卡内位置提取本件，再用 `card ... --original $original` 核对提取件。其他格式按脚本指定的成员位置用对应工具提取，再用 `--original` 核对。路径或指纹冲突时把具体缺项交主控。按缺口核对实现、资源和关键逻辑，复用仍适用的证据，回编沿用已验证编法。首次成功或环境变化后记录构建命令、工具版本、依赖和产物。需要回编的新版须生成相应产物。

每次结束留带日期和作业标识的新报告。遇阻记录缺口、已试方法与结果、已有成果和恢复条件。确认属许可证范围时立即停件并报主控处理。[转入 2B](#主控转入-2b)

#### 验收与复验

按卡中的验收入口及[静态验收要求](static-acceptance.md#一件怎么验)跑适用检查。完整回执写在工作目录内、送验目录外。用 `show` 先读状态、缺口计数和少量例子，再按疑点打开对应证据。需要 .NET 回编件时加 `--rebuilt`，其他参数按本轮固定版说明的相应格式使用。

选择路线时，常用的固定版章节是「整件通过的依据」和「已有交付的专项」。例如将 `verifier.readme` 的值存为 `$readme`，运行 `py -3 -B -X utf8 tools/aspen_work_summary.py role --section "${readme}#整件通过的依据"`。涉及该版特定专项时，传对应的完整标题。Zig 等路线专用构建工具不纳入默认开工自检。选定需要该工具的路线后，复用已有工具路径配置，并按固定版说明交由固定验收器执行受信校验，例如在适用路线中通过 `--assembler` 传入 Zig。

~~~powershell
& $python -B -X utf8 $verifier item `
  --original $original --sha256 $sha --delivery $delivery `
  --product $product --original-path $logical > $itemReport
& $python -B -X utf8 tools/aspen_work_summary.py show $itemReport --examples 3
~~~

修复并复跑受影响的检查，直到具备整件验收证据或确有阻塞。适用独立复核时，先交冻结交付和证据给主控安排。工具结论与独立证据冲突时，以同一原件和交付复现一次，报告工具版本、命令、预期、实测和两份证据。主控核对后并入已派工具修复或单独派工。

#### 生成逐件报告及同名说明

从项目根运行，复用本次派工表、冻结交付清单和原始逐件验收 JSON。每个实测回执传一个 `--receipt`，多次实测可以重复传参。沿用同一固定验收器再次出件时继续使用同一派工表。换版时使用[复验派工表](#验收器受限时的收件和换版复验)。交回脚本的一行 JSON，有已登记的一次性文件时同时交回清理任务标识。[收件条件](#回填核对与释放占位)

~~~powershell
py -3 -B -X utf8 tools/aspen_item_report.py $sha --dispatch $dispatch --manifest $manifest --receipt $itemReport --narrative $narrative
~~~

- 交付清单用归档的 `materials` 格式。登记冻结材料的 `role` 和项目内 `path`，需要指定名称时加 `name`。支持 `source`、`stage`、`rebuilt` 和 `evidence`。尚无材料时用 `{"materials":[]}`。脚本计算文件和目录指纹，校验已有 `sha256`，并自动归入验收回执。
- DSH 用 ZIP 冻结交付时，清单使用 ZIP 文件指纹，`--receipt` 传本次 `check` 的 `run.json`。脚本按运行回执核对 ZIP 记录、同目录的 `item.json` 指纹和实测退出码，保留两份 JSON，并从 `item.json` 提取解包后的交付树指纹。
- AI 只填 UTF-8 JSON 的四项文本 `changes`（本次修改）、`analysis`（分析结论）、`gaps`（剩余缺口）和 `next_steps`（后续建议）。没有适用内容的项写明情况。原件身份、作业标识、验收器和证据从结构化输入提取。
- 回执原件、验收器或已记录的交付指纹与本次输入不符时停止生成。尚未取得验收回执时省略 `--receipt`，报告明确记录缺少回执。验收器状态和依据按原值保留，整件裁定由主控按静态验收要求确认。
- 脚本在本件工作目录的 `报告/<完整 SHA-256>/` 下为每次生成建立新目录，写入逐件报告、每份源码或阶段交付的同名说明和 `归档材料.json`。交回一行 JSON 里的路径和回执状态。材料清单最后写入，写入失败时重跑生成新的目录。

### 独立复核

主控交原件 SHA-256、冻结交付及其指纹、复核范围、相关报告和证据、固定验收器身份及独立工作目录。由未参与制作的人核对同一份交付，按范围复验并记录方法、实测和结论。发现缺口回主控，交付变更后绑定新指纹复核。验收器更新走[对应独立评审](#验收器更新的独立评审)。

复核生成一次性文件时单独领清理任务标识，证据随复核报告保留。复核结束后只处理自己的登记文件。[本次任务的临时文件](#本次任务的临时文件)

### 验收归档

主控按[收件规则](#回填核对与释放占位)登记逐件报告路径，运行 [`aspen_work_summary.py batch-acceptance`](../逐文件逆向重建工具/工作进度与报告汇总/README.md)，将清单交验收方。材料报错时按所列原件修正来源或补证。验收方从清单进入必要证据，按[静态验收要求](static-acceptance.md)核实身份、交付内容、证据和整件结论。符合条件才裁定「静态验收通过」，确认整件缺口写「静态验收未通过」，无法定论保留待验。可修缺口及复验条件回主控。

需回编的正式包核对源码、资源、项目或构建脚本、命令、工具版本和依赖，以及从空工作目录完整回编同一包的实测记录。仅在包指纹和构建条件吻合时复用相应记录。缺素材或回编证据归入阶段成果。工作簿、资源等按对应格式核验。

收到主控确认的裁定后，运行[逐件归档](#运行逐件归档)。独立复核证据从批次清单继承，原文仍在[验收与交接记录](../验收与交接记录/README.md)保留。交回归档回执路径供主控回写和发布。

#### 运行逐件归档

用批次清单生成裁定 JSON。主控提供 2A 裁定状态，只在归档分类变化时按 `归档材料.json` 的从零起算序号加 `--classify INDEX=ROLE`，可重复。脚本继承报告、说明、回执、复核证据及其指纹。历史手工裁定可继续直接预检并执行。原件缺失或需要预先提取容器成员时，预检和执行均可加 `--original $original`，按[领卡规则](#逐件执行)提供已定位的相同指纹原件或提取件。

| `role` | 归档规则 |
| --- | --- |
| `source` | 通过时归入 `逆向成果`，其余裁定归入 `逆向成果/阶段成果`。通过件至少有一项。归档脚本按生成清单的 `note` 放置 `<归档名称>.md`。同一交付已有同名说明时，新增版本归入本次证据目录，保留交付旁的原说明。 |
| `stage` | 指定阶段成果。随交付放置同名说明，说明版本按同一规则归档。 |
| `rebuilt` | 回编文件或目录，归入 `回编产物`。 |
| `report` | 每份裁定列一项逐件报告，按作业标识命名并放入 `报告`。 |
| `evidence` | 回执、日志等文件或目录，归入 `报告` 下本作业的 `证据`。 |

从项目根运行。`$checklist` 是批次验收清单，`$sha` 是原件完整指纹，`$status` 是确认的 2A 裁定，`$decision` 和 `$archiveReceipt` 均指向本轮工作目录内的新文件。预检和执行共用 `$options`。材料使用结束后可加 `--cleanup-task $task`，需要指定原件时可加 `--original $original`。

~~~powershell
[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)
py -3 -B -X utf8 tools/dsh_archive_item.py --sha256 $sha --decision $decision --prepare --checklist $checklist --status $status
if ($LASTEXITCODE) { throw '生成裁定失败' }
$options = @()
if ($task) { $options += @('--cleanup-task', $task) }
$preview = py -3 -B -X utf8 tools/dsh_archive_item.py --sha256 $sha --decision $decision @options --dry-run
if ($LASTEXITCODE) { throw ($preview -join "`n") }
$plan = $preview | ConvertFrom-Json
$plan.materials
$plan.cleanup
# 核对归档目标及清理候选后执行
$result = py -3 -B -X utf8 tools/dsh_archive_item.py --sha256 $sha --decision $decision @options --apply $plan.plan_sha256 --receipt-output $archiveReceipt
if ($LASTEXITCODE) { throw ($result -join "`n") }
$archive = $result | ConvertFrom-Json
if ($archive.status -ne 'archived' -or $archive.verification -ne 'passed') { throw '归档校验未通过' }
~~~

预检确认材料、目标路径和指纹后再执行。脚本为新材料创建目录，按完整原件指纹分件，源码、阶段成果和回编件再按材料指纹分版本。同目标同内容复用，发生内容、路径或指纹冲突即停。全批材料暂存校验后逐项发布并回读，源材料和历史归档均留存。中断时以同一裁定和计划指纹续跑，已发布且吻合的材料会复用。裁定或材料更新后重做预检，新的报告和裁定使用新的作业标识。许可裁定走[主控转入 2B](#主控转入-2b)。

将 `--receipt-output` 保存的回执直接交给回写和发布工具。`materials` 列出正式源码、回编件、报告、证据和裁定副本的路径与实读指纹。`verification` 表示归档完整性，静态验收结论来自主控裁定。

指定清理任务时，脚本在归档回读成功后才清理 `archive` 阶段。检查 `cleanup.status: cleaned` 并将实删统计附在归档报告。清理失败会返回非零退出码，归档若已通过仍显示 `verification: passed`。按原件、任务标识和实际删除数核清冲突后，重新预检。[本次任务的临时文件](#本次任务的临时文件)

### 本次任务的临时文件

需要创建一次性文件时查[登记一次性文件](#登记一次性文件)，达到最后使用阶段的清理条件后查[清理已登记文件](#清理已登记文件)。

#### 登记一次性文件

| 材料 | 创建时的去处 |
| --- | --- |
| 正式成果 | 源码、正式回编件、阶段交付、同名说明和报告放在本件工作或交付目录，按原件指纹归档。 |
| 必要证据与复跑材料 | 原件或复跑需用的成员、构建命令与依赖、完整验收回执、复核证据、失败诊断及接续线索放在本件工作或证据目录，随交接保留。 |
| 一次性文件 | 先登记具体文件名，再生成到本次任务专用目录。阶段按最后使用点填 `unpack`、`build`、`verify` 或 `archive`。仍供回编使用的解包文件登记为 `build`。 |

从项目根运行。示例登记解包成功后即可丢弃的中间文件。

~~~powershell
[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$tool = 'tools/aspen_task_cleanup.py'
$created = py -3 -B -X utf8 $tool init --sha256 $sha
if ($LASTEXITCODE) { throw '清理任务初始化失败' }
$scratch = $created | ConvertFrom-Json
$task = $scratch.task
py -3 -B -X utf8 $tool register --sha256 $sha --task $task --stage unpack 'unpack/extract.tmp'
if ($LASTEXITCODE) { throw '临时文件登记失败' }
$temporaryFile = Join-Path $scratch.scratch 'unpack/extract.tmp'
~~~

按阶段分开登记，单次可列多个文件，路径相对于 `scratch`。工具如无法预先确定输出并控制去处，其输出留在工作目录供接续核对。遇到可能用于返修或归属不明的材料，停止该阶段清理并保留文件。接续、返修或独立复核新建自己的清理任务。归档方仅接手明确交来的已停用任务标识及原件指纹。

#### 清理已登记文件

解包、回编、验收成功且生产者和使用方均已退出后，分别将 `$stage` 设为 `unpack`、`build` 或 `verify`。预检核对任务、原件指纹、登记路径、文件身份、大小和 SHA-256。执行时重算计划指纹，并拒绝仍被占用而无法取得删除权的文件。

~~~powershell
$tool = 'tools/aspen_task_cleanup.py'
$stage = 'unpack'
$preview = py -3 -B -X utf8 $tool clean --sha256 $sha --task $task --stage $stage
if ($LASTEXITCODE) { throw '清理预检失败' }
$plan = $preview | ConvertFrom-Json
$plan
# 核对候选与预计字节数后执行
py -3 -B -X utf8 $tool clean --sha256 $sha --task $task --stage $stage --apply $plan.plan_sha256
if ($LASTEXITCODE) { throw '清理停止，请按输出核对' }
~~~

`archive` 阶段由[逐件归档脚本](#运行逐件归档)处理。登记、文件、验收、归档或指纹核验异常时停止清理，并在原报告写明恢复条件。预检的 `planned_bytes` 和执行结果的 `deleted_bytes` 分别是预计和实删的文件内容字节数，随现有回执或报告记录。

清理范围仅限工具初始化的 `.local/task-temp-v1/<任务标识>/files/` 内本次登记的普通文件。逐层检查链接和重解析点，拒绝硬链接，按已核对的文件句柄删除。禁止通配、按时间选件和扫描猜用途。数据库、公式资产、备份、历史成果、复跑材料、其他任务和旧 `.local` 文件按[保护约束](#不可省略的约束)保留。

### 接续和返修

按完整原件 SHA-256 优先续用原聊天或子智能体。续作消息给本次缺口、相应证据、需复验项目和通过条件。交付、工具或工作目录有变化时，给变化后的路径和指纹。交付返修且沿用同一固定验收器时，回原批次复验。验收器换版时按[换版复验流程](#验收器受限时的收件和换版复验)另立复验批次。需要换人时，更新本次派工行的缺口与已有证据，发派工表路径和完整 SHA-256 供接手方领卡，记录前后任务关系。

执行名额和结案分开登记。只报待验或提前退出时，从已落盘证据决定续作、复验或真实阻塞。持续收件到通过确认、无可执行下一步或达到本轮停止条件。工具修复另目录交付改动和验证结果，影响判定的改动按项目要求送独立双评审，通过后在后续轮次启用。本轮继续用固定版本。

### 回写和发布

主控核对裁定后运行 `py -3 -B -X utf8 tools/dsh_update_2a.py --archive $archiveReceipt --dispatch $dispatch`。脚本校验归档执行回执，并核对原派工表内的完整原件 SHA-256 和正式收件报告指纹。预览加 `--dry-run`。没有派工条目的独立台账修正可省略 `--dispatch`。

正式回写在写锁内重读落盘 2A，核对全部匹配行的数量、状态、报告路径（`状态来源`）、归档路径（`文件夹`）及整份台账的 SHA-256。省略 `--folder` 时按各行原有路径核对。即使本次无字段变化，也执行落盘核对。 2A 回读成功后，脚本才把本件从 `items` 移到 `released_items`，历史记录保留裁定和报告指纹。同一回写中途失败时用原命令重试。

主控直接读取脚本的 JSON。`verification` 为 `passed` 表示核对通过，`archive_folders` 按匹配行顺序列出归档路径，`ledger_sha256_after` 为实读台账指纹，`dispatch_state` 为 `released` 或 `already_released` 表示本件已解除占位；两项均可从同一条回执核对。预览输出 `not_run` 和拟写指纹。落盘核对失败时，脚本报告原因并以非零状态退出，主控处理错误后再办发布。保留在途任务和复跑材料，按[保护约束](#不可省略的约束)核对清理范围。

本轮有新通过件时，在回写后、结案前按[仓库工作流](#仓库工作流)发布。主控审核归档回执里的材料范围，脚本从正式归档和 GitHub `main` 生成发布清单。用 `dryRun: true` 核查目标分支、差异、指纹和范围，再以 `dryRun: false` 提交。已发布的相同交付按指纹引用。回读分支、提交和成果清单后记入批次报告。连接器失败时保留本地交付，记录具体阻塞。[发布清单与命令](../逐文件逆向重建工具/GitHub发布/README.md)

### 主控转入 2B

逐件执行、独立复核或验收归档发现许可范围证据时，停件并将完整原件 SHA-256、当前材料、发现和依据交主控。主控确认分类，确保本件的候选、验收和回写已停，留一份记录本件完整指纹与分类依据的 UTF-8 裁定报告。从项目根运行以下命令。

~~~powershell
[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$preview = py -3 -B -X utf8 tools/dsh_transfer_2b.py --sha256 $sha --decision $decision --dry-run
if ($LASTEXITCODE) { throw '转入预检失败' }
$plan = $preview | ConvertFrom-Json
$plan
~~~

核对预检的原件位置、拟迁材料、2B 报告及表清单后，用该计划的指纹执行。计划期间若表、裁定、原件验证结果或材料有变，重新预检。两个命令可同时追加 `--original $original`，用于提供本机缺失的同指纹原件，或按登记位置提取且由主控核过来源的成员。容器必须可读并核对外层指纹。脚本沿用单件卡的 ZIP 与 XLS 核对方式，其他格式由主控提供已定位提取的成员。

~~~powershell
$result = py -3 -B -X utf8 tools/dsh_transfer_2b.py --sha256 $sha --decision $decision --apply $plan.plan_sha256
if ($LASTEXITCODE) { throw '转入未完成，请按脚本输出检查事务' }
$result | ConvertFrom-Json
~~~

- 脚本按完整指纹迁移 2A 逐件目录和已登记且独占的旧成果目录，同步 `工程台账/current` 与 `inventories/current` 下的 2A、2B 和安装总清单，并更新 2A 逐件总表和当前源码包相关索引。本机 `inventories` 联接指向 `工程台账` 时，核对目标后只写实际台账一次。包内件按外层指纹与成员位置登记，安装总清单在宿主行追加成员说明。
- 新报告和裁定原文留在 2B。迁移前的完整表、原进度、出处、迁移路径及逐文件指纹留在 `.local/2a-to-2b/` 的事务目录。旧批次快照及其外部证据按原路径留存。遇同名无指纹材料、目标占用或账表冲突，从对应出处核清身份后重做预检。
- 以 `status: transferred` 和 `verification: passed` 确认完成。结果附各表实读指纹及 2B 报告路径。主控据此将原派工标为许可停件。执行中断时先用 `py -3 -B -X utf8 tools/dsh_transfer_2b.py --recover $sha` 续跑，需恢复到迁移前则用 `--rollback $sha`。恢复会先检查表、材料与事务备份，发现事务外改动时停住并报告冲突。保留事务目录及实读回执。

## 仓库工作流

- Aspen 本机目录按普通文件夹使用。此项目以后不初始化、克隆或创建本地 Git 工作树，不在本机维护 `.git` 或制作提交。需要从 GitHub 恢复可编辑文件时，从相应分支下载 ZIP 并解压到新目录。
- GitHub 公开仓库为 `https://github.com/DenseFLoe/Aspen-for-mac.git`。现有分支、默认分支和提交历史保留。后续发布走已认证的 GitHub 连接器，先读取目标分支的当前提交和适用指令，确认文件差异、范围、大小及适用检查，再直接在 GitHub 的 `codex/` 工作分支创建提交。不强推、不替换历史、不擅改默认分支。
- 将完整源码、必要资源、同名说明和核验证据归入 GitHub 的逐件逆向成果目录。各次验收结论回写 2A，并同步逐件报告和证据位置。同一原件此前已发布的相同交付按完整指纹引用。本地一次性文件按[本次登记与归档清理流程](#本次任务的临时文件)处理。
- 工作表和 VBA 工程随文件自带的保护字段、仅用于该文件内部保护的口令、文件内的公式及必要的嵌入资源，均属于该件的交付内容，可随通过件完整公开。首次发布或补齐材料时沿用同一原件目录，并更新逐件说明和指纹表。
- 原版二进制和待验、未通过的逆向成果也可公开发布。静态验收修复 Issue 可提供原件、失败成果和错误报告，并记录路径与指纹。自编工具、项目文档和分类、来源、哈希、重复关系、定位及完成状态等元数据可上传。
- 上文列明的独立本地资产、真实账号及服务的认证凭据、安装包、工具安装包、缓存、构建产物和无关文件仅留本地。交付中混有这些材料时，逐文件核对发布范围并记录指纹。
- 每个已验证里程碑发布后核验 GitHub 分支、提交 SHA 和成果清单。连接器失败时保留本地普通文件，报告具体阻塞。

## 验收器更新的独立评审

每次静态验收器更新都要先评审。范围包括验收器本身，以及影响判定或其验证的测试、依赖、脚本、工作流、配置、生成表、参考数据和受信档案。

1. 在创建 GitHub 提交前，将目标分支的基线提交、完整差异和增删改文件清单交给未参与本轮实现的子智能体。评审员独立核对基线和清单，计算各候选文件的 SHA-256，并在可回读的子智能体记录中亲自留下用例、预期、实测、发现和结论。根据公开判据自行选取未参与开发的样本，先留下用例和预期，再运行。纯文档或注释变更也须评审，由评审员说明受影响的判定范围。
2. 评审须追查生产调用路径及其可读取的数据。规则依照格式、ABI 或本次可复核的证据作判断。禁止在实现、依赖、脚本、工作流、配置、生成表或运行时可加载的数据中，用历史样本文件名、哈希、地址、符号、计数、轮次或旧裁定直接赋予本次结论。哈希用于身份、来源和完整性核对。历史裁定用于回归比较。可信历史档案只有在核对已有独立验收记录的来源和完整性、原件、完整交付和必要证据的指纹均吻合时，才单列为既有裁定回放。其他输入按当前证据判定，新通过数只计本次核验得出的结论。
3. 每类受影响的判定都须用未参与开发的配对用例验证。换样本或布局，保留等价有效证据，裁定应一致。在同一原件和适用判据下只改一项交付证据，并更新随之变化的交付指纹，判定应随证据变化，无法确定时保留待核。记录输入指纹、可复现命令及覆盖范围。旧样本的回归对照单独记录。
4. 主智能体核对评审原始记录和准备提交的内容。评审通过记录须绑定提交的父 SHA、完整增删改路径和候选文件指纹。基线、文件操作或内容变化时重新独立评审，更新工作分支时使用预期头 SHA。发现特调、覆盖缺口或评审尚未完成时，保留本地候选，待独立评审确认通过后再创建提交。PR 附可公开的评审摘要和证据位置。

## 主分支逐件目录

- 主分支在「逐文件逆向成果（2A）」按原文件名保存成果、报告和历史归档。许可证相关材料进入「逐文件逆向成果（2B）」。验收状态以 2A 为准，产品、原路径和完整 SHA-256 用于区分同名原件。
- 发布包的内容指纹校验用于核对交付与解包。静态验收通过仍需原件级验收记录。`项目资料/` 收录工作计划、研究报告、工具与测试入口、沟通记录和原件清单。

## 面向用户的沟通规范

本规范适用于 Codex 和 DSH。

- 默认使用中文，先说结论。
- 向用户汇报时以大白话为主，少用专业术语。
- 不主动罗列大量文件路径、哈希值、代码字段和日志。
- 重点说明完成了什么、实际效果如何、有什么风险、下一步做什么。
- 普通汇报尽量控制在300字以内，复杂问题可以适当展开。
- 用户主动要求技术细节时，再详细说明。
- 仅调整面向用户的表达方式，不得降低技术工作、内部记录、交接文档和成果验收的严谨程度。
