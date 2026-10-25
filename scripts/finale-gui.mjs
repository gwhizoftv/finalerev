// Loaded in the Computer Use JavaScript REPL; all UI operations use its supplied app.
import fs from 'node:fs/promises';
import path from 'node:path';
import { pathToFileURL } from 'node:url';

export function assertDocument(state, filename) {
  const url = pathToFileURL(path.resolve(filename)).href;
  const window = state.split('\n').find(line => /^\d+ standard window /.test(line));
  if (!window || !window.includes(`URL: ${url}`) || !state.startsWith(`Window: "${path.basename(filename)}",`)) {
    throw new Error(`Blocked: expected document ${url}; observed ${state.split('\n')[0]}`);
  }
  // Reject prefix matches, including another directory or a similarly named file.
  const observed = window.match(/URL: ([^,\n]+)/)?.[1];
  if (observed !== url) throw new Error(`Blocked: document URL ${observed} differs from ${url}`);
}

export async function createSession(app, evidenceDirectory) {
  await fs.mkdir(evidenceDirectory, { recursive: true });
  let serial = 0;
  let state = '';
  const owned = new Set();
  const dialogs = new Map();
  async function event(value) {
    await fs.appendFile(path.join(evidenceDirectory, 'session.jsonl'), JSON.stringify({time: new Date().toISOString(), ...value}) + '\n');
  }
  async function observe(label = 'state') {
    state = await app.getAXState({ emit: false, disableDiffing: true });
    await fs.writeFile(path.join(evidenceDirectory, `${String(++serial).padStart(3, '0')}-${label}.txt`), state, {flag: 'wx'});
    return state;
  }
  async function click(label) {
    await observe('before-click');
    const lines = state.split('\n').filter(line => label.test(line));
    if (lines.length !== 1) throw new Error(`Expected one UI match for ${label}; found ${lines.length}`);
    const match = lines[0].trim().match(/^(\d+) /);
    if (!match || lines[0].includes('(disabled)')) throw new Error(`Unavailable: ${lines[0]}`);
    await app.click(Number(match[1]));
    return observe('after-click');
  }
  async function set(label, value) {
    await observe('before-set');
    const lines = state.split('\n').filter(line => label.test(line));
    if (lines.length !== 1) throw new Error(`Expected one UI match for ${label}; found ${lines.length}`);
    const match = lines[0].trim().match(/^(\d+) /);
    if (!match || !lines[0].includes('(settable)')) throw new Error(`Not editable: ${lines[0]}`);
    await app.setValue(Number(match[1]), String(value));
    return observe('after-set');
  }
  async function key(key) { await app.pressKey(key); return observe('after-key'); }
  async function screenshot(name) {
    // macOS Computer Use returns JPEG bytes even when no filename is supplied.
    const bytes = await app.getScreenshot({ emit: false });
    await fs.writeFile(path.join(evidenceDirectory, name + '.jpg'), bytes, {flag: 'wx'});
    return bytes;
  }
  async function claim(filename, preexistingNames) {
    if (preexistingNames.includes(path.basename(filename))) throw new Error('Blocked: preexisting document has this name');
    assertDocument(await observe('claim'), filename);
    owned.add(path.resolve(filename));
    await event({status: 'running', owned: filename});
  }
  async function openDialog(filename, title, action) {
    filename = path.resolve(filename);
    if (!owned.has(filename)) throw new Error('Blocked: unclaimed dialog owner');
    if (!['Transposition', 'Key Signature', 'Time Signature', 'Simple Entry Tuplet Definition', 'Select Region'].includes(title)) {
      throw new Error('Blocked: unknown dialog');
    }
    assertDocument(await observe('before-dialog'), filename);
    await action();
    const current = await observe('owned-dialog');
    if (!current.startsWith(`Window: "${title}",`)) throw new Error('Blocked: expected dialog did not open');
    dialogs.set(filename, title);
    await event({ownedDialog: title, document: filename});
  }
  async function inventory() {
    const menu = await click(/^\s*\d+ Window$/);
    const names = [...menu.matchAll(/^\s*\d+ (.+), ID: makeKeyAndOrderFront:$/gm)].map(match => match[1]);
    const cancel = menu.match(/^(\d+) Window, Secondary Actions: Cancel/m);
    if (!cancel) throw new Error('Blocked: cannot dismiss Window menu');
    await app.performSecondaryAction(Number(cancel[1]), 'Cancel');
    await observe('after-inventory');
    await event({windows: names});
    return names;
  }
  async function closeOwned(filename) {
    filename = path.resolve(filename);
    if (!owned.has(filename)) throw new Error('Blocked: refusing to close an unclaimed document');
    try {
      let current = await observe('before-cleanup');
      const dialog = dialogs.get(filename);
      if (dialog) {
        // Only a dialog opened by this test, recorded at its creation, may be cancelled.
        if (!current.startsWith(`Window: "${dialog}",`)) throw new Error('Unknown or unexpected modal dialog');
        await click(/\d+ button Cancel$/);
        current = await observe('after-dialog-cancel');
        dialogs.delete(filename);
      }
      assertDocument(current, filename);
      await app.pressKey('super+w');
      try { current = await observe('after-close'); }
      catch (error) {
        if (!String(error).includes('screen capture size is invalid: (0.0, 0.0)')) throw error;
        current = ''; // Absence still needs Window-menu verification below.
      }
      if (current.includes('Do you want to save the changes made')) {
        if (!current.includes(`document “${path.basename(filename)}”`)) throw new Error('Save prompt belongs to another document');
        await app.pressKey('super+d'); // Native Don't Save shortcut; only this disposable copy.
        try { current = await observe('after-discard'); }
        catch (error) {
          if (!String(error).includes('screen capture size is invalid: (0.0, 0.0)')) throw error;
          current = '';
        }
      }
      if (!current) await key('super+o'); // Neutral owned dialog makes a zero-window app inspectable.
      const names = await inventory();
      if (names.includes(path.basename(filename))) throw new Error('Owned document is still open');
      if (!current) {
        await app.pressKey('Escape');
        try { await observe('after-neutral-cancel'); }
        catch (error) {
          if (!String(error).includes('screen capture size is invalid: (0.0, 0.0)')) throw error;
        }
      }
      owned.delete(filename);
      await event({status: 'closed', document: filename, remainingWindows: names});
      return names;
    } catch (error) {
      await event({status: 'blocked', document: filename, remainingState: state, error: String(error)});
      throw error; // Never quit the app, close all windows, or guess at authorization prompts.
    }
  }
  return { observe, click, set, key, screenshot, claim, inventory, closeOwned, openDialog, event,
    assertDocument: async filename => assertDocument(await observe('assert-document'), filename) };
}
