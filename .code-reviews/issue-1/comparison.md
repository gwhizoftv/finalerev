# Implementation comparison — issue 1

Bound implementation pins compared:

| Agent | Pin | `docs/SETUP.md` size |
| --- | --- | --- |
| muse | `b5e6aac33a7f9e8c6498f7426b7e26b14296a077` | 367 lines |
| cursor | `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e` | 319 lines |
| claude | `424cc080a063b7d38fdf79f41ddefecf071cbbbe` | 389 lines |
| antigravity | `2be5e96d2f5b5d303d61894f9b660c7935569eb2` | 468 lines |
| codex | `034c7857acf0952a33d5a2559427d6fc26740a07` | 443 lines |

I read every bound worktree's `docs/SETUP.md` in full. To investigate the
findings below I also ran the following checks:

- Fetched Muse's MCP guide
  (`meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/`).
- Checked HTTP reachability of every link that is cited by only one or two
  documents.
- Searched `morluto/rea` for `REA_ANALYSIS_PROVIDER`.
- Listed the Node versions installed under nvm on this host.
- Read this host's RAM.

I ran no product suite. `scripts/check.sh` is a no-op, and the coordinator
owns final checks.

## Comparison

### Scope, reuse, files and tests (all five)

- **Files changed:** every pin changes exactly one product file,
  `docs/SETUP.md`, the empty placeholder. The other changed paths are
  coordination artifacts (`.plans/`, `.signals/`).
- **Other files:** no pin touches `README.md`, `scripts/check.sh` or
  `githooks/`, and none adds a file, dependency or `package.json`.
- **Tests:** none adds a committed test, which fits a documentation issue.
- **Outline:** all five follow the issue's outline (1, 1.1, 1.2, 1.3, 2, 3, 4).
- **Shared decisions:** every document picks Ghidra as the provider with
  Hopper optional, makes REA the only MCP server, and decides on Swift.

The differences are in how accurately and completely each one documents the
setup, especially Muse.

### Findings

