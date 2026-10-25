import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import os from 'node:os';
import path from 'node:path';
import { assertDocument, createSession } from './finale-gui.mjs';

const document = filename => `Window: "${path.basename(filename)}", App: Finale.\n0 standard window ${path.basename(filename)}, URL: file://${filename}, Secondary Actions: Raise`;

test('same filename in a different directory never establishes ownership', () => {
  assert.throws(() => assertDocument(document('/tmp/user/score.musx'), '/tmp/run/score.musx'), /Blocked/);
  assert.throws(() => assertDocument(document('/tmp/run/score.musx.bak'), '/tmp/run/score.musx'), /Blocked/);
});

test('unclaimed, preexisting and wrong active documents cannot be closed', async () => {
  const directory = await fs.mkdtemp(path.join(os.tmpdir(), 'finale-gui-test-'));
  let state = document('/tmp/run/owned.musx');
  const input = [];
  const app = { getAXState: async () => state, pressKey: async key => input.push(key) };
  try {
    const gui = await createSession(app, directory);
    await assert.rejects(gui.closeOwned('/tmp/user.musx'), /unclaimed/);
    await assert.rejects(gui.claim('/tmp/run/owned.musx', ['owned.musx']), /preexisting/);
    await gui.claim('/tmp/run/owned.musx', []);
    state = document('/tmp/user/unsaved.musx');
    await assert.rejects(gui.closeOwned('/tmp/run/owned.musx'), /expected document/);
    assert.deepEqual(input, []);
  } finally { await fs.rm(directory, {recursive: true}); }
});

test('unknown authorization prompt stops cleanup without input', async () => {
  const directory = await fs.mkdtemp(path.join(os.tmpdir(), 'finale-gui-test-'));
  let state = document('/tmp/run/owned.musx');
  const input = [];
  try {
    const gui = await createSession({getAXState: async () => state, pressKey: async key => input.push(key)}, directory);
    await gui.claim('/tmp/run/owned.musx', []);
    state = 'Window: "Authorization", App: Finale.\n0 dialog Authorization';
    await assert.rejects(gui.closeOwned('/tmp/run/owned.musx'), /expected document/);
    assert.deepEqual(input, []);
    assert.match(await fs.readFile(path.join(directory, 'session.jsonl'), 'utf8'), /"status":"blocked"/);
  } finally { await fs.rm(directory, {recursive: true}); }
});
