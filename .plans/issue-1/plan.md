# Plan — issue 1: setup and strategy document for the Finale reverse-engineering project

Issue 1 asks for one document in `docs/` with the outline below. The
deliverable is documentation only: no product code, no Xcode project, and no
analysis output gets committed.

1. Setup requirements: 1.1 install REA, 1.2 install Ghidra (or Hopper),
   1.3 connect REA and Ghidra to MCP for each coord agent
2. Decide the implementation language for the new app
3. Set up Xcode when it becomes appropriate
4. Remaining items to consider

## Exact File List to be changed or deleted

- `docs/SETUP.md` — tracked and currently empty (added in baseline commit
  `0c9d663`, "docs"). Replace its contents with the document described below.
  No other tracked file is changed or deleted.

## Exact file list to be created

- None. The document fills the existing empty `docs/SETUP.md`, which already
  satisfies "a document in the docs folder", so no new path is needed.

## Reuse and Scope

Reuse:

- `docs/SETUP.md`: the existing empty placeholder in `docs/`. Filling it adds
  no new file.
- `scripts/check.sh`: the repository's existing check, currently `exit 0`.
  It runs unchanged as the required check. It is not modified.
- REA's upstream documentation is cited as links, not copied:
  `https://github.com/morluto/rea` (README: `npx rea-agents setup`,
  `npm install --global rea-agents`, `rea --help`, `rea update`; supported
  native providers Hopper, Ghidra and IDA; setup registers REA's MCP server for
  Claude Code, Codex and other agents), `docs/installation.md` (provider
  configuration and manual MCP registration), and `docs/native-investigation.md`
  (`rea inspect … --provider ghidra --json`, `rea search`, `rea function`,
  `rea decompile`, and MCP `open_binary` / `list_procedures` /
  `analyze_function`). The document links to these pages for anything that
  changes between releases. It does not freeze copies of flags or environment
  variables it cannot verify.

Content of `docs/SETUP.md` (headings follow the issue outline exactly):

- `## 1. Setup requirements`. Host baseline: macOS 26 Tahoe. Engineering target
  `/Applications/Finalecopy.app`, kept as a copy that is never the user's
  production Finale and never committed. Node.js/npm for REA. A JDK for Ghidra
  at the version Ghidra's release notes require; the current host has
  OpenJDK 17, and the doc tells the reader to check and upgrade if Ghidra needs
  a newer JDK. Analysis is static only, with no license or activation bypass.
  - `### 1.1 Install REA`. Official sources only (GitHub repo, rea.tools,
    npm `rea-agents`). The doc corrects the issue's typo `ttps://` to
    `https://`. Covers `npx rea-agents setup` vs `npm install --global
    rea-agents`, verification with `rea --help`, and upkeep with `rea update`.
  - `### 1.2 Install Ghidra (or Hopper?)`. Gives a recommendation: Ghidra is the
    primary provider. It is free and open source, every agent and contributor
    can run the same version without per-seat licences, and REA documents its
    richest primitives for Ghidra (instruction, call-target and data-type
    inspection). Hopper is an optional macOS-native second opinion for
    Objective-C/Swift cross-checks, since it needs a paid licence. IDA is
    mentioned as supported but not recommended on cost. Install Ghidra with the
    official release zip or the Homebrew cask, then point REA at it as described
    in REA's `docs/installation.md` (linked, not paraphrased). Verify with
    `rea inspect /Applications/Finalecopy.app/Contents/MacOS/<executable>
    --provider ghidra --json`, where `<executable>` is the bundle's
    `CFBundleExecutable`.
  - `### 1.3 Connect REA and Ghidra to MCP for each coord agent`. REA is the MCP
    server. Ghidra is reached through REA's provider layer, so no separate
    Ghidra MCP server is needed. The section explains this explicitly. Run
    `npx rea-agents setup` once per agent CLI used by coordination (Claude Code,
    Codex, and any others) and approve the per-agent changes. Registration
    belongs to each CLI's user configuration, not to the per-agent clone, so
    one setup per CLI covers that agent's `finalerev-<agent>` clone. Verify with
    each CLI's MCP list command (`claude mcp list`, `codex mcp list`) and
    restart the agent afterward. REA snapshots and evidence bundles stay outside
    the repository, so Finale-derived bytes are never committed. Findings are
    shared as prose notes in later issues.
- `## 2. Implementation language`. States a decision with the criteria behind
  it: file-format fidelity, a later Windows port, native macOS UI, and reuse of
  existing open-source Finale-format work. Decision: a C++ core for the file
  format and document model, which is portable to Windows later and can reuse
  or learn from existing C++ `.musx` readers once their licences are checked,
  plus a Swift (SwiftUI/AppKit) macOS app shell using Swift–C++ interop.
  Rejected alternatives (all-Swift, Rust, Electron/TypeScript, Qt) get one line
  each.
