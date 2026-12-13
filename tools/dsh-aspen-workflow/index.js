import { randomUUID } from 'node:crypto';
import { readFileSync } from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { ToolExecutionPipeline } from '@deepseek-ai/dsh-tools/pipeline';

export const name = 'dsh-aspen-workflow';
export const inject = ['tools', 'workingDirectory'];

const protocol = '2';
const digest = '^[0-9a-fA-F]{64}$';
const runId = '^[0-9a-f]{32}$';
const pairedBootstrap = `
from hashlib import sha256
from pathlib import Path
import sys

root = Path.cwd().resolve()
runner = root / "tools/dsh-aspen-workflow/workflow.py"
summary = root / "tools/aspen_work_summary.py"
intake = root / "tools/dsh-aspen-workflow/intake_helpers.py"
parts = []
for file, expected in zip((runner, summary, intake), sys.argv[1:4], strict=True):
    try:
        if file.resolve() != file:
            raise OSError("redirected workspace file")
        payload = file.read_bytes()
    except OSError:
        payload = b""
    if sha256(payload).hexdigest() != expected:
        print(f"安装包与工作区脚本不配套：{file.name}。请在终端运行 tools/dsh-aspen-workflow/doctor.py。", file=sys.stderr)
        raise SystemExit(2)
    parts.append(payload)
sys.argv = [str(runner), *sys.argv[4:]]
exec(compile(parts[0], str(runner), "exec"),
     {"__name__": "__main__", "__file__": str(runner), "_packaged_summary": parts[1], "_packaged_intake": parts[2]})
`;
const kinds = ['managed', 'mixed', 'native', 'office-member'];
const statuses = ['待静态验收', '静态验收未通过'];
const properties = {
  action: { type: 'string', enum: ['pick', 'card', 'check', 'show', 'evidence', 'resume'] },
  table: { type: 'string', description: 'Local path of the pinned main CSV, relative to the Aspen workspace' },
  tableSha256: { type: 'string', pattern: digest },
  kind: { type: 'string', enum: kinds },
  mainStatus: { type: 'string', enum: statuses },
  stage: { type: 'string', enum: ['actionable', 'all', 'ready', 'unassigned', 'waiting_result',
    'needs_evidence', 'published', 'scope_conflict', 'dispatch_conflict', 'dispatch_unknown'] },
  offset: { type: 'integer', minimum: 0, maximum: 2147483647 },
  selectionId: { type: 'string', pattern: digest },
  sha256: { type: 'string', pattern: digest },
  runId: { type: 'string', pattern: runId },
  section: { type: 'string', enum: ['findings', 'specialized'] },
};

const actions = {
  pick: { required: ['table', 'tableSha256'], optional: ['kind', 'mainStatus', 'stage', 'offset', 'selectionId'] },
  card: { required: ['sha256'], optional: [] },
  check: { required: ['sha256'], optional: [] },
  show: { required: ['sha256'], optional: ['runId'] },
  evidence: { required: ['sha256'], optional: ['runId', 'section'] },
  resume: { required: ['sha256'], optional: [] },
};

function installedRuntimeBinding() {
  const { aspenRuntime } = JSON.parse(readFileSync(new URL('./package.json', import.meta.url), 'utf8'));
  if (aspenRuntime === undefined) return [];
  const hex = new RegExp(digest);
  const fingerprints = [aspenRuntime?.runner, aspenRuntime?.summary, aspenRuntime?.intake];
  if (!fingerprints.every(fingerprint => typeof fingerprint === 'string' && hex.test(fingerprint)))
    throw new Error('安装包内工作区脚本指纹无效，请检查安装包。');
  return ['-c', pairedBootstrap, ...fingerprints.map(fingerprint => fingerprint.toLowerCase())];
}

function shellQuote(value) {
  return "'" + value.replaceAll("'", "'\\''") + "'";
}

function parseAction(args, config) {
  const action = typeof args?.action === 'string' && Object.hasOwn(actions, args.action)
    ? actions[args.action] : null;
  if (!action) throw new Error('需要指定 pick、card、check、show、evidence 或 resume。');
  const allowed = ['action', ...action.required, ...action.optional];
  if (Object.keys(args).some(key => !allowed.includes(key))) throw new Error('该操作不接受这些字段。');
  const effective = args.action === 'pick'
    ? { ...args, table: args.table ?? config.table, tableSha256: args.tableSha256 ?? config.tableSha256 }
    : args;
  for (const key of action.required) {
    if (typeof effective[key] !== 'string' || !effective[key].trim()) throw new Error(`缺少 ${key}。`);
  }
  for (const key of allowed.slice(1)) {
    if (effective[key] === undefined) continue;
    const schema = properties[key];
    const value = effective[key];
    if (schema.type === 'integer') {
      if (!Number.isInteger(value) || value < schema.minimum || value > schema.maximum)
        throw new Error(`${key} 格式错误。`);
      continue;
    }
    if (typeof value !== 'string' || value.length > 512 || /[\x00-\x1f]/.test(value)
        || (schema.pattern && !new RegExp(schema.pattern).test(value))
        || (schema.enum && !schema.enum.includes(value))) throw new Error(`${key} 格式错误。`);
  }
  if (args.action === 'pick') {
    if (path.isAbsolute(effective.table) || path.win32.isAbsolute(effective.table)
        || effective.table.includes(':') || effective.table.split(/[\\/]/).includes('..'))
      throw new Error('总表必须使用 Aspen 工作区内的相对路径。');
    const argv = ['pick', effective.table, effective.tableSha256,
      effective.kind ?? 'managed', effective.mainStatus ?? '待静态验收',
      '--stage', effective.stage ?? 'actionable', '--offset', String(effective.offset ?? 0)];
    if (effective.selectionId !== undefined) argv.push('--selection-id', effective.selectionId);
    return argv;
  }
  const argv = [args.action, effective.sha256.toLowerCase()];
  if (args.action === 'show' && effective.runId !== undefined) argv.push(effective.runId);
  if (args.action === 'evidence') {
    if (effective.runId !== undefined) argv.push('--run-id', effective.runId);
    if (effective.section !== undefined) argv.push('--section', effective.section);
  }
  return argv;
}

