# Baseline tooling record

This file records the pinned analysis toolchain, its identities, where each piece
lives, and the verification results. It replaces a project `package.json` or
tools manifest. The machine-readable pins are in `scripts/finale-env.sh`;
[SETUP.md](SETUP.md) explains the choices. Results below were recorded on
**2026-10-22** on the host described in SETUP.md section 1 (macOS 26.4.1 build
25E253, arm64).

## Pinned versions and identities

| Component | Pin / observed | Identity |
| --- | --- | --- |
| REA (`rea-agents`) | 6.7.0, npm `--prefix` install | npm integrity `sha512-yhIx2ioJYYT1C/tONfYeitC6LhnKmCh+ZwRUOgYuhSc733lGhkkt73zhug9WmLgxoMdKuqIYGCoBfD4fXkOhFw==`, shasum `11f23ba377303a5c28b3162180cf2bf3f3643708` |
| Ghidra | 12.1.4, tag `Ghidra_12.1.4_build` | `ghidra_12.1.4_PUBLIC_20260921.zip`, 569649598 bytes, SHA-256 `ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db` |
| Ghidra arm64 decompiler | built locally from the 12.1.4 source | `os/mac_arm_64/decompile` SHA-256 `c5e9775345e6841c717995a85f0bc33a972acc84b0990ad0d6fbccd6db0ae77d` (rebuilds may differ) |
| Ghidra arm64 SLEIGH compiler | built locally from the 12.1.4 source (`sleigh_opt`) | `Decompiler/os/mac_arm_64/sleigh` SHA-256 `c5638e492803e004effb690149a9022dc9369d421a4bca7a75c2bae5af8692f9` (rebuilds may differ) |
| Ghidra arm64 lzfse | built locally from the 12.1.4 `FileFormats/src/lzfse/c` source | `FileFormats/os/mac_arm_64/lzfse` SHA-256 `9fd0edd0cefb6f60b2162449b7645445a00f35b7ba45637f1287371543591f95` (rebuilds may differ) |
| JDK | 21 (pin is the major version) | Temurin 21.0.2 arm64, `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` |
| Node / npm | REA engines `^22.19.0 \|\| ^24.11.0 \|\| >=26.0.0` | Node v26.7.0 (nvm), npm 11.19.0 |
| Xcode / Swift | observed, not pinned | Xcode 26.6 (17F113); Apple Swift 6.3.3 |
| Finale executable | `/Applications/Finalecopy.app/Contents/MacOS/Finale`, 27.4.1.146, universal x86_64+arm64 | SHA-256 `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9` |
| Finale analysis copy | `lipo -thin arm64` of the above | SHA-256 `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c` |
| Hopper Disassembler | optional alongside Ghidra; installed 6.6.0, verified 2026-10-26 UTC from the app's Info.plist | `/Applications/Hopper Disassembler.app`; no new installation needed |
| Coord clients | observed | Claude Code 2.1.309; codex-cli 0.163.0; Cursor `agent` 2026.10.22-27dcf5f; Antigravity `agy` 1.4.5; Muse Code 1.4.10 |

To change a pin, edit `scripts/finale-env.sh` and update this table in the same
change, then rerun `scripts/install-tools.sh` and `scripts/verify-tools.sh`.

## In the repository and outside it

| Item | Location | In repo? |
| --- | --- | --- |
| Install, verify and environment scripts | `scripts/install-tools.sh`, `scripts/verify-tools.sh`, `scripts/finale-env.sh` | yes |
| VS Code terminal profile | `.vscode/settings.json` | yes |
| Tool root (REA prefix, Ghidra, download cache) | `~/.local/share/finalerev/tools` (`FINALEREV_TOOLS`) | no |
| REA's npm `package.json` / `package-lock.json` and `node-path` | `~/.local/share/finalerev/tools/rea/` | no |
| Analysis copies and verification outputs | `~/.local/share/finalerev/work` (`FINALEREV_WORK`) | no |
| Node/npm, JDK, Xcode, Homebrew, Hopper | system or user installs | no |
| Claude Code MCP registration and REA skill | `~/.claude.json`; `~/.claude/skills/reverse-engineer-anything` | no |
| Codex MCP registration and REA skill | `~/.codex/config.toml`; `~/.agents/skills/reverse-engineer-anything` | no |
| Cursor MCP registration and REA skill | `~/.cursor/mcp.json`; `~/.agents/skills/reverse-engineer-anything` | no |
| Antigravity MCP registration and REA skill | `~/.gemini/config/mcp_config.json`; `~/.gemini/config/skills/reverse-engineer-anything` | no |
| Muse MCP registration | `~/.config/muse/settings.json` (manual merge) | no |

