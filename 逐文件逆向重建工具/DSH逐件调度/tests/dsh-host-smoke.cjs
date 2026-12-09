// Runs with Node. The child uses the modules shipped inside the installed DSH app.
const assert = require('node:assert/strict');
const path = require('node:path');
const { spawnSync } = require('node:child_process');

const repo = path.resolve(__dirname, '../../..');
const executable = path.join(process.env.LOCALAPPDATA, 'Programs', 'DeepSeek Harness', 'DeepSeek Harness.exe');
const test = String.raw`
import assert from 'node:assert/strict';
import path from 'node:path';
import { pathToFileURL } from 'node:url';
import { registerHooks } from 'node:module';
import { spawnSync } from 'node:child_process';
const modules = path.join(process.env.LOCALAPPDATA, 'Programs', 'DeepSeek Harness',
  'resources', 'app.asar', 'dsh', 'node_modules', '@deepseek-ai');
const lib = (pkg, name = 'index.js') => pathToFileURL(path.join(modules, pkg, 'lib', name)).href;
registerHooks({ resolve(specifier, context, next) {
  return next(specifier === '@deepseek-ai/dsh-tools/pipeline'
    ? lib('dsh-tools', 'pipeline.js') : specifier, context);
}});
const { Context } = await import(lib('cordis'));
const { ToolsService } = await import(lib('dsh-tools'));
const { ToolExecutionPipeline } = await import(lib('dsh-tools', 'pipeline.js'));
const pluginEntry = process.env.ASPEN_SMOKE_ENTRY ?? 'tools/dsh-aspen-workflow/index.js';
const plugin = await import(pathToFileURL(path.resolve(pluginEntry)).href);
const root = process.cwd();
const other = path.dirname(root);
const ctx = new Context();
const directories = new Map();
ctx.provide('systemPrompt', { tools() {} });
ctx.provide('workingDirectory', {
  get: session => directories.get(session),
  ensure: async agent => directories.get(agent.session),
});
await ctx.plugin(ToolsService);
await ctx.plugin(plugin, { workspaceRoot: root });
const commands = [];
const remove = ctx.tools.register({
  name: 'ops_bash', description: 'Test shell bridge to the local runner',
  parameters: { type: 'object', properties: {
    command: { type: 'string' }, workdir: { type: 'string' },
    description: { type: 'string' }, timeoutMs: { type: 'number' },
  }, required: ['command'], additionalProperties: false },
  output: { schema: { type: 'object', additionalProperties: true },
    render: (_args, value) => [{ type: 'text', text: value.stdout.text }] },
  execute(args, exec) {
    commands.push(args.command);
    const r = spawnSync('C:/Program Files/Git/bin/bash.exe', ['-c', args.command],
      { cwd: args.workdir ?? directories.get(exec.agent.session), encoding: 'utf8',
        timeout: 30_000, windowsHide: true });
    return { kind: 'foreground', exitCode: r.status,
      stdout: { text: r.stdout ?? '', truncated: false }, stderr: { text: r.stderr ?? '' },
      ...(r.status !== 0 ? { failure: { code: 'EXIT_CODE', message: 'Command exited with ' + r.status } } : {}) };
  },
});
const agent = { ctx, session: { header: { cwd: other } } };
const signal = new AbortController().signal;
const run = async (args, beforeDispatch = () => {}) => {
  const toolSet = await ctx.tools.resolve({ agent, modelSelection: {}, signal });
  try {
    beforeDispatch();
    const pipeline = new ToolExecutionPipeline(ctx);
    const prepared = await pipeline.prepare({ callId: 'aspen-smoke', name: 'aspen_workflow',
      arguments: args, agent, toolSet, signal });
    const result = prepared.kind === 'dispatch' ? await pipeline.dispatch(prepared.exec) : prepared;
    return await pipeline.complete(prepared.exec, result);
  } finally { toolSet.dispose(); }
};
const sha = '78ac70411c71b7a0c68fe8746edd3f3a8cd3f72044b329a40ab53c57891be37d';
const card = { action: 'card', sha256: sha };
directories.set(agent.session, root);
const valid = await run(card);
assert.equal(valid.isError, false, JSON.stringify(valid));
assert.equal(JSON.parse(valid.value.summary).sha256, sha);

agent.session.header.cwd = root;
directories.set(agent.session, other);
assert.equal((await run(card)).isError, true, 'live workspace overrides old header');
directories.set(agent.session, root);
assert.equal((await run(card, () => directories.set(agent.session, other))).isError, true,
  'execute must recheck the workspace after activation');
directories.set(agent.session, root);
assert.equal((await run({ action: 'pick', table: '../outside.csv', tableSha256: '0'.repeat(64) })).isError, true);
const appError = await run({ action: 'card', sha256: '0'.repeat(64) });
assert.equal(appError.isError, true);
assert.match(appError.error.message, /expected one dispatch entry/);

const blocked = ctx.tools.guard(exec => exec.name === 'ops_bash' ? 'Nested execution denied by test policy' : undefined);
assert.equal((await run(card)).isError, true);
assert.equal(commands.length, 2, 'invalid or blocked calls must not launch the shell');
blocked();
remove();
console.log('PASS: packaged DSH runtime, live directory switch, stale admission, path validation, nested policy');
`;
const result = spawnSync(executable, ['--expose-internals', '--input-type=module', '-e', test], {
  cwd: repo, env: { ...process.env, ELECTRON_RUN_AS_NODE: '1' }, encoding: 'utf8',
  timeout: 60_000, windowsHide: true,
});
process.stdout.write(result.stdout ?? '');
process.stderr.write(result.stderr ?? '');
assert.ifError(result.error);
assert.equal(result.status, 0);
