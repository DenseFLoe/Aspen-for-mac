/* 由 Codex functions.exec 加载。复用项目 GitHub 提交与回读，使用高级源码归档作为发布来源。 */
(async function publishHighLevelSource({ tools, workspace, scopePath, manifestPath, receiptPath,
                                         prepare = false, dryRun = true, branch, message }) {
  const repo = "DenseFLoe/Aspen-for-mac";
  const api = `https://api.github.com/repos/${repo}`;
  const sha1 = /^[0-9a-f]{40}$/;
  const quote = value => "'" + value.replaceAll("'", "''") + "'";
  const branchPattern = /^codex\/[a-z0-9][a-z0-9-]*$/;
  const paths = [scopePath, manifestPath, ...(receiptPath ? [receiptPath] : [])];
  if (!paths.every(path => typeof path === "string" && !/[\\:\x00-\x1f]/.test(path) &&
      path.split("/").every(part => part && part !== "." && part !== ".."))) {
    throw new Error("请使用项目内的相对路径");
  }
  if (prepare && !dryRun) throw new Error("先生成发布清单，再预检和提交");
  if (!prepare && !dryRun && !receiptPath) throw new Error("提交前请指定本轮发布回执路径");

  async function run(command, max_output_tokens = 10000) {
    const result = await tools.exec_command({
      workdir: workspace, max_output_tokens,
      cmd: "[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n" + command,
    });
    if (result.exit_code !== 0) throw new Error(result.output);
    return result.output.trim();
  }

  async function local(action, data, output) {
    const command = "py -3 -B -X utf8 '高级源码制作材料/高级源码发布准备.py' " + action +
      " --scope " + quote(scopePath) + (output ? " --output " + quote(output) : "");
    const input = data ? "$OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n@'\n" +
      JSON.stringify(data) + "\n'@ | " : "";
    return JSON.parse(await run(input + command, 100000));
  }

  async function remote(path) {
    const result = await tools.mcp__codex_apps__github_fetch({ url: api + path });
    const response = result.structuredContent;
    if (result.isError || !response || response.error) {
      const error = new Error(response?.error || result.content?.[0]?.text || "GitHub 没有返回数据");
      error.code = response?.error_code;
      throw error;
    }
    return JSON.parse(response.structuredContent?.content ?? response.content);
  }

  async function head(name) {
    try {
      return (await remote("/git/ref/heads/" + name.split("/").map(encodeURIComponent).join("/"))).object.sha;
    } catch (error) {
      if (error.code === "NOT_FOUND") return null;
      throw error;
    }
  }

  const selection = await local("files");
  if (prepare) {
    const base = await head("main");
    if (!sha1.test(base)) throw new Error("无法核对 GitHub main 基线");
    const parent = await remote("/git/commits/" + base);
    branch ??= `codex/high-level-${new Date().toISOString().slice(0, 10)}-${selection.files[0].sha256.slice(0, 12)}`;
    message ??= "归档批次高级源码验收通过成果";
    if (!branchPattern.test(branch) || typeof message !== "string" || !message.trim() || await head(branch)) {
      throw new Error("发布分支已存在或说明无效，请使用本轮独立的 codex/ 分支");
    }

    const trees = new Map();
    function tree(sha) {
      if (!trees.has(sha)) {
        trees.set(sha, remote("/git/trees/" + sha).then(data => {
          if (data.truncated) throw new Error("GitHub 目录数据不完整");
          return new Map(data.tree.map(entry => [entry.path, entry]));
        }));
      }
      return trees.get(sha);
    }

    const files = await Promise.all(selection.files.map(async file => {
      let entry = { type: "tree", sha: parent.tree.sha };
      for (const part of file.path.split("/")) {
        if (entry.type !== "tree") throw new Error("远程上级路径被文件占用：" + file.path);
        entry = (await tree(entry.sha)).get(part);
        if (!entry) break;
      }
      if (entry && (entry.type !== "blob" || !["100644", "100755"].includes(entry.mode))) {
        throw new Error("远程目标不是普通文件：" + file.path);
      }
      return { ...file, previousSha: entry?.sha ?? null };
    }));
    if (await head("main") !== base) throw new Error("GitHub main 变化，请重新生成发布清单");
    await local("save-manifest", { dispatch: selection.dispatch, base, branch, message, files }, manifestPath);
    return { status: "prepared", base, branch, manifestPath, files: files.length };
  }

  const manifest = JSON.parse(await run("Get-Content -Raw -Encoding UTF8 -LiteralPath " + quote(manifestPath), 100000));
  const filed = manifest.files.map(({ path, source, sha256 }) => [path, source, sha256]);
  const approved = selection.files.map(({ path, source, sha256 }) => [path, source, sha256]);
  if (manifest.dispatch !== selection.dispatch || JSON.stringify(filed) !== JSON.stringify(approved)) {
    throw new Error("发布清单与本轮审核材料不符");
  }
  const source = await run("Get-Content -Raw -Encoding UTF8 -LiteralPath '逐文件逆向重建工具/GitHub发布/publish-pass-batch.js'");
  const publish = eval(source);
  const result = await publish({ tools, workspace, manifestPath, dryRun });
  if (!dryRun) {
    if (result.status === "unchanged") result.commit = result.base;
    await local("record", result, receiptPath);
    result.receiptPath = receiptPath;
  }
  return result;
})
