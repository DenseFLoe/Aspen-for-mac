/*
 * Run in Codex functions.exec with the GitHub connector enabled. Load this file
 * as a function expression and call it with { tools, workspace, manifestPath,
 * dryRun: true }. Review the plan, then repeat with dryRun: false.
 * Manifest: { base, branch, message, files: [{ path, source, sha256, previousSha }] }.
 * Paths are workspace-relative. previousSha is the reviewed Git blob SHA on
 * main, or null for a new path. Use a fresh codex/ branch for each batch.
 * Example after setting workspace and manifestPath in functions.exec:
 * const { output } = await tools.exec_command({ workdir: workspace,
 *   cmd: "Get-Content -Raw -Encoding UTF8 -LiteralPath '逐文件逆向重建工具/GitHub发布/publish-pass-batch-2b.js'" });
 * text(await eval(output)({ tools, workspace, manifestPath, dryRun: true }));
 */
(async function publishPassBatch({ tools, workspace, manifestPath, scope, branch: requestedBranch,
                                  message: requestedMessage, dryRun = true }) {
  const repo = "DenseFLoe/Aspen-for-mac";
  const api = `https://api.github.com/repos/${repo}`;
  const sha1 = /^[a-f0-9]{40}$/;
  const sha256 = /^[a-f0-9]{64}$/;
  const quote = value => "'" + value.replaceAll("'", "''") + "'";
  const utf8Output = async (cmd, max_output_tokens = 8000) => {
    const result = await tools.exec_command({
      cmd: "[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n" + cmd,
      workdir: workspace, max_output_tokens,
    });
    if (result.exit_code !== 0) throw new Error(result.output);
    return result.output.trim();
  };

  function unpack(result) {
    const body = result.structuredContent;
    if (result.isError || body?.error || !body) {
      const error = new Error(body?.error || result.content?.[0]?.text || "GitHub returned no data");
      error.code = body?.error_code;
      throw error;
    }
    return body;
  }

  async function github(endpoint) {
    const response = unpack(await tools.mcp__codex_apps__github_fetch({ url: api + endpoint }));
    return JSON.parse(response.structuredContent?.content ?? response.content);
  }

  async function branchHead(branch) {
    try {
      const encoded = branch.split("/").map(encodeURIComponent).join("/");
      return (await github(`/git/ref/heads/${encoded}`)).object.sha;
    } catch (error) {
      if (error.code === "NOT_FOUND") return null;
      throw error;
    }
  }

  const python = "(Get-Command python -CommandType Application | Select-Object -First 1).Source";
  const runPython = (program, args, limit) => utf8Output(
    `@'\n${program}\n'@ | & ${python} -B -X utf8 - ${args.map(quote).join(" ")}`, limit,
  );
  const runJsonInput = (program, input, args = []) => utf8Output(
    "$OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n" +
    "@'\n" + JSON.stringify(input) + "\n'@ | & " + python + " -B -X utf8 -c " +
    quote(program) + " " + args.map(quote).join(" "), 100000,
  );
  function relativePath(path) {
    return typeof path === "string" && !/[\\:\x00-\x1f]/.test(path) &&
      path.split("/").every(part => part && part !== "." && part !== "..");
  }

  const treeCache = new Map();
  function tree(treeSha) {
    if (!treeCache.has(treeSha)) {
      treeCache.set(treeSha, github(`/git/trees/${treeSha}`).then(data => {
        if (data.truncated) throw new Error(`GitHub truncated tree ${treeSha}`);
        return new Map(data.tree.map(entry => [entry.path, entry]));
      }));
    }
    return treeCache.get(treeSha);
  }

  async function pathInTree(treeSha, path) {
    const parts = path.split("/");
    let entry = { sha: treeSha, type: "tree" };
    for (const part of parts) {
      if (entry.type !== "tree") throw new Error(`A parent path is a file: ${path}`);
      entry = (await tree(entry.sha)).get(part);
      if (!entry) return null;
    }
    return entry;
  }


  const branchPattern = /^codex\/[a-z0-9][a-z0-9-]*$/;
  if (scope !== undefined) {
    if (dryRun !== true) throw new Error("Manifest preparation requires dryRun: true");
    const collect = [
      "import hashlib, json, sys",
      "from pathlib import Path",
      "sys.path.insert(0, str(Path.cwd() / 'tools'))",
      "from dsh_archive_item_2b import publication_files",
      "files = publication_files(Path.cwd(), json.load(sys.stdin))",
      "key = hashlib.sha256(json.dumps(files, sort_keys=True).encode()).hexdigest()[:12]",
      "print(json.dumps({'files': files, 'key': key}, ensure_ascii=False))",
    ].join("\n");
    const { files, key } = JSON.parse(await runJsonInput(collect, scope));
    const base = await branchHead("main");
    if (!sha1.test(base)) throw new Error("Invalid main HEAD");
    const parent = await github("/git/commits/" + base);
    const branch = requestedBranch ?? "codex/2b-pass-" + key;
    const message = requestedMessage ?? "归档 2B 批次静态验收通过成果";
    if (!branchPattern.test(branch) || typeof message !== "string" || !message.trim()) {
      throw new Error("Invalid publication branch or message");
    }
    if (await branchHead(branch)) throw new Error("Publication branch already exists: " + branch);
    await Promise.all(files.map(async file => {
      if (!relativePath(file.path) || !relativePath(file.source)) throw new Error("Invalid publication path");
      const previous = await pathInTree(parent.tree.sha, file.path);
      if (previous && (previous.type !== "blob" || !["100644", "100755"].includes(previous.mode))) {
        throw new Error("GitHub target is not a regular file: " + file.path);
      }
      file.previousSha = previous?.sha ?? null;
    }));
    if (await branchHead("main") !== base) throw new Error("main changed while preparing the manifest");
    const write = [
      "import json, sys",
      "from pathlib import Path",
      "root = Path.cwd()",
      "sys.path.insert(0, str(root / 'tools'))",
      "from dsh_paths_2b import long_path, work_path",
      "path = long_path(work_path(root, sys.argv[1]))",
      "data = json.load(sys.stdin)",
      "with path.open('x', encoding='utf-8', newline='\\n') as stream:",
      "    stream.write(json.dumps(data, ensure_ascii=False, indent=2) + '\\n')",
    ];
    await runJsonInput(write.join("\n"), { base, branch, message, files }, [manifestPath]);
    return { status: "prepared", manifestPath, base, branch, files: files.length };
  }

  const input = await runPython([
    "import sys",
    "from pathlib import Path",
    "root = Path.cwd()",
    "sys.path.insert(0, str(root / 'tools'))",
    "from dsh_paths_2b import long_path, work_path",
    "print(long_path(work_path(root, sys.argv[1])).read_text(encoding='utf-8-sig'))",
  ].join("\n"), [manifestPath]);
  const manifest = JSON.parse(input);
  const { base, branch, message, files } = manifest;
  if (!sha1.test(base) || !branchPattern.test(branch) || !message?.trim() ||
      !Array.isArray(files) || files.length === 0) {
    throw new Error("The manifest needs a reviewed base, a codex/ branch, a message and files");
  }

  const unique = new Set();
  const fileInScope = path => path === "工程台账/current/2B-工作台账.csv" ||
    (typeof path === "string" && path.startsWith("逐文件逆向成果（2B）/"));
  for (const file of files) {
    if (!relativePath(file.path) || file.source !== file.path || !fileInScope(file.path) || !sha256.test(file.sha256) ||
        !(file.previousSha === null || sha1.test(file.previousSha)) ||
        file.path.split("/").some(part => part === ".local" || part === ".git") ||
        unique.has(file.path.toLowerCase())) {
      throw new Error(`Invalid or duplicate manifest entry: ${file.path}`);
    }
    unique.add(file.path.toLowerCase());
  }

  const inspect = [
    "import hashlib, json, sys",
    "from pathlib import Path",
    "root = Path.cwd().resolve()",
    "sys.path.insert(0, str(root / 'tools'))",
    "from aspen_batch_acceptance import native_path, ordinary_path",
    "manifest = json.loads(Path(sys.argv[1]).read_text(encoding='utf-8-sig'))",
    "for entry in manifest['files']:",
    "    path = native_path(native_path(root / entry['source']).resolve(strict=True))",
    "    if not ordinary_path(path).is_relative_to(root) or not path.is_file():",
    "        raise ValueError(f\"Invalid source: {entry['source']!r}\")",
    "    size = path.stat().st_size",
    "    if size >= 100 * 1024 * 1024:",
    "        raise ValueError(f'GitHub file too large: {path.name}')",
    "    data = path.read_bytes()",
    "    git_blob = hashlib.sha1(f'blob {len(data)}\\0'.encode() + data).hexdigest()",
    "    print(json.dumps(dict(sha256=hashlib.sha256(data).hexdigest(), gitBlob=git_blob, size=len(data))))",
  ].join("\n");
  const facts = (await runPython(inspect, [manifestPath]))
    .split(/\r?\n/).map(line => JSON.parse(line));
  if (facts.length !== files.length) throw new Error("Incomplete local fingerprint scan");
  const entries = files.map((file, index) => {
    if (file.sha256 !== facts[index].sha256) throw new Error(`Local fingerprint changed: ${file.source}`);
    return { ...file, ...facts[index] };
  });

  const [main, existing, parent] = await Promise.all([
    branchHead("main"), branchHead(branch), github(`/git/commits/${base}`),
  ]);
  if (!existing && main !== base) throw new Error(`main changed since review: ${main}`);
  await Promise.all(entries.map(async file => {
    const previous = await pathInTree(parent.tree.sha, file.path);
    if ((previous?.sha ?? null) !== file.previousSha || (previous && previous.type !== "blob")) {
      throw new Error(`GitHub baseline differs from the reviewed manifest: ${file.path}`);
    }
    file.mode = previous?.mode ?? "100644";
  }));
  const planned = entries.filter(file => file.gitBlob !== file.previousSha);
  const fileSummary = entries.map(({ path, sha256, gitBlob, size, previousSha }) => ({
    path, sha256, gitBlob, size,
    action: gitBlob === previousSha ? "unchanged" : previousSha ? "update" : "add",
  }));

  async function verify(commitSha) {
    const commit = await github(`/git/commits/${commitSha}`);
    if (commit.parents.length !== 1 || commit.parents[0].sha !== base || commit.message !== message) {
      throw new Error(`Branch ${branch} already contains a different commit: ${commitSha}`);
    }
    const expected = new Map(planned.map(file => [file.path, file.gitBlob]));
    async function checkDiff(oldSha, newSha, prefix = "") {
      const [oldTree, newTree] = await Promise.all([oldSha ? tree(oldSha) : new Map(), tree(newSha)]);
      for (const [name, oldEntry] of oldTree) {
        if (!newTree.has(name)) throw new Error(`Unexpected deletion: ${prefix}${name}`);
        if (oldEntry.type !== newTree.get(name).type) throw new Error(`Unexpected type change: ${prefix}${name}`);
      }
      for (const [name, after] of newTree) {
        const before = oldTree.get(name);
        if (before?.sha === after.sha && before.mode === after.mode) continue;
        const path = prefix + name;
        if (after.type === "tree") {
          await checkDiff(before?.sha, after.sha, `${path}/`);
        } else {
          if (after.mode !== (before?.mode ?? "100644") || expected.get(path) !== after.sha) {
            throw new Error(`Unexpected GitHub change: ${path}`);
          }
          expected.delete(path);
        }
      }
    }
    await checkDiff(parent.tree.sha, commit.tree.sha);
    if (expected.size) throw new Error(`GitHub is missing files: ${[...expected.keys()].join(", ")}`);
    return { repo, base, branch, commit: commitSha, tree: commit.tree.sha, files: fileSummary };
  }

  if (existing) return { status: "verified-existing", ...await verify(existing) };
  if (dryRun || planned.length === 0) {
    return { status: planned.length ? "plan" : "unchanged", repo, base, branch, files: fileSummary };
  }

  async function encodeBlob(file) {
    const encode = [
      "import base64, sys",
      "from pathlib import Path",
      "sys.path.insert(0, str(Path.cwd() / 'tools'))",
      "from aspen_batch_acceptance import native_path",
      "with native_path(Path(sys.argv[1]).absolute()).open('rb') as source:",
      "    source.seek(int(sys.argv[2]))",
      "    data = source.read(int(sys.argv[3]))",
      "    sys.stdout.write(base64.b64encode(data).decode('ascii'))",
    ].join("\n");
    const chunkSize = 384 * 1024; // Divisible by three, so only the last chunk has padding.
    const readChunk = async offset => {
      const size = Math.min(chunkSize, file.size - offset);
      const expectedLength = 4 * Math.ceil(size / 3);
      const chunk = await runPython(encode, [file.source, String(offset), String(size)], expectedLength + 1000);
      if (chunk.length !== expectedLength) throw new Error(`Incomplete blob read at ${offset}: ${file.path}`);
      return chunk;
    };
    const chunks = [];
    for (let offset = 0; offset < file.size; offset += chunkSize * 4) {
      const offsets = [0, 1, 2, 3].map(index => offset + index * chunkSize).filter(start => start < file.size);
      chunks.push(...await Promise.all(offsets.map(readChunk)));
    }
    return chunks.join("");
  }

  for (const file of planned) {
    const content = await encodeBlob(file);
    const response = unpack(await tools.mcp__codex_apps__github_create_blob({
      repository_full_name: repo, content, encoding: "base64",
    }));
    const uploadedSha = response.sha ?? response.blob_sha;
    if (uploadedSha !== file.gitBlob) throw new Error(`GitHub blob mismatch: ${file.path}`);
  }

  const newTree = unpack(await tools.mcp__codex_apps__github_create_tree({
    repository_full_name: repo, base_tree_sha: parent.tree.sha,
    tree_elements: planned.map(({ path, gitBlob, mode }) => ({ path, sha: gitBlob, type: "blob", mode })),
  }));
  const commit = unpack(await tools.mcp__codex_apps__github_create_commit({
    repository_full_name: repo, parent_sha: base, tree_sha: newTree.sha ?? newTree.tree_sha, message,
  }));
  const commitSha = commit.sha ?? commit.commit_sha;
  if (!sha1.test(commitSha)) throw new Error("GitHub did not return a commit SHA");
  const verified = await verify(commitSha);
  if (await branchHead("main") !== base) throw new Error("main changed before publication");
  try {
    unpack(await tools.mcp__codex_apps__github_create_branch({
      repository_full_name: repo, branch_name: branch, sha: commitSha,
    }));
  } catch (error) {
    if (await branchHead(branch) !== commitSha) throw error;
  }
  if (await branchHead(branch) !== commitSha) throw new Error("GitHub branch readback failed");
  return { status: "published", ...verified };
})
