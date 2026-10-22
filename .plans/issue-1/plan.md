# Issue 1 plan

Fill the empty allowlisted document `docs/SETUP.md` so it records setup and strategy for a Mac-only successor that can read the same files as the local Finale copy. This change writes that document only. It does not install tools, register MCP servers, analyze `/Applications/Finalecopy.app`, or add application source.

## Exact File List to be changed or deleted

- `docs/SETUP.md` — replace the empty file with the document specified below. This path is already on the coordinator documentation allowlist (`README.md`, `docs/SETUP.md`).

No other path is changed or deleted. `README.md`, `scripts/check.sh`, `AGENTS.md`, launchers, and coordination metadata stay as they are.

## Exact file list to be created

None. `docs/SETUP.md` already exists and is the document the issue asks for.

## Reuse and Scope

The product tree has no application functions, types, helpers, or test fixtures. The implementation reuses these existing files and upstream documents:

- `docs/SETUP.md`, the empty placeholder already tracked in the repo and named by the documentation profile.
- `scripts/check.sh`, whose body is `exit 0`. It remains the project check named in coordination config. The implementation does not edit it.
- REA installation facts from the official sources the issue names: [morluto/rea](https://github.com/morluto/rea), package `rea-agents` on npm, [docs/installation.md](https://github.com/morluto/rea/blob/main/docs/installation.md), and [docs/native-investigation.md](https://github.com/morluto/rea/blob/main/docs/native-investigation.md). The setup document links to those pages. It does not vendor them.

Coord agents covered by section 1.3 are the issue roster: `claude` (Claude Code, REA client `claude_code`), `codex` (`codex`), `cursor` (`cursor`), `antigravity` (`antigravity`), and `muse`. The first four appear in REA's supported-agent table. Muse does not, so its registration is the manual MCP shape in that same installation document.

No new file, package, or dependency is introduced. REA, Ghidra, and the JDK stay host tools. The repo does not gain a `package.json`.

The document uses this outline and these decisions, so implementation does not reopen them.

### 1. Setup requirements

State the host prerequisite from REA: Node.js 22.x at 22.19 or newer, 24.x at 24.11 or newer, or 26 or newer, with the npm that ships with that runtime. Node.js 23, 25, and prereleases are unsupported. REA does not upgrade Node, npm, or Homebrew.

Name the local analysis target as `/Applications/Finalecopy.app`. State that the app bundle, Ghidra projects, and user music files stay outside git.

#### 1.1 Install REA

Document a global install, because five coord agents can run at once and REA's installation guide recommends a global install for concurrent sessions:

```bash
npm install --global rea-agents
rea setup
```

Tell the reader to accept only the reviewed setup plan, and to use `npx rea-agents@latest setup` when refreshing registrations. Point official downloads at the GitHub repository, https://rea.tools/, and the `rea-agents` npm package. Omit the curl installer.

#### 1.2 Install Ghidra

Ghidra 12.1.x is the analysis engine. Record the pair REA's installation guide says the bridge is verified with: Ghidra 12.1.4 and a 64-bit full JDK 21 or newer, obtained from their publishers and installed outside REA. `rea setup` does not install Ghidra or Java.

Require `JAVA_HOME` to be a host-native JDK that provides `java` and `javac`. On Apple silicon that JDK must be arm64; a JDK running under Rosetta fails REA's doctor. For a Homebrew JDK, set `JAVA_HOME` to that formula's `libexec/openjdk.jdk/Contents/Home` (Apple silicon example: `/opt/homebrew/opt/openjdk/libexec/openjdk.jdk/Contents/Home`).

Document:

```bash
export GHIDRA_INSTALL_DIR=/absolute/path/to/ghidra_12.1.4_PUBLIC
export JAVA_HOME=/absolute/path/to/jdk-21
rea doctor --provider ghidra --json
```

State that each install must include the host decompiler under `Ghidra/Features/Decompiler/os/` (on Apple silicon, `mac_arm_64`). If doctor reports that component missing, follow REA's "macOS arm64 native decompiler" section and Ghidra's native-component instructions. Link those sections. Do not copy the compiler recipe into this repo.

Answer the issue's Hopper question in this section: Hopper is commercial software with a limited demo, setup will not install it unless separately approved, and one Hopper application is shared per user across REA processes. This project uses Ghidra. REA does not switch from Ghidra to Hopper on its own.

#### 1.3 Connect REA and Ghidra to MCP for each coord agent

State that Ghidra is not its own MCP server. Each agent launches REA over MCP, and REA uses the Ghidra installation from `GHIDRA_INSTALL_DIR` and the settings `rea setup` preserves.

For `claude`, `codex`, `cursor`, and `antigravity`, document `rea setup` with clients `claude_code`, `codex`, `cursor`, and `antigravity`. Setup previews paths and writes only after approval, then those agents are restarted. Readiness commands to include:

```bash
rea doctor --client claude_code --json
rea doctor --client codex --json
rea doctor --client cursor --json
rea doctor --client antigravity --json
rea doctor --provider ghidra --json
```

For `muse`, state that REA's supported-agent table has no Muse client. Document the manual stdio registration from REA's "MCP Registry" section: command `npx`, args `-y`, `rea-agents@<exact-version>`, `mcp`, server name `rea`. The exact version is the same pin `rea setup` writes for the other four clients during that setup, not a version invented in this repo. Persistent config uses one exact version. Restart Muse after writing it.

Point native investigation at https://github.com/morluto/rea/blob/main/docs/native-investigation.md. Do not add procedures for extracting, patching, or redistributing the Finale binary.

### 2. Decide the implementation language

The successor is Swift. The issue limits the product to macOS, and Swift is the language Xcode builds for that app. One language covers the later file reader and the app shell. This issue adds no Swift source.

### 3. Establish Xcode when appropriate

Xcode becomes required on the first change that compiles Swift, for the host macOS the issue names (macOS Tahoe), including the matching command-line tools. This issue does not install Xcode, run `xcode-select`, or add an `.xcodeproj`.

### 4. Remaining items

- Next milestone, in a later issue: use REA with Ghidra on the local Finale copy to learn how a score is stored, then implement a Swift reader. This document does not claim a file-format schema.
- Windows stays out of scope.
- One Ghidra install and one global REA install serve every clone. MCP configuration is per agent client.
- The repo does not vendor Finale, decompiler databases, or user scores. Copyright in the abandoned application remains an open project constraint.

## Tests

No test is added. There is no test file to extend. `scripts/check.sh` exits 0 without reading `docs/SETUP.md`, so it passes before and after this change and cannot show the document appeared. The documentation profile for `docs/SETUP.md` declares no pre-commit, pre-push, or extra checks.

Acceptance is a read of `docs/SETUP.md` confirming the headings and decisions in Reuse and Scope: sections 1, 1.1, 1.2, 1.3, 2, 3, and 4; Ghidra 12.1.4 with JDK 21 as the engine; global `rea-agents` plus `rea setup` for `claude_code`, `codex`, `cursor`, and `antigravity`; a manual Muse MCP entry pinned to that same version; Swift as the app language; Xcode deferred until the first Swift target; the local app path `/Applications/Finalecopy.app` kept out of git.

The implementation commit is documentation-only, so the hook uses the documentation profile. Do not run a product suite for this plan, and do not claim the coordinator's later pin check.

## Alternatives Rejected

- A new document such as `docs/STRATEGY.md`. `docs/SETUP.md` is already the allowlisted empty document, and a second file is unnecessary.
- Editing `README.md`. The issue asks for one document in `docs/`.
- A project-local `rea-agents` dependency or `package.json`. REA is a host tool.
- The curl installer as the documented install path. The global npm install is the path REA documents for concurrent agent sessions and is reviewable without piping a script to a shell.
- Hopper or IDA as the project engine. The issue asks whether Hopper is a better choice; Ghidra matches REA's verified macOS bridge and does not add a commercial license.
- Registering Ghidra itself as an MCP server. REA is the MCP server and talks to Ghidra.
- Passing `--client muse` to `rea setup`. That client id is not in REA's supported-agent table.
- Adding an Xcode project, Swift package, or source tree in this issue. The issue asks the document to say when Xcode is needed.
- Choosing Rust, C++, or TypeScript for the app. Those add a second toolchain before any file format is known.
- Teaching `scripts/check.sh` to grep headings. That would leave the documentation allowlist and still would not be the check the issue asked for.

## Risks and Mitigations

- REA's pinned package version changes when setup is re-run. The document tells Muse to copy the pin `rea setup` just wrote, and it does not hard-code a version in git.
- Official Ghidra archives can omit the macOS arm64 decompiler. The document names the `mac_arm_64` directory doctor checks and links REA's build section for that gap.
- A Rosetta JDK looks installed and still fails admission. The document requires a host-native `JAVA_HOME` and the `rea doctor --provider ghidra --json` check.
- Later work could commit the proprietary app or decompiler output. Section 4 forbids vendoring the app, databases, and user scores.
- Agents may treat Hopper as interchangeable with Ghidra. Section 1.2 names Ghidra as the engine and records that REA will not fall back to Hopper.
- `scripts/check.sh` cannot fail when the document is incomplete. Review uses the heading checklist in Tests.

## Conclusion

Implement issue 1 by writing the decisions above into `docs/SETUP.md` and committing that file alone. The result is a setup and strategy document: global REA, Ghidra 12.1.4 with a host-native JDK 21, MCP through REA for every coord agent, Swift as the future app language, and Xcode only when Swift compilation starts.
