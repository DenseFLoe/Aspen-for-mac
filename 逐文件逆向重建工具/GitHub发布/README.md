# GitHub 批次发布

主控在本轮新通过件回写 2A 后使用 `publish-pass-batch.js`。脚本读取已核对的发布清单，检查本地文件和 GitHub 基线，提交到本轮的 `codex/` 工作分支，再回读整次提交的变更路径与指纹。运行需要 Codex 的 `functions.exec`、可用的 Python 和已认证的 GitHub 连接器。[发布脚本](publish-pass-batch.js) · [仓库工作流](../../docs/project-operating-rules.md#仓库工作流)

## 制作清单

将清单保存在本轮工作目录。`base` 是核对过的 `main` 完整提交 SHA，`branch` 是本轮使用的 `codex/` 工作分支，`message` 是提交说明。`files` 填入新通过件的源码包、同名说明、验收报告、核验证据，以及本轮要同步的台账文件。按完整原件和交付指纹核对历史归档，复用已发布的相同交付位置。

每个文件对象用 `source` 指向本地文件，用 `path` 指定 GitHub 上的位置。两者都从项目根目录起算并用 `/` 分隔。`sha256` 填本地文件的完整 SHA-256。`previousSha` 填相同仓库路径在 `base` 上的 Git blob SHA，新路径填 `null`。范围核对和材料审阅完成后再运行提交。

## 预检和提交

在 Codex 的 `functions.exec` 中用下例加载脚本，填入实际项目根目录和清单位置。

```javascript
const workspace = "<Aspen 项目根目录的绝对路径>";
const manifestPath = "<本轮发布清单相对路径>";
const result = await tools.exec_command({
  workdir: workspace,
  cmd: "Get-Content -Raw -Encoding UTF8 -LiteralPath '逐文件逆向重建工具/GitHub发布/publish-pass-batch.js'",
});
if (result.exit_code !== 0) throw new Error(result.output);
const publish = eval(result.output);
text(await publish({ tools, workspace, manifestPath, dryRun: true }));
```

预检返回 `plan` 时核对新增、更新和已有文件，再将 `dryRun` 改为 `false` 运行。发布结果 `published` 含工作分支、提交 SHA 和回读的清单，写入本轮批次报告。再次运行同一清单时，脚本核对已有提交并返回 `verified-existing`。基线或文件内容变化后，重新核对清单再提交。
