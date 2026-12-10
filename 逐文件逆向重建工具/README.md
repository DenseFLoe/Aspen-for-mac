# Mac 本地逐件重建与调度

先运行脚本准备已核对的 Windows 蓝本。第一阶段用 `prepare`、`archive` 和 `replay` 备料、构建、检查并逐件归档。全部文件归档后，按原版调用关系组装 Mac Aspen，跑通代表性工程。第二阶段从组装好的 Mac Aspen 正常入口运行验收算例并核对结果。

主控按依赖和验收条件安排聊天。派发、交接与逐件说明遵循同一套项目规范。

| 目录 | 职责 |
| --- | --- |
| [取包](取包/) | 按原件指纹读取各原件目录中的 `GitHub素材` |
| [校验](校验/) | 核对 Git blob、SHA-256、ZIP 内容和归档清单，运行脱敏扫描 |
| [构建](构建/) | 调用各件的构建脚本，独立构建两次，检查 Mach-O 后运行已有验收 |
| [归档](归档/) | 写入原始素材、源码、成品、验收记录和 SHA-256 清单，成功后原子落盘 |
| [批处理](批处理/) | 查询阻塞和下游，按 本地 `清单.json` 并发运行各件并汇总结果 |
| 发布 | 复跑单件归档，扫描待发布源码，推送工作分支并回读校验 |

## 本地主控默认操作

用户说「按规矩开工」「按规定开发」时，默认持续维持十路。用 `--count N` 指定持续目标与上限。待派、执行、返修、验收、归档与回写共用工单名额，调查、补证、独立复核、工具修复等用 `slot` 登记。前置已满足的调用链优先，其次是已核对的独立 2A 工单。

~~~sh
controller='逐文件逆向重建工具/批处理/controller.py'
round_dir='逐件工作区/本轮'
python3 "$controller" start --round "$round_dir"
~~~

新开工使用逐件工作区的直接子目录。只有明确要求单轮、固定件数、试跑或不补位才加 `--once`。用 `--chain`、`--item` 确定本轮范围，需 GNU Fortran 时设 `ASPEN_FC` 并传 `--fortran`。`start` 按本次指令和默认值核对已有轮次，冲突时输出保存配置并拒绝改写。中断后用 `status` 检查，`refill` 按保存配置接续。明确切换时用新目录 `start --takeover`。旧轮次保留在途工作及收件入口，其占用继续计数，由新轮次配置决定上限。

### 派工、核对和收件

1. 读取 `start` 或 `scheduling` 的 `items`。每件先用 `send --round "$round_dir" --item "$original_sha256"` 落盘派发凭据。仅当 `dispatch_now: true` 时立即在同一 Aspen 项目调用执行端，任务提示包含 `ticket`、工作路径、范围及验收目标。取得真实工作者 ID 后立刻用 `bind --round "$round_dir" --item "$original_sha256" --ticket "$ticket" --worker "$worker"` 绑定。处理补位输出时同样执行。
2. 主控使用执行端的等待和状态工具短等。Codex 每次 `wait_threads` 最多八个目标。派发后中断、工作者标识缺失、结束消息遗漏时，按凭据及工单核对执行端。用 `observe --round "$round_dir" --item "$original_sha256" --ticket "$ticket" --state ended --worker "$worker" --reason '执行端回读依据'` 登记结束。其他状态为 `running`、`not-sent`、`unknown`。只有确认未发送才登记 `not-sent`，允许取得新凭据。无派发凭据的历史记录省略 `--ticket`。时间、未绑定或暂无交付只能提示核对。
3. 工作者在该工单目录写 `交付.json`，包含 `original_sha256`、`status`、`summary`、`gap`、`dependency_verified`。状态用「候选待核验」或「候选待补」，「候选待补」填写缺项。源码、验收和 `本件清单.json` 保持工单目录结构。工作者结束后用 `finish --round "$round_dir" --item "$original_sha256"` 验收。省略 `--item` 时按 `ready_to_finish` 收一件。独立构建、脱敏扫描、归档回读、复跑和 2A 回写完成后释放名额。用 `--verified "$original_sha256"` 之前核对整项依赖的实测证据，才允许下游解锁。
4. 继续处理 `scheduling.items`。收旧轮次时也处理返回的 `current_scheduling`。候选、名额或依赖接通后用 `refill` 重算。按 `actions`、`states` 和 `shortfall_reason` 接续。已通过收件且补位失败时保留验收结论，修复调度条件后使用 `refill`。

