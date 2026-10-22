# Setup and strategy — Finale reverse engineering on macOS

This document is the setup and strategy record for learning how the local
Finale copy stores scores, so a macOS successor can read the same files. It
covers setup requirements (1, with 1.1–1.3), the implementation-language
decision (2), when Xcode is established (3), and remaining items (4).

This issue is documentation only. Nothing in this document claims that a
tool below is installed, that Finale was launched, or that any score file
format is understood. Where a fact was observed on the engineering host it
is labelled with its observation date; everything else is an instruction
to follow or a decision recorded for later issues.

## 1. Setup requirements

Scope is macOS only; Windows is explicitly out of scope for this project
phase. The analysis target is the engineering copy at
`/Applications/Finalecopy.app`. That bundle, Ghidra projects, REA session
output, and user music files stay outside git at all times; only this
document is committed. Treat static-analysis readiness (REA plus Ghidra
can inspect the binary) and the ability to launch Finale as separate
checks — passing one says nothing about the other. Rosetta is conditional
on the architecture of the executable or dependency actually being run;
the observed target below is universal, so Rosetta is not universally
required.

Observed on this host, 2026-10-22 (observations of this copy, not proof of
execution or compatibility):

- macOS 26.4.1 (Tahoe), arm64.
- `/Applications/Finalecopy.app`, version 27.4.1.146. Its
  `CFBundleExecutable` is `Finale`, a universal Mach-O with arm64 and
  x86_64 slices, SHA-256
  `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`.
- Node v26.7.0 with npm 11.19.0.
- The `java` on `PATH` is Homebrew OpenJDK 17.0.15 and `JAVA_HOME` points
  at that JDK 17. Eclipse Temurin JDK 21.0.2 (arm64) is also installed at
  `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`.
- Xcode 26.6 (build 17F113) is selected at
  `/Applications/Xcode.app/Contents/Developer`; Apple Swift 6.3.3.
- REA (`rea` on `PATH`) and Ghidra (`GHIDRA_INSTALL_DIR`) are not
  installed or configured on this host as of this inspection.

Read-only commands to re-derive the target facts on any host:

```sh
/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' /Applications/Finalecopy.app/Contents/Info.plist
file /Applications/Finalecopy.app/Contents/MacOS/Finale
lipo -archs /Applications/Finalecopy.app/Contents/MacOS/Finale
shasum -a 256 /Applications/Finalecopy.app/Contents/MacOS/Finale
```

Use the executable inside the bundle (`Contents/MacOS/Finale` here, always
re-derived via `CFBundleExecutable`, never assumed) as the native-analysis
target. Preserve the supplied app copy; work on copies of any score files,
and keep every analysis output outside tracked source.

### 1.1 Install REA

REA is the analysis front end. Official sources only: the project at
https://github.com/morluto/rea, the `rea-agents` package on npm, and
https://rea.tools/. Its installation, client-configuration, and
native-investigation guides are the upstream references for everything in
1.1–1.3:

- https://github.com/morluto/rea/blob/main/docs/installation.md
- https://github.com/morluto/rea/blob/main/docs/client-configuration.md
- https://github.com/morluto/rea/blob/main/docs/native-investigation.md

Prerequisite: Node.js and npm at the versions REA's installation guide
requires for the release being installed (this host's Node v26.7.0
satisfies the current guide's supported ranges; re-check the guide for
the chosen release, because release requirements move). REA does not
upgrade Node, npm, or Homebrew.

Two routes are documented upstream. The global route is preferred here
because five coord agents can run concurrently and each session should
launch one installed entrypoint rather than a fresh package-runner
download:

```sh
npm view rea-agents version          # discover the current published version
npm install --global rea-agents@<exact-version>
rea setup                            # preview, review, then approve writes
rea --help
rea doctor --json
```

The package-runner route is acceptable for a one-off refresh of the
registrations:

```sh
npx rea-agents@<exact-version> setup
```

Rules that keep this reproducible:

- Always select and record an explicit `<exact-version>`; do not float on
  `latest` for a persistent registration.
- Repository `main` can describe features absent from the published
  package. Trust the installed package's `rea --help` and `rea doctor`
  output over the README of a different revision.
- `rea setup` previews the paths it will write and writes only after
  approval. Accept only a reviewed setup plan.
- Record the actual package and provider versions when setup is performed
  later. Until then, REA is documented here, not installed: on this host
  `rea` was not found on 2026-10-22.
- Do not use a curl-pipe-to-shell installer; the npm routes above are the
  reviewable paths.

After installation, the native-investigation guide above is the workflow
reference for the subsequent analysis (inspect, search, decompile). This
document adds no procedures for extracting, patching, or redistributing
the Finale binary.

### 1.2 Install Ghidra; assess Hopper

Decision: Ghidra is the default analysis engine; Hopper is an optional
commercial cross-check, not the project engine.

- Ghidra is free and open source, runs headlessly for repeatable
  automated analysis, and is the provider REA's bridge is verified with,
  so all five coord agents can run the identical toolchain. REA's
  installation guide records the verified pairing as Ghidra 12.1.x with a
  64-bit full JDK 21 or newer, obtained from their official publishers and
  installed outside REA; `rea setup` installs neither Ghidra nor Java.
