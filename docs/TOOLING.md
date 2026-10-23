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
| Hopper Disassembler | optional alongside Ghidra, never in place of it; Homebrew cask `hopper-disassembler` (6.6.0 when checked; auto-updates) | not installed; record the installed version when added |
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

Hopper is not installed. `SKIP hopper installed` is the expected result.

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

## Inputs for the language decision

This setup establishes a working static-analysis path on the native host:
REA 6.7.0 with Ghidra 12.1.4 and a locally built arm64 decompiler, analyzing
an arm64 slice of Finale 27.4.1.146. Xcode 26.6 and Swift 6.3.3 build native
code on this host, including the decompiler build above. SETUP.md section 2's
recommendation (Swift for the app and the document model/parser) still stands.
Nothing found here requires another language. Three inputs remain for the final
decision on language and third-party libraries:

- the format inventory and write experiments in [PROCESS.md](PROCESS.md)
  (SETUP.md section 4 gates 2–5). They show whether a parser needs anything
  beyond Swift's standard library and Foundation, or should reuse the
  read-only C++17 [musxdom](https://github.com/openmusx/musxdom) through Swift
  C++ interoperability (PROCESS.md step 8);
- the live five-client MCP test above, which completes gate 1;
- the product questions in SETUP.md section 4 (fonts, playback/MIDI,
  notation rendering), which determine whether any notation, font or MIDI
  library is required and whether its license permits use.
