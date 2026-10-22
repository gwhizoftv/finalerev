# Setup and strategy

This document is the setup and strategy guide for a Mac-only successor that can read the same scores as the local Finale copy. Windows is out of scope. No application is built here.

Instructions below are what to run later. The "Observed on this host" notes are read-only facts from 2026-10-22. They are not proof that Finale launches, that a provider is installed, or that a file format is known. REA and Ghidra were not installed, and no MCP configuration was changed, while writing this file.

Sources checked that day:

- [REA installation](https://github.com/morluto/rea/blob/main/docs/installation.md)
- [REA client configuration](https://github.com/morluto/rea/blob/main/docs/client-configuration.md)
- [REA native investigation](https://github.com/morluto/rea/blob/main/docs/native-investigation.md)
- [Ghidra](https://github.com/NationalSecurityAgency/ghidra)
- [Hopper](https://www.hopperapp.com/)
- [Codex MCP](https://learn.chatgpt.com/docs/extend/mcp?surface=cli)
- [Apple Xcode resources](https://developer.apple.com/xcode/resources/)
- [Apple Xcode version matrix](https://developer.apple.com/support/xcode/)

Release-specific flags drift. Re-read the matching upstream page before treating a command as current.

## 1. Setup requirements

Scope is macOS only. The engineering copy is `/Applications/Finalecopy.app`. Keep that bundle where it is. Do not commit the app, Ghidra projects, REA evidence bundles, or user scores.

Three different things:

| Kind | Meaning |
| --- | --- |
| Host prerequisite | Software the machine must have before REA can talk to a native provider. |
| Installation instruction | What to run later. Not evidence that it has been run. |
| Observed result | A command that was actually run on 2026-10-22, and its output. |

Native-analysis target is the executable inside the bundle, not the `.app` directory. Discover it instead of guessing:

```sh
/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' /Applications/Finalecopy.app/Contents/Info.plist
/usr/libexec/PlistBuddy -c 'Print :CFBundleShortVersionString' /Applications/Finalecopy.app/Contents/Info.plist
file "/Applications/Finalecopy.app/Contents/MacOS/$(/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' /Applications/Finalecopy.app/Contents/Info.plist)"
shasum -a 256 "/Applications/Finalecopy.app/Contents/MacOS/$(/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' /Applications/Finalecopy.app/Contents/Info.plist)"
sw_vers
uname -m
node --version
```

`file` prints one line per architecture. A universal binary is not a reason to install Rosetta. Rosetta is required only when you execute an `x86_64` slice or an `x86_64`-only helper. Static analysis of the `arm64` slice with a host-native decompiler does not require it.

Static-analysis readiness (`rea doctor`, then a Ghidra-backed query) and launching Finale are separate checks. A doctor failure does not say whether the app opens. A successful launch does not say the provider can decompile.

### Observed on this host (2026-10-22)

These commands were run. REA was not installed, so none of the REA commands in this document were run.

| Check | Result |
| --- | --- |
| `sw_vers` | macOS 26.4.1, build 25E253, architecture `arm64` |
| Bundle | `/Applications/Finalecopy.app` present |
| `CFBundleExecutable` | `Finale` |
| `CFBundleShortVersionString` | `27.4.1.146` |
| `file` on `Contents/MacOS/Finale` | Universal Mach-O: `x86_64` and `arm64` |
| `shasum -a 256` of that executable | `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9` |
| `node --version` in this shell | `v23.11.0` |
| Other Node binary | `/Users/MGW/.nvm/versions/node/v26.7.0/bin/node` reports `v26.7.0` |
| `java -version` / `JAVA_HOME` | Homebrew OpenJDK 17.0.15 at `/opt/homebrew/opt/openjdk@17` |
| Other JDK | Temurin 21.0.2, Mach-O `arm64`, at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` |

The hash identifies this copy on that date. Recompute it after any replacement of the app. It is not a compatibility certificate.

### 1.1 Install REA

Official sources only: [github.com/morluto/rea](https://github.com/morluto/rea), [rea.tools](https://rea.tools/), and the npm package `rea-agents`. A lookalike repository is not a source.

REA's installation document requires Node.js 22.x at 22.19 or newer, 24.x at 24.11 or newer, or 26 or newer, with the npm that belongs to that runtime. Node.js 23, 25, and prereleases are unsupported. REA does not upgrade Node. The `v23.11.0` binary on this shell's `PATH` is outside that set. Point `PATH` at a supported runtime, such as the observed `v26.7.0` install, before the commands below. Confirm with `node --version`.

`main` on GitHub can describe commands that the published npm package does not have yet. Discover the package you will actually run:

```sh
npm view rea-agents version
npm view rea-agents versions --json
```

Pick an explicit version and keep it. Do not describe a version as installed because this document names it.

Global route, which REA recommends when several agents run at once because each client then launches the installed entrypoint:

```sh
npm install --global rea-agents@<exact-version>
rea --help
rea --version
rea doctor --json
```

`npm install --global` without `@<exact-version>` installs whatever npm considers current. Record `rea --version` after it finishes. A global `rea setup` registers that installed entrypoint. It does not write an `npx rea-agents@x.y.z` pin. Installing the package does not replace pins already written by an earlier `npx` setup.

npx route, for one setup or a refresh:

```sh
npx rea-agents@<exact-version> setup
npx rea-agents@<exact-version> doctor --json
```

`npx rea-agents@latest setup` is the refresh command from the installation document. Persistent MCP registrations still pin the exact version that performed setup. Run `rea update` only for a global install, then rerun the setup command it prints.

Later native work follows [native investigation](https://github.com/morluto/rea/blob/main/docs/native-investigation.md). Record the `rea-agents` version and the provider version when that setup is actually performed.

### 1.2 Install Ghidra; assess Hopper

Ghidra is the default provider for repeatable headless analysis. Hopper is an optional commercial macOS GUI cross-check. Neither product recovers Finale's original source. REA is the MCP server. Ghidra is a provider behind REA. Do not add a second Ghidra MCP bridge.

REA's installation document, as fetched on 2026-10-22, admits Ghidra 12.1.x only. The bridge is verified there with Ghidra 12.1.4 and a 64-bit full JDK 21 or newer, with no maximum. The JDK must be host-native: an `x86_64` JDK under Rosetta on this `arm64` Mac fails doctor even when it is 64-bit. `rea setup` does not install Ghidra or Java.

Use the official release archive from the [Ghidra releases](https://github.com/NationalSecurityAgency/ghidra/releases), matching the 12.1.x line REA admits. Extract it outside this repository. On this machine the JDK already on `PATH` is OpenJDK 17.0.15, which is below that minimum. A qualifying JDK observed here is Temurin 21.0.2 `arm64`:

```sh
export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
export JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home
rea doctor --provider ghidra --json
```

Replace `GHIDRA_INSTALL_DIR` with the extracted tree. `JAVA_HOME` must contain `java` and `javac`. Doctor is the readiness check: it validates the 12.1.x application version, `support/analyzeHeadless`, the JDK major range, 64-bit host-native Java, and the native decompiler. It does not analyze Finale.

Headless analysis goes through REA's Ghidra provider (`support/analyzeHeadless` in that install). The operational check, after doctor is healthy, is a provider query against the executable, for example the inspection command in the native-investigation guide:

```sh
rea inspect /Applications/Finalecopy.app/Contents/MacOS/Finale --provider ghidra --json
```

That command is an analysis run, not a doctor check. Do not claim it succeeded until it has been run.

If doctor reports the macOS `arm64` decompiler missing, build the matching-release component. The following is transcribed from REA's "macOS arm64 native decompiler" section for Ghidra 12.1.4 as fetched on 2026-10-22. Re-read that section if the Ghidra patch changes. `make` writes `ghidra_opt` in the source directory; doctor admits the binary only after `install` copies it to `os/mac_arm_64/decompile`.

```sh
cd "$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/src/decompile/cpp"
make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64
decompiler_dir="$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64"
mkdir -p "$decompiler_dir"
test ! -e "$decompiler_dir/decompile" && test ! -L "$decompiler_dir/decompile" &&
  install -m 755 ghidra_opt "$decompiler_dir/decompile"
rea doctor --provider ghidra --json
```

Xcode Command Line Tools, `make`, and `bison` are the build prerequisites named in that section. If the toolchain rejects `-mmacosx-version-min=10.6`, REA says to retry with `ADDITIONAL_FLAGS="-w"`.

Hopper is separate commercial software. Its demo has vendor limits, setup installs it only after its own approval, and one Hopper application is shared per user across REA processes. REA does not switch from Ghidra to Hopper on its own. Use Hopper only as a GUI cross-check when a license is already available. Default sessions pass `--provider ghidra` or `provider_id: "ghidra"`.

### 1.3 Connect each coord agent through MCP

The chain is: coord agent, then a local REA MCP process, then Ghidra inside that process. Export `GHIDRA_INSTALL_DIR` and `JAVA_HOME` in the environment that launches REA. Setup can store detected Ghidra and JDK settings in a client registration; a client that does not inherit the shell still needs those variables in the server entry.

Supported client ids below are the ids in REA's supported-agent table as fetched on 2026-10-22. Antigravity's id is `antigravity`. It is not `gemini_cli`. Gemini CLI is a different client.

For each supported client, preview, then apply, then restart, then discover tools:

```sh
rea setup --client <client-id>
rea doctor --client <client-id> --json
```

Read the paths setup prints. Approve only those changes. Decline or Ctrl-C writes nothing. Restart the client after approval. `rea doctor --client` checks the registration files. It does not prove the running agent can call tools.

A live connection is a later step, per agent, and was not run for this document:

1. Confirm the client lists the `rea` server with that client's own discovery command or MCP screen.
2. Call `open_binary` on `/Applications/Finalecopy.app/Contents/MacOS/Finale` with Ghidra selected (`provider_id: "ghidra"` in the schema the running server advertises).
3. Call a small follow-up such as `list_procedures` or `analyze_function`, again with Ghidra selected, using the argument names from that server's advertised schema (`tools/list`), not from memory.

`open_binary` selects a target. REA's Ghidra notes say import and auto-analysis start on a later provider query. Doctor plus `open_binary` can succeed while the first real query still fails. Keep each agent's Ghidra databases and REA session outputs in separate directories. Do not point two agents at one Ghidra project as concurrent writers.

#### Claude Code (`claude_code`)

Coord agent `claude`. Client id `claude_code`.

```sh
rea setup --client claude_code
rea doctor --client claude_code --json
```

REA's client-configuration document says setup registers `mcpServers.rea` in `~/.claude.json`, or `$CLAUDE_CONFIG_DIR/.claude.json` when `CLAUDE_CONFIG_DIR` is set. Restart Claude Code. Discovery command: `claude mcp list`. A listed server is still not the analysis query above.

The JSON shape is the manual registration in REA's MCP Registry section, plus the `env` object that page's Claude Code section tells you to put on `mcpServers.rea`. Replace the version with the exact version you installed. Do not leave the placeholder in a live file.

```json
{
  "mcpServers": {
    "rea": {
      "command": "npx",
      "args": ["-y", "rea-agents@<exact-version>", "mcp"],
      "env": {
        "GHIDRA_INSTALL_DIR": "/absolute/path/to/ghidra_12.1.4_PUBLIC",
        "JAVA_HOME": "/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home"
      }
    }
  }
}
```

If setup was run from a global install, the command and args are the installed `rea` entrypoint and `mcp`, not this `npx` line. Prefer the entry setup writes.

#### Codex (`codex`)

Coord agent `codex`. Client id `codex`.

```sh
rea setup --client codex
rea doctor --client codex --json
codex mcp list
```

Unset or empty `CODEX_HOME` means `~/.codex`. REA says new registrations use `startup_timeout_sec = 30` and a tool timeout of 450 seconds for the default Ghidra allowance. Those are client deadlines in `config.toml`. Restart Codex. `codex mcp list` shows configured servers. `/mcp` in the TUI shows the servers that session loaded. Neither is a Ghidra query.

This TOML is the stdio table shape from Codex's MCP document (`[mcp_servers.<name>]`, `command`, `args`, nested `env`) with the server name `rea` and the timeouts REA documents for a new registration. It is not a copy of a file from this machine.

```toml
[mcp_servers.rea]
command = "npx"
args = ["-y", "rea-agents@<exact-version>", "mcp"]
startup_timeout_sec = 30
tool_timeout_sec = 450

[mcp_servers.rea.env]
GHIDRA_INSTALL_DIR = "/absolute/path/to/ghidra_12.1.4_PUBLIC"
JAVA_HOME = "/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home"
```

A global-install setup writes the `rea` entrypoint instead of the `npx` line. Project-scoped `.codex/config.toml` applies only in trusted projects; the user file is `~/.codex/config.toml`.

#### Cursor (`cursor`)

Coord agent `cursor`. Client id `cursor`. REA's supported-agent table includes `cursor`. The client-configuration document fetched on 2026-10-22 does not name Cursor's config path. Do not invent one.

```sh
rea setup --client cursor
rea doctor --client cursor --json
```

The setup preview prints the file it will change. Approve that file only. Restart Cursor. Discover the server in Cursor's MCP settings. Then run the `open_binary` plus procedure query from the running server's schema. `rea doctor --client cursor --json` does not establish that live connection.

#### Antigravity (`antigravity`)

Coord agent `antigravity`. Client id `antigravity`. Do not register `gemini_cli` in its place.

```sh
rea setup --client antigravity
rea doctor --client antigravity --json
```

REA's client-configuration document says Antigravity 2.0 discovers personal skills in `~/.gemini/config/skills` and that setup installs its skill copy there. That sentence does not name the MCP config file. Use the path the setup preview prints. Restart Antigravity, confirm the `rea` server in its MCP UI, then run the same Ghidra-selected query. Doctor remains a registration check.

#### Muse

Coord agent `muse`. Native MCP for Muse is unverified.

Local help inspected on 2026-10-22, Muse Code 1.4.10 (`1.4.10-R6427.1`):

- `muse mcp` is `login` and `logout` only.
- `muse mcp login --help` says `<server>` is a streamable-HTTP entry already listed under `mcpServers` in `settings.json`. It documents OAuth for that HTTP entry. It does not document a stdio `command` registration, and it does not give the path of `settings.json`.
- REA's supported-agent table has no Muse client id. There is no `--client muse`.

No config path or client id is invented here.

Outstanding integration check: find the settings file this Muse binary loads, and determine whether that file accepts a local stdio server whose command is the installed `rea` (or `npx -y rea-agents@<exact-version>`) with argument `mcp`, with `GHIDRA_INSTALL_DIR` and `JAVA_HOME` in that server's environment. A passing check is a Muse session that lists REA's tools and completes `open_binary` plus a Ghidra-selected procedure query. Until that passes, Muse does not use REA through MCP.

CLI fallback, from a supported Node, after Ghidra doctor is healthy:

```sh
rea doctor --provider ghidra --json
rea inspect /Applications/Finalecopy.app/Contents/MacOS/Finale --provider ghidra --json
```

The fallback is the REA command line, not an MCP connection. Record the package version with `rea --version` when it is run.

## 2. Language decision

The Mac app, including its document model and parser, starts in Swift. Ordinary UI uses SwiftUI. The notation editor uses AppKit and Core Graphics where SwiftUI is the wrong surface. Swift is the language Xcode builds for this operating system, and one language is enough to maintain until a prototype or a required library shows a boundary.

Keep the parser and model separable from the UI so a later interface change does not rewrite the reader. Do not add a second implementation language in advance of that evidence.

File compatibility depends on a written format specification and tests. It does not depend on the language of the Finale executable.

C++ with Qt would add a second toolkit for a Windows port this issue sets aside. Rust would add a second toolchain before any format evidence exists. Both stay available later if a measured hotspot or an existing library requires them. No Swift package and no app target are created in this issue.

## 3. Establish Xcode when appropriate

Command Line Tools and full Xcode are different installs.

Command Line Tools are appropriate now for inspection and for the Ghidra decompiler build: `clang`, `make`, `bison`, `otool`, `lipo`, `nm`. Full Xcode is appropriate when the first Swift app target is compiled, and for debugging, profiling, and distribution. This document does not create an Xcode project and does not run an installer.

Install Xcode from [Apple's Xcode resources](https://developer.apple.com/xcode/resources/). Match the host macOS to a supported Xcode using [Apple's Xcode version matrix](https://developer.apple.com/support/xcode/).

| Command | Success | If it fails |
| --- | --- | --- |
| `xcode-select -p` | Prints the active developer directory. | Install Command Line Tools or Xcode. The setup step `sudo xcode-select -s /Applications/Xcode.app/Contents/Developer` changes the selected directory for every tool on the host. |
| `xcrun --find clang` | Prints the `clang` path inside the selected toolchain. | The selected directory has no toolchain. Install Command Line Tools with `xcode-select --install` (that installer changes the host) or select an Xcode with `xcode-select -s`. |
| `xcrun swift --version` | Prints a Swift version and target. | The selected toolchain has no Swift. Full Xcode supplies it. Selecting a different developer directory is the `xcode-select -s` setup step above. |
| `xcodebuild -version` | Prints the Xcode version and build. | Full Xcode is missing or not selected. Command Line Tools alone do not provide `xcodebuild`. Install Xcode. `sudo xcodebuild -license accept` changes host license state; do not run it until a person chooses to. |

Observed on 2026-10-22, not a version pin for other machines: `xcode-select -p` printed `/Applications/Xcode.app/Contents/Developer`; `xcrun --find clang` found the Xcode default toolchain `clang`; `xcrun swift --version` printed Apple Swift 6.3.3 for `arm64-apple-macosx26.0`; `xcodebuild -version` printed Xcode 26.6, build 17F113.

## 4. Remaining project decisions and milestones

Compatibility scope is not one blob. Decide later, with representative files and a written provenance rule for samples:

- legacy `.mus` versions that must open
- `.musx` versions that must open

Those are separate inventories. This document does not state an on-disk layout for either.

Order of work:

1. Verified analysis setup: doctor healthy, then one Ghidra-backed query from each connected agent, with Muse still on the CLI until its outstanding check passes.
2. Evidence-backed format inventory: a hypothesis written down from copied sample files, not from an uncited memory of the format.
3. A read-only importer, then a minimal model and rendering slice.
4. A writer only after that slice exists.

Use copied scores, not the only copy of someone's work. Build controlled pairs that differ by one musical change. Preserve fields the importer does not understand. Define behavior for malformed input. Compare semantics, not only bytes. Where the original app is available, round-trip through it before claiming the writer is faithful. Demonstrated writer round trips are the gate before any compatibility claim.

MusicXML interchange is not native Finale fidelity. A file that survives MusicXML and a file that survives `.mus` or `.musx` are different claims.

Open questions, unanswered here: notation and layout, fonts and their licenses, playback and MIDI, accessibility, performance, packaging and signing, dependency licenses, and the right to redistribute sample scores. No legal clearance is asserted.

Analysis output, decompiler databases, and sample scores stay outside git.