function sameWorkspace(cwd, root) {
  if (typeof cwd !== 'string' || !path.isAbsolute(cwd)) return false;
  return path.relative(root, path.resolve(cwd)) === '';
}

export function apply(ctx, config = {}) {
  const configuredRoot = config.workspaceRoot ?? path.join(os.homedir(), 'Desktop', 'Aspen 逆向');
  if (typeof configuredRoot !== 'string' || !path.isAbsolute(configuredRoot))
    throw new Error('dsh-aspen-workflow workspaceRoot 必须是绝对路径。');
  if ((config.table === undefined) !== (config.tableSha256 === undefined))
    throw new Error('配置默认总表时需要同时填写 table 和 tableSha256。');
  const root = path.resolve(configuredRoot);
  const tools = ctx.get('tools');
  const workingDirectory = ctx.get('workingDirectory');
  const pipeline = new ToolExecutionPipeline(ctx);
  const runtimeBinding = installedRuntimeBinding();
  const entry = runtimeBinding.length ? runtimeBinding : ['tools/dsh-aspen-workflow/workflow.py'];
  const definition = {
    name: 'aspen_workflow',
    description: '处理 Aspen 静态验收。pick 筛候选，card 核原件，check 核验，show 查运行，evidence 找证据，resume 按原件判断接续动作。完整报告在本地。',
    parameters: { type: 'object', properties, required: ['action'], additionalProperties: false },
    output: {
      schema: { type: 'object', properties: { summary: { type: 'string' } },
        required: ['summary'], additionalProperties: false },
      render: (_args, result) => [{ type: 'text', text: result.summary }],
    },
    async execute(args, exec) {
      if (!exec.agent?.session || !sameWorkspace(await workingDirectory.ensure(exec.agent, exec.signal), root))
        throw new Error('请将 DSH 当前工作目录切到已配置的 Aspen 项目根目录。');
      exec.signal.throwIfAborted();
      const parts = parseAction(args, config);
      if (!tools.executable('ops_bash', exec.agent, exec.toolSet))
        throw new Error('当前会话未启用受控的 DSH Ops Bash。');
      const command = ['py', '-3', '-I', '-B', '-X', 'utf8', ...entry, '--protocol', protocol, ...parts]
        .map(shellQuote).join(' ');
      const nested = await pipeline.prepare({
        callId: 'aspen-' + randomUUID(), rootCallId: exec.rootCallId, parent: exec.token,
        name: 'ops_bash', agent: exec.agent, toolSet: exec.toolSet, signal: exec.signal,
        arguments: { command, workdir: root, description: '执行 Aspen 文件验收步骤', timeoutMs: 270_000 },
      });
      const result = await pipeline.complete(nested.exec,
        nested.kind === 'dispatch' ? await pipeline.dispatch(nested.exec) : nested);
      for (const context of result.additionalContexts ?? []) exec.deferContext(context);
      if (result.isError) throw new Error(result.error.message);
      const value = result.value;
      if (value.kind === 'promoted' || value.kind === 'background')
        return { summary: JSON.stringify({ state: 'running', jobId: value.jobId, next: 'job_output' }) };
      if (value.exitCode !== 0) {
        const stderr = value.stderr?.text?.trim();
        const appFailure = value.failure?.code === 'EXIT_CODE' || !value.failure;
        throw new Error(((appFailure && stderr) || value.failure?.message || 'Aspen 步骤未完成。').slice(0, 900));
      }
      if (value.stdout?.truncated) throw new Error('DSH 截断了摘要，请查看本机运行记录。');
      const summary = JSON.parse(value.stdout?.text ?? '');
      if (!runtimeBinding.length) summary.runtime_binding = 'unbound_source';
      return { summary: JSON.stringify(summary) };
    },
  };
  ctx.effect(() => tools.register(definition, {
    when: ({ agent }) => {
      if (!agent?.session) return false;
      try { return sameWorkspace(workingDirectory.get(agent.session), root); }
      catch { return false; }
    },
  }));
}
