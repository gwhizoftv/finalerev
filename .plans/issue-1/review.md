# Plan review — issue 1

Pins read from the bound copies:

- muse `9b1d3a7d78ced3973dc750a2632c844c1f07257f`
- cursor `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d`
- claude `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d`
- codex `23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`
- antigravity `edb6bb823223ce2260298847160b7a989fe3b10b`

Host checks used while judging install claims: `java` on `PATH` is Homebrew OpenJDK 17.0.15; `JAVA_HOME` is `/opt/homebrew/opt/openjdk@17`; `/opt/homebrew/opt/openjdk/libexec/openjdk.jdk/Contents/Home` is absent; Temurin 21.0.2 arm64 is at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`; Xcode 26.6 is selected; `/Applications/Finalecopy.app` executable is `Finale` 27.4.1.146, a universal arm64/x86_64 Mach-O. REA's installation document admits Ghidra 12.1.x with a host-native JDK 21 or newer, and its arm64 decompiler recipe is `make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64` followed by `install` of `ghidra_opt` into `Ghidra/Features/Decompiler/os/mac_arm_64/decompile`. Muse is not in that document's supported-agent table. Persistent MCP registrations use one exact `rea-agents` version.

## Findings

### 1. Muse `9b1d3a7d78ced3973dc750a2632c844c1f07257f` — Exact File List, Reuse and Scope, Conclusion

The plan changes `scripts/check.sh`, fills `docs/SETUP.md` with the commands that run the check, and creates `tests/smoke.sh` so the empty repository gains a layout check.

The issue requires one document in `docs/` whose body is setup for REA, a Ghidra-or-Hopper decision, MCP for each coord agent, a language decision, when Xcode is required, and remaining project items. A new file must be justified by that issue.

Followed as written, `docs/SETUP.md` names `scripts/check.sh` and `tests/smoke.sh` and never covers those sections. The new smoke test is justified only by the plan's own Tests heading, and editing `scripts/check.sh` pulls the change off the documentation allowlist.

Smallest correction: change only `docs/SETUP.md`, and write the issue outline there. Do not add `tests/smoke.sh` or edit `scripts/check.sh` for this issue.

### 2. Muse `9b1d3a7d78ced3973dc750a2632c844c1f07257f` — Tests

Tests item 1 says the layout test fails before the change because `scripts/check.sh` currently exits 0, and that this is shown by invoking the check against a missing path.

A proposed test must fail on the current tree and pass after the change. The command that demonstrates that has to be one the plan actually names.

On the baseline there is no `tests/smoke.sh`, and `sh scripts/check.sh` exits 0. The "missing path expectation" is not a command, so nothing in the Tests section goes red before the edit. After the edit, both commands exit 0 on the intact tree whether or not the issue outline is present.

Smallest correction: drop this pair of tests. Acceptance for this issue is that `docs/SETUP.md` contains the seven outline sections; the empty file fails that check today.

### 3. Claude `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d` — Reuse and Scope, section 1.3

The plan says to run `npx rea-agents setup` once per coordination CLI, and the clients it names are "Claude Code, Codex, and any others."

Section 1.3 has to connect REA to every agent on this issue's roster: claude, codex, cursor, antigravity, and muse.

An implementer who follows the named list documents Claude Code and Codex only. Cursor, Antigravity, and Muse get no client id, no config, and no readiness command, so three of the five agents are unconnected.

Smallest correction: name `claude_code`, `codex`, `cursor`, and `antigravity` for `rea setup`, and give Muse a manual stdio registration because REA's supported-agent table has no Muse client.

### 4. Claude `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d` — Reuse and Scope, sections 1 and 1.2

The plan says the host JDK is OpenJDK 17 and the reader should upgrade if Ghidra's notes require it, and that Ghidra may be installed from the official zip or the Homebrew cask. It also says the document must not state a version that has not been verified.

REA's Ghidra bridge accepts 12.1.x only, and current 12.1 releases require a 64-bit full JDK 21 or newer. The install instructions have to produce a pair `rea doctor --provider ghidra` can admit.

Followed as written, the document points at OpenJDK 17, which is the JDK on `PATH` and is below that minimum, and it never mentions the Temurin 21.0.2 arm64 home already installed on this machine. The Homebrew cask is an unversioned second channel, so it can install a Ghidra outside 12.1.x. Doctor then rejects the provider the rest of the document tells every agent to use.

Smallest correction: tell the reader to install the official Ghidra 12.1.4 archive and to set `JAVA_HOME` to `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`. State that Homebrew OpenJDK 17.0.15 does not qualify. Keep a cask only when doctor reports a 12.1.x build.

### 5. Claude `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d` — Reuse and Scope, section 2

The plan decides on a C++ file-format core plus a Swift app shell so the core can later move to Windows and can learn from existing C++ `.musx` readers.

The issue says Windows can be ignored, and it asks for the language of the new Mac app. The decision must stay inside that scope and must not depend on unnamed third-party readers.

Followed as written, the document commits the next issue to Swift–C++ interop and a second toolchain for a port the issue excluded, and for C++ readers the plan never names. The Mac app cannot start as one language.

Smallest correction: decide Swift for the Mac app and document model. Put any second language, and Windows, in section 4 as open items that wait on a measured need.

### 6. Cursor `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d` — Reuse and Scope, section 1.2

The plan tells the document to use a host-native JDK 21 or newer, and its Apple silicon example is `/opt/homebrew/opt/openjdk/libexec/openjdk.jdk/Contents/Home`.

The documented `JAVA_HOME` has to be a JDK 21+ home that exists on this engineering machine. Ghidra 12.1 rejects JDK 17.

That example path is not on this machine. The Homebrew JDK that is installed is OpenJDK 17.0.15 at `/opt/homebrew/opt/openjdk@17`. A reader who follows the example, or who uses the JDK already on `PATH`, fails `rea doctor --provider ghidra`. Temurin 21.0.2 arm64 is already present and is the home that satisfies the plan's own JDK rule.

Smallest correction: replace the Homebrew `openjdk` example with `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`, and say the OpenJDK 17 on `PATH` is not sufficient.

### 7. Cursor `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d` — Reuse and Scope, section 1.3, and Conclusion

Section 1.3 tells the document to record REA's manual `mcpServers.rea` JSON for Muse, with `npx -y rea-agents@<exact-version> mcp`, where the version is whatever `rea setup` pins for the other clients. The conclusion says the document connects every coord agent through MCP.

The issue requires a connection procedure each agent can carry out. Muse is not a `rea setup` client, so the procedure has to name the server command and the place Muse reads it. The version pin also has to be an exact version, which REA requires for persistent registrations.

Followed as written, the document contains a JSON shape and a placeholder version, and no Muse config path or CLI flag. The placeholder cannot be filled during this change because the plan forbids running `rea setup`. The conclusion still claims Muse is connected. A reader cannot register Muse from the document.

Smallest correction: show the MCP Registry command with the exact version `rea setup` prints in its reviewed plan, and state that this docs change does not run setup. Name Muse's config file only from Muse's own help. If that file is not established, say the path is unverified and still print the server command the operator must attach. Do not claim the path was connected.

### 8. Codex `23558d4985fa5ff846bc0c80fdaa8c405b5fb1da` — Reuse and Scope, section 1.3

The plan tells the implementer to inspect Muse's CLI for a stdio registration and, if none is established, mark native MCP unverified and document a REA CLI fallback instead of a client id.

Every coord agent needs an MCP connection procedure. A CLI fallback is not that connection. The plan must not leave the issue item optional.

Followed on the "none established" branch, section 1.3 ships with Muse explicitly unconnected. The issue's "each coord agent" requirement is then unmet, and two implementers can stop at different fallbacks.

Smallest correction: always document the REA MCP Registry stdio command (`npx -y rea-agents@<exact-version> mcp`, same pin as `rea setup`) for Muse. Add a config path only when Muse's own help names one. Record an unverified path as unverified, and still include the server command. Do not replace MCP with a CLI-only fallback.

### 9. Antigravity `edb6bb823223ce2260298847160b7a989fe3b10b` — Reuse and Scope, section 1.2

The plan's "exact" arm64 decompiler step is `make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64`, described as producing `Ghidra/Features/Decompiler/os/mac_arm_64/decompile`.

The documented build must match REA's Ghidra 12.1.4 arm64 recipe, which leaves `ghidra_opt` in the source directory until a separate `install -m 755 ghidra_opt` copies it to `os/mac_arm_64/decompile`. Doctor admits the installed `decompile` binary, not the make product by itself.

Followed as written, the reader runs make and doctor still reports `native_decompiler` missing, so Ghidra never becomes the provider for the five agents.

Smallest correction: copy REA's full sequence (make, `mkdir`, the `test ! -e` guard, and `install`) or link that section and state that make's `ghidra_opt` is not the admitted decompiler until the install step.

### 10. Antigravity `edb6bb823223ce2260298847160b7a989fe3b10b` — Reuse and Scope, section 1.3, Muse

The Muse row registers `npx -y rea-agents@latest mcp` and a skill under `~/.agents/skills`.

Persistent REA registrations use one exact package version, the same pin `rea setup` writes for the other clients. `@latest` is a floating request. A skill directory copied from another product is not, by itself, Muse's MCP config.

Followed as written, Muse can resolve a different `rea-agents` build from Claude, Codex, Cursor, and Antigravity, so tool schemas and Ghidra behavior diverge. The skill path does not tell Muse where to launch the server.

Smallest correction: pin Muse to the exact version in the reviewed `rea setup` plan, and point the skill and config paths at locations Muse's own help identifies.

### 11. Antigravity `edb6bb823223ce2260298847160b7a989fe3b10b` — Reuse and Scope, sections 2, 3, and 4

Sections 2 and 4 decide Swift 6 plus a C++20 parser and audio core, and they state that `.musx` is a ZIP containing `score.enigmaxml` and `NotationMetadata.xml` with an obfuscation layer in `AIOLib.bundle`. Section 3 then schedules Swift Package Manager, XcodeGen or Tuist, and `xcodebuild test -scheme FinaleRev`.

The issue asks for a language decision and for when Xcode is appropriate. Remaining items may list open questions. Archive member names and a second language have to be labeled as evidence or left open. This docs issue must not lock a build-system product the outline does not ask for.

The bundle facts that were checked (universal `Finale` 27.4.1.146, UTIs for `.musx`, `.mus`, and `.etf`, and the six plug-in bundles) do not establish those ZIP member names or an obfuscation layer. Followed as written, the document makes that layout a specification and forces the next issue to add C++20 interop, `Package.swift`, and a generated Xcode scheme before any score file has been inspected.

Smallest correction: decide Swift for the Mac app. Keep C++ , XcodeGen, Tuist, the scheme name, and container member names in section 4 as open questions. Keep the plist and plug-in names that were read from the bundle.

## Conclusion

Muse `9b1d3a7d78ced3973dc750a2632c844c1f07257f` does not plan the issue. Its new file is not justified, and its tests do not fail on the baseline.

Claude `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d`, cursor `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d`, codex `23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`, and antigravity `edb6bb823223ce2260298847160b7a989fe3b10b` all reuse the empty `docs/SETUP.md`, add no product file, and leave `scripts/check.sh` unchanged. That file map matches the issue. Claude and antigravity also propose heading checks that fail while `docs/SETUP.md` is empty; cursor and codex use a read of the seven sections and correctly treat `sh scripts/check.sh` as a no-op that does not prove the document.

None of those four is safe to implement unchanged. Claude omits three agents, points Ghidra at JDK 17 and an unversioned cask, and splits the language decision toward Windows. Cursor's JDK example path is missing on this host, and its Muse section has a server payload but no destination. Codex allows Muse to fall out of MCP. Antigravity's decompiler steps stop before `install`, its Muse entry floats on `@latest`, and it publishes unverified `.musx` internals plus a Swift/C++ and XcodeGen/Tuist program.

The implementation that satisfies the issue is still one edit to `docs/SETUP.md`: official Ghidra 12.1.4, `JAVA_HOME` at the installed Temurin 21.0.2 arm64 home, REA as the only MCP server for all five agents, Swift as the Mac app language, and Xcode when the first Swift target is compiled.