开工输出包含模式、范围、目标、实际占用、缺额和历史异常。用 `audit` 核对历史及 2A 占位。仍在执行、派发结果不明或待收件的记录继续计数。已核对结束且无需收件时，用 `release --round "$round_dir" --item "$original_sha256" --confirmed-inactive --reason '核对结果'` 交还。旧格式占位在当前轮次加 `--historical --evidence 工作区相对路径`，有交付则从原表收件。旧托管轮次在其原目录核对和释放。

### 缺额、返修与恢复

- 缺额时看 `discovery.items`、`unreviewed`、`summary`、`blocked` 和 `selection_summary`。脚本只查当前 2A、固定备料目录和已登记清单，短名单逐件核对指纹。AI 查明独立范围、依赖关系和验收目标，再用 `review --round "$round_dir" --decision 工作区相对JSON` 登记。记录填写短名单的 `case`、`basis`、`decision`。`register` 加 `scope`、`acceptance` 及带路径和指纹的 `required_inputs`。`defer` 加 `reason`、`resume_when`，`reject` 或 `reopen` 写实际依据。依赖件按调用链登记。缺少真实材料或工具时，按需要登记调查、补证或工具修复的 `slot --task 任务 --kind 类型`，取得 `active` 后开工，实际结束后 `slot --task 任务 --done`。
- `finish` 返回证据、环境、验收、入档冲突或回写阶段。返修前将原工作者的执行状态登记为待核对，按失败证据把可修的差异交回，结束后再收。新交付进入独立验收版本，原交付摘要、指纹、归档和复跑回执保留。未变化的失败尝试返回原结果。外部条件已变且交付无需改动时，用 `finish --item 编号 --retry-evidence 工作区相对路径` 接续。备料的外部问题处理后用 `refill --retry-preparation 工作区相对路径`。归档或回写中断时运行同一 `finish`，沿已冻结的提交选择和归档指纹恢复。
- 有真实外部阻塞时，核实执行端结束，使用 `release --confirmed-inactive --hold --reason 原因 --evidence 工作区相对路径 --resume-when 恢复条件`。已进入归档回写事务的交付继续用 `finish`。满足条件后用 `resume --item 编号 --reason 核对结果 --evidence 新证据路径` 解除暂缓，旧轮次记录可传 `--source-round`，重新选中后使用新工单目录。

### 停派和磁盘清理

用户要求停止时用 `stop --kind user --reason 原因`，脚本释放确认未发出的名额，已派和派发结果不明的工单继续核对，已完成的工单照常收件。无可执行工作或全局阻塞时分别用 `--kind exhausted` 或 `--kind blocked`，并提供 `--evidence 工作区相对路径`。耗尽前核对候选摘要、备料失败和辅助工作，脚本重新选件并拒绝在仍有名额占用、可派件或待查候选时登记耗尽。结束前运行 `check-exit --round "$round_dir"`，取得 `exit_allowed: true` 才结案。最终汇总见 `主控收尾.json`。

明确的一次性输出用 `批处理/task_temp.py` 绑定轮次、原件和任务。先 `init --round 轮次 --sha256 原件`，再 `register --round 轮次 --sha256 原件 --task 任务标识 --stage unpack|build|verify|archive 文件名...`，然后才在返回的 `scratch` 中写入。返修另开临时任务。成果、实测证据、复跑素材和用途未明的文件保留。确认该阶段闲置后，用 `clean --round 轮次 --sha256 原件 --task 任务标识 --stage 阶段 --confirmed-idle` 预检，确认路径和指纹后以 `--apply 计划SHA-256` 执行。归档阶段还须通过正式归档指纹回读。清理时发现路径换件，脚本保留换入的文件并登记隔离位置。用 `stats --round 轮次` 读本轮登记文件新增、预计可清理、实删和状态不明字节数。固定版工具自管的短时暂存沿原生命周期清理，这部分未计入登记统计。