No project-scope MCP file (`.mcp.json`, `.cursor/mcp.json`,
`.agents/mcp_config.json`) is committed. Registrations embed host-absolute
paths, and user scope lets every coord clone share one installation.

## Invoking the tools

- **Agents and scripts:** `scripts/finale-env.sh <command> [args...]` runs one
  command with the environment, for example
  `scripts/finale-env.sh rea doctor --provider ghidra --json`. Prefer this form:
  it does not pass through shell startup files.
- **VS Code:** the workspace's default `finalerev` terminal profile starts
  `/bin/bash` with `scripts/finale-env.sh` as its rcfile. That loads
  `~/.bash_profile` first and then applies the environment, so a profile's
  `JAVA_HOME` (here `openjdk@17` from `~/.bashrc`) cannot override JDK 21.
- **Other shells:** `eval "$(scripts/finale-env.sh --exports)"`, or
  `. scripts/finale-env.sh` in bash.
- **MCP:** `scripts/finale-env.sh --mcp-snippet` prints filled Codex TOML and
  Muse JSON entries. `scripts/install-tools.sh --configure-mcp` previews
  `rea setup` for Claude Code, Codex, Cursor and Antigravity, applies each only
  after confirmation, and prints the Muse snippet.

Exported variables: `FINALEREV_TOOLS`, `FINALEREV_WORK`, `GHIDRA_INSTALL_DIR`,
`JAVA_HOME`, `FINALE_APP`, `FINALE_EXECUTABLE`, `FINALE_ANALYSIS_EXECUTABLE`,
`REA_VERSION`, `GHIDRA_VERSION`, `REA_GHIDRA_STARTUP_TIMEOUT_MS` (default
1800000, see below), and `PATH` with the REA bin directory, JDK 21 and REA's
Node first. Every value can be preset to override it. The exception is
`JAVA_HOME`, which is overridden only through `FINALEREV_JAVA_HOME`.
`GHIDRA_HEADLESS_MAXMEM` is left at REA's default (2G heap observed); size it as
SETUP.md section 1.3 describes.

## Findings and decisions

**Ghidra arm64 support.** The 12.1.4 release archive ships native helpers only
for `linux_x86_64` (`decompile`, `sleigh`, FileFormats `lzfse`) and
`win_x86_64`; it has no macOS natives. Decision: **build all three arm64
natives locally**, so none remains a recorded limitation.

