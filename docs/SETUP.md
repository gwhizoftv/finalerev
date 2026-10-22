# Finale on macOS: setup and successor strategy

This guide covers analysis of `/Applications/Finalecopy.app` and a future macOS
application that can read, and eventually write, selected Finale native formats.
Windows is outside this project's current scope. The recommendations below are
project decisions; the host observations are dated **2026-10-22**. Installation
and integration commands are instructions for subsequent setup, not a record
that those operations have been performed.

## 1. Setup requirements

Use a macOS development account, a supported Node.js/npm installation, a
release-matched Ghidra/JDK pair, and the five coord clients listed in section
1.3. Native helper builds also need Apple's developer tools. Keep the supplied
app intact. Store analysis projects, exports, binary copies, and copied user
scores outside tracked source; record their paths and hashes in investigation
notes without redistributing the binaries or private scores.

Read-only inspection of this machine found:

| Item | Observed value | Meaning |
| --- | --- | --- |
| Host | macOS 26.4.1, build 25E253; arm64 | Use host-native analysis helpers. |
| Finale bundle | Version 27.4.1.146; `CFBundleExecutable` is `Finale` | The executable is inside the bundle. |
| Finale executable | Universal Mach-O: arm64 and x86_64 | Target architecture and helper architecture are separate choices. |
| Node / npm | v26.7.0 / 11.19.0 | Node meets the REA main-branch engine range consulted below. |
| Java / javac | Temurin 21.0.2, arm64 | A candidate JDK for Ghidra 12.1.4. |
| Xcode / Swift | Xcode 26.6 (17F113); Swift 6.3.3 | Developer tools respond; no app build was attempted. |
| REA / Ghidra | `rea` was absent from the current PATH; Ghidra installation was not verified | Provider and live-client checks remain pending. |

Recheck the host and discover the executable instead of assuming the bundle
directory itself is a native binary:

```bash
sw_vers
uname -m
node --version
npm --version
FINALE_APP='/Applications/Finalecopy.app'
FINALE_EXECUTABLE="$FINALE_APP/Contents/MacOS/$(/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' "$FINALE_APP/Contents/Info.plist")"
test -f "$FINALE_EXECUTABLE"
file "$FINALE_EXECUTABLE"
lipo -archs "$FINALE_EXECUTABLE"
shasum -a 256 "$FINALE_EXECUTABLE"
```