## 按依赖选件和复验下游

主控从 本地 `依赖清单.json` 找已复现的阻塞。`dependencies.py` 按 2A 原件编号核对状态、当前本地素材和证据指纹，给出可开工项、等前置项及实际验收目标。JSON 输出包含完整原件指纹、原路径、来源和各件的旧归档复跑参数。以下命令从项目根目录运行。

```sh
python3 逐文件逆向重建工具/批处理/dependencies.py list
python3 逐文件逆向重建工具/批处理/dependencies.py --json plan --count 10
python3 逐文件逆向重建工具/批处理/dependencies.py downstream f378e325d7b9
python3 逐文件逆向重建工具/批处理/dispatch.py take f378e325d7b9 --status 全部 --local-ready --json
```

`plan` 只给调用链建议。主控开工时将链内建议与 2A 独立工单一并核对，以 `派工.json` 中成功领取的件数和缺额为准。等前置的件要等上游实测交验后再领。`list` 和 `plan` 可用 `--chain sdf-dms-write` 查看一条调用链。`downstream` 按原件编号或唯一文件名查直接和间接受影响的件，并给出正常入口的验收目标。JSON 中的 `baseline_replay` 用来复跑旧归档；验收修复时，从工作目录用新版的实际 Mac 成品接入调用方，并按对应目标重新构建、运行和归档。

每条已核对的调用链在 `依赖清单.json` 登记 `blocker` 和 `evidence`。证据用工作区相对路径及完整 SHA-256 固定。`steps` 用 2A 编号登记要改的件，按前置件在前的顺序写入，每件注明 `scope`、`acceptance` 和 `after`。用新成品实际达到验收目标后，主控给相应工单填 `verified`。其 `path` 和 `sha256` 指向本轮 `run.py archive` 或 `replay` 的通过回执。工具同时核对回执中的原件名和通过状态。已有归档的状态仍由 2A 总账管理。证据变化时先重核断点和验收范围，再更新清单。复跑出现的新阻塞沿实际调用点登记，供下一轮查询。

已确认缺少的验收输入可在工单的 `required_inputs` 登记。每项填写 `name`，取得并核对原始材料后将 `evidence` 从 `null` 更新为包含工作区相对 `path` 和完整 `sha256` 的记录。主控开工前查证据并在收件前复核。缺少输入的工单显示「缺验收输入」。

已有真实下游回归的工单可在 `downstream_checks` 登记调用方名称、复验清单中使用 `{artifact}` 的完整 `command`，以及验收脚本的 `script_sha256`。脚本断言预期读回值。主控复跑后从本件的通过回执核对这条命令和脚本指纹，再把成品、验收输入与复跑回执指纹写入收件回执的 `downstream_checks`。整项依赖仍由主控按验收目标确认。

## 快速选件与领单

从项目根目录运行。`sync` 从 GitHub 主干导入 2A 清单，更新 `逐文件逆向重建/2A待工作清单.md`。同一原件的安装位置收在同一条工单里，同名且指纹不同的原件各有编号。`GitHub 尚无源码` 对应该版 2A 在主干没有源码归档记录。正式归档通过文件指纹校验后，显示「Mac 归档指纹通过」。主控登记单件或联调的实际检查范围、接入说明和待补项，整套组装后再记录第二阶段的结果验收。

```sh
python3 逐文件逆向重建工具/批处理/dispatch.py list pol
python3 逐文件逆向重建工具/批处理/dispatch.py take pol --count 3 --json
python3 逐文件逆向重建工具/批处理/dispatch.py list --status 'GitHub 尚无源码'
```