- `install-tools.sh` built the decompiler with the release's make-based source
  on the first attempt with Xcode 26.6. `rea doctor` accepts it ("mach-o arm64,
  which matches darwin/arm64").
- On 2026-10-22 it also built `sleigh` from the same Makefile's `sleigh_opt`
  target, with no `-w` retry needed. It built `lzfse` from
  `FileFormats/src/lzfse/c` with `xcrun clang -O3 -arch arm64`.
- A second run reported all three as already present.
- `sleigh` prints its usage, and `lzfse -encode`/`-decode` round-trips a test
  file.

Neither of the last two is on the Finale analysis path. Ghidra's release ships
compiled `.sla` files, and `lzfse` serves Apple compressed containers, which
this app is not. `verify-tools.sh` still reports `WARN` on a host where either
is missing.
Ghidra 12.2 (now the newest tag) was not adopted: the baseline above is
verified, and REA compatibility with 12.2 is not.

**Universal Mach-O.** REA 6.7.0's Ghidra provider refuses the universal Finale
executable (`architecture_unsupported`: "Ghidra v1 cannot enforce the selected
architecture when importing a universal Mach-O; analyze a thinned Mach-O slice
instead"). Decision: analyze the thin arm64 copy above. The app bundle is never
modified.

**Import time.** Ghidra's import and analysis of the arm64 slice found 48
segments, 52,455 procedures and 100,161 strings. It took about five minutes,
close to REA's 330-second default `REA_GHIDRA_STARTUP_TIMEOUT_MS`. REA's CLI
imports into a fresh private project for every command: `rea inspect` finished
in time, but the following `rea search` call hit the limit (`provider_timeout`).
Decision: `finale-env.sh` sets the allowance to 1800000 ms (30 minutes), and
`--mcp-snippet` sets the client tool deadline to 1920 seconds to match.
Registrations written by `rea setup` contain neither value; add both to each
client, or its first Finale query can time out. Within one MCP session the
import happens once, at the first provider query.

**Hopper.** Decision: **Ghidra is required and primary. Hopper is optional and
is used alongside Ghidra, never in place of it.**

- Hopper is needed only when Ghidra's output for a specific function on
  Finale's load or save path is unreadable or disputed
  ([PROCESS.md](PROCESS.md) section 1). Most of the `.musx` work relies on
  file-level evidence.
- REA 6.7.0 has a Hopper provider. It looks for
  `/Applications/Hopper Disassembler.app/Contents/MacOS/hopper` or
  `HOPPER_LAUNCHER_PATH`, so both tools can be used together. Ghidra runs
  headless through REA. Hopper is a separate app, usable through REA or
  directly as a second view.
- To install it, run `scripts/install-tools.sh --with-hopper`, activate the
  license as the owner, then rerun `scripts/verify-tools.sh`. Once Hopper is
  installed, verify also runs `rea doctor --provider hopper`.

Hopper 6.6.0 is now installed (2026-10-26 UTC). The older verification transcript
below predates that installation.

**MCP registrations.** Dry runs of `rea setup` (recorded 2026-10-22) for
`claude_code`, `codex`, `cursor` and `antigravity` each plan to register the
command `~/.local/share/finalerev/tools/rea/node_modules/.bin/rea mcp` in the
user-scope file listed above. Each run adds `GHIDRA_INSTALL_DIR` and
`JAVA_HOME`, preserves unrelated settings, keeps a `.rea.backup`, and installs
REA's skill. They do **not** add `PATH` or the Ghidra timeout above. The
entrypoint starts with `#!/usr/bin/env node`, so a client that does not inherit
nvm's `PATH` needs the `PATH` entry from `--mcp-snippet`. None of the registrations has been applied:
applying them changes every agent's user configuration and requires restarting
running coord harnesses. The owner runs `scripts/install-tools.sh
--configure-mcp`, merges the Muse snippet, restarts each client, and then
performs SETUP.md section 1.3's live five-client test. Record those results here.

## Verification results

`sh scripts/check.sh` (hermetic script tests) passes.

`scripts/verify-tools.sh --operational`, 2026-10-22, with the 30-minute
Ghidra allowance (paths shortened to `~`). This run came after
`install-tools.sh` built the `sleigh` and `lzfse` helpers, so it has no `WARN`
lines. `SKIP hopper installed` is the expected result for the optional Hopper.
`rea inspect` reported the segment, procedure and string counts above.
`rea search ... entry --kind procedures` returned 1,442 matching procedures,
for example the IOKit import `_IORegistryEntryCreateCFProperty`. An earlier run
at REA's 330-second default failed the search with `provider_timeout`.

```text
PASS host macOS 26.4.1 build 25E253 (arm64)
PASS finale executable (/Applications/Finalecopy.app/Contents/MacOS/Finale)
PASS finale contains arm64 slice (x86_64 arm64)
PASS finale SHA-256 matches pin (49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9)
PASS finale thin arm64 analysis copy (~/.local/share/finalerev/work/binaries/Finale-arm64 ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c)
PASS node satisfies REA engines (~/.nvm/versions/node/v26.7.0/bin/node v26.7.0, npm 11.19.0)
PASS rea version 6.7.0 (~/.local/share/finalerev/tools/rea/node_modules/.bin/rea)
PASS jdk java 21 (openjdk version "21.0.2" 2024-01-16 LTS)
PASS jdk javac
PASS jdk java is arm64
PASS ghidra analyzeHeadless
PASS ghidra application.version=12.1.4
PASS natives Decompiler/os/mac_arm_64/decompile (c5e9775345e6841c717995a85f0bc33a972acc84b0990ad0d6fbccd6db0ae77d)
PASS natives Decompiler/os/mac_arm_64/sleigh (c5638e492803e004effb690149a9022dc9369d421a4bca7a75c2bae5af8692f9)
PASS natives FileFormats/os/mac_arm_64/lzfse (9fd0edd0cefb6f60b2162449b7645445a00f35b7ba45637f1287371543591f95)
PASS rea doctor --provider ghidra (~/.local/share/finalerev/work/verify/doctor-ghidra.json)
SKIP hopper installed (optional; scripts/install-tools.sh --with-hopper)
PASS operational rea inspect (~/.local/share/finalerev/work/verify/inspect.json)
PASS operational rea search procedures (~/.local/share/finalerev/work/verify/search-entry.json; confirm it lists procedures)
exit=0 seconds=625
```

## Persistent analysis and read-only captures (issue 19)

This workspace supports [issue 20](https://github.com/gwhizoftv/finalerev/issues/20)
and the symbol-based [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md). Object/field
investigation, score edit/Undo experiments and the XML crosswalk remain in #20.
No app, parser, security setting or installed Finale binary is changed.

### Preserved evidence

The existing #20 evidence was copied on **2026-10-26 UTC** to
`$FINALEREV_WORK/evidence/issue-20/initial-20261026/` (default work root:
`~/.local/share/finalerev/work`). This is the shared evidence store for #20.
It contains the original `finalerev-memory-16swr5_w/` and
`finalerev-attach-h6ze6kcy/` subdirectories and `preservation-manifest.json`.
All **32 selected artifacts** matched their source SHA-256 after copying;
**none was missing**. Original manifests record capture starts at
`2026-10-26T05:17:03.634334+00:00` (memory) and
`2026-10-26T04:58:49.207597+00:00` (attach).

The preservation manifest records each original `/private/tmp/` path, durable
path, original modification time, byte count and verified hash, plus both
original capture manifests. Its SHA-256 is
`25a2f0cbb7d6feea4a2b32a95e305bcd70d8308025a5c04f16049ddc14d27fda`.
Preserved artifacts include the graph, command/results manifests, sample/vmmap,
heap inventories, selected addresses and offline reports, static symbols,
SIP/signature/entitlement evidence, LLDB transcript and kernel denial. Unrelated
UI inventories and screenshots were excluded. Raw captures remain local;
review extracts before publishing any further evidence.

LLDB attachment **was attempted and denied** on this host. The original exact
denial is in `finalerev-attach-h6ze6kcy/denial-excerpt.txt`, alongside
`lldb-attach.txt` and `macos-debugger-denial.txt`. It states that Finale is
hardened, lacks `get-task-allow`, and debugserver is not a declared read-only
debugger. No repeat attachment is needed. In contrast, Apple's `sample`,
`vmmap`, `heap` and `leaks -outputGraph` **succeeded with SIP enabled**.
This is an observed result for this host/binary, not a guarantee for other
applications or macOS versions.

### Persistent Ghidra project

The project data lives at
`$FINALEREV_WORK/ghidra/Finale-27.4.1-arm64.gpr` and the adjacent `.rep/`
directory; the program is `/Finale-arm64`. Keep both project components.
Ghidra 12.1.4 rejects hidden path components such as `.local` in a project
location. Open it through the stable symlink
`~/Library/Application Support/finalerev/ghidra/Finale-27.4.1-arm64.gpr`, which
points to that same store, not a second project. Close the GUI project before
headless access. REA's temporary projects do not persist annotations here.

The following uses installed tools and checks both source identities before
import. Reuse a suitable existing project; this command reopens the named
project when it exists, never overwrites its program. `FinaleWorkspace.java`
checks the program's stored SHA-256, architecture and target symbols, then
creates a setup bookmark. A separate read-only reopen must find that bookmark.
This import retained mangled C++ symbols; the script adds four navigation
aliases verified with Apple's `c++filt`: `edraw::pCurEPage` and
`edraw::EPageMgr::{GetEPageMgr,SetPageNum,InitPageIMT}`. Original symbols remain;
the aliases assert no function signatures or object layouts.
Both JSON reports must exist: headless exit status alone does not establish
that a post-script succeeded. See the installed
`$GHIDRA_INSTALL_DIR/support/analyzeHeadlessREADME.html` and
[upstream headless documentation](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/Ghidra/RuntimeScripts/support/analyzeHeadlessREADME.md).

```bash
# Run from the repository root, in bash.
eval "$(scripts/finale-env.sh --exports)"
printf '%s  %s\n' \
  49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9 "$FINALE_EXECUTABLE" \
  ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c "$FINALE_ANALYSIS_EXECUTABLE" \
  | shasum -a 256 -c - || exit 1
mkdir -p "$FINALEREV_WORK/ghidra" "$HOME/Library/Application Support/finalerev"
ghidra_alias="$HOME/Library/Application Support/finalerev/ghidra"
if [ ! -e "$ghidra_alias" ]; then
  ln -s "$FINALEREV_WORK/ghidra" "$ghidra_alias" || exit 1
fi
[ "$ghidra_alias" -ef "$FINALEREV_WORK/ghidra" ] || exit 1
verification="$(mktemp -d "$FINALEREV_WORK/ghidra/verification-XXXXXX")"
if [ -f "$ghidra_alias/Finale-27.4.1-arm64.gpr" ]; then
  set -- -process Finale-arm64 -noanalysis
else
  set -- -import "$FINALE_ANALYSIS_EXECUTABLE" -analysisTimeoutPerFile 1800
fi
"$GHIDRA_INSTALL_DIR/support/analyzeHeadless" "$ghidra_alias" Finale-27.4.1-arm64 \
  "$@" -scriptPath "$PWD/scripts" -postScript FinaleWorkspace.java create "$verification/create.json" \
  >"$verification/create.log" 2>&1 || exit 1
test -s "$verification/create.json" || exit 1
"$GHIDRA_INSTALL_DIR/support/analyzeHeadless" "$ghidra_alias" Finale-27.4.1-arm64 \
  -process Finale-arm64 -noanalysis -readOnly -scriptPath "$PWD/scripts" \
  -postScript FinaleWorkspace.java verify "$verification/verify.json" \
  >"$verification/verify.log" 2>&1 || exit 1
test -s "$verification/verify.json" || exit 1
```

### Persistent Maestro project

Issue 47 keeps a second project for Maestro 0.9.116's arm64 slice
([MAESTRO-analysis.md](MAESTRO-analysis.md)). REA's own import of that slice
stopped at its 30-minute startup deadline, and each REA command would repeat it,
so later decompiles reopen this project instead. The project is
`$FINALEREV_WORK/ghidra/Maestro-0.9.116-arm64.gpr` with its `.rep/`, opened
through the same `ghidra` symlink as above; the program is
`/Maestro-0.9.116-arm64`. The slice was made with `lipo -thin arm64` from
`/Applications/Maestrocopy.app/Contents/MacOS/Maestro`; the bundle is only read.

`MaestroWorkspace.java` checks the program's stored SHA-256, architecture and
completed analysis, then requires a function at each anchor with its original
Swift symbol or a demangled name naming the method:
`FinaleImport.decodeScoreDat(_:)` at `0x10040c1fc` and
`FinaleExport.archive(enigmaXML:score:)` at `0x10039b3dc`. It bookmarks the
first anchor, and the read-only reopen must find that bookmark. The default
headless heap is 2 GB; this import used 16 GB. All analyzers stayed enabled.

```bash
# Run from the repository root, in bash.
eval "$(scripts/finale-env.sh --exports)"
maestro_slice="$FINALEREV_WORK/maestro/Maestro-0.9.116-arm64"
printf '%s  %s\n' \
  c59742334057e9e07be8593a9b2a19fac60af43281d681615a7efe56d3c687b6 /Applications/Maestrocopy.app/Contents/MacOS/Maestro \
  a00700b0498dd1418030ffe4d5f12d9a0f2d4714c77881e9a8cea194e79700ff "$maestro_slice" \
  | shasum -a 256 -c - || exit 1
ghidra_alias="$HOME/Library/Application Support/finalerev/ghidra"
[ "$ghidra_alias" -ef "$FINALEREV_WORK/ghidra" ] || exit 1
verification="$(mktemp -d "$FINALEREV_WORK/ghidra/maestro-verification-XXXXXX")"
export GHIDRA_HEADLESS_MAXMEM=16G
if [ -f "$ghidra_alias/Maestro-0.9.116-arm64.gpr" ]; then
  set -- -process Maestro-0.9.116-arm64 -noanalysis
else
  set -- -import "$maestro_slice" -analysisTimeoutPerFile 14400
fi
"$GHIDRA_INSTALL_DIR/support/analyzeHeadless" "$ghidra_alias" Maestro-0.9.116-arm64 \
  "$@" -scriptPath "$PWD/scripts" -postScript MaestroWorkspace.java create "$verification/create.json" \
  >"$verification/create.log" 2>&1 || exit 1
test -s "$verification/create.json" || exit 1
"$GHIDRA_INSTALL_DIR/support/analyzeHeadless" "$ghidra_alias" Maestro-0.9.116-arm64 \
  -process Maestro-0.9.116-arm64 -noanalysis -readOnly -scriptPath "$PWD/scripts" \
  -postScript MaestroWorkspace.java verify "$verification/verify.json" \
  >"$verification/verify.log" 2>&1 || exit 1
test -s "$verification/verify.json" || exit 1
```

Later headless decompiles use the same `-process Maestro-0.9.116-arm64
-noanalysis` (add `-readOnly` unless they save annotations) and skip the import.

#### Setup verification, 2026-10-27 UTC

- Import started at 02:34:57 UTC. Ghidra 12.1.4 imported the slice as
  `AARCH64:LE:64:AppleSilicon`, image base `0x100000000`, with 60,695
  functions. Auto-analysis took 2,761 s; the whole create run, including the
  save, took 2,779 s. **Demangler Swift took 2,229 s** of that; no other
  analyzer took over 100 s. That explains REA's 1,800 s timeout. Disabling
  the Swift demangler would make the import faster but lose the Swift names that
  this project uses for navigation.
- The create log has 24 `WARN` and 117 `ERROR` lines. 107 are
  `DemangledObject` "Failed to create namespace: Symbol name contains invalid
  characters" for closures or specializations whose demangled parents contain
  signatures. Those functions keep their mangled names. The rest are 22
  decompiler-callback "Unable to read bytes", three `PngDataType` "Invalid PNG
  data", two `ApplyFunctionSignatureCmd` parameter-name conflicts, six
  `VarnodeContext` "out of address spaces" errors and one decompiler
  `ArrayIndexOutOfBoundsException`. Completion is not a claim of error-free disassembly or
  decompilation.
- Both anchors kept their mangled Swift symbols and gained the demangled names
  `ScoreModel::FinaleImport::$decodeScoreDat` and
  `ScoreModel::FinaleExport::$archive`. The separate `-readOnly` reopen, without
  analysis, found both anchors and the `FinaleRev issue 47` bookmark in 4 s.
- Evidence is in `$FINALEREV_WORK/ghidra/maestro-verification-aThqyC/`. The
  `.rep/` directory is 491 MB. SHA-256:
  - `create.json` `aeed18bbf93d50254a284f9fa39cfcd3e3f31a42c34b4b6ef9a7641c8199fc11`
  - `verify.json` `67ce90667f000ea3612a7175785e7133a1c2505be6b38fe89d88327d718c274f`
  - `create.log` `57c178c5608dac9cd6c9b052c0b3b9708a55883fb46c827c4861cc60abffc7cf`
  - `verify.log` `d03b3aca8fb5fca833dfec997f85638f6eec31664cc00883df6c8815b41b81e1`

### Repeatable capture

Use `scripts/finale-memory.py` through `finale-env.sh`. It reuses the stock
fixture identity and file/hash guards from `finale-fixtures.py`; it needs only
Python's standard library and installed Apple tools. `prepare` creates a unique
disposable `.musx` and `fixture.json` under the same #20 evidence store. A
different fixture for #20 can be supplied with `prepare --source /path/to/score.musx`.

```bash
run="$(PYTHONDONTWRITEBYTECODE=1 scripts/finale-env.sh python3 scripts/finale-memory.py prepare)"
# Open the .musx in that directory in /Applications/Finalecopy.app.
# Verify its exact document URL and record other open scores. Do not edit/save.
PYTHONDONTWRITEBYTECODE=1 scripts/finale-env.sh python3 scripts/finale-memory.py capture "$run" \
  --state 'Disposable fixture open, page 1, layer 1; no edits; no other scores open'
# The helper prints a new capture directory, also on failure. After closing
# only the disposable document without saving, inspect its saved graph:
capture_dir=/path/printed/by/capture
PYTHONDONTWRITEBYTECODE=1 scripts/finale-env.sh python3 scripts/finale-memory.py inspect \
  "$capture_dir/score-loaded.memgraph"
```

`--state` is the operator's observation, not automated proof of GUI state.
The helper does not drive Finale or infer which document is active from a heap.
Leave the document state stable throughout the capture. It discovers PIDs,
matches the complete executable path through `proc_pidpath`, verifies the pinned
binary and slice hashes, and checks the live report's ARM64 architecture.
If multiple matching processes exist, explicitly choose `capture --pid PID`;
that PID is still verified. Another Finale version running on this host is
not selected by its name.

Every capture runs these commands with the current PID and its new directory:

```text
sample PID 1 10 -file CAPTURE/sample.txt
vmmap -summary PID
heap -noContent PID
heap -noContent -addresses 'edraw::(EPageMgr|Page_Object|ENTREPORT|NOTEREPORT)|edb::MeasSpecListMgr' PID
leaks -quiet -noContent -outputGraph CAPTURE/score-loaded.memgraph PID
```

Each command is bounded to 60 seconds, or 120 seconds for live vmmap/heap/graph
capture. On timeout the helper kills its own tool command group, never Finale.
Diagnostic output, argv, UTC times, exit status and timeout state are retained
in a per-capture manifest, including failures. It also records OS/build, Apple
tool binary hashes (these tools have no common version switch), report versions,
SIP before/after, process start identity, fixture/document state, image bases
and ASLR evidence, and artifact SHA-256 hashes. Source, fixture and executable
hashes are checked again after capture. An unsuccessful command stops the run;
inspect its diagnostics without retrying through an access-control workaround.

Offline inspection runs `heap -noContent -addresses PATTERN GRAPH` to select
the current graph's `EPageMgr`, then:

```text
leaks -quiet -noContent -debug=layout -debug=ADDRESS GRAPH
leaks -quiet -noContent -traceTree=ADDRESS GRAPH
```

For multiple page managers or another selected class, read that graph's
`graph-addresses.txt` and use `inspect GRAPH --address 0x...`. The helper rejects
addresses absent from its selected graph inventory. Historical addresses and
PIDs from #20 are never defaults. The live inventory and graph are successive
observations; the graph's own addresses govern offline inspection.

### Setup verification, 2026-10-26 UTC

- Ghidra 12.1.4 imported the pinned slice as
  `AARCH64:LE:64:AppleSilicon`, image base `0x100000000`, with 52,455 functions.
  Initial auto-analysis completed in 310 seconds and the program was saved.
  The log includes `VarnodeContext` errors and Objective-C message-analyzer
  exceptions; completion is not a claim of error-free disassembly/decompilation.
  `$FINALEREV_WORK/ghidra/create-command-2.log` retains that analysis log.
  Later setup checks reused the saved analysis.
- The separate read-only reopen found `edraw::pCurEPage` at `0x102959850`,
  all three navigation aliases above, and the saved `FinaleRev issue 19`
  bookmark. `$FINALEREV_WORK/ghidra/{create,verify}.json` record program
  metadata; `setup-commands-4.json` records the successful commands/statuses.
  `verify.json` SHA-256:
  `d53bcec203ce042475f6cfd1da7116aea681928c751327111bf901f4a7a79df5`.
- Live smoke capture at `05:40:24–05:40:36 UTC` passed all 16 commands, with
  SIP enabled and the executable/source/fixture hashes unchanged. Evidence:
  `$FINALEREV_WORK/evidence/issue-20/fixture-y0acbxfx/capture-ydmr2v9f/`.
  The exact disposable document URL and sole score window were verified through
  Computer Use before capture. Only this document was closed, without saving.
  `manifest.json` SHA-256:
  `60e192db80a4c75625e7fe91076523076fb3d4e2e6d962a4510a6bc0a5d40443`.
  The 4,970,099-byte `score-loaded.memgraph` SHA-256:
  `7af8072e83c2edb7e70d734bb483b4b6c9689ca4ddf3f30775e96c21f2d8acdf`.
- A separate offline `inspect` after closing the document passed and retained
  the selected object's incoming/outgoing references and reverse reference tree
  under that capture's `inspect-wa3guln0/`. Its manifest SHA-256:
  `d1ccc3d09592df9436081d484e7363646112cc4ecbba7762dcccdbfe3115152f`.
- `scripts/verify-tools.sh` passed, including Apple capture prerequisites,
  both REA provider doctors, and installed Hopper 6.6.0. Focused helper checks
  passed for timeout termination, nonzero exit status, retained diagnostics and
  manifest hashes; shell syntax checks passed. `scripts/check.sh` now checks
  that the helper imports and exposes its CLI, without accessing a live process.

### ASLR and limits

The capture derives the preferred `__TEXT` base from `otool -l` on the matching
arm64 slice, and the runtime load address from `sample`, cross-checked against
`vmmap`. For **addresses inside this module**, `slide = runtime_base - static_base`,
`runtime_address = static_address + slide`, and conversely subtract the slide
to locate a runtime module address in Ghidra. Check the module/segment before
translating. A new launch can have a different slide.

Heap allocation addresses do **not** translate into static program addresses
by subtracting this slide. A `.memgraph` contains allocation/reference evidence,
not a complete raw-memory dump, and is inspected with Apple tools, not imported
directly into Ghidra. Heap class labels, scanned edges, allocation sizes and
reported offsets are not proven C++ fields, ownership or `sizeof` values.
RGP Lua remains deferred until #20 names a native-record-ID question requiring
it. No new references, debugger bridge or disassembler installation is needed.

## Current native development direction

Issue #40 (2026-10-26) adopts C++ and Objective-C with Objective-C++ for their
boundary. CMake and Ninja drive the native workspace; CMake also generates an
Xcode project. The Swift prototype is preserved in
[archive/swift](../archive/swift/README.md), including its investigation
decoder. [SETUP.md section 3](SETUP.md#3-native-development-tools-and-workspace)
gives installation and preset commands. The native application structure
remains a coord decision.

Installed on this arm64 Mac for issue #40 with `brew install cmake ninja`:

| Tool | Observed version | Location |
| --- | --- | --- |
| CMake / CTest | 4.4.4 | `/opt/homebrew/bin/cmake`, `/opt/homebrew/bin/ctest` |
| Ninja | 1.13.2 | `/opt/homebrew/bin/ninja` |
| Apple Clang | 21.0.0 (`clang-2100.1.1.101`) | selected Xcode toolchain via `xcrun` |

These are observed installed versions, not downloaded analysis-tool pins in
`finale-env.sh`. The workspace requires CMake 3.25 or later. Default checks
build the native toolchain probe; the Swift archive is checked explicitly with
`sh scripts/check.sh --with-swift-archive`.

Issue #40 validation on 2026-10-26 passed: configure/build/CTest for all three
presets (`debug`, `release`, `xcode`), and the full
`sh scripts/check.sh --with-swift-archive` suite, including all 10 Swift tests
and decoder compilation. The nine moved package files were compared with
commit `2e62dfa9ac655e55a5a525862de60be58159db81` and are byte-for-byte identical.
Xcode and SwiftPM needed their normal user cache/DerivedData access; sandboxed
attempts failed on those filesystem permissions before succeeding with access.

## Earlier inputs for the language decision (historical)

This setup establishes a working static-analysis path on the native host:
REA 6.7.0 with Ghidra 12.1.4 and a locally built arm64 decompiler, analyzing
an arm64 slice of Finale 27.4.1.146. Xcode 26.6 and Swift 6.3.3 build native
code on this host, including the decompiler build above. SETUP.md section 2's
recommendation at that time was Swift for the app and document model/parser;
issue #40 supersedes that direction. The original decision inputs were:

- the format inventory and write experiments in [PROCESS.md](PROCESS.md)
  (SETUP.md section 4 gates 2–5). They show whether a parser needs anything
  beyond Swift's standard library and Foundation, or should reuse the
  read-only C++17 [musxdom](https://github.com/openmusx/musxdom) through Swift
  C++ interoperability (PROCESS.md step 8);
- the live five-client MCP test above, which completes gate 1;
- the product questions in SETUP.md section 4 (fonts, playback/MIDI,
  notation rendering), which determine whether any notation, font or MIDI
  library is required and whether its license permits use.