**F1 — `muse` `docs/SETUP.md:229-236`, `cursor` `docs/SETUP.md:254-259`,
`antigravity` `docs/SETUP.md:297-309`.**
- *Claim:* each says Muse's help establishes no stdio MCP registration and that
  no settings path is known (cursor: "does not give the path of
  `settings.json`"), so each leaves Muse without a registration destination.
- *Rule:* section 1.3 must give every coord agent a connection procedure it can
  carry out.
- *Failure:* Muse's own MCP guide documents stdio servers under `mcpServers` in
  `$XDG_CONFIG_HOME/muse/settings.json`, falling back to
  `~/.config/muse/settings.json`. Entries take `command`, `args`, `env`,
  `type`, and the startup and tool timeouts. A reader following any of these
  three documents never writes a Muse entry, so Muse stays on the CLI fallback
  and the issue's "for each coord agent" item is unmet.
- *Test:* the codex document's Muse block (lines 250-275) is the reference. A
  review check for each document should confirm that Muse's section names that
  path and gives a stdio entry with `env`.

**F2 — `antigravity` `docs/SETUP.md:207` and `:310`.**
- *Claim:* the roster table says "REA CLI fallback verified", and the section
  heading reads "Verified REA CLI fallback for Muse (usable immediately)".
- *Rule:* the selected plan requires observed facts to be kept separate from
  instructions, and nothing may be labeled verified unless it was run.
- *Failure:* the same document records at line 62 that `rea` is not on `PATH`
  and Ghidra is not installed, so the fallback cannot have been run. A reader
  takes Muse's analysis path as proven and skips the doctor and inspect runs.
- *Test:* `grep -n -i verified docs/SETUP.md` should return only facts that the
  document's observed table backs. Lines 207 and 310 fail that check.

**F3 — `claude` `docs/SETUP.md:251`, plus the Codex example at `:226`
(self-finding). The same pattern appears in
the `cursor` (184, 213), `muse` (212, 222) and `antigravity` (248, 275)
examples.**
- *Claim:* the manual Muse entry uses `"command": "npx"` and relies on the
  client's inherited `PATH`.
- *Rule:* a persistent registration must launch a Node version REA supports
  (22.19+, 24.11+, or 26+).
- *Failure:* this host has 19 Node versions under nvm, including v23.4.0, plus a
  `PATH` node that the cursor document observed as v23.11.0. Muse starts stdio
  servers with a cleared environment that keeps only an allowlisted `PATH`. A
  client launched with a different `PATH` therefore runs REA on Node 23, which
  REA does not support, and the server fails at start. Only the codex document
  (lines 221-227, 239-246, 262-267) guards against this: it gives an absolute
  `npx` path, a `PATH` entry in `env`, and the instruction to find both with
  `command -v`.
- *Fix sketch:* use the absolute `npx` path and add a `PATH` key to `env`, as
  codex does.

**F4 — `claude` `docs/SETUP.md:266-271` (self-finding).**
- *Claim:* "Muse status: unverified … does not state that stdio entries load."
- *Rule:* when a primary source settles a limitation, the document should state
  that source rather than leave the doubt open.
- *Failure:* Muse's guide does state stdio support. Labeling the registration
  unverified is correct until the live check passes, but the stated reason is
  now wrong. A reader may treat Muse as unsupported instead of simply not yet
  tested.
- *Fix sketch:* cite the Muse guide and keep "unverified" only for the
  live-check step.

**F5 — `codex` `docs/SETUP.md:141`.**
- *Claim:* "If missing, follow the matching release's native-build instructions
  and REA's native investigation guide."
- *Rule:* a link must point to the section that contains the instruction it
  names.
- *Failure:* `docs/native-investigation.md` contains no decompiler build
  recipe; the recipe is in `installation.md#macos-arm64-native-decompiler`. A
  reader whose Ghidra layout differs from the inline recipe, which line 162
  explicitly allows for, follows the link and finds nothing. The inline
  commands at 149-160 also omit REA's `ADDITIONAL_FLAGS="-w"` retry for the
  `-mmacosx-version-min` rejection, which the cursor (140) and antigravity
  (160) documents include.
- *Fix sketch:* change the link to `installation.md#macos-arm64-native-decompiler`.

**F6 — `antigravity` `docs/SETUP.md:89` and `:199` (minor).**
- *Claim (line 89):* `npm install --global rea-agents@latest`, directly under
  the comment "Install a deliberate version".
- *Claim (line 199):* cites
  `/Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/config.json` and `start-*.sh`
  as the roster source.
- *Rule:* reproducible setup pins a version, and a product document must not
  depend on coordinator runtime paths.
- *Failure:* agents installing at different times get different REA builds,
  which conflicts with line 82's "record the exact version". On any other
  checkout the cited roster path does not exist.

Checked and **not** findings:
- Antigravity's `REA_ANALYSIS_PROVIDER` is a real REA setting
  (`src/config/parseConfig.ts`, `src/application/SetupRegistrationEnvironment.ts`).
- Antigravity's 8G heap for each of five agents fits in this host's 64 GiB.
- Cursor's observation of Node v23.11.0 on `PATH` (line 60) is a valid
  catch that the other documents miss.

### Ranking and recommendation

1. **codex `034c7857` — recommended.** It is the only implementation that
   gives every coord agent an executable path:
   - The Muse destination and stdio schema match Muse's own guide.
   - Antigravity's CLI path is given with a source.
   - Registrations use an absolute `npx` and an explicit `PATH`/provider `env`.
   - The acceptance test runs in all five agents, and failures are reported by
     layer.
   - Observed facts are clearly separated from instructions.

   Its only defect is the misdirected decompiler link (F5).
2. **claude `424cc080`.** It gives the correct Muse path and an entry with `env`,
   and its sources are accurate. It needs F3 (Node via `PATH`) and F4 (an
   outdated reason for "unverified"). I wrote this implementation; the ranking
   rests on F1 to F3, which the other reviewers can check.
3. **cursor `69ce7e0a`.** It has the strongest observed-fact discipline and is
   the only document to catch the unsupported Node on `PATH`. It leaves Muse
   without a destination (F1) and has the bare-`npx` risk (F3).
4. **muse `b5e6aac3`.** It is accurate and states its limits honestly, but Muse
   has no destination (F1), it has the bare-`npx` risk (F3), and its client
   examples omit the provider `env`.
5. **antigravity `2be5e96d`.** It has the most host detail, but it claims a
   verification that was never run (F2), leaves Muse without a destination
   (F1), and floats the global install on `@latest` (F6). It is also the
   longest document by a wide margin (43 KB).

All five stay within the issue's scope. Selecting codex needs only a one-line
link fix (F5) and no change to the file map.