`list` 和 `take` 从本地总账查询和手工选件。主控启动调度后由 `start/refill` 统一领单。关键词匹配文件名或编号，默认筛 `待重建` 并按名称排序。`--status 全部` 可查所有状态，`--match 'pol_*.dll'` 可按文件名通配符筛选，`--local-ready` 只取已有已核对素材的件。`take` 把选中项标为 `进行中` 并返回名称和编号。派工时可把 `--json` 的输出交给自动化流程。

手工工单可用 `set 候选待补 名称或编号… --note '缺项'` 回写状态。修改已占用的旧工单须核对执行端，并传 `--confirmed-inactive` 和原因，例如 `release 原件编号 --confirmed-inactive --note '核对结果'`。持续调度中的派工与回写统一使用主控入口。同名项用编号。正式归档完成后运行 `refresh`，工具校验归档，并将链接、缺口、回读提交和更新时间写入 `逐文件逆向重建/2A待工作清单.md`。原件指纹相同的工单在 `sync` 后保留行为复核记录。经复核的归档或关联 Windows 源码包指纹变化时，工单显示「Mac 复核待核查」，已有结论仍可查阅。

需要备料时用 `prepare 名称或编号`，再填写工作目录里的 `本件清单.json`，按下文的 `archive` 流程验收归档。更新各原件的 `GitHub素材` 后，用 `sync-materials <完整Git提交>` 导入该提交的同步清单并核对本地包指纹。发布回读成功后可用 `refresh --published 原件名 回执.json` 记录回读提交，脚本会核对回执内源码 SHA-256 与正式归档。本地备料清单 `排工清单.json`

## 从项目根目录运行

需要 Apple Silicon Mac、Python 3.11 或以上、Xcode 命令行工具和 Gitleaks。执行 `zever.dll` 和 `zeinit.dll` 的原版导出对照还需要 Rosetta。`rddlopt.exe` 和 `ApSetComp.exe` 使用本地 V15 参考文件，清单固定这两个文件的 SHA-256。

先准备一件已登记的蓝本。工作目录应在正式归档之外。

```sh
python3 逐文件逆向重建工具/批处理/run.py prepare errout.exe \
  --work-root /tmp/aspen-rebuild-work
```

`prepare` 按本地备料清单从 `逐文件逆向重建/` 下的各原件 `GitHub素材` 读取源码包。已有候选件沿用 `待补候选` 下的原件目录。同名不同版本用原件指纹编号选择，各版本使用独立的备料目录。换用相同目录结构的本地素材时可指定 `--package-root`。

工具检查源码包 SHA-256、普通包的 Git blob 及 ZIP CRC。有包内 `sha256.json` 时逐成员核对 SHA-256。分卷恢复包核对合并后的原包 SHA-256。素材缺失或指纹不符会报出对应文件。

AI 审查和移植后，将构建脚本及源码放进工作目录下该件的 `Mac成果/源码`，测试放进 `Mac成果/验收`，复现说明和「依赖与接入」写进 `Mac成果/README.md`。使用工单的 `本件清单.json` 指定已准备的蓝本及验收配置，再生成正式归档。下例将 `工单工作目录` 替换为实际包含原件目录的路径。

```sh
python3 逐文件逆向重建工具/批处理/run.py archive aptime.exe \
  --catalog 工单工作目录/aptime.exe/本件清单.json \
  --work-root 工单工作目录 --archive-root 逐件工作区/新版本归档
```

`archive` 会先复用工作目录里已准备好的素材。正式归档已有同名件时，命令会退出，可以使用独立的版本输出根。归档包含实际跑过的检查命令和覆盖范围。测试适配器、实际 Mac 依赖和需要整套 Aspen 的调用按各自的实际覆盖范围记录。`archive` 和 `replay` 的通过记录说明本次清单里的检查已经通过。第二阶段的算例从组装后的 Mac Aspen 正常入口执行，按实际结果记录是否合格。