The inspected executable's SHA-256 was
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`.
Stop if discovery fails; use the newly observed identity if analyzing a different
copy. Preserve the original if a provider needs a thin Mach-O: make a separate
architecture-specific analysis copy, and record its source hash and selected
slice. Start with arm64 on this host. Rosetta is only relevant when actually
running an Intel-only tool or dependency. Static analysis readiness does not
establish that Finale launches correctly on this macOS version; launch and
score-opening checks are separate later work.

### 1.1 Install REA

[REA](https://github.com/morluto/rea) publishes the npm package **`rea-agents`**
and the CLI **`rea`**. Its consulted main-branch package declares Node
`^22.19.0 || ^24.11.0 || >=26.0.0`; this does not include Node 23 or 25. Check
the selected published package's own engine requirement. Repository main and
npm releases can differ, so a feature described on main must also appear in
the installed version's help. See the [package manifest](https://github.com/morluto/rea/blob/main/package.json)
and [installation guide](https://github.com/morluto/rea/blob/main/docs/installation.md).

Choose one published numeric version, record it, and use it across the agents.
These commands query npm and then **install software** in npm's global prefix;
stop on an error and resolve it before continuing:

```bash
REA_VERSION="$(npm view rea-agents dist-tags.latest)"
npm view "rea-agents@$REA_VERSION" version engines
npm install --global "rea-agents@$REA_VERSION"
rea --version
rea --help
rea setup --help
rea doctor --help
```

The resolved version, rather than the moving `latest` tag, is the reproducible
choice. Record Node, npm, REA, Ghidra and JDK versions together. Avoid creating a
repository `package.json` just to install this analysis tool.

Alternatively, skip the global install and use the same selected version through
npx. This also downloads and executes the package; it is not an offline check:

```bash
npx --yes "rea-agents@$REA_VERSION" --version
npx --yes "rea-agents@$REA_VERSION" setup --help
```

For the remaining `rea ...` commands, npx users substitute
`npx --yes "rea-agents@$REA_VERSION" ...`. Keep the chosen value available in
the shell. In persistent MCP configuration, write the actual numeric version,
not a shell variable or `@latest`. A globally installed REA setup can register
its installed entrypoint directly; do not assume its generated config contains
an npm version string. Use `rea --version` or
`npm list --global rea-agents --depth=0` to identify that installation.

### 1.2 Install Ghidra; assess Hopper

**Use Ghidra as the default REA provider.** Its headless analysis fits repeatable
investigations and shared procedures. [Hopper](https://www.hopperapp.com/) is a
useful optional commercial macOS GUI for a second view of difficult functions.
Neither decompiler recovers original source or proves runtime behavior. Add
Hopper only when that cross-check justifies its license and another tool setup.

Use the official **Ghidra 12.1.4** release as this guide's concrete baseline:
download its compiled release archive, extract it outside the repository, and
retain its release identity. Its release metadata requires JDK 21 or later;
use a host-native **JDK 21 with both `java` and `javac`** for this baseline.
Do not apply development-branch JDK requirements to an older release. If
choosing a different version, recheck that release's requirements and REA
compatibility. Sources: [12.1.4 release](https://github.com/NationalSecurityAgency/ghidra/releases/tag/Ghidra_12.1.4_build),
[matching Getting Started guide](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/GhidraDocs/GettingStarted.md),
and [release Java bounds](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/Ghidra/application.properties).

Replace the Ghidra path below with the extracted installation root, the directory
containing `Ghidra/` and `support/`. These exports affect the current shell;
they do not configure clients launched elsewhere:

```bash
export GHIDRA_INSTALL_DIR='/absolute/path/to/ghidra_12.1.4_PUBLIC'
export JAVA_HOME="$(/usr/libexec/java_home -v 21)"
test -x "$GHIDRA_INSTALL_DIR/support/analyzeHeadless"
"$JAVA_HOME/bin/java" -version
"$JAVA_HOME/bin/javac" -version
file "$JAVA_HOME/bin/java"
rea doctor --provider ghidra --json
```

On this machine the inspected JDK was
`/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`. Check the path
returned on each host. An x86_64 JDK under Rosetta is not the native arm64 helper
configuration being recommended. REA does not install Ghidra or Java for you.

The native decompiler must also exist for the **host** architecture. On arm64,
check `Ghidra/Features/Decompiler/os/mac_arm_64/decompile` within the installation.
If missing, follow the matching release's native-build instructions and REA's
[macOS arm64 native decompiler guide](https://github.com/morluto/rea/blob/main/docs/installation.md#macos-arm64-native-decompiler).
For the 12.1.4 make-based source layout, the following is a setup operation that
builds and installs the helper inside the extracted Ghidra directory. It requires
Apple's compiler tools from section 3 and a user-writable installation. The
explicit architecture matters because the makefile's Darwin default can be
x86_64:

```bash
(
  set -e
  cd "$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/src/decompile/cpp"
  make ghidra_opt ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64
  GHIDRA_NATIVE_DIR="$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64"
  mkdir -p "$GHIDRA_NATIVE_DIR"
  test ! -e "$GHIDRA_NATIVE_DIR/decompile"
  install -m 755 ghidra_opt "$GHIDRA_NATIVE_DIR/decompile"
)
file "$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64/decompile"
rea doctor --provider ghidra --json
```

Use this only for a missing helper on an arm64 host, not to overwrite an existing
one. If the compiler rejects the inherited `-mmacosx-version-min=10.6` flag,
append `ADDITIONAL_FLAGS="-w"` to the `make` command and rerun the block, as the
linked REA guide instructs. If the release has a different source layout, use
its documented build procedure. Resolve doctor failures before starting an
investigation.

Then perform a separate **operational** test against the discovered executable.
These commands start analysis and can create provider/session outputs:

```bash
rea inspect "$FINALE_EXECUTABLE" --provider ghidra --json
rea search "$FINALE_EXECUTABLE" entry --kind procedures --provider ghidra --json
```

Read the result and use a procedure identifier actually returned by the provider
for a subsequent `rea function` query; an empty search is not a discovered
entry point. Consult the installed command help if its query syntax differs.
A doctor pass establishes prerequisites, while a successful procedure query
establishes that the provider can analyze this target.

### 1.3 Connect every coord agent through MCP

The connection is **agent → local REA MCP process → Ghidra provider**. There is
no additional Ghidra MCP bridge to install. The configured coord roster is
Claude Code, Codex, Cursor, Antigravity, and Muse. Their launchers are `claude`,
`codex`, `agent`, `agy`, and `muse`, respectively; Antigravity here is not an
assumed Gemini CLI alias.

For the four clients REA supports directly, choose the exact client ID from
this table. Confirm it appears in the chosen package's `rea setup --help`.
Back up existing configuration, preview the change, and then apply it. Setup
may also propose installing the matching REA skill; review the preview.
These commands **change user configuration** when applied:

```bash
REA_CLIENT=codex
rea setup --client "$REA_CLIENT" --dry-run
rea setup --client "$REA_CLIENT"
rea doctor --client "$REA_CLIENT" --json
```

Repeat with `claude_code`, `cursor`, and `antigravity`. A dry run must identify
the expected client/configuration scope before applying. If a published version
lacks the indicated adapter, select a release that documents it or use the
client's official manual registration; do not silently write a different
client's settings. REA's [client configuration guide](https://github.com/morluto/rea/blob/main/docs/client-configuration.md)
and [adapter definitions](https://github.com/morluto/rea/blob/main/src/application/SupportedClients.ts)
describe the generated registrations.

| Coord agent | Setup and user configuration | Verify after a full client restart |
| --- | --- | --- |
| Claude Code | `--client claude_code`; `~/.claude.json` by default (`CLAUDE_CONFIG_DIR` can relocate it). | `claude mcp list`, then `/mcp` inside Claude Code; discover REA's tools and run the common test below. [Claude MCP](https://code.claude.com/docs/en/mcp) |
| Codex | `--client codex`; `~/.codex/config.toml` (`CODEX_HOME` can relocate it). TOML example below. | `codex mcp list`, then `/mcp` inside Codex; discover tools and run the common test. [Codex MCP](https://learn.chatgpt.com/docs/extend/mcp?surface=cli) |
| Cursor | `--client cursor`; `~/.cursor/mcp.json` for user scope; project scope is `.cursor/mcp.json`. | `agent mcp list` and `agent mcp list-tools rea`; enable the server if required, then run the common test in a session. [Cursor CLI MCP](https://cursor.com/docs/cli/mcp) |
| Antigravity | `--client antigravity`; current CLI user scope is `~/.gemini/config/mcp_config.json`; workspace scope is `.agents/mcp_config.json`. Verify the installed adapter targets the current CLI path. | `agy mcp list`, then discover and call REA tools in a new session. [Antigravity CLI configuration](https://www.antigravity.google/docs/cli/gcli-migration) |
| Muse | Manual stdio registration under `mcpServers` in `$XDG_CONFIG_HOME/muse/settings.json`, or `~/.config/muse/settings.json` when unset. Use the JSON example below. There is no REA `--client muse` adapter in the consulted source. | Start a new Muse process and use `/mcp` for connection status and tools, then run the common test. `muse mcp` manages HTTP OAuth, not stdio registration. [Muse MCP guide](https://meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/) |

Merge a `rea` server into existing configuration; do not replace unrelated
settings or remove other servers. The table chooses user scope so all coord
worktrees can access the same installation without adding repository settings.

Pass provider paths explicitly into **each server process**. GUI clients and
coordinator-launched clients may not inherit shell exports or a Node version
manager's PATH. Obtain absolute paths with `command -v npx`, `command -v node`
and `printf '%s\n' "$GHIDRA_INSTALL_DIR" "$JAVA_HOME"`. Ensure npx's child
process can find the selected Node through PATH. When using setup-generated
direct-entrypoint registrations, retain that command and its arguments; add or
verify their environment using the client's supported format.

For a manual npx registration, replace **every** `REPLACE_WITH_*` value below:
use the numeric REA version selected in section 1.1, absolute installation paths,
and the directory containing the selected Node executable. These are templates,
not immediately runnable settings; command arguments do not expand shell
variables. The server command is `npx --yes rea-agents@<numeric-version> mcp`.

Codex TOML, merged into its existing config:

```toml
[mcp_servers.rea]
command = "/REPLACE_WITH_NPX_ABSOLUTE_PATH"
args = ["--yes", "rea-agents@REPLACE_WITH_REA_VERSION", "mcp"]
startup_timeout_sec = 30
tool_timeout_sec = 450

