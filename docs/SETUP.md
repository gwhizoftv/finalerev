# Setup and strategy: reverse engineering Finale for macOS

Finale was abandoned by its publisher, and its users need an application that
opens the same files. This project rebuilds that capability for macOS only;
Windows is out of scope. This document covers the analysis tooling, how every
coord agent reaches it, the implementation language, Xcode, and the open
questions that remain.

Throughout, **requirement** means a sourced, durable instruction;
**observed** means a fact recorded on the engineering machine on the stated
date. Re-derive observed values with the commands given beside them instead of
copying them to another host.

## 1. Setup requirements

### Scope and target

- The engineering target is the copy at `/Applications/Finalecopy.app`. Keep
  it as supplied: do not modify, re-sign, patch, or redistribute it, and do not
  use it as anyone's production Finale.
- Analysis is static. Readiness to analyse the executable and the ability to
  launch Finale are separate checks; nothing in this setup needs Finale to run.
- Keep the app bundle, Ghidra databases, REA snapshots and evidence bundles,
  decompiler output, and user score files **outside** this repository (for
  example `~/finalerev-analysis/<agent>/`). Findings enter the repository as
  prose and specifications, never as copied binaries or decompiled code.

### Host prerequisites (requirements)

| Tool | Requirement | Source |
| --- | --- | --- |
| macOS | Apple silicon or Intel Mac; this project's machine runs macOS 26 (Tahoe) | issue 1 |
| Node.js + npm | Node 22.x ≥ 22.19, 24.x ≥ 24.11, or 26+; Node 23, 25 and prereleases are unsupported; use the npm that ships with that Node | [REA installation](https://github.com/morluto/rea/blob/main/docs/installation.md) |
| JDK | 64-bit full JDK (with `javac`), 21 or newer for Ghidra 12.1, host-native architecture | [REA installation — Ghidra](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra) |
| Ghidra | 12.1.x; REA's verified pairing is Ghidra 12.1.4 with JDK 21 | same |
| Xcode | Command Line Tools now; full Xcode for the app later (section 3) | [Apple](https://developer.apple.com/support/xcode/) |

### Inspect the host and the target (read-only)

```sh
sw_vers
uname -m
node --version
/usr/libexec/java_home -V

APP=/Applications/Finalecopy.app
EXE_NAME=$(/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' "$APP/Contents/Info.plist")
FINALE_EXE="$APP/Contents/MacOS/$EXE_NAME"
/usr/libexec/PlistBuddy -c 'Print :CFBundleShortVersionString' -c 'Print :CFBundleVersion' "$APP/Contents/Info.plist"
lipo -archs "$FINALE_EXE"
shasum -a 256 "$FINALE_EXE"
```

Use `$FINALE_EXE` — the executable inside the bundle, not the `.app`
directory — as the native-analysis target. Record its SHA-256 with any finding
so later readers know which bytes it describes.

Rosetta is conditional: it is needed only to *run* an `x86_64`-only executable
or plug-in. Static analysis of a universal binary does not need it. Check each
plug-in you analyse with `lipo -archs` before assuming either way.

### Observed on the engineering machine (2026-10-22)

| Item | Observed value |
| --- | --- |
| macOS | 26.4.1 (25E253), `arm64` |
| Finale copy | bundle version `27.4.1.146`; executable `Contents/MacOS/Finale`; universal Mach-O (`arm64`, `x86_64`) — recorded during planning |
| Node.js | `v26.7.0` (meets REA's 26+ requirement) |
| JDKs | Temurin 21.0.2 `arm64` at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`; the default `java` on `PATH` is OpenJDK 17.0.15, which **does not** satisfy Ghidra 12.1 |
| Xcode | Xcode 26.6 (17F113) at `/Applications/Xcode.app/Contents/Developer`; Apple Swift 6.3.3 |
| REA | not installed (`npm ls --global rea-agents` is empty) |
| Ghidra | not installed; `GHIDRA_INSTALL_DIR` unset |

These are observations, not proof that any setup step below has been run.

### 1.1 Install REA

Get REA only from its official sources: the
[morluto/rea](https://github.com/morluto/rea) repository,
[rea.tools](https://rea.tools/), or the
[`rea-agents`](https://www.npmjs.com/package/rea-agents) npm package. (The
issue's REA link drops the leading `h` of `https`.) A similar
repository name or copied README is not an official source.

Use a **global install**, because five coord agents run REA at the same time
and a global install registers the installed entry point directly instead of
launching a package runner per session:

```sh
npm view rea-agents version                  # latest published version
npm install --global rea-agents@<version>    # pin the version you reviewed
npm ls --global rea-agents --depth=0         # record the installed version
rea --help
rea doctor --json                            # read-only readiness audit
```

The package-runner route also works and is how REA registers clients when it
is not installed globally; setup then pins the exact version that ran it:

```sh
npx rea-agents@<version> setup
```

Update a global install with `rea update`. The repository's `main` branch can
document features that are not yet in a published package, so check the
installed version's `rea --help` before relying on a flag described upstream.

Record the installed version (and later the provider versions) in the issue or
pull request that performs the setup; this document does not claim REA is
installed. For the analysis workflow after setup, see REA's
[native binary investigation guide](https://github.com/morluto/rea/blob/main/docs/native-investigation.md).

### 1.2 Install Ghidra (or is Hopper a better choice?)

**Decision: Ghidra is the default provider; Hopper is an optional cross-check.**

- Ghidra is free and open source, runs headless, and gives every coord agent
  the same engine and version without per-seat licences. REA's
  documentation exposes its most complete exact-object primitives for Ghidra
  (instruction, call-target and data-type inspection).
- [Hopper](https://www.hopperapp.com/) is commercial software with a limited
  demo. On macOS it is a GUI application whose demo or licence prompt must be
  completed in the same user session before unattended jobs, and REA serializes
  Hopper analysis requests. That suits an interactive Objective-C/Swift second
  opinion, not five agents analysing concurrently.
- Neither tool recovers original source code. Both produce disassembly and
  pseudocode that must be interpreted and verified.

**Install Ghidra.** Download the official 12.1.4 release archive from
[NationalSecurityAgency/ghidra releases](https://github.com/NationalSecurityAgency/ghidra/releases)
and follow the installation guide shipped in that same archive. Do not mix the
development branch's build requirements with release instructions. Then:

```sh
export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
# On this machine the Temurin 21 arm64 home qualifies; OpenJDK 17 on PATH does not.
export JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home
"$JAVA_HOME/bin/java" -version
ls "$GHIDRA_INSTALL_DIR/support/analyzeHeadless"
```

`JAVA_HOME` must name a JDK whose architecture matches the host (`arm64` on
Apple silicon); confirm with `file "$JAVA_HOME/bin/java"`. Ghidra reads
its allowed JDK range from its own installation (`application.java.min` and
`application.java.max`).

**Native decompiler on Apple silicon.** Ghidra needs a host-native
`decompile` binary at
`$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64/decompile`. If
`rea doctor` reports it missing, build it as REA's
[macOS arm64 native decompiler](https://github.com/morluto/rea/blob/main/docs/installation.md#macos-arm64-native-decompiler)
section describes. Building `ghidra_opt` is not enough: REA admits only the
installed `decompile`.

```sh
cd "$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/src/decompile/cpp"
make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64
DEST="$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64"
mkdir -p "$DEST"
test ! -e "$DEST/decompile" && install -m 755 ghidra_opt "$DEST/decompile"
```

If the toolchain rejects an inherited `-mmacosx-version-min` flag, follow the
retry given in that REA section rather than editing Ghidra's Makefile.

**Readiness check, then operational check.** These answer different questions:

```sh
rea doctor --provider ghidra --json                       # is Ghidra admissible?
rea inspect "$FINALE_EXE" --provider ghidra --json        # does a real analysis complete?
```

The first Ghidra-backed query imports and auto-analyses the executable, which
for a large binary can exceed REA's default 330-second startup deadline. REA
reads `REA_GHIDRA_STARTUP_TIMEOUT_MS` (and the heap settings described in its
installation guide) when the server starts; raise them only if the inspect run
times out, and restart the server after changing them.

To use Hopper as a cross-check, install it from the vendor, point REA at it
with `HOPPER_LAUNCHER_PATH`, and run `rea doctor --provider hopper --json`.
REA does not switch providers on its own; select Ghidra or Hopper explicitly.

### 1.3 Connect REA and Ghidra to MCP for each coord agent

Ghidra is not a separate MCP server. Each agent talks to REA, and REA drives
Ghidra:

```text
coord agent ──MCP (stdio)──▶ REA server process ──provider──▶ Ghidra (headless, GHIDRA_INSTALL_DIR + JAVA_HOME)
```

Do not add a separate Ghidra MCP bridge alongside REA.

**Provider environment.** REA reads `GHIDRA_INSTALL_DIR`, `JAVA_HOME` and its
`REA_*` settings from the environment that starts the REA server. Either export
them in the environment that launches the agent, or put them in the server
entry's `env` block. Restart the agent after any change.

**Supported clients — preview, then apply.** Four coord agents are in REA's
[supported-agent table](https://github.com/morluto/rea/blob/main/docs/installation.md#supported-agents).
Preview each one's changes, review the printed paths, then apply:

```sh
rea setup --client claude_code --client codex --client cursor --client antigravity --dry-run
rea setup --client claude_code --client codex --client cursor --client antigravity
```

`--dry-run` is read-only. Without `--yes`, apply asks for approval and backs up
existing configuration. Add `--skill=false` to skip REA's bundled workflow
instructions.

| Agent | `--client` | Config written by setup | Readiness | Tool discovery in the client |
| --- | --- | --- | --- | --- |
| claude | `claude_code` | `~/.claude.json` (`mcpServers.rea`), or `$CLAUDE_CONFIG_DIR/.claude.json` | `rea doctor --client claude_code --json` | `claude mcp get rea` |
| codex | `codex` | `~/.codex/config.toml` (`[mcp_servers.rea]`) | `rea doctor --client codex --json` | `codex mcp get rea` |
| cursor | `cursor` | path printed by the dry run (`cursor-agent` reads `~/.cursor/mcp.json` or a project `.cursor/mcp.json`) | `rea doctor --client cursor --json` | `cursor-agent mcp list-tools rea` |
| antigravity | `antigravity` | path printed by the dry run; not independently established here | `rea doctor --client antigravity --json` | the client's MCP tool list (CLI command not established here) |
| muse | none | manual — see below | live check below | live check below |

For Codex, the entry setup writes should have this shape. With a global
install, setup writes the installed entry point as `command`/`args` instead of
`npx`; keep what setup wrote and compare only the timeouts and `env`:

```toml
[mcp_servers.rea]
command = "npx"
args = ["-y", "rea-agents@<installed-version>", "mcp"]
startup_timeout_sec = 30
tool_timeout_sec = 450

[mcp_servers.rea.env]
GHIDRA_INSTALL_DIR = "/absolute/path/to/ghidra_12.1.4_PUBLIC"
JAVA_HOME = "/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home"
```

The 30-second startup and 450-second tool timeouts are REA's defaults for the
default Ghidra allowance. If you raise `REA_GHIDRA_STARTUP_TIMEOUT_MS`, raise
`tool_timeout_sec` to cover it.

**Muse (manual registration).** Muse is not in REA's supported-agent table, so
`rea setup` cannot configure it. Muse Code 1.4.10 reads user settings from
`~/.config/muse/settings.json` (observed), and its `muse mcp --help` names the
`mcpServers` member of `settings.json`. Add REA there as a stdio server,
keeping every existing top-level member, and pin the same version recorded by
`npm ls --global rea-agents --depth=0`:

```json
{
  "mcpServers": {
    "rea": {
      "command": "npx",
      "args": ["-y", "rea-agents@<installed-version>", "mcp"],
      "env": {
        "GHIDRA_INSTALL_DIR": "/absolute/path/to/ghidra_12.1.4_PUBLIC",
        "JAVA_HOME": "/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home"
      }
    }
  }
}
```

Persistent registrations must use one exact version, never `@latest`. Restart
Muse afterwards; Muse names unknown top-level `settings.json` members at
startup, which catches a misplaced key.

**Muse status: unverified.** Muse's help documents `mcpServers` for
streamable-HTTP entries (OAuth login) and does not state that stdio entries
load. Until the live check below passes in a Muse session, Muse is **not
connected**, and section 4 tracks this as an open setup gap. A REA CLI fallback
(`rea inspect …`) lets Muse run analyses from a shell meanwhile, but it does
not satisfy the MCP requirement.

**Live check for every agent.** Neither a config file nor a passing
`rea doctor` proves that a running client exposes REA's tools. In each agent:

1. Confirm the client lists the `rea` server and its tools.
2. Call `open_binary` on `$FINALE_EXE` with the Ghidra provider explicitly
   selected, using the argument names from the installed server's advertised
   schema. `open_binary` only selects and validates the target.
3. Run one small Ghidra-backed query, such as `list_procedures`, and confirm it
   completes. This query triggers the import and auto-analysis; a timeout here
   is a setup failure, not a missing function.

**Concurrency.** Each agent starts its own REA server process and Ghidra
session. Keep each agent's databases, snapshots and evidence in its own
directory outside the repository, and never let two agents write the same
Ghidra project or snapshot path.

## 2. Implementation language

**Decision: Swift.** The new application and its document model and file
parser are written in Swift, using SwiftUI for ordinary interface and AppKit
and Core Graphics where the notation editor needs finer control (custom
drawing, text input, document windows).

- The product is macOS-only, and Swift is Apple's primary language for macOS:
  first-class `NSDocument`, Core Text, Core Graphics, Core Audio and Core MIDI
  access, with memory safety and one toolchain that Xcode already provides.
- Keep the parser and model in a separate Swift package with no UI
  dependency, so format work can be tested headlessly by every agent.
- File compatibility depends on an accurate format specification and tests,
  not on matching the language of the original executable.
- Alternatives considered: **C++/Qt** would help a Windows port, which is out of
  scope, and adds a second toolchain and a non-native UI. **Rust** gives strong
  safety for a parser but adds a language boundary to every UI call. Neither is
  adopted. A second language is reconsidered only if a prototype or a required
  library demonstrates a need.

No application code is written in this issue.

## 3. Establish Xcode when appropriate

- **Now — Command Line Tools.** Inspecting the bundle (`lipo`, `otool`,
  `codesign`, `plutil`) and building Ghidra's native decompiler need only
  `clang`, `make` and the developer tools.
- **Later — full Xcode.** Needed when the first Swift macOS target is built:
  the app bundle, debugging, Instruments profiling, signing and notarization.
  Distribution additionally needs an Apple Developer account.

Read-only checks (expected success shown):

| Command | Success means | If it fails |
| --- | --- | --- |
| `xcode-select -p` | prints the active developer directory, e.g. `/Applications/Xcode.app/Contents/Developer` | install Command Line Tools or Xcode |
| `xcrun --find clang` | prints a `clang` path inside that directory | the developer directory is wrong or incomplete |
| `xcrun swift --version` | prints the Swift compiler version | install or select a full Xcode |
| `xcodebuild -version` | prints the Xcode version and build | only Command Line Tools are selected; select full Xcode |

Setup steps that **change host state** (run only when needed, deliberately):

- `xcode-select --install` installs Command Line Tools.
- `sudo xcode-select --switch /Applications/Xcode.app/Contents/Developer` selects full Xcode system-wide.
- `sudo xcodebuild -license accept` accepts the Xcode licence.

Install Xcode itself from the Mac App Store or
[Apple Developer downloads](https://developer.apple.com/xcode/resources/), and
check [Apple's Xcode support matrix](https://developer.apple.com/support/xcode/)
for the minimum macOS each release needs. On this machine Xcode 26.6 is already
installed and selected (section 1). The Xcode project or Swift package is
created by the first implementation issue, not by this document.

## 4. Remaining items to consider

**Open setup gaps from this issue**

- REA and Ghidra are not yet installed on the engineering machine; nothing in
  section 1 has been run.
- Muse's stdio MCP registration is unverified (section 1.3) and must pass the
  live check before Muse counts as connected.
- Antigravity's config path and in-client tool-discovery command are taken
  from `rea setup --dry-run` output, not established independently.

**File-format compatibility**

- Treat legacy `.mus` and current `.musx` as separate targets, each with its own
  set of representative Finale versions to support.
- Working hypothesis for `.musx`, to be validated on real files: a ZIP
  container whose `score.dat` member is an obfuscated, gzip-compressed
  EnigmaXML document; the open-source
  [denigma](https://github.com/chrisroode/denigma) tool decodes `score.dat` to a
  derived `score.enigmaxml`. Check denigma's licence before reusing any of it.
- Order of work: a read-only importer and documented format hypothesis first,
  then a minimal model-and-rendering slice, and only later a writer.
- Evidence method: controlled pairs of scores that differ by one change;
  preservation of unknown fields; malformed-input handling; semantic (not
  byte-level) comparison; round trips checked against the original app where it
  is available.
- MusicXML interchange is useful but is not native Finale fidelity; do not
  report MusicXML parity as file compatibility.

**Project questions**

- Notation and layout engine; fonts (SMuFL, and the licensing of fonts that
  ship with Finale).
- Playback and MIDI (Audio Units, General MIDI); accessibility; performance on
  large scores.
- Packaging, signing and notarization; the new app's own licence; licences of
  every dependency.
- Provenance and redistribution rights for sample scores in the test corpus.
- How agents share findings: as prose specifications in issues, never as
  committed binaries or decompiled code.

**Completion gates before any compatibility claim**

1. Analysis setup verified: `rea doctor` passes and the live check succeeds for
   every coord agent.
2. Evidence-backed format inventory for `.musx` and `.mus`.
3. Reproducible import examples from a corpus with known provenance.
4. Demonstrated writer round trips that preserve content.
