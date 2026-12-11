# 2B GitHub 批次发布

正式启用后，主控在本轮新通过件回写 2B 后使用 `publish-pass-batch-2b.js`。脚本读取已核对的发布清单，检查本地文件和 GitHub 基线，提交到本轮的 `codex/` 工作分支，再回读整次提交的变更路径与指纹。运行需要 Codex 的 `functions.exec`、可用的 Python 和已认证的 GitHub 连接器。[发布脚本](publish-pass-batch-2b.js) · [仓库工作流](../../docs/project-operating-rules-2b.md#仓库工作流)

## 生成清单

先用归档回执回写 2B。按回执的 `materials` 审核可公开的源码包、说明、报告和证据。用从零起算的材料序号批准整项，或用 `{ index, files }` 批准目录中的指定文件，文件名从该目录起算。审核本轮主账后可加 `ledger: true` 一并发布。按完整原件和交付指纹复用已发布的相同交付位置。发布范围遵循[仓库规则](../../docs/project-operating-rules-2b.md#仓库工作流)。

在 Codex 的 `functions.exec` 加载脚本。示例中的序号按实际回执替换，`manifestPath` 使用本轮工作目录里的新文件。脚本复用正式归档路径，核对归档材料指纹及 2B 回写，从 GitHub 读取 `main` 提交和基线 blob SHA。可用 `branch`、`message` 参数指定工作分支和提交说明，省略时自动生成。

## 生成、预检和提交

```javascript
const workspace = "<Aspen 项目根目录的绝对路径>";
const manifestPath = "<本轮发布清单相对路径>";
const result = await tools.exec_command({
  workdir: workspace,
  cmd: "Get-Content -Raw -Encoding UTF8 -LiteralPath '逐文件逆向重建工具/GitHub发布/publish-pass-batch-2b.js'",
});
if (result.exit_code !== 0) throw new Error(result.output);
const publish = eval(result.output);
const scope = {
  archives: [{
    receipt: "work/2b/本轮/逐件归档回执.json",
    materials: [0, 1, { index: 2, files: ["src/example.c"] }],
  }],
  ledger: true,
};
text(await publish({ tools, workspace, manifestPath, scope }));
```

返回 `prepared` 后，去掉 `scope`，运行 `publish({ tools, workspace, manifestPath, dryRun: true })` 读取本地及 GitHub 预检。核对 `plan` 中新增、更新和已有文件，再用同一清单以 `dryRun: false` 提交。发布结果 `published` 含工作分支、提交 SHA 和回读的清单，写入本轮批次报告。再次运行同一清单时，脚本核对已有提交并返回 `verified-existing`。基线或文件变化后，重新审核范围并生成清单。历史发布清单可直接预检或复核。