新归档把单件配置存为 `Mac成果/验收/复验清单.json`，并纳入 `SHA256SUMS`。清理该件工作目录后，用 `replay --catalog` 指向归档内的清单即可复跑。历史验收脚本如依赖独立报告或证据文件，复跑时使用原复验清单中已固定的素材。配置指定的外部验收素材按原路径和指纹核对。

同名原件的 ZIP 已按原件指纹分目录时，可在 `nested_assets` 登记验收变量名、归档相对路径 `原件SHA-256/GitHub素材/原文件.zip` 和 SHA-256。构建归档从工单目录按原位置取材，复跑从归档内部读取同一位置。已登记的文件原路径保留并纳入指纹清单。

需要回归已归档的组件时运行下列命令。省略原件名会跑清单中全部件。

```sh
python3 逐文件逆向重建工具/批处理/run.py replay
```

`replay` 在临时目录复跑，逐文件比较新归档与现有正式归档的 SHA-256，再清理临时目录。用 `--report` 指定一个新文件可保存执行次数、覆盖范围和分步耗时。`--jobs` 控制并行件数，默认 4。

归档和复跑会继续脱敏扫描全部材料。已经核对的文件摘要和程序集公开编号会记入[扫描例外记录](校验/已核对归档扫描例外.json)。再次放行时，原 ZIP 的 SHA-256、扫描规则和全部命中位置须与记录一致。复验报告保留放行条数，新增命中仍会中止归档。

本机参考资料已压缩为 `帮助网页的核实.zip` 时，`rddlopt.exe` 和 `ApSetComp.exe` 的参考文件可以按清单路径逐个从 ZIP 读取。本机这份 ZIP 的条目缺少 UTF-8 标记，可用 Python 的 `ZipFile(metadata_encoding="utf-8")` 读取。核对原 SHA-256 后，用 `--catalog` 指向临时清单，将这两件的参考文件路径指向项目内的临时目录。复跑结束即可清理临时材料。

## 批次开工、收件和回写

以下是历史批次或独立复验的低层入口。日常主控由 `controller.py finish` 生成收件表和批次验收清单。从项目根运行，先在本轮工作目录记录验收环境，固定验收脚本、Python、编译和验证工具的指纹。需要 GNU Fortran 时，将 `ASPEN_FC` 设为编译器的绝对路径，在开工命令加 `--fortran`。现有的 `dispatch.py take --json` 输出可保存为派工表。

~~~sh
round_dir='逐件工作区/本轮'
python3 逐文件逆向重建工具/批处理/batch.py pin --output "$round_dir/验收环境.json"
~~~

逐件报告保存到本轮 `工单/<原件编号>/交付.json`。主控用 `run.py replay` 的 `--pin` 指向本轮验收环境，`--catalog` 指向归档内的 `Mac成果/验收/复验清单.json`，并用 `--report` 把回执保存为本轮 `主控复跑-<原件编号>.json`。两处文件名里的原件编号为 SHA-256 前 12 位。派工条目也可用 `report`、`replay`、`archive` 明确给出项目相对路径。新回执带原件、归档和复验清单指纹。批次清单核对报告、回执和当前归档。

~~~sh
python3 逐文件逆向重建工具/批处理/batch.py collect \
  --dispatch "$round_dir/派工.json" --pin "$round_dir/验收环境.json" \
  --ready-only --output "$round_dir/批次验收清单.json"
python3 逐文件逆向重建工具/批处理/dispatch.py refresh \
  --batch "$round_dir/批次验收清单.json" --dry-run
~~~

可以重复传入 `--dispatch` 汇总多张表。使用 `--ready-only` 时，可用材料进入清单，缺项及原因列在 `blocked`。至少有一件通过材料检查才写清单。核对预览后，去掉 `--dry-run` 执行回写。回写核对当前 2A 的原件和归档位置，仅登记归档校验结果并回读。单件行为和整套 Aspen 验收沿用各自的实测记录。

