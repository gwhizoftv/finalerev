#!/usr/bin/env node
// Capture REA evidence in one persistent MCP session; no LLVM call extraction.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import readline from 'node:readline';
import { execFileSync } from 'node:child_process';
import { fileURLToPath, pathToFileURL } from 'node:url';

const SHA = 'ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c';
const BASELINE = 'f799e14a80c0b26f578e554945c9aebe1392ec53';
const argv = process.argv.slice(2);
if (argv.includes('--help') || argv.length < 2) {
  console.log('Usage: scripts/finale-env.sh node scripts/rea-call-graph.mjs CAPTURE INVENTORY [--resume] [--jobs N]');
  process.exit(argv.includes('--help') ? 0 : 2);
}
const out = path.resolve(argv[0]);
const inventoryFile = path.resolve(argv[1]);
const resume = argv.includes('--resume');
const jobs = argv.includes('--jobs') ? Number(argv[argv.indexOf('--jobs') + 1]) : 4;
if (!Number.isInteger(jobs) || jobs < 1 || jobs > 8) throw new Error('jobs must be 1..8');
const binary = process.env.FINALE_ANALYSIS_EXECUTABLE;
const tools = process.env.FINALEREV_TOOLS;
if (!binary || !tools) throw new Error('Run through scripts/finale-env.sh');
const digest = bytes => crypto.createHash('sha256').update(bytes).digest('hex');
if (digest(fs.readFileSync(binary)) !== SHA) throw new Error('Analysis-copy SHA-256 mismatch');
const inventoryBytes = fs.readFileSync(inventoryFile);
const inventory = JSON.parse(inventoryBytes);
if (inventory.binary_sha256 !== SHA || inventory.baseline !== BASELINE) throw new Error('Inventory identity mismatch');
const reaRoot = path.join(tools, 'rea/node_modules');
const reaVersion = JSON.parse(fs.readFileSync(path.join(reaRoot, 'rea-agents/package.json'))).version;
const metadataFile = path.join(out, 'capture.json');
const metadata = {
  schema: 1, binary, binary_sha256: SHA, baseline: BASELINE,
  inventory_sha256: digest(inventoryBytes), rea_version: reaVersion,
  mcp_response_bytes: 64 * 1024 * 1024,
  provider_id: 'ghidra', started_at: new Date().toISOString(), jobs,
  command: ['scripts/finale-env.sh', 'node', 'scripts/rea-call-graph.mjs', ...argv],
  collector_sha256: digest(fs.readFileSync(fileURLToPath(import.meta.url))),
};
if (resume) {
  const old = JSON.parse(fs.readFileSync(metadataFile));
  for (const key of ['binary_sha256', 'baseline', 'inventory_sha256', 'rea_version', 'provider_id']) {
    if (old[key] !== metadata[key]) throw new Error(`Resume ${key} mismatch`);
  }
  metadata.started_at = old.started_at;
  metadata.resumed_at = new Date().toISOString();
} else {
  fs.mkdirSync(out); // A new capture never overwrites an existing one.
  fs.writeFileSync(path.join(out, 'inventory.json'), inventoryBytes);
}
fs.writeFileSync(metadataFile, JSON.stringify(metadata, null, 2) + '\n');
fs.copyFileSync(fileURLToPath(import.meta.url), path.join(out, `collector-${metadata.collector_sha256}.mjs`));

