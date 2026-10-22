# Finale Reverse Engineering Setup and macOS Replacement Strategy

This document defines the reverse-engineering environment setup and the implementation strategy for a macOS replacement application capable of reading and working with Finale score files (`Issue #1`).

- **Project scope**: macOS only (Windows is out of scope).
- **Evidence boundary**: This guide separates **(a) upstream tool requirements**, **(b) operator installation and configuration instructions** (which this documentation commit does not execute), and **(c) read-only observations recorded on the local engineering host on 2026-10-22**.

---

## 1. Setup requirements

### 1.0 Host baseline, target inspection, and repository hygiene

#### Upstream prerequisites
- **Operating System**: macOS (64-bit; Apple Silicon `arm64` or Intel `x86_64`).
- **Node.js and npm** ([REA installation requirements](https://github.com/morluto/rea/blob/main/docs/installation.md#package-runners-and-global-installation)): Node.js `22.x` (`>=22.19`), `24.x` (`>=24.11`), or `26+`, using the `npm` paired with that runtime. Node.js `23`, `25`, and prereleases are unsupported.
- **Java Development Kit (JDK)** ([REA Ghidra requirements](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra)): A host-native 64-bit full JDK (`java` and `javac`) satisfying the installed Ghidra release's `application.java.min`..`application.java.max` range (**JDK 21 or newer** for Ghidra `12.1.x`). On Apple Silicon (`arm64`), the JDK itself must be native `arm64`; an `x86_64` JDK running under Rosetta emulation is rejected by `rea doctor`.
- **Native build tools**: Xcode or Xcode Command Line Tools (`clang`, `make`, `bison`, `otool`, `lipo`, `plutil`, `shasum`) for Mach-O inspection and building Ghidra's native decompiler when absent from the release archive.

#### Read-only host and target inspection commands
Run these read-only commands to verify the host environment, locate the bundle's `CFBundleExecutable`, inspect its Mach-O slices, and record its SHA-256 digest before starting analysis:

```bash
# 1. Host OS and architecture
sw_vers
uname -m

# 2. Discover bundle executable name and version metadata
defaults read /Applications/Finalecopy.app/Contents/Info.plist CFBundleExecutable
defaults read /Applications/Finalecopy.app/Contents/Info.plist CFBundleShortVersionString
defaults read /Applications/Finalecopy.app/Contents/Info.plist CFBundleVersion

# 3. Inspect Mach-O architectures and SHA-256 digest of the executable inside the bundle
file /Applications/Finalecopy.app/Contents/MacOS/Finale
lipo -archs /Applications/Finalecopy.app/Contents/MacOS/Finale
shasum -a 256 /Applications/Finalecopy.app/Contents/MacOS/Finale

# 4. Inspect available Node.js and JDK runtimes
node --version
npm --version
java -version
/usr/libexec/java_home -V
```

> **Target selection rule**: Always pass the Mach-O executable inside the bundle (`/Applications/Finalecopy.app/Contents/MacOS/Finale`)—or a specific bundle binary under `Contents/PlugIns/`—as the target path to REA and Ghidra, not the top-level `/Applications/Finalecopy.app` directory.

#### Observed local baseline (recorded 2026-10-22)
Read-only inspection on the local engineering machine established the following facts:

| Item | Observed Value (2026-10-22) | Operational Implication |
| --- | --- | --- |
| Host OS | `macOS 26.4.1` (Tahoe, build `25E253`), architecture `arm64` | Host is Apple Silicon `arm64`; native helpers and JDK must target `darwin/arm64`. |
| Engineering app bundle | `/Applications/Finalecopy.app` (`CFBundleVersion = 27.4.1.146`, branch `Release27.4`) | Preserved as a read-only engineering copy; observations of this bundle do not prove runtime compatibility on macOS Tahoe. |
| Primary executable | `/Applications/Finalecopy.app/Contents/MacOS/Finale` (`CFBundleExecutable = Finale`, `99,575,968` bytes) | Universal Mach-O containing both `x86_64` and `arm64` slices. Static analysis of the `arm64` slice does not require Rosetta 2; Rosetta is conditional only on executing `x86_64`-only code or helpers. |
| Executable SHA-256 | `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9` | Reference digest for verifying that the engineering binary has not been modified. |
| Bundle plug-ins | `2012FileConverter.bundle`, `AIOLib.bundle`, `ApplyCapoChords.bundle`, `MusicSharingMac.framework`, `MusicXML.bundle`, `PlogueEngine.bundle` | Located under `/Applications/Finalecopy.app/Contents/PlugIns/`; useful secondary static-analysis targets for format conversion and MusicXML import/export. |
| Document types in `Info.plist` | `.musx` (`com.makemusic.musx`), `.mus` (`com.makemusic.mus`), `.etf` (`com.makemusic.etf`), `.mid`/`.midi`, `.mxl`/`.xml`/`.musicxml` | Handled by Cocoa document class `MusicDocument`. |
| Node.js / npm | Node `v26.7.0` (`/Users/MGW/.nvm/versions/node/v26.7.0/bin/node`) | Satisfies REA's `26+` runtime requirement. |
| Default `java` on `PATH` | Homebrew OpenJDK `17.0.15` (`/opt/homebrew/opt/openjdk@17`) | **Too old for Ghidra `12.1.x`** (which requires JDK 21+). Relying on bare `PATH` Java will fail `rea doctor --provider ghidra`. |
| Installed JDK 21 (`arm64`) | Eclipse Adoptium Temurin `21.0.2` (`arm64`) at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` | Satisfies Ghidra `12.1.x` and REA host-native `arm64` admission; select explicitly via `JAVA_HOME`. |
| Installed Xcode | `Xcode 26.6` (`Build version 17F113`) at `/Applications/Xcode.app/Contents/Developer` | Full Xcode and Apple Swift `6.3.3` (`arm64-apple-macosx26.0`) are present. |
| Installed REA / Ghidra | `rea`, `ghidra`, and `ghidraRun` not on `PATH`; no Ghidra or Hopper bundle found in `/Applications` or `~/Applications` | REA and Ghidra must be installed by the operator using Sections 1.1 and 1.2 before running analysis. |

#### Preservation and clean-room rules
1. **Never modify `/Applications/Finalecopy.app`**: Keep the application bundle strictly read-only (`shasum -a 256` above must remain unchanged).
2. **Keep binaries, databases, and user scores out of git**: Never commit `/Applications/Finalecopy.app` files, Ghidra project directories (`.gpr`/`.rep`), REA snapshots or Evidence bundles, decompiled pseudocode dumps, or copyrighted user score files into this repository.
3. **Separate static readiness from runtime execution**: Static binary analysis through REA and Ghidra does not launch Finale and does not require bypassing any license or activation mechanism.

---

### 1.1 Install REA

**REA** ([https://github.com/morluto/rea](https://github.com/morluto/rea), website [https://rea.tools/](https://rea.tools/), npm package [`rea-agents`](https://www.npmjs.com/package/rea-agents)) provides the CLI and local stdio MCP server that connects coding agents to native reverse-engineering providers. Detailed contracts are documented in upstream [docs/installation.md](https://github.com/morluto/rea/blob/main/docs/installation.md) and [docs/native-investigation.md](https://github.com/morluto/rea/blob/main/docs/native-investigation.md).

#### Discover the published version and respect the release boundary
Repository `main` documents current source and catalog definitions (for example, `6.7.0` in `main` release-please blocks, whereas upstream installation notes record checked npm checkpoints such as `6.4.0` and `6.5.0`). Repository `main` can describe flags or client IDs not yet present in an older published npm tarball. Before installing or registering REA, check the actual published npm version:

```bash
npm view rea-agents dist-tags.latest
```

Record the exact version installed on the machine when performing setup, and inspect the running server's actual `--help` and `tools/list` schemas rather than assuming documentation examples are installed.

#### Route A (Recommended for multi-agent coordination): Global npm installation
Because this repository coordinates five agent clones concurrently (`claude`, `codex`, `cursor`, `antigravity`, `muse`), [REA's installation guide](https://github.com/morluto/rea/blob/main/docs/installation.md#package-runners-and-global-installation) recommends installing `rea-agents` globally and running `rea setup` from that global binary. Direct registrations launch the installed entrypoint without keeping a separate `npm`/`npx` wrapper process alive per MCP session:

```bash
# Install a deliberate version (or @latest after checking npm view)
npm install --global rea-agents@latest

# Verify CLI installation and inspect version/help
rea --version
rea --help

# Run read-only host and provider diagnosis before changing client configs
rea doctor --json
```

To update a global installation later:

```bash
rea update
```

#### Route B: Package-runner (`npx`) invocation
For one-off commands or package-runner-pinned setup without a global binary on `PATH`:

```bash
# Interactive guided setup using the latest published npm package
npx rea-agents@latest setup

# Or pin an explicit release version for reproducibility
npm exec --yes --package=rea-agents@<exact-version> -- rea setup --dry-run --json
```

> **Note**: Passing `--yes` to `npx`/`npm exec` only approves downloading the npm package; it does not auto-approve REA's client configuration changes. When `rea setup` runs through `npx`, persistent client registrations are pinned to `npx -y rea-agents@<version> mcp` for the exact version that ran setup.

---

### 1.2 Install Ghidra (or is Hopper a better choice?)

#### Engine decision: Ghidra as primary, Hopper as optional GUI cross-check

| Criterion | Ghidra (`12.1.x`, recommended primary) | Hopper Disassembler (optional secondary) |
| --- | --- | --- |
| **Role in this project** | **Primary analysis provider** for all automated CLI and multi-agent MCP workflows. | **Optional interactive macOS GUI cross-check** for Objective-C selector inspection. |
| **Licensing & multi-agent scaling** | Free and open-source (Apache 2.0); every agent session and contributor can run the identical version concurrently without per-seat license limits. | Commercial software ([hopperapp.com](https://www.hopperapp.com/)); free demo has vendor restrictions, and a paid license is per-seat. |
| **Concurrency & lifecycle** | Runs headlessly (`support/analyzeHeadless`) using isolated ephemeral projects (`-readOnly`, `-deleteProject`) per session, avoiding cross-agent lock contention. | On macOS, requires completing its license/demo prompt in the active GUI session prior to CLI/MCP use and serializes per-target leases across cooperating REA processes ([Hopper guide](https://github.com/morluto/rea/blob/main/docs/installation.md#hopper)). |
| **Analysis capabilities in REA** | 26 read-only operations (inventory, decompilation, assembly, resolved calls, typed xrefs, function dossiers, recovered data types, measured load mappings, memory bytes, file offsets) plus session-scoped symbol/comment annotation on macOS ([Ghidra guide](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra)). | Strong interactive Mach-O and Objective-C selector (`-[Class selector]`) ergonomics and automatic FAT Mach-O thin-slice preparation in REA, but GUI document lifecycle remains tied to the macOS Hopper app. |

**Decision**: Use **Ghidra** as the standard project provider. Neither Ghidra nor Hopper recovers original MakeMusic source code; both produce provider-specific assembly and decompiled pseudocode that serve as behavioral evidence for a clean-room specification.

> **No separate Ghidra MCP server**: Do **not** install a third-party Ghidra MCP plugin or standalone Ghidra bridge alongside REA. **REA is the MCP server**, and Ghidra is invoked headlessly by REA's provider adapter.

#### Step 1: Install an official Ghidra 12.1.x archive and select the arm64 JDK 21
REA's Ghidra provider accepts **Ghidra `12.1.x`** and is verified upstream against **Ghidra `12.1.4`** with **JDK 21** ([REA Ghidra documentation](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra)).

1. Download the official **Ghidra `12.1.4`** release archive from [NationalSecurityAgency/ghidra/releases](https://github.com/NationalSecurityAgency/ghidra/releases) (verify its published SHA-256 digest) and extract it to a stable host directory outside this repository (for example, `/opt/ghidra/ghidra_12.1.4_PUBLIC` or `~/tools/ghidra_12.1.4_PUBLIC`).
2. Point `GHIDRA_INSTALL_DIR` at the extracted directory and `JAVA_HOME` at the host-native `arm64` JDK 21 home observed on this machine (`/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`), **not** the default Homebrew OpenJDK 17 on `PATH`:

```bash
export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
export JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home
```

#### Step 2: Ensure the macOS `arm64` native decompiler executable is present
REA inspects the executable header of Ghidra's native decompiler under `$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64/decompile` (or `build/os/mac_arm_64/decompile`) and verifies that it is a Mach-O `arm64` binary matching the host. Official Ghidra archives can omit `mac_arm_64/decompile`, and Ghidra 12.1.4's Darwin [Makefile](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/Ghidra/Features/Decompiler/src/decompile/cpp/Makefile) defaults to `-arch x86_64`.

If `rea doctor --provider ghidra --json` reports `native_decompiler` missing on Apple Silicon, follow [REA's macOS arm64 native decompiler recipe](https://github.com/morluto/rea/blob/main/docs/installation.md#macos-arm64-native-decompiler) (and [Ghidra's native component guide](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/GhidraDocs/GettingStarted.md#building-native-components)) using the installed Xcode Command Line Tools (`clang`, `make`, `bison`):

```bash
cd "$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/src/decompile/cpp"
make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64
decompiler_dir="$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64"
mkdir -p "$decompiler_dir"
test ! -e "$decompiler_dir/decompile" && test ! -L "$decompiler_dir/decompile" &&
  install -m 755 ghidra_opt "$decompiler_dir/decompile"
```

*(If a newer clang toolchain rejects the Makefile's inherited `-mmacosx-version-min=10.6` flag, retry `make` with `ADDITIONAL_FLAGS="-w"`. Note that `make ghidra_opt` alone leaves `ghidra_opt` in `src/decompile/cpp`; the `install -m 755` step into `os/mac_arm_64/decompile` is required for `rea doctor` to admit the decompiler.)*

#### Step 3: Run readiness and operational checks (distinct steps)
1. **Provider readiness check** (verifies Ghidra `12.1.x` metadata, `support/analyzeHeadless`, JDK 21+ `arm64` bitness and `javac`, and the `mac_arm_64/decompile` Mach-O header without importing a target):
   ```bash
   GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC \
   JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home \
   rea doctor --provider ghidra --json
   ```
   Expected result: `.healthy` is `true` and the `ghidra` provider inspection reports `native_decompiler` healthy (`mach-o arm64`, matching `darwin/arm64`).

2. **Operational target inspection check** against `/Applications/Finalecopy.app/Contents/MacOS/Finale`:
   Because `/Applications/Finalecopy.app/Contents/MacOS/Finale` is a ~99.6 MB universal binary linking C++, Objective-C, and Swift, first-query headless import and auto-analysis can exceed REA's default 330,000 ms (`REA_GHIDRA_STARTUP_TIMEOUT_MS`) deadline or default `2G` (`GHIDRA_HEADLESS_MAXMEM`) JVM heap ([Ghidra resource controls](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra-heap-and-cpu-controls)):
   ```bash
   GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC \
   JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home \
   GHIDRA_HEADLESS_MAXMEM=8G \
   REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000 \
   rea inspect /Applications/Finalecopy.app/Contents/MacOS/Finale --provider ghidra --json
   ```
   *(If a specific analyzer such as `Objective-C Message Analyzer` or `Demangler Swift` dominates startup time, REA supports selective disabling via `REA_GHIDRA_DISABLED_ANALYZERS`, which records the preset in the session's analysis profile.)*

---

### 1.3 Connect REA and Ghidra to MCP for each coord agent

#### Integration architecture
Every coordinated agent connects through the same single-hop MCP architecture:

```text
Coord Agent CLI (claude / codex / cursor / antigravity / muse)
  └── stdio MCP transport ──> Local REA MCP Server (`rea mcp` or `npx -y rea-agents@<exact-version> mcp`)
                                └── Headless Ghidra Bridge (`GHIDRA_INSTALL_DIR`, `JAVA_HOME`)
                                      └── Ephemeral read-only project per session (`-readOnly -deleteProject`)
```

Ghidra is never registered as a separate MCP server. Instead, each agent's `rea` MCP server entry receives `GHIDRA_INSTALL_DIR` and `JAVA_HOME` (plus optional timeout/heap settings) in its `env` map. When `GHIDRA_INSTALL_DIR` and `JAVA_HOME` are exported in the shell before running `rea setup`, `rea setup` validates them and records those environment entries directly in each supported client's registration ([REA client configuration](https://github.com/morluto/rea/blob/main/docs/client-configuration.md)).

#### Coordinator agent roster and MCP integration matrix
Inspection of the workspace configuration (`/Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/config.json`) and agent launchers (`start-*.sh`) identifies five coordinated agents:

| Coord Agent ID | Launcher / Process | REA `--client` ID | Configuration Scope & Path | Personal Skill Path | Support Status in REA |
| --- | --- | --- | --- | --- | --- |
| `claude` | `start-claude.sh` (`claude`, Claude Code) | `claude_code` | User `~/.claude.json` (`$CLAUDE_CONFIG_DIR/.claude.json` if set), key `mcpServers.rea` | `~/.claude/skills` (`$CLAUDE_CONFIG_DIR/skills` if set) | Supported by `rea setup` & `rea doctor` |
| `codex` | `start-codex.sh` (`codex`, Codex CLI) | `codex` | User `~/.codex/config.toml` (`$CODEX_HOME/config.toml` if set), table `[mcp_servers.rea]` | `~/.agents/skills` | Supported by `rea setup` & `rea doctor` |
| `cursor` | `start-cursor.sh` (`agent`, Cursor) | `cursor` | User Cursor MCP config (`~/.cursor/mcp.json`), key `mcpServers.rea` | `~/.agents/skills` (or Cursor skill root) | Supported by `rea setup` & `rea doctor` |
| `antigravity` | `start-antigravity.sh` (`agy`, Antigravity `1.4.5`) | `antigravity` *(do not use `gemini_cli`)* | User Antigravity MCP config, key `mcpServers.rea` | `~/.gemini/config/skills` | Supported by `rea setup` & `rea doctor` |
| `muse` | `start-muse.sh` (`muse`, Muse Code `1.4.10`) | *None* (not in REA's [supported-agent table](https://github.com/morluto/rea/blob/main/docs/installation.md#supported-agents)) | Native stdio MCP **unverified** (see Section 1.3.5 below); REA CLI fallback verified | `~/.agents/skills` (if shared skills enabled; inspect via `muse skills`) | Manual investigation required; CLI fallback available |

#### 1.3.1 Guided setup for the four REA-supported agents (`claude`, `codex`, `cursor`, `antigravity`)
With `GHIDRA_INSTALL_DIR` and `JAVA_HOME` exported in your shell, preview the exact file paths and configuration edits first using `--dry-run --json`, review the plan, and then apply:

```bash
export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
export JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home

# 1. Preview changes without modifying any files
rea setup \
  --client claude_code \
  --client codex \
  --client cursor \
  --client antigravity \
  --dry-run --json

# 2. Run interactive setup (or add --yes after reviewing the exact dry-run plan)
rea setup \
  --client claude_code \
  --client codex \
  --client cursor \
  --client antigravity

# 3. Verify each client registration and the Ghidra provider
rea doctor --client claude_code --json
rea doctor --client codex --json
rea doctor --client cursor --json
rea doctor --client antigravity --json
rea doctor --provider ghidra --json
```

Restart `claude`, `codex`, `cursor` (`agent`), and `antigravity` (`agy`) after setup so each running harness reloads its MCP server table and installed skill.

#### 1.3.2 JSON registration example (`claude`, `cursor`, `antigravity`)
For JSON-configured clients (`~/.claude.json`, `~/.cursor/mcp.json`, and Antigravity's user MCP configuration), `rea setup` writes an entry under `mcpServers.rea` pinned to either the global entrypoint or the exact package version (`rea-agents@<exact-version>`), preserving unrelated servers ([MCP Registry contract](https://github.com/morluto/rea/blob/main/docs/installation.md#mcp-registry)):

```json
{
  "mcpServers": {
    "rea": {
      "command": "npx",
      "args": ["-y", "rea-agents@6.7.0", "mcp"],
      "env": {
        "GHIDRA_INSTALL_DIR": "/absolute/path/to/ghidra_12.1.4_PUBLIC",
        "JAVA_HOME": "/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home",
        "REA_ANALYSIS_PROVIDER": "ghidra",
        "REA_GHIDRA_STARTUP_TIMEOUT_MS": "1800000",
        "GHIDRA_HEADLESS_MAXMEM": "8G"
      }
    }
  }
}
```

*(Replace `6.7.0` with the exact installed `rea-agents` version reported by `rea --version` or `npm view rea-agents dist-tags.latest`, or let `rea setup` write the global `rea` entrypoint directly. For Claude Code with non-first-party endpoints where tool search is disabled, add `"REA_MCP_INPUT_SCHEMA_PROFILE": "compact"` to `env`; see [Claude Code configuration](https://github.com/morluto/rea/blob/main/docs/client-configuration.md#claude-code).)*

Verify discovery in Claude Code with:

```bash
claude mcp list
```

#### 1.3.3 Codex TOML registration example (`~/.codex/config.toml`)
Codex stores MCP registrations in `~/.codex/config.toml` (`$CODEX_HOME/config.toml` when set). As documented in [Codex and Devin configuration](https://github.com/morluto/rea/blob/main/docs/client-configuration.md#codex-and-devin) and [Codex MCP docs](https://learn.chatgpt.com/docs/extend/mcp?surface=cli), `rea setup --client codex` sets `startup_timeout_sec = 30` and computes `tool_timeout_sec` as the provider startup allowance plus 120 seconds of operation headroom (`450` seconds for the default 330-second Ghidra deadline, or `1920` seconds when `REA_GHIDRA_STARTUP_TIMEOUT_MS` is raised to `1800000` for the 99.6 MB Finale binary):

```toml
[mcp_servers.rea]
command = "npx"
args = ["-y", "rea-agents@6.7.0", "mcp"]
startup_timeout_sec = 30
tool_timeout_sec = 1920

[mcp_servers.rea.env]
GHIDRA_INSTALL_DIR = "/absolute/path/to/ghidra_12.1.4_PUBLIC"
JAVA_HOME = "/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home"
REA_ANALYSIS_PROVIDER = "ghidra"
REA_GHIDRA_STARTUP_TIMEOUT_MS = "1800000"
GHIDRA_HEADLESS_MAXMEM = "8G"
```

Verify discovery in Codex with:

```bash
codex mcp list
```

#### 1.3.4 Antigravity verification notes (`antigravity`)
Although Antigravity's terminal profile in `config.json` is labeled `Gemini 1`, its launcher `start-antigravity.sh` executes `agy` (`Antigravity CLI 1.4.5`). Always select `--client antigravity` (not `--client gemini_cli`). `rea setup --client antigravity` installs the personal skill under `~/.gemini/config/skills` ([Antigravity client docs](https://github.com/morluto/rea/blob/main/docs/client-configuration.md#antigravity)). Verify alignment with `rea doctor --client antigravity --json` and restart `agy`.

#### 1.3.5 Muse (`muse`) investigation, unverified native MCP boundary, and CLI fallback
Muse (`start-muse.sh`, running `/Users/MGW/.local/bin/muse`, observed version `Muse Code 1.4.10 (1.4.10-R6427.1)` on 2026-10-22) is **not** in REA's [supported-agent table](https://github.com/morluto/rea/blob/main/docs/installation.md#supported-agents); passing `--client muse` to `rea setup` is invalid.

Read-only inspection of Muse's local CLI help (`MUSE_NO_AUTO_UPDATE=1 muse --help`, `muse mcp --help`, and `muse config --help`) on 2026-10-22 established:
- `muse mcp --help` documents only OAuth login/logout for HTTP servers: `<server> is a streamable-HTTP entry under mcpServers in settings.json.`
- `muse config --help` states that user settings live in a flat `settings.json` where unknown top-level members are reported at startup, and `muse --help` exposes `-c, --config <KEY=VALUE>` and `--agents <JSON>`.
- Neither `muse --help` nor `muse mcp --help` documents whether Muse's `mcpServers` table in `settings.json` admits local `stdio` (`command`/`args`/`env`) server entries in addition to `streamable-HTTP` entries.

Accordingly, **native Muse MCP registration for REA's stdio server is explicitly marked unverified**. Do not claim Muse is connected via MCP until the following check is completed:

1. **Outstanding Muse MCP integration check**:
   - In an isolated test or backed-up user `settings.json`, add the standard `mcpServers.rea` stdio object (using the exact `rea-agents` version pinned for the other four agents, plus `GHIDRA_INSTALL_DIR` and `JAVA_HOME` in `env`).
   - Start `MUSE_NO_AUTO_UPDATE=1 muse` and verify (a) whether Muse admits the `command`/`args`/`env` entry under `mcpServers.rea` without startup schema errors and (b) whether REA's `binary_session` and `open_binary` tools appear in the session's available tools.
2. **Verified REA CLI fallback for Muse (usable immediately)**:
   - Until native stdio MCP in Muse is verified, Muse (and any agent running shell commands) can perform the identical Ghidra-backed investigations through REA's deterministic JSON CLI ([docs/native-investigation.md](https://github.com/morluto/rea/blob/main/docs/native-investigation.md)):
     ```bash
     export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
     export JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home

     # Inspect binary metadata and inventory
     rea inspect /Applications/Finalecopy.app/Contents/MacOS/Finale --provider ghidra --json

     # Search procedures by pattern
     rea search /Applications/Finalecopy.app/Contents/MacOS/Finale --pattern=MusicDocument --kind procedures --provider ghidra --json

     # Inspect a function dossier, instructions, or decompiled pseudocode
     rea function /Applications/Finalecopy.app/Contents/MacOS/Finale '--procedure=<exact-name-or-0x-address>' --provider ghidra --json
     rea decompile /Applications/Finalecopy.app/Contents/MacOS/Finale '--procedure=<exact-name-or-0x-address>' --provider ghidra --json
     ```
   - Install the shared REA workflow skill into `~/.agents/skills` (`rea setup --skill --yes` or `npx skills add morluto/rea --skill reverse-engineer-anything`) and check `muse skills` so Muse can reference REA's investigation instructions.

#### 1.3.6 Live agent-to-Ghidra verification (required after setup)
A passing `rea doctor` check only validates host files and configuration syntax—it does not prove that a running agent session has loaded REA or that Ghidra can import the Finale executable. Furthermore, in REA's MCP server, `open_binary` only validates and selects the target; **Ghidra headless import and auto-analysis start lazily on the first Ghidra-backed query** ([Ghidra lifecycle](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra)).

After configuring and restarting each connected agent (`claude`, `codex`, `cursor`, `antigravity`), run this three-step smoke test inside the agent session (consulting the connected server's advertised `tools/list` input schemas):
1. **Check session & tool availability**: Call `binary_session` with `{}` and verify `result.tool_availability` lists native analysis tools.
2. **Bind the Finale executable with Ghidra selected**: Call `open_binary` targeting `/Applications/Finalecopy.app/Contents/MacOS/Finale` with `provider_id: "ghidra"`.
3. **Execute a real Ghidra-backed procedure query**: Call `list_procedures` (with a small page size/filter) or `analyze_function` on the opened session. Confirm that headless Ghidra completes import/auto-analysis and returns procedure records, then call `close_binary` to release the ephemeral session project cleanly.

> **Concurrency & isolation**: Each REA MCP session creates its own isolated temporary Ghidra project (`-readOnly -deleteProject`). Never configure multiple agents to write to a shared manually created Ghidra project directory, and keep all exported snapshots/Evidence bundles outside the git repository.

---

## 2. Decide what language the new version should be implemented in

### Decision: Swift (with SwiftUI + AppKit / Core Graphics)

The macOS replacement application, its score document model, and its initial `.musx`/`.mus` file-format parser will be implemented in **Swift**, using:
- **Swift (Swift 6 toolchain)** for the core score data model, binary/XML file-format parsers, layout/engraving engine, and application logic.
- **SwiftUI** for standard application chrome, preferences, palettes, inspectors, and document browser workflows.
- **AppKit, Core Graphics, and Core Text** (`NSDocument`, custom `NSView`/layer-backed score canvases, `CTFont` / SMuFL glyph rendering, PDF/print pipelines) where high-density music notation editing and precise cursor/selection handling require direct control.
- **Core Audio, Core MIDI, and AVAudioEngine / AudioToolbox (`AudioUnit`)** for native macOS MIDI routing and AudioUnit instrument hosting.

### Rationale
1. **macOS-only scope**: Issue #1 explicitly scopes the replacement to macOS and ignores Windows. Optimizing the architecture around cross-platform UI toolkits adds unnecessary abstraction cost for a macOS-focused successor.
2. **First-class macOS platform integration**: A professional score editor on macOS depends on native document lifecycle management (`NSDocument`, autosave, versions, Quick Look/Spotlight UTIs), high-DPI vector/glyph rendering (`CoreGraphics`, `CoreText`), and low-latency audio/MIDI (`CoreAudio`, `CoreMIDI`, `AudioUnit`). Swift accesses all of these frameworks natively with strong memory safety and modern concurrency.
3. **Clean module separation without premature FFI boundaries**: Keeping the file-format parser and score domain model in standalone, UI-independent Swift Package Manager library targets (`FinaleFormat`, `FinaleModel`) makes them fast to unit-test from the CLI while avoiding a two-language build and FFI boundary before any performance bottleneck or third-party C++ library requirement is proven.
4. **Format compatibility is independent of the legacy binary's language**: Inspection of `/Applications/Finalecopy.app/Contents/MacOS/Finale` shows it links C++ (`libc++.1.dylib`), Objective-C (`libobjc.A.dylib`), and Swift (`libswiftCore.dylib`, `libswiftAppKit.dylib`, `libswiftFoundation.dylib`). Reading and writing compatible `.musx`/`.mus` files depends on an accurate format specification and round-trip test suite, not on reimplementing the application in C++.

### Comparison with alternatives considered
- **C++ / Qt**: Provides cross-platform UI and direct C++ library reuse, but introduces a non-native UI layer on macOS, manual memory-safety risks in complex binary/XML parsers, and a CMake/Qt toolchain unnecessary for a macOS-only product. (If a specific performance-critical DSP callback or verified C++ library is needed later, Swift's native C/C++ interoperability can wrap that narrow module without making C++ the primary language.)
- **Rust (with a Swift UI shell or Tauri/iced)**: Strong memory safety for parsers, but splits the codebase across Cargo and Xcode/SwiftPM from day one and requires maintaining a C/FFI bridge for every document-model type shared with the macOS UI.
- **Electron / TypeScript**: Well-suited to web delivery, but incurs higher memory overhead and weaker integration with macOS `NSDocument` workflows, native `AudioUnit` hosting, and native print/PDF pipelines.

*(No application code or package scaffold is created in this documentation issue.)*

---

## 3. Establish Xcode as needed for this project when appropriate

### When Command Line Tools vs. full Xcode are required

| Project Stage | Required Apple Toolchain | Purpose |
| --- | --- | --- |
| **Stage 1: Reverse engineering & setup (current stage)** | **Xcode Command Line Tools** (`clang`, `make`, `bison`, `otool`, `lipo`, `nm`, `codesign`, `plutil`, `shasum`) | Inspecting `/Applications/Finalecopy.app` Mach-O headers/plists and compiling Ghidra's `mac_arm_64` native decompiler (`ghidra_opt`). **No `.xcodeproj` is needed or created in Issue #1.** |
| **Stage 2: Headless format parser & score model prototyping** | **Swift CLI toolchain** (`xcrun swift build`, `xcrun swift test`) via Command Line Tools or full Xcode | Building and running deterministic CLI unit tests and fixture round-trip tests against `.musx`/`.mus` parsers without requiring GUI Xcode interaction. |
| **Stage 3: macOS application bundle, UI, AudioUnit hosting, profiling, and signing** | **Full Xcode** (`Xcode.app`, `xcodebuild`, Instruments, Apple Developer signing/notarization) | Required once the project introduces the macOS `.app` target, `NSDocument` UTI bindings (`com.makemusic.musx`, `com.makemusic.mus`), `AppKit`/`SwiftUI` score canvas, entitlements, and Instruments profiling. |

Consult Apple's official [Xcode Support & Compatibility Matrix](https://developer.apple.com/support/xcode/) and [Xcode Resources](https://developer.apple.com/xcode/resources/) when matching Xcode releases to macOS versions.

### Read-only toolchain verification commands and expected meaning
Run these four read-only commands to verify that the active developer directory, C/C++ compiler, Swift toolchain, and full Xcode build system are available:

```bash
xcode-select -p
xcrun --find clang
xcrun swift --version
xcodebuild -version
```

- `xcode-select -p`: Prints the selected developer directory (`/Applications/Xcode.app/Contents/Developer` when full Xcode is active, or `/Library/Developer/CommandLineTools` when only Command Line Tools are selected).
- `xcrun --find clang`: Prints the resolved absolute path to `clang` used for native compilation (required for building Ghidra's `mac_arm_64` decompiler).
- `xcrun swift --version`: Prints the Apple Swift compiler and driver version and target triple (for example, `arm64-apple-macosx26.0`).
- `xcodebuild -version`: Prints the full Xcode application version and build number (succeeds only when full `Xcode.app` is installed and selected, and its license is accepted).

### Observed Xcode state on the local engineering host (recorded 2026-10-22)
Read-only execution of the four commands above on 2026-10-22 confirmed that full Xcode is already installed and selected on this machine:

```text
$ xcode-select -p
/Applications/Xcode.app/Contents/Developer

$ xcrun --find clang
/Applications/Xcode.app/Contents/Developer/Toolchains/XcodeDefault.xctoolchain/usr/bin/clang

$ xcrun swift --version
swift-driver version: 1.148.6 Apple Swift version 6.3.3 (swiftlang-6.3.3.1.3 clang-2100.1.1.101)
Target: arm64-apple-macosx26.0

$ xcodebuild -version
Xcode 26.6
Build version 17F113
```

### Remedies if tools are missing on another host (state-changing operator setup steps)
The commands below **modify host state** and must only be run intentionally by the machine operator when one of the read-only checks above fails:
- **Install Command Line Tools** (if `xcode-select -p` or `xcrun --find clang` fails):
  ```bash
  xcode-select --install
  ```
- **Select full Xcode as the active developer directory** (if `Xcode.app` is installed in `/Applications/Xcode.app` but `xcodebuild -version` reports that Command Line Tools are selected instead):
  ```bash
  sudo xcode-select -s /Applications/Xcode.app/Contents/Developer
  ```
- **Accept the Xcode license agreement** (if `xcodebuild` or `xcrun` prompts for license acceptance):
  ```bash
  sudo xcodebuild -license accept
  ```

---

## 4. Remaining items to consider in the project

### 4.1 Native file-format scope (`.musx`, legacy `.mus`, `.etf`) vs. MusicXML interchange
- **Separate compatibility tracks for `.musx` and legacy `.mus` / `.etf`**:
  - **`.musx` (`com.makemusic.musx`, Finale 2014–27.4)**: Primary target format (`CFBundleTypeRole = Editor` in Finale 27.4.1's `Info.plist`). Prior open-source research (such as [chrisroode/denigma](https://github.com/chrisroode/denigma)) indicates that `.musx` files are ZIP archives containing a compressed/obfuscated score payload (`score.dat`, which decodes to EnigmaXML) alongside metadata entries. Treat the exact container members, compression/cipher parameters, and XML schema in Finale 27.4.1 as **hypotheses to verify with evidence** from `/Applications/Finalecopy.app/Contents/MacOS/Finale` and `/Applications/Finalecopy.app/Contents/PlugIns/AIOLib.bundle` rather than assumed facts.
  - **Legacy `.mus` (`com.makemusic.mus`, `FIN3`) and `.etf` (`com.makemusic.etf`, `ETF3`)**: Listed in Finale 27.4.1's `Info.plist` with `CFBundleTypeRole = Viewer` and supported by `/Applications/Finalecopy.app/Contents/PlugIns/2012FileConverter.bundle`. Scope legacy `.mus` import separately after `.musx` read support is established, and define which historical Finale versions are in scope.
  - **Templates, libraries, and auxiliary files**: Account for `.ftmx`/`.ftm` templates and `.libx`/`.lib` libraries when scoping document loading.
- **MusicXML (`.mxl` / `.xml` / `.musicxml`) vs. native Finale fidelity**:
  - Finale includes `/Applications/Finalecopy.app/Contents/PlugIns/MusicXML.bundle` for MusicXML import/export. While MusicXML 4.0 support is essential for interchange with Dorico, MuseScore, and Sibelius, **MusicXML export is not equivalent to native `.musx` fidelity** (native files carry Finale-specific engraving offsets, staff styles, smart shapes, and percussion maps).

### 4.2 Staged investigation and implementation workflow
1. **Stage 1 — Evidence-backed format inventory & hypothesis documentation**:
   - Use REA with Ghidra (`arm64` slice of `Contents/MacOS/Finale`, `AIOLib.bundle`, and `2012FileConverter.bundle`) to trace `MusicDocument` file open/save dispatch, archive extraction, buffer transforms, and tag/record parsers.
   - Generate **controlled one-change score pairs** (two small `.musx` files created by the user that differ by exactly one musical attribute, such as pitch, clef, time signature, or slur) to correlate binary/XML diffs with decompiled parser routines.
2. **Stage 2 — Read-only importer and unknown-field preservation**:
   - Build a read-only Swift importer first. Preserve unrecognized XML elements, attributes, and archive members verbatim in the in-memory model so future write support does not silently strip unmodeled Finale data.
   - Test malformed, truncated, and corrupted inputs explicitly so the parser fails safely with structured diagnostics.
3. **Stage 3 — Minimal score model and rendering slice**:
   - Render imported measures, clefs, key/time signatures, notes, beams, and lyrics in a read-only macOS view before attempting interactive editing or file writing.
4. **Stage 4 — Writer and round-trip validation**:
   - Gate `.musx` writing on automated semantic model comparisons, unknown-field preservation checks, and round-trip verification (opening files written by the new app in `/Applications/Finalecopy.app` where available, and comparing exported PDFs/metrics).

### 4.3 Technical, legal, and product considerations to resolve
- **Notation layout and engraving rules**: Measure spacing algorithms, system/page breaks, stem direction, beam slants, tie/slur bezier curves, lyric hyphenation, and linked part extraction vs. full score overrides.
- **Music fonts and SMuFL mapping**: `/Applications/Finalecopy.app/Contents/Resources/` contains `glyphnames.json` and `glyphnamesFinale.json`. Determine how legacy non-SMuFL Finale font codepoints (such as legacy Maestro) map to SMuFL (`Finale Maestro`, `Bravura`), and use an open-licensed SMuFL font (such as Bravura under OFL) in the repository because Finale's bundled fonts are proprietary.
- **Playback, MIDI, and AudioUnits**: Replace proprietary playback dependencies (`PlogueEngine.bundle` / Garritan Aria) with standard macOS `AVAudioEngine` / `AudioUnit` (AUv3) hosting and General MIDI / SoundFont fallback, while deciding how much of `defaults.humanplayback.xml`, `.midnam`, and `.soundmap` behavior to support.
- **Plug-in and scripting ecosystem**: Evaluate whether common workflows handled by bundled plug-ins (`ApplyCapoChords.bundle`) or community RGP Lua / JW Lua scripts should be built in natively or exposed through an extension API.
- **Accessibility and performance**: Design the score canvas for VoiceOver and full keyboard navigation from the start, and profile layout/rendering latency on large multi-movement orchestral scores.
- **Target binary architecture slices**: Standardize static analysis on the `arm64` slice of `/Applications/Finalecopy.app/Contents/MacOS/Finale` (matching the `arm64` macOS Tahoe host), consulting the `x86_64` slice only if slice-specific behavior or calling conventions need comparison.
- **Packaging, signing, and licensing**:
  - Choose an open-source license for `finalerev` and audit every third-party dependency license before adoption.
  - Plan Apple Developer code signing, hardened runtime entitlements (`com.apple.security.device.audio-input`, AudioUnit hosting), and notarization for macOS distribution.
  - **Clean-room and sample provenance**: Ensure all reverse-engineering artifacts remain behavioral specifications; establish clear provenance and redistribution rights for any `.musx`/`.mus` test fixtures committed to the repository (using clean, author-created minimal test scores rather than third-party copyrighted sheet music).

### 4.4 Milestone completion gates
No compatibility claim should be made until the corresponding gate below passes:

1. **Gate 1 — Verified Analysis Setup**: `rea doctor --provider ghidra --json` passes on the host, and each active coord agent has either a verified live MCP session (passing `binary_session` → `open_binary` → `list_procedures` against `/Applications/Finalecopy.app/Contents/MacOS/Finale`) or an explicitly documented REA CLI workflow.
2. **Gate 2 — Evidence-Backed Format Inventory**: The `.musx` container structure, payload decoding, and core EnigmaXML schema are documented in the repository with reproducible evidence from static analysis and controlled one-change score pairs.
3. **Gate 3 — Reproducible Read-Only Importer**: A standalone Swift library target parses a committed corpus of clean `.musx` test fixtures into a typed score model, preserves unknown fields, rejects malformed inputs safely, and passes automated `swift test` suites.
4. **Gate 4 — Demonstrated Writer Round-Trips**: Scores imported, modified, and re-serialized by `finalerev` pass byte/semantic round-trip assertions and open cleanly without data loss in reference checks.