[mcp_servers.rea.env]
PATH = "/REPLACE_WITH_NODE_BIN_DIR:/usr/bin:/bin:/usr/sbin:/sbin"
GHIDRA_INSTALL_DIR = "/REPLACE_WITH_GHIDRA_ROOT"
JAVA_HOME = "/REPLACE_WITH_JDK_HOME"
```

The [Muse MCP guide](https://meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/)
documents the following stdio configuration. **The live REA/Ghidra connection
in the installed Muse 1.4.10 remains unverified**: complete the discovery and
provider-query checks below before treating Muse as connected. Preserve the existing
`schema_version: 1` and other settings while adding the server. Muse filters
inherited environment, making the explicit provider variables particularly
important. Cursor and Antigravity also use a top-level `mcpServers` object with
`command`, `args`, and `env`; use their setup-generated entries rather than
copying Muse's schema/version and timeout fields into them.

```json
{
  "schema_version": 1,
  "mcpServers": {
    "rea": {
      "type": "stdio",
      "command": "/REPLACE_WITH_NPX_ABSOLUTE_PATH",
      "args": ["--yes", "rea-agents@REPLACE_WITH_REA_VERSION", "mcp"],
      "env": {
        "PATH": "/REPLACE_WITH_NODE_BIN_DIR:/usr/bin:/bin:/usr/sbin:/sbin",
        "GHIDRA_INSTALL_DIR": "/REPLACE_WITH_GHIDRA_ROOT",
        "JAVA_HOME": "/REPLACE_WITH_JDK_HOME"
      },
      "startup_timeout_sec": 30,
      "tool_timeout_sec": 450
    }
  }
}
```

Fully restart each client after editing; Muse's `/new` or `/clear` does not
reload MCP configuration. `rea doctor --client ...` checks configuration
readiness; it does not prove that a running agent has connected. Muse's manual
registration has no REA client-doctor adapter: use provider doctor plus its
own `/mcp` and the live calls below. Local help inspected for Muse 1.4.10 and
Antigravity 1.4.5 agrees with these command surfaces; no live registration was
performed for this document.

Perform this common acceptance test separately in **all five agents**:

1. Confirm that the `rea` server connects and advertises `open_binary`,
   `list_procedures`, and the relevant function-analysis tools. Record client
   and server versions, tool names and any startup errors.
2. Read the running server's advertised input schema. Call `open_binary` with
   the absolute executable path and explicit `provider_id: ghidra`, using the
   parameter names required by that schema. An open session alone is
   insufficient: Ghidra import/analysis is lazy and starts with a provider query.
3. Call `list_procedures` for that session with a small limit; choose an actual
   returned identifier for `analyze_function`. Record the target hash, provider,
   successful result, and any limitations. Do not fabricate an entry-point name
   or count a configuration listing as an analysis result.
4. Close the binary session with the advertised `close_binary` tool. Keep each
   agent's session/evidence outputs separate, and report failures by layer:
   client discovery, REA process, Ghidra prerequisites, or target analysis.

REA uses private temporary Ghidra projects; share the read-only installation,
not a mutable project database. Let the first analysis finish before starting
five heavyweight jobs, then size concurrency to available memory. Large Finale
imports may exceed defaults. REA documents
`REA_GHIDRA_STARTUP_TIMEOUT_MS` (default 330000); if raising it, also raise the
client's tool-call deadline and restart the server. For example, a 30-minute
provider allowance needs a tool deadline greater than 1800 seconds, such as
1920. The 30-second MCP startup timeout is a different setting. REA also supports
`GHIDRA_HEADLESS_MAXMEM`; choose it based on the host and concurrent jobs rather
than assigning a large heap to every agent automatically. Consult the
[native workflow](https://github.com/morluto/rea/blob/main/docs/native-investigation.md)
for the selected release's defaults and troubleshooting.

If any client's MCP connection remains unavailable, use the REA CLI inspection
and procedure query from section 1.2 to continue provider investigation and
record that client's missing live test. CLI success does not complete the
five-client integration gate.

## 2. Decide the new app language

**Start with Swift for both the macOS application and the document model/parser.**
Use SwiftUI for ordinary application UI; use AppKit and Core Graphics where a
notation canvas needs precise drawing, hit testing, keyboard handling, or
printing. Keep parsing, serialization and score semantics independent of view
state so they can be exercised without launching the UI. This is an initial
architecture decision, not an assertion that a prototype has validated its
performance.

| Choice | Assessment for this project |
| --- | --- |
| Swift / SwiftUI / AppKit | Best initial fit for a macOS-only product and native integration, with one implementation language to maintain. Prototype the notation canvas and large-score behavior early. |
| C++ / Qt | Consider if an indispensable notation library or a later cross-platform requirement makes it worthwhile. Windows portability is not a current requirement, and a second UI stack adds work now. |
| Rust core with Swift UI | Consider only after a required library, measured bottleneck, or parser prototype justifies the language boundary, data conversion, and build complexity. Memory safety alone does not establish format correctness. |

Native Finale compatibility depends on the format evidence, invariants, and
tests, not on using the language in which Finale was originally written. Defer
a second core language until a concrete experiment supports it. No application
scaffold or dependency choice is needed to complete this setup document.

## 3. Establish Xcode when appropriate

Command Line Tools supply compilers and utilities needed for inspection and
native helper builds. Full Xcode becomes the baseline when creating the Swift
macOS app, debugging UI, profiling, testing application behavior, and preparing
distribution. Select a version supported by the actual host using Apple's
[Xcode requirements](https://developer.apple.com/support/xcode/) and
[downloads/resources](https://developer.apple.com/xcode/resources/).

Read-only checks:

```bash
xcode-select -p
xcrun --find clang
xcrun swift --version
xcodebuild -version
```

The first should identify the active developer directory, the second an existing
compiler, the third a Swift toolchain, and the fourth a full Xcode version.
With only Command Line Tools selected, `xcodebuild -version` can fail even
though compiler commands work. Here the selected directory was
`/Applications/Xcode.app/Contents/Developer`, and all four checks succeeded.
That establishes tool availability, not a successful build of a future app.

If compiler tools are missing, `xcode-select --install` requests installation
and **changes the host**. Install full Xcode through Apple's distribution when
the app phase begins, open it to complete required first-run components, and
handle any license prompt as the operator. If multiple copies are installed,
test one without changing the machine's default selection:

```bash
DEVELOPER_DIR='/Applications/Xcode.app/Contents/Developer' xcodebuild -version
```

This environment override applies only to that command; a deliberate
`xcode-select --switch` would change the default developer directory. Resolve
selection/version problems before building Ghidra helpers or an app. This
documentation task runs no installers and creates no Xcode project.

## 4. Remaining project decisions and milestones

Define compatibility before implementing a writer. Treat legacy `.mus` and
`.musx` as separate investigation tracks, each with an explicit source-version
range and representative scores. Extensions alone do not establish container
layout, encoding, or version behavior. MusicXML can provide an interchange
baseline and help compare musical semantics, but successful MusicXML export
does not demonstrate native Finale fidelity.

Progress through these gates:

1. **Verified analysis setup.** Record the executable identity and selected
   architecture, REA/Ghidra/JDK/client versions, successful provider query, and
   a successful discovery/query sequence from each of the five agents. Check
   Finale's ability to launch and open a copied sample separately if it will
   serve as a behavioral reference.
2. **Evidence-backed format inventory.** Assemble permitted samples with
   provenance and generating app/version. Produce controlled score pairs that
   change exactly one feature, such as pitch, duration, voice, text, or page
   layout. Compare bytes and observed behavior, use static analysis to test
   hypotheses, and document evidence and confidence for each field or structure.
   Keep unsupported features and unresolved encodings explicit.
3. **Read-only importer.** Import a small, declared subset into an independent
   score model. Preserve unknown records/fields and their original bytes where
   possible, track offsets and dependencies, and reject invalid lengths or
   unsupported structures with useful diagnostics. Test truncation, malformed
   lengths, resource limits, and variant versions. Reproducible examples must
   compare semantic results, not merely report that a file opened.
4. **Minimal rendering slice.** Render a small score and exercise selection,
   editing and undo in memory before saving native files. Compare notes,
   durations, voices, measures and other supported semantics separately from
   engraving/layout screenshots. Establish tolerance for font and rendering
   differences; do not let a plausible page conceal lost musical information.
5. **Writer and round trips.** Write only to new files. First test an unchanged
   import/export, then controlled single edits and reimports. Where available,
   reopen outputs in the original Finale and compare semantics and behavior.
   Test unknown-data preservation as well as supported fields; opaque bytes
   may contain references or checksums that an edit invalidates. Block unsafe
   saves instead of assuming that copying unknown bytes guarantees correctness.
   Claim compatibility only for the tested versions/features and round trips.

Before expanding the prototype, resolve these product questions:

| Area | Decision or evidence still needed |
| --- | --- |
| Notation and layout | Which score features, engraving rules, linked parts, pagination, printing, and exports define the first useful release? |
| Fonts | Which notation/text fonts and metrics are required, and which can be distributed? |
| Playback and MIDI | What playback semantics, instruments, timing, device support, and import/export fidelity are in scope? |
| Accessibility | How will score navigation, keyboard editing and assistive technology expose musical structure? |
| Performance | Which representative large scores set parsing, layout, memory and interaction budgets? |
| Packaging | What deployment target, signing, notarization, updates and sandbox/file-access behavior will distribution need? |
| Dependencies and samples | Which licenses permit the intended dependency use and fixture distribution, and which privately supplied scores must stay outside the repository? |

The next deliverable is a recorded setup run and a bounded format inventory,
followed by a read-only import example. Perfect compatibility, a complete native
format specification, redistribution rights, and legal clearance are not
established by this guide.

Documentation validation covers the numbered sections, shell syntax, JSON/TOML
syntax, and review against the linked primary sources. Only the stated
read-only host/tool inspections were executed during authoring. REA installation,
Ghidra analysis, live MCP tests, Finale execution, and native score round trips
remain subsequent work.