- Hopper is commercial macOS software with a limited demo. One Hopper
  application is shared per user across REA processes, it is oriented to
  an interactive GUI session, and it adds a per-seat licence. It may be
  used later as a second opinion for Objective-C/Swift inspection if
  separately approved. REA does not switch from Ghidra to Hopper on its
  own, and setup here does not install Hopper.
- Neither tool recovers Finale's original source; both produce analysis
  evidence from which behaviour must be inferred and separately verified.

Install Ghidra from the official release archive for the chosen 12.1.x
release, following that release's own installation instructions and JDK
bounds — do not mix a current development snapshot's requirements with an
older release's examples. Then point REA and the JDK at it explicitly:

```sh
export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
export JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home
rea doctor --provider ghidra --json
```

Host-specific requirements:

- `JAVA_HOME` must be a host-native JDK providing `java` and `javac`. On
  Apple silicon that JDK must be arm64; a JDK running under Rosetta fails
  REA's doctor. On this host the default OpenJDK 17 on `PATH` does not
  meet Ghidra 12.1.x's JDK 21 bound; the Temurin 21.0.2 arm64 home above
  is the one to select.
- Each install must include the host decompiler under
  `Ghidra/Features/Decompiler/os/` (on Apple silicon, `mac_arm_64`). If
  doctor reports that component missing, follow the "macOS arm64 native
  decompiler" section of REA's installation guide and Ghidra's
  native-component instructions for the matching release rather than
  copying a build recipe into this repository.
- Readiness and operation are distinct checks. `rea doctor --provider
  ghidra --json` is the readiness check. An executable inspection through
  REA (per the native-investigation guide, with Ghidra explicitly
  selected) is the operational check, and only it exercises the provider
  against the target binary. A passing doctor result alone does not prove
  an analysis session works.

Do not add a separate Ghidra MCP bridge: REA is the MCP server and Ghidra
is its provider (see 1.3).

### 1.3 Connect each coord agent through MCP

The connection chain for every agent is:

```text
coord agent  ->  local REA MCP process  ->  Ghidra (via GHIDRA_INSTALL_DIR)
```

Ghidra is not its own MCP server. Each agent launches REA over MCP, and
REA uses the Ghidra installation and the settings `rea setup` preserves.
One Ghidra install and one global REA install serve every clone; MCP
configuration is per agent client. Keep each agent's analysis databases
and session outputs separate, and never let two agents write the same
Ghidra project concurrently.

For the four clients in REA's supported-agent table, run the scoped setup
for that client id, review the preview, approve the writes, restart the
agent, and then verify both with REA's doctor and with the client's own
tool discovery (a successful doctor check does not establish that the
running client exposes REA's tools; confirm with a small provider-backed
procedure query, using the installed server's advertised schemas for
`open_binary` and the query, with Ghidra explicitly selected):

