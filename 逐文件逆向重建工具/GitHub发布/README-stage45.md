# 第四阶段 Win 高级源码包云端更新

第四阶段使用本线逐件目录中的 `高级源码报告/`。下方脚本仅补齐已有目录的 GitHub 占位，文件名沿用原名。已有逐件深度调查报告和配套证据留在本机，保留历史占位和台账记录。新任务不建立调查占位，不生成或发布组件宇宙页面。已有占位不代表通过验收。

正式交付在验收通过、归档及回写后，按[第四阶段工作流](../../高级源码制作材料/高级源码工作流.md#发布与结案)使用本轮回执确定公开范围。仅在明确审核整份本线台账时才启用 ledger 选项。遵守[仓库规则](../../docs/project-operating-rules.md#仓库工作流)，2B 按本线启用条件和公开范围办理。数据库、公式资产、凭据和本地材料不上传。

## 同步目录

从已经具备上述本地阶段目录的 Windows 项目运行。脚本扫描普通组件和阶段目录，只将缺少的阶段路径加入清单。已有路径保留。一轮使用独立的 `codex/` 分支，先预检，再将预检返回的 `base` 和 `digest` 传回同一个脚本提交。阶段参数默认为 `phases: [4]`，旧的阶段参数不再适用。同步脚本本身及本页更新时才传 `setup: true`。

```javascript
const workspace = "C:/Users/Administrator/Desktop/Aspen 逆向";
const loaded = await tools.exec_command({
  workdir: workspace,
  max_output_tokens: 12000,
  cmd: "[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n" +
       "Get-Content -Raw -Encoding UTF8 -LiteralPath '逐文件逆向重建工具/GitHub发布/sync-stage45-folders.js'",
});
const sync = eval(loaded.output);
const options = { tools, workspace, branch: "codex/stage4-source-folders" };
const plan = await sync({ ...options, dryRun: true });
text(plan);
// 核对目录计数和审核指纹后，在提交调用中继续使用同一分支和选项。
// text(await sync({ ...options, reviewed: { base: plan.base, digest: plan.digest }, dryRun: false }));
```

示例分支名中的日期应替换为本轮独立标识，使用小写字母、数字和连字符。脚本回读候选树中每个新增路径，更新工作分支后再核对提交和树指纹。将通过核对的分支提交 PR，并在合入后复查 `main`。如果预检返回 `unchanged`，本轮目录已齐。