function evidence(response) {
  if (response?.isError) throw new Error('REA returned an error');
  if (response?.structuredContent) return response.structuredContent;
  const content = response?.content?.find(x => x.type === 'text');
  if (!content) throw new Error('REA response has no JSON evidence');
  return JSON.parse(content.text);
}
const keyOf = request => JSON.stringify(request);
const cached = new Set(); // Only success keys; keep bulky response bodies on disk.
const logFile = path.join(out, 'responses.jsonl');
if (resume && fs.existsSync(logFile)) {
  for await (const line of readline.createInterface({ input: fs.createReadStream(logFile) })) {
    const item = JSON.parse(line); // An incomplete line is an error, not silently discarded.
    if (item.retained_evidence) {
      const bytes = fs.readFileSync(path.join(out, item.retained_evidence.file));
      if (digest(bytes) !== item.retained_evidence.sha256) throw new Error('Retained evidence hash mismatch');
      cached.add(keyOf(item.request));
    } else if (item.response && !item.response.isError) cached.add(keyOf(item.request));
  }
}
const log = fs.openSync(logFile, 'a');
const { Client } = await import(pathToFileURL(path.join(reaRoot, '@modelcontextprotocol/client/dist/index.mjs')));
const { StdioClientTransport } = await import(pathToFileURL(path.join(reaRoot, '@modelcontextprotocol/client/dist/stdio.mjs')));
const transport = new StdioClientTransport({
  command: path.join(reaRoot, '.bin/rea'), args: ['mcp'],
  env: { ...process.env, REA_MCP_MAX_RESPONSE_BYTES: String(metadata.mcp_response_bytes) },
  maxBufferSize: metadata.mcp_response_bytes, stderr: 'pipe',
});
transport.stderr.on('data', chunk => fs.appendFileSync(path.join(out, 'provider-stderr.log'), chunk));
const client = new Client({ name: 'finalerev-issue34', version: '1' });
let phase = 'connect', completed = 0, failures = 0;
const status = () => {
  const value = { phase, completed, failures, at: new Date().toISOString() };
  fs.writeFileSync(path.join(out, 'status.json'), JSON.stringify(value) + '\n');
  console.log(JSON.stringify(value));
};
const heartbeat = setInterval(status, 30000);
async function request(name, args = {}, reuse = true) {
  const request = { name, arguments: args };
  if (reuse && cached.has(keyOf(request))) return;
  const start = Date.now();
  let record, recovered;
  try {
    const response = await client.callTool(request, { timeout: 1920000 });
    record = { request, response, elapsed_ms: Date.now() - start };
    if (response.isError && name !== 'export_evidence_bundle') {
      const error = JSON.parse(response.content.find(c => c.type === 'text')?.text || '{}').error;
      const id = error?.details?.reported_limits?.evidence_id;
      if (error?.code === 'resource_constraint' && id) {
        const bundleFile = `bundle-${id}.json`;
        evidence(await requestEvidenceExport(path.join(out, bundleFile)));
        const file = `retained-${id}.json`;
        execFileSync('python3', [fileURLToPath(new URL('./rea_call_graph.py', import.meta.url)),
          'extract-evidence', path.join(out, bundleFile), id, path.join(out, file)],
          { env: { ...process.env, PYTHONDONTWRITEBYTECODE: '1' } });
        const bytes = fs.readFileSync(path.join(out, file));
        recovered = name === 'list_procedures' ? JSON.parse(bytes) : true;
        record.retained_evidence = { file, sha256: digest(bytes), evidence_id: id, bundle: bundleFile };
      }
    }
    if (response.isError && !recovered) failures++;
    else cached.add(keyOf(request));
  } catch (error) {
    failures++;
    record = { ...record, request, transport_error: String(error), elapsed_ms: Date.now() - start };
  }
  fs.writeSync(log, JSON.stringify(record) + '\n');
  if (record.transport_error) throw new Error(record.transport_error);
  return recovered ? { structuredContent: recovered } : record.response;
}
async function requestEvidenceExport(destination) {
  return request('export_evidence_bundle', { path: destination, overwrite: true }, false);
}
async function sweep(name, addresses, extra = {}) {
  phase = name;
  completed = 0;
  let cursor = 0;
  await Promise.all(Array.from({ length: jobs }, async () => {
    while (cursor < addresses.length) {
      const address = addresses[cursor++];
      await request(name, { procedure: address, ...extra });
      completed++;
      if (completed % 1000 === 0) status();
    }
  }));
  status();
}
try {
  await client.connect(transport);
  const catalog = await client.listTools();
  fs.writeFileSync(path.join(out, 'tools.json'), JSON.stringify(catalog, null, 2) + '\n');
  phase = 'open_binary'; status();
  evidence(await request('open_binary', { path: binary, provider_id: 'ghidra' }, false));
  phase = 'list_procedures'; status();
  const procedures = evidence(await request('list_procedures', {}, false)).normalized_result;
  if (!Array.isArray(procedures)) throw new Error('Unexpected REA procedure inventory');
  const addresses = [...new Set([...inventory.functions.map(f => f.address), ...procedures.map(f => f.address)])].sort();
  metadata.provider_functions = procedures.length;
  metadata.requested_functions = addresses.length;
  fs.writeFileSync(metadataFile, JSON.stringify(metadata, null, 2) + '\n');
  // Fetch every function once, including disconnected code and provider-only entries.
  await sweep('procedure_callees', addresses);
  phase = 'focused_graphs'; status();
  for (const address of ['0x10026ed1c', '0x10026ee68', '0x1002713f4']) {
    await request('get_call_graph', { address, direction: 'forward' });
  }
  phase = 'focused_instructions'; status();
  for (const procedure of ['0x10026ecbc', '0x10026ed1c', '0x10026edb8', '0x10026ee68', '0x1002713f4', '0x10027145c', '0x100271728']) {
    await request('read_function_instructions', { procedure });
  }
  for (const address of ['0x100271424', '0x100271430', '0x100271444']) {
    await request('resolve_native_call_targets', { address });
  }
  // Typed references preserve call sites independently of the caller/callee summary.
  await sweep('procedure_references', addresses, { direction: 'outgoing' });
  await request('binary_session', {}, false);
  phase = 'close_binary'; status();
  evidence(await request('close_binary', {}, false));
  metadata.completed_at = new Date().toISOString();
  metadata.failures = failures;
  fs.writeFileSync(metadataFile, JSON.stringify(metadata, null, 2) + '\n');
  phase = 'complete'; status();
} catch (error) {
  metadata.last_error = String(error);
  fs.writeFileSync(metadataFile, JSON.stringify(metadata, null, 2) + '\n');
  phase = 'failed'; status();
  throw error;
} finally {
  clearInterval(heartbeat);
  await client.close();
  fs.closeSync(log);
}