历史批次可省略 `--pin`。脚本沿用原报告和主控回执，优先选择能对应当前归档的下游复跑回执。旧回执以原件、固定素材提交、构建、验收命令和归档文件数复核。`archive_bound` 标明原回执是否记录了完整归档指纹，早期回执可在新环境下复跑补齐。

### 换版复验

另存一份新的验收环境记录。用 `recheck` 选择完整原件指纹，在逐件工作区的新目录复跑同一份冻结归档。输出目录须尚未创建。

~~~sh
python3 逐文件逆向重建工具/批处理/batch.py recheck \
  --checklist "$round_dir/批次验收清单.json" --pin '逐件工作区/新版验收环境.json' \
  --item "$original_sha256" --output-dir '逐件工作区/本轮-换版复验'
~~~

可重复传入 `--item`。通过的件从新目录的 `派工.json` 重新收件，收件时传入同一新版 `--pin`。新表保留旧回执的路径和指纹。失败项登记在新表的 `failed`，已生成的失败回执留在新目录供排查。

## 发布 Mac 源码

本地 Mac 工作区按普通目录维护。获授权发布时，从正式归档核对公开源码范围和指纹，走已认证的 GitHub 连接器在工作分支提交。扫描待提交完整文件、差异和新增历史，回读提交及完整文件。原始 ZIP、Mac 成品、工作区、正式和历史归档以及本地 2A 保留在本机。更新验收判定或其验证流程前，按项目仓库 `docs/project-operating-rules.md` 执行独立评审，固定父提交、路径、候选指纹及配对用例。

### 接入本地 Mac 工作区

从已核对的 GitHub 提交获取本目录的脚本和手册，覆盖前核对本地修改。保留现有 `清单.json`、`排工清单.json`、`依赖清单.json`、`独立工单.json`、本地 2A 和本地核对过的归档扫描例外。新工作区按 Mac 流程建立本地配置和素材目录。Windows 静态逆向使用项目仓库 `docs/project-operating-rules.md` 的对应流程。

## 首批十件的实测

在线取包用时 15.43 秒，从固定提交取得 41 个文件，校验 12 个 ZIP 和 177 个成员的 CRC，其中 53 个成员另有包内 SHA-256。复跑用时 9.67 秒，自动完成 20 次干净构建、12 条已有验收命令、10 次脱敏扫描和 139 个归档文件的指纹回读。十件重建产物和归档内容均与原版归档一致。 本地记录见 `取包/本轮下载.json` 和 `批处理/本轮复跑.json`。

机械流程从逐件安排取包、校验、构建、归档共 40 个步骤，缩减为批量取包和批量复跑两条命令。核对原来十个聊天的历史时，104 条命令记录包含 SHA-256、ZIP、脱敏扫描或 Mach-O 复核操作。这些命令有时混有其他工作，104 条只反映重复操作的规模。此次记录的是脚本执行量和本机时间，AI token 与业务改造耗时未测量。

## 加入下一件

先在 GitHub 同步清单中确认原件指纹和源码包。备料清单的 `assets` 登记 GitHub 路径、本地相对路径和源码包指纹，固定提交用于追溯来源。`dispatch.py prepare` 生成单件素材配置，移植完成后在工单清单里填 `artifact`、`checks`、`coverage`。构建脚本默认接收输出目录，接收成品路径时填 `"build_arg": "file"`。有额外验收输入时可登记项目相对路径与 SHA-256。

同一构建需要归档附带成品时，在 `additional_artifacts` 中登记文件名。主成品和附带成品都进行两次构建、架构检查、签名校验和指纹回读。验收命令用参数数组登记，可使用 `{artifact}`、`{product_dir}`、`{source}`、`{tests}`、`{assets}`、`{scratch}` 和已登记的本地验收材料名。命令输出留在子进程中，批处理报告保留状态、脚本名和退出码，避免把潜在凭证带进记录。涉及生产运行库或宿主的行为仍由逐件测试决定覆盖范围。验收归档后，由主控运行 [Mac 源码提交脚本](#发布-mac-源码)。
