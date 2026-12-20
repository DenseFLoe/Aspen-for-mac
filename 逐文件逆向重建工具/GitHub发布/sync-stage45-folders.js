/* 由 Codex functions.exec 加载。只同步第 4、5 阶段预留目录和本脚本的配套说明。 */
(async function syncStage45({ tools, workspace, branch, phases = [4, 5], setup = false, reviewed, dryRun = true }) {
  const repo = "DenseFLoe/Aspen-for-mac";
  const api = "https://api.github.com/repos/" + repo;
  const roots = ["逐文件逆向成果（2A）", "逐文件逆向成果（2B）"];
  const folders = { 4: "深度调查报告", 5: "高级源码报告" };
  const guideRoot = "逐文件逆向重建工具/GitHub发布";
  const guides = ["README-stage45.md", "sync-stage45-folders.js"].map(name => guideRoot + "/" + name);
  const sha = /^[0-9a-f]{40}$/;
  if (!/^codex\/[a-z0-9][a-z0-9-]*$/.test(branch) || !Array.isArray(phases) || !phases.length ||
      new Set(phases).size !== phases.length || !phases.every(phase => [4, 5].includes(phase)) ||
      typeof setup !== "boolean" || typeof dryRun !== "boolean") {
    throw new Error("请指定独立的 codex/ 分支及第 4、5 阶段范围");
  }
  const stageNames = phases.map(phase => folders[phase]);

  function github(result) {
    if (result.isError || !result.structuredContent || result.structuredContent.error) {
      throw new Error(result.structuredContent?.error || result.content?.[0]?.text || "GitHub 未返回数据");
    }
    return result.structuredContent;
  }

  async function remote(path) {
    const response = github(await tools.mcp__codex_apps__github_fetch({ url: api + path }));
    return JSON.parse(response.structuredContent?.content ?? response.content);
  }

  async function shell(cmd, max_output_tokens = 36000) {
    let result = await tools.exec_command({ workdir: workspace, max_output_tokens, cmd:
      "[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n" + cmd });
    let output = result.output;
    while (result.session_id !== undefined) {
      result = await tools.write_stdin({ session_id: result.session_id, chars: "", max_output_tokens });
      output += result.output;
    }
    if (result.exit_code !== 0) throw new Error(output);
    return output.trim();
  }

  async function python(code, input) {
    const encode = Math.random().toString(36).slice(2);
    const variable = "$stage45_" + encode;
    const read = input === undefined ? "" : (
      "$OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n@'\n" +
      JSON.stringify(input) + "\n'@ | ");
    return JSON.parse(await shell(variable + " = @'\n" + code + "\n'@\n" +
      read + "py -3 -B -X utf8 -c " + variable, 60000));
  }

  const facts = await python([
    "from pathlib import Path",
    "import base64, hashlib, json, os, stat, sys",
    "options = json.load(sys.stdin)",
    "def ordinary(path, kind):",
    "    value = path.lstat()",
    "    return kind(value.st_mode) and not (getattr(value, 'st_file_attributes', 0) & stat.FILE_ATTRIBUTE_REPARSE_POINT)",
    "def blob(data):",
    "    identity = hashlib.sha1(f'blob {len(data)}\\0'.encode() + data).hexdigest()",
    "    return {'sha': identity, 'content': base64.b64encode(data).decode()}",
    "markers = []",
    "for root in map(Path, options['roots']):",
    "    if not ordinary(root, stat.S_ISDIR): raise ValueError(root)",
    "    for item in root.iterdir():",
    "        if not ordinary(item, stat.S_ISDIR): continue",
    "        for stage in options['stages']:",
    "            target = item / stage",
    "            try: present = ordinary(target, stat.S_ISDIR)",
    "            except FileNotFoundError: continue",
    "            if not present: raise ValueError(target)",
    "            markers.append((target / '.gitkeep').as_posix())",
    "files = {}",
    "for name in options['guides']:",
    "    path = Path(name)",
    "    if any(not ordinary(parent, stat.S_ISDIR) for parent in path.parents) or not ordinary(path, stat.S_ISREG):",
    "        raise ValueError(path)",
    "    files[name] = blob(path.read_bytes())",
    "markers.sort()",
    "paths_sha256 = hashlib.sha256(json.dumps(markers, ensure_ascii=False).encode()).hexdigest()",
    "print(json.dumps({'markers':markers, 'paths_sha256':paths_sha256, 'marker':blob(b'\\n'), 'guides':files}, ensure_ascii=False))"
  ].join("\n"), { roots, stages: stageNames, guides: setup ? guides : [] });

  async function treeAt(identity) {
    if (!sha.test(identity)) throw new Error("GitHub 树指纹无效");
    const tree = await remote("/git/trees/" + identity);
    if (tree.truncated || !Array.isArray(tree.tree)) throw new Error("GitHub 目录数据不完整");
    return tree.tree;
  }

  // 逐件目录的递归响应过大。只从公开 Git 树读取目录和占位文件元数据。
  async function archiveTree(identity, marker) {
    if (!sha.test(identity)) throw new Error("GitHub 逐件目录指纹无效");
    if (marker !== undefined && !sha.test(marker)) throw new Error("占位文件指纹无效");
    const filter = marker === undefined ?
      "  if ($entry.path -match '^[^/]+$|^[^/]+/(深度调查报告|高级源码报告)$') { ,@($entry.path, $entry.type) }\n" :
      "  if ($entry.path -match '^[^/]+/(深度调查报告|高级源码报告)/\\.gitkeep$' -and " +
      "$entry.sha -eq '" + marker + "' -and $entry.type -eq 'blob' -and $entry.mode -eq '100644') { $entry.path }\n";
    const data = await shell(
      "$ErrorActionPreference = 'Stop'\n" +
      "$stage45Tree = Invoke-RestMethod -TimeoutSec 45 -Uri '" + api + "/git/trees/" + identity + "?recursive=1'\n" +
      "if ($stage45Tree.truncated) { throw 'GitHub 逐件目录未完整返回' }\n" +
      "$stage45Entries = @(foreach ($entry in $stage45Tree.tree) {\n" +
      filter + "})\nConvertTo-Json -InputObject $stage45Entries -Depth 4 -Compress");
    return JSON.parse(data);
  }

  function keyed(entries) {
    const map = new Map();
    for (const entry of entries) {
      const key = entry.path.toLowerCase();
      if (map.has(key)) throw new Error("GitHub 路径仅大小写不同：" + entry.path);
      map.set(key, entry);
    }
    return (name) => {
      const found = map.get(name.toLowerCase());
      if (found && found.path !== name) throw new Error("本地和 GitHub 大小写不一致：" + name);
      return found;
    };
  }

  function archiveSha(entries, root) {
    const entry = entries(root);
    if (!entry || entry.type !== "tree") throw new Error("GitHub 缺少逐件目录：" + root);
    return entry.sha;
  }

  async function lookup(entries, path) {
    const parts = path.split("/");
    let access = entries;
    for (const [index, part] of parts.entries()) {
      const entry = access(part);
      if (!entry || index === parts.length - 1) return entry;
      if (entry.type !== "tree") throw new Error("GitHub 上级路径被文件占用：" + path);
      access = keyed(await treeAt(entry.sha));
    }
  }

  const main = (await remote("/branches/main")).commit;
  if (!sha.test(main.sha)) throw new Error("GitHub main 提交无效");
  const parent = main.commit.tree.sha;
  const base = keyed(await treeAt(parent));
  const archives = new Map();
  for (const root of roots) {
    const entries = await archiveTree(archiveSha(base, root));
    archives.set(root, keyed(entries.map(([path, type]) => ({ path, type }))));
  }

  const additions = [];
  const counts = {};
  for (const path of facts.markers) {
    const [root, name, stage] = path.split("/");
    const access = archives.get(root);
    const component = access(name);
    if (component && component.type !== "tree") throw new Error("GitHub 组件路径被文件占用：" + name);
    const stagePath = access(name + "/" + stage);
    if (stagePath) {
      if (stagePath.type !== "tree") throw new Error("GitHub 阶段路径被文件占用：" + path);
      continue;
    }
    additions.push({ path, sha: facts.marker.sha, type: "blob", mode: "100644" });
    const key = root + "/" + stage;
    counts[key] = (counts[key] ?? 0) + 1;
  }

  for (const [path, file] of Object.entries(facts.guides)) {
    const previous = await lookup(base, path);
    if (previous && (previous.type !== "blob" || previous.mode !== "100644")) {
      throw new Error("GitHub 说明或脚本路径被占用：" + path);
    }
    if (previous?.sha !== file.sha) additions.push({ path, sha: file.sha, type: "blob", mode: "100644" });
  }

  const planInput = { base: main.sha, branch, phases, paths: facts.paths_sha256, marker: facts.marker.sha,
    guides: Object.entries(facts.guides).map(([path, file]) => [path, file.sha]) };
  const digest = await python("import hashlib, json, sys\nprint(json.dumps(hashlib.sha256(sys.stdin.buffer.read()).hexdigest()))", planInput);
  const plan = { base: main.sha, branch, digest, counts, files: additions.length,
    guides: additions.filter(file => file.path.startsWith(guideRoot + "/")).map(file => file.path) };
  if (dryRun || additions.length === 0) return { status: additions.length ? "plan" : "unchanged", ...plan };
  if (reviewed?.base !== plan.base || reviewed?.digest !== plan.digest) {
    throw new Error("本地目录或 GitHub 基线发生变化，请重新预检");
  }
  const blobs = new Map(Object.values(facts.guides).map(file => [file.sha, file]));
  blobs.set(facts.marker.sha, facts.marker);
  for (const id of new Set(additions.map(file => file.sha))) {
    const saved = github(await tools.mcp__codex_apps__github_create_blob({
      repository_full_name: repo, content: blobs.get(id).content, encoding: "base64"
    }));
    if (saved.sha !== id) throw new Error("GitHub 文件指纹回读不一致");
  }

  let candidate = parent;
  for (let index = 0; index < additions.length; index += 350) {
    candidate = github(await tools.mcp__codex_apps__github_create_tree({
      repository_full_name: repo, base_tree_sha: candidate, tree_elements: additions.slice(index, index + 350)
    })).sha;
    if (!sha.test(candidate)) throw new Error("GitHub 未返回有效的候选树指纹");
  }

  const candidateRoot = keyed(await treeAt(candidate));
  const publishedArchives = new Map();
  for (const root of roots) {
    const markers = await archiveTree(archiveSha(candidateRoot, root), facts.marker.sha);
    publishedArchives.set(root, new Set(markers));
  }
  for (const file of additions) {
    const [root, ...parts] = file.path.split("/");
    if (publishedArchives.has(root)) {
      if (!publishedArchives.get(root).has(parts.join("/"))) {
        throw new Error("GitHub 目录占位回读不符：" + file.path);
      }
      continue;
    }
    const actual = await lookup(candidateRoot, file.path);
    if (actual?.sha !== file.sha || actual.type !== file.type || actual.mode !== file.mode) {
      throw new Error("GitHub 候选树回读不符：" + file.path);
    }
  }

  if ((await remote("/branches/main")).commit.sha !== main.sha) throw new Error("GitHub main 已变化，请重新预检");
  const created = github(await tools.mcp__codex_apps__github_create_branch({
    repository_full_name: repo, branch_name: branch, sha: main.sha
  }));
  if (created.branch !== branch) throw new Error("GitHub 创建了意外分支");
  const commit = github(await tools.mcp__codex_apps__github_create_commit({
    repository_full_name: repo, parent_sha: main.sha, tree_sha: candidate, message: "同步第 4、5 阶段逐件目录和云端更新入口"
  })).sha;
  if (!sha.test(commit)) throw new Error("GitHub 未返回有效的提交指纹");
  const updated = github(await tools.mcp__codex_apps__github_update_ref({
    repository_full_name: repo, branch_name: branch, sha: commit, expected_sha: main.sha, force: false
  }));
  if (!updated.success) throw new Error("GitHub 工作分支更新失败");
  const verified = (await remote("/branches/" + branch.split("/").map(encodeURIComponent).join("/"))).commit;
  if (verified.sha !== commit || verified.commit.tree.sha !== candidate) {
    throw new Error("GitHub 工作分支回读不符");
  }
  return { status: "published", ...plan, commit, tree: candidate };
})
