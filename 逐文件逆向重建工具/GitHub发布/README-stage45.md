# 第 4、5 阶段云端更新

第 4 阶段使用 `深度调查报告/`，第 5 阶段使用 `高级源码报告/`，两者都在本线逐件目录内。GitHub 用 `.gitkeep` 表示本地已存在的预留目录。占位文件只表示目录位置，阶段结论以本线台账及实际验收证据为准。

| 阶段 | 云端更新要求 |
| --- | --- |
| 第 4 阶段 | 用本页脚本同步本地已有的目录。调查报告、冻结包、底表、答卷、复核和派工材料按第 4 阶段操作手册留在本机。阶段结案以本地冻结、回读和台账回写为准。 |
| 第 5 阶段 | 用本页脚本同步本地已有的目录。正式交付在本线验收通过、归档及回写后，从本机项目根按 `高级源码制作材料/高级源码工作流.md` 的「发布与结案」操作。用现有 `高级源码发布.js` 及 `高级源码发布准备.py` 按本轮回执生成清单，审批到具体材料或包内文件，再预检、提交和回读。 |

发布遵循[本线仓库规则](../../docs/project-operating-rules.md#仓库工作流)，2B 按本线启用条件和公开范围办理。只有明确审核本线整份台账时，才在第 5 阶段发布范围填 `"ledger": true`。数据库、公式资产、认证凭据、缓存及其他仅限本地的材料按原规则留存。

## 同步目录

从已经具备上述本地阶段目录的 Windows 项目运行。脚本扫描普通组件和阶段目录，只将缺少的阶段路径加入清单。已有路径保留。一轮使用独立的 `codex/` 分支，先预检，再将预检返回的 `base` 和 `digest` 传回同一个脚本提交。传 `phases: [4]` 或 `phases: [5]` 可只同步一个阶段。同步脚本本身及本页更新时才传 `setup: true`。

```javascript
const workspace = "C:/Users/Administrator/Desktop/Aspen 逆向";
const loaded = await tools.exec_command({
  workdir: workspace,
  max_output_tokens: 12000,
  cmd: "[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n" +
       "Get-Content -Raw -Encoding UTF8 -LiteralPath '逐文件逆向重建工具/GitHub发布/sync-stage45-folders.js'",
});
const sync = eval(loaded.output);
const options = { tools, workspace, branch: "codex/stage45-folders-20261220" };
const plan = await sync({ ...options, dryRun: true });
text(plan);
// 核对目录计数和审核指纹后，在提交调用中继续使用同一分支和选项。
// text(await sync({ ...options, reviewed: { base: plan.base, digest: plan.digest }, dryRun: false }));
```

示例分支名中的日期应替换为本轮独立标识，使用小写字母、数字和连字符。脚本回读候选树中每个新增路径，更新工作分支后再核对提交和树指纹。将通过核对的分支提交 PR，并在合入后复查 `main`。如果预检返回 `unchanged`，本轮目录已齐。
