# Mac 本地逐件重建与调度

本工具供维护本地 Mac 工作区的主控使用。Windows 静态逆向按[主控派工](../docs/project-operating-rules.md#主控派工)中的 Windows 命令执行。

## 本地主控默认操作

用户说「按规矩开工」「按规定开发」等，默认进入持续调度。并发默认十路，`--count` 同时设定持续维持的目标和上限。已领取待派、正在执行、返修、验收、归档及回写的工单都占用名额。同一工单沿用一个名额。独立验收、归档、复核、工具修复或发布用 `slot` 登记，取得名额后开始。总数包含 2A 中仍占用的旧工单。若同时存在多套活跃调度，新增派工服从其中最小的并发上限。

只有用户明确要求单轮、固定件数、试跑或不补位时才加 `--once`。`--once --count N` 最多领取首批 N 件，候选不足时照实际数量派发。`--chain` 和 `--item` 限定选件范围。需要 Fortran 时，设置 `ASPEN_FC` 后加 `--fortran`。

~~~sh
round_dir='逐件工作区/本轮'
controller='逐文件逆向重建工具/批处理/controller.py'
python3 "$controller" start --round "$round_dir"
~~~

首次开工固定验收环境和调度参数。脚本优先选前置依赖已实测通过的工单，再从 2A 补有明确范围、能独立开工和验收的工单。备料失败就查下一件，按实际成功领取数计算缺额。主控只需读命令输出的 `items`，按其中的指纹、工作目录、范围和验收目标派发，再用 `bind --round "$round_dir" --item "$original_sha256" --worker "$worker"` 登记执行端实际返回的任务标识。处于发送与绑定之间的工单须先核对执行端，避免重派。重复执行 `start` 或执行 `refill --round "$round_dir"` 会按当前空位和依赖状态继续选件。用 `status --round "$round_dir"` 查询未绑定、待收和待返修的工单。

在 `独立工单.json` 登记原件完整指纹、可单独实施的范围、验收入口与预期，以及必需输入的路径和 SHA-256。改已有候选时另填当前归档清单的 `previous_archive_sha256`。调用链内登记的工单仍遵循该链的前置条件。旧派工表记录保留。同一原件正在处理时只占一席，已完成的同范围工单在本轮排重，后来具备条件的不同范围可以用新目录接续。

执行方在各自目录交回 `交付.json`，填写 `original_sha256`、`status`、`summary`、`gap` 和 `dependency_verified`。`status` 使用「候选待核验」或「候选待补」，有缺口时写明缺少的入口、输入或证据。`dependency_verified` 反映指定调用链的整项验收目标是否通过。源码、验收脚本及 `本件清单.json` 保持原工单目录结构。

~~~sh
python3 "$controller" finish --round "$round_dir" --item "$original_sha256"
~~~

每收到一件就运行一次 `finish`。省略 `--item` 时按 `ready_to_finish` 取一件。验收失败的工单保留名额，列入 `retry_finish`，修复后按原件编号重跑。主控用开工环境独立构建归档，从新归档原样复跑且回读 2A 后才释放名额。用 `--verified "$original_sha256"` 确认本件已达到整项依赖验收目标，供脚本立即解锁下游。逐件结果保存在工单目录的 `主控收件.json`，其中引用独立批次验收清单和实际下游复验结果。版本归档沿用原件与归档完整指纹，历史归档仍按原路径复跑。

收件结果中 `scheduling.items` 是应立即交给执行端的未绑定工单。处理这批派工后，再收下一件或继续等待执行端状态。每次工作释放或前置条件变化都重新检查空位。一次验收、归档、回写或获授权的发布完成后继续此循环。批次报告可按进度交付。

~~~sh
python3 "$controller" slot --round "$round_dir" --task '工具修复任务名' --kind 工具修复
python3 "$controller" slot --round "$round_dir" --task '工具修复任务名' --done
python3 "$controller" audit
~~~

独立工作的状态为 `active` 时可以开工，为 `queued` 时等名额。`--done` 在工作实际结束后释放名额并补位。缺额时先看 `selection_summary` 和 `blocked`，再按需查 `依赖建议.json` 及 `audit`。核对 2A、历史派工表、执行端标识和交付证据。仅凭记录日期、未绑定或暂未收到交付，无法判定执行端已经结束。核实确实无需继续执行或收件后，用 `controller.py release --round "$round_dir" --item "$original_sha256" --confirmed-inactive --reason '核对结果'` 交还本轮工单并即时补位。交还后本轮跳过该工单原范围。确有阻塞的工单加 `--hold`。旧式派工占位加 `--historical`，脚本核对总账来源并在释放后补当前轮次。

用户要求停止、核实没有可执行工作或发生不可继续的全局性阻塞时，用 `stop --round "$round_dir" --kind user --reason '具体原因'` 停派，并按实际原因选 `user`、`exhausted` 或 `blocked`。停止指令暂停新增派工，已在途工作继续正常收件。对于尚未发出的保留名额，核对执行端后交还。所有本轮工作结束后脚本生成 `主控收尾.json`。新单轮完成时也生成同样的汇总。历史派工表继续使用原来的 `finish` 和原有回执路径。

## 按依赖选件和复验下游

主控从 `依赖清单.json` 找已复现的阻塞。`dependencies.py` 按 2A 原件编号核对状态、当前本地素材和证据指纹，给出可开工项、等前置项及实际验收目标。JSON 输出包含完整原件指纹、原路径、来源和各件的旧归档复跑参数。以下命令从项目根目录运行。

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

## 接入本地 Mac 工作区

需要 Apple Silicon、Python 3.11 或更新版本、Xcode 命令行工具、Gitleaks，以及读取 GitHub 2A 主账时的 GitHub CLI。工作区根包含本工具目录、`逐件工作区/` 和 `逐文件逆向重建/`。已有工作区继续使用原来的 2A、归档、素材、调用链清单、独立工单清单和已核对的扫描例外。更新脚本后，如果旧验收环境的固定文件指纹有变化，保留原工具和轮次记录，按原环境收件，下一轮再使用更新后的工具。

首次接入时，从工作区根运行以下命令。已存在的清单继续沿用。

~~~sh
tools_dir='逐文件逆向重建工具'
mkdir -p 逐件工作区 逐文件逆向重建
test -f "$tools_dir/依赖清单.json" || printf '%s\n' '{"version":1,"chains":[]}' > "$tools_dir/依赖清单.json"
test -f "$tools_dir/独立工单.json" || printf '%s\n' '{"version":1,"items":[]}' > "$tools_dir/独立工单.json"
python3 "$tools_dir/批处理/dispatch.py" sync main
~~~

把已核对的参考素材放入本地 `逐文件逆向重建` 下各件的 `GitHub素材`，用 `dispatch.py sync-materials <素材对应的完整提交SHA>` 生成备料清单，再按上文登记可验收工单后开工。初始空清单需要有工单和素材才能派工。

归档及复跑执行脱敏扫描。每条例外须经过人工核对，并绑定参考 ZIP 的完整指纹、规则及全部命中位置。随源码提供的例外清单为空，已有工作区继续使用自己的已复核记录。正式对外发布仍按[仓库工作流](../docs/project-operating-rules.md#仓库工作流)办理。

## 调度回归

~~~sh
python3 逐文件逆向重建工具/批处理/test_controller.py -v
~~~

测试在临时工作区构造材料并实际调用构建、复跑、归档和回写流程。