- `## 3. Xcode`. Xcode is already installed (`xcode-select -p` →
  `/Applications/Xcode.app/Contents/Developer`). It is needed now only for the
  command-line tools (`clang`, `otool`, `lipo`, `codesign` for inspecting the
  bundle). The app project (an Xcode project, or SwiftPM plus CMake for the C++
  core) is created in the first implementation issue, not this one. Signing and
  notarization need an Apple Developer account. Verify with
  `xcodebuild -version` and accept the licence with
  `sudo xcodebuild -license accept`.
- `## 4. Remaining items to consider`. A short list, each item one or two lines:
  - legal review: EULA, the interoperability purpose, and clean-room separation
    of reverse-engineering notes from implementation
  - format scope: `.musx`, legacy `.mus`, templates, and MusicXML import/export
    as the baseline exchange format
  - prior art and its licences
  - a test corpus of real user files
  - engraving and fonts: SMuFL, and the licensing of Finale's bundled fonts
  - playback: Audio Units and VST
  - plugin and script compatibility
  - architecture slices (arm64/x86_64) in the target binary
  - distribution and the new app's own licence
  - a later Windows port

Out of scope: README changes, any code or Xcode project, any committed analysis
artifacts, and changes to `githooks/`, `scripts/` or coordination files.

## Tests

No test framework exists in this repository, and the change is documentation
only, so no test file is added. The focused validation fails before the change
(the file is empty) and passes after it. It runs from the clone root:

```sh
for h in '^## 1\. ' '^### 1\.1 ' '^### 1\.2 ' '^### 1\.3 ' '^## 2\. ' '^## 3\. ' '^## 4\. '; do
  grep -Eq "$h" docs/SETUP.md || { echo "missing heading: $h"; exit 1; }
done
! grep -q 'ttps://github.com/morluto' docs/SETUP.md || grep -q 'https://github.com/morluto' docs/SETUP.md
```

Required check, unchanged: `bash scripts/check.sh` (exit 0). The commit and push
hooks classify the change as documentation and run their declared profile. The
coordinator owns final checks at the approved pin.

## Alternatives Rejected

- **New file such as `docs/REVERSE_ENGINEERING.md`.** This would leave the empty
  `docs/SETUP.md` placeholder orphaned and add a file the issue does not need.
- **Several documents, one per outline section.** The issue asks for one
  document with one outline.
- **Hopper as the primary provider.** Its per-seat licence prevents identical
  tooling across every coord agent. It is kept as an optional cross-check.
- **A separate Ghidra MCP server, such as a GhidraMCP plugin, next to REA.** This
  duplicates REA's provider layer and creates two analysis sessions that can
  disagree. REA alone is the MCP surface.
- **Leaving the language choice open.** The issue says "Decide", so the document
  records a decision and the reasons for it.
- **Creating the Xcode project now.** The issue says "when appropriate", and an
  empty project before the language/architecture decision would be speculative.
- **Committing REA snapshots, decompiled output or Finale binaries.** These carry
  copyright and size risk, and the issue does not require them.

## Risks and Mitigations

- **REA's CLI flags, configuration keys or supported-agent list change between
  releases.** The document links to REA's installation and native-investigation
  docs for those details. It quotes only the stable entry points listed in REA's
  README.
- **The Ghidra/JDK version pairing is wrong for this host (currently
  OpenJDK 17).** The document tells the reader to check Ghidra's release notes
  for the required JDK and to verify with an actual `rea inspect` run. It does
  not state a version it has not verified.
- **Legal exposure from reverse engineering a commercial product.** The document
  limits the goal to file-format interoperability, requires static analysis of
  the engineering copy only, forbids instructions for bypassing licences or
  activation, and lists legal review and clean-room separation as open items.
- **Finale-derived data leaks into the repository.** The document says snapshots
  and evidence stay outside the repo. The implementation commits only
  `docs/SETUP.md`.
- **Engineering-target facts (executable name, architectures) are unverified in
  this plan.** The commands in the document are written against
  `CFBundleExecutable` rather than a guessed name. The implementer confirms them
  on the host before submitting.

## Conclusion

Fill the existing empty `docs/SETUP.md` with a single document that follows the
issue's four-part outline. It recommends Ghidra driven through REA as the one
MCP surface for every coord agent (Hopper optional), decides on a C++ format and
model core with a Swift macOS shell, defers the Xcode project to the first
implementation issue while confirming the installed toolchain, and lists the
remaining legal, format, rendering, playback and distribution questions. One
file changes, no files are created, and validation is the heading check above
plus `bash scripts/check.sh`.