| Coord agent | REA client id | Setup | Readiness check |
| --- | --- | --- | --- |
| claude | `claude_code` | `rea setup --client claude_code` | `rea doctor --client claude_code --json` |
| codex | `codex` | `rea setup --client codex` | `rea doctor --client codex --json` |
| cursor | `cursor` | `rea setup --client cursor` | `rea doctor --client cursor --json` |
| antigravity | `antigravity` | `rea setup --client antigravity` | `rea doctor --client antigravity --json` |
| muse | none (not in REA's supported-agent table) | see below | see below |

The provider environment (`GHIDRA_INSTALL_DIR`, `JAVA_HOME` from 1.2) must
be present in the environment each registration launches REA with, in the
form that client's configuration supports; verify the exact keys against
the client-configuration guide for the installed REA release before
writing them.

A Codex registration has this shape (TOML; the server command and version
pin come from the reviewed `rea setup` plan for the installed release):

```toml
[mcp_servers.rea]
command = "npx"
args = ["-y", "rea-agents@<exact-version>", "mcp"]
```

A JSON-based client registration has this shape:

```json
{
  "mcpServers": {
    "rea": {
      "command": "npx",
      "args": ["-y", "rea-agents@<exact-version>", "mcp"]
    }
  }
}
```

Muse: REA's supported-agent table has no Muse client, and Muse's local
CLI help must be inspected before any registration is written. Observed on
this host, 2026-10-22: `muse mcp --help` documents only OAuth `login` /
`logout` for a streamable-HTTP entry under `mcpServers` in `settings.json`;
it establishes no stdio MCP registration mechanism for Muse. Therefore
native MCP for Muse is **unverified — an open gap in this section, not a
satisfied agent row**. Do not invent a Muse client id, config path, or
config schema. Until a supported registration is established:

- Fallback: use REA from the command line (the `rea` commands in 1.1 and
  1.2, including the doctor checks and the native-investigation workflow)
  for the Muse-driven share of the analysis.
- Exact outstanding integration check: with automatic updates disabled,
  run `muse --help` and `muse mcp --help`, and inspect Muse's own
  settings documentation for a supported way to register a local stdio
  MCP server (server name `rea`, the pinned command shape above, and the
  provider environment from 1.2). If such a mechanism is found, register
  it, restart Muse, and verify by tool discovery plus the same small
  Ghidra-backed procedure query used for the other agents; if none is
  found, this gap stays open and is reported as such.

Verify launcher identity and the chosen package's supported clients
before finalizing any row above — do not infer a client (for example a
Gemini CLI) from an agent's display name.

## 2. Implementation language

Decision: Swift is the initial implementation language for the macOS app
and for the document model and score-file parser, with SwiftUI for
ordinary UI and AppKit / Core Graphics where the notation editor needs
them.

Rationale: the product is macOS-only (Windows is out of scope here), and
Swift is the language Xcode builds for that platform, with first-class
access to the document architecture, text and graphics frameworks a
notation editor needs, and the audio/MIDI frameworks named in section 4.
One language covers the file reader and the app shell, which keeps the
early project — whose real risk is the unknown file format, not UI —
as small as possible.

Compared briefly:

- C++ with Qt buys cross-platform reach this phase explicitly does not
  need, at the cost of a second toolchain and non-native macOS UI.
- Rust is strong for a parser core, but adopting it now would commit the
  project to a second language boundary and foreign-function interface
  before any prototype or required library justifies one.

Keep the parser and document model separable from the UI, so a future
evidence-based decision (a prototype result or a required library) can
still introduce a second language for a bounded component. Do not commit
to that split in advance. Note explicitly: file compatibility depends on
the format specification and tests built in section 4, not on matching
the original executable's implementation language.

No application is built in this issue; this section records the decision
only.

## 3. Establish Xcode when appropriate

Distinguish two things:

- Xcode Command Line Tools provide the inspection and native-build
  prerequisites used around the analysis setup (`clang`, `otool`, `lipo`,
  `plutil`, `codesign`, the Git and compiler drivers).
- Full Xcode is required for building, debugging, profiling, and
  distributing the Swift macOS app — that is, from the first change that
  compiles Swift, not before.

This issue does not install Xcode, run `xcode-select` changes, or create
an `.xcodeproj`. Observed on this host, 2026-10-22, Xcode 26.6 is already
installed and selected (see section 1), so no establishment step is
currently needed here.

Read-only checks, with what success means:

```sh
xcode-select -p          # prints the selected developer directory
xcrun --find clang       # resolves the active toolchain's clang
xcrun swift --version    # Swift is usable from the active toolchain
xcodebuild -version      # full Xcode is present and reports its build
```

If a check fails because no developer directory is selected, selecting or
installing one is a host-changing setup step: say so before running it,
and follow Apple's supported macOS/Xcode pairing for the host macOS
(Apple's Xcode releases and support matrix:
https://developer.apple.com/xcode/resources/). The app project (Xcode
project, or SwiftPM manifest for a headless library) is created in the
first implementation issue, and signing / notarization arrangements are
made then; neither belongs to this document.

## 4. Remaining items to consider

Open project decisions and staged milestones. Nothing here asserts a file
format layout, perfect compatibility, or legal clearance; each item is
gated on evidence.

- Compatibility scope: treat legacy `.mus` and current `.musx` as
  separate format problems. For each, establish which application
  versions produced the files in scope and what sample provenance is
  permitted (files the project has the right to keep and test against)
  before drawing conclusions.
- Staged approach: start with a read-only importer and a written format
  hypothesis; then a minimal document-model and rendering slice; only
  later a writer. Use controlled one-change score pairs (same score, one
  edit, saved by the original app) to isolate field meanings. Define now
  how unknown fields are preserved, how malformed input is rejected
  without data loss, and how semantic comparison and round-trip
  validation (import, then export, then compare in the original app
  where available) will be judged.
- Interchange is not native fidelity: MusicXML import/export is a useful
  baseline exchange path, but success there does not demonstrate native
  `.musx` / `.mus` compatibility, and must never be reported as such.
- Project questions still to answer: notation and layout scope; fonts
  (SMuFL and the licensing of Finale's bundled fonts); playback and MIDI;
  accessibility; performance on large scores; packaging, signing, and
  notarization; dependency licences; and the rights to redistribute any
  sample scores used as test fixtures. Copyright in the original
  application and its assets remains an open constraint; analysis stays
  within interoperability and preservation purposes, and no Finale binary,
  decompiler output, or user score is committed.
- Completion gates before any compatibility claim: (a) verified analysis
  setup per 1.1–1.3 on the actual host, (b) an evidence-backed format
  inventory from real samples, (c) reproducible import examples covered
  by tests, and (d) demonstrated writer round trips against the original
  app. Until a gate is met, describe the corresponding capability as
  unproven.

Sources cited beside the instructions above: REA installation,
client-configuration, and native-investigation guides and the `rea-agents`
npm package (section 1.1); the official Ghidra project and its
matching-release installation and native-component instructions
(section 1.2); each agent client's own configuration documentation and
Muse's local CLI help (section 1.3); Apple's Xcode resources for the
macOS/Xcode pairing (section 3). Recheck release-specific commands and
client documentation at implementation time; version-sensitive
requirements in this document are stated for the releases named and must
be re-verified when those releases change.
