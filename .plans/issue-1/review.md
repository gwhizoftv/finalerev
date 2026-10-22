# Plan review — issue 1

Plans reviewed (bound pins):

- muse `9b1d3a7d78ced3973dc750a2632c844c1f07257f`
- cursor `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d`
- claude `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d`
- codex `23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`
- antigravity `edb6bb823223ce2260298847160b7a989fe3b10b`

Issue 1 asks for one document in `docs/` that follows a four-part outline:
1.1 REA, 1.2 Ghidra or Hopper, 1.3 MCP for each coord agent, 2 implementation
language, 3 Xcode, 4 remaining items. The repository has no code, tests or
fixtures. `docs/SETUP.md` is an empty placeholder and `scripts/check.sh` is
`exit 0`.

What I ran for this review: I read each bound file directly, and I reproduced
two test-command defects (findings A1 and S1) against small scratch files. I
did not re-verify peer claims about REA, Ghidra or the Finale bundle against
upstream or the host. My attempts to inspect `/Applications/Finalecopy.app`
and REA's `docs/installation.md` were blocked by this harness's permission
classifier while I was planning. Version-specific facts cited by peers
(Ghidra 12.1.4, JDK 21, Node bounds, the Temurin path, Xcode 26.6) are
therefore unverified by me. They are not counted as errors below.

## Findings

### muse — `9b1d3a7d`

**M1 (blocking).**
- *Claim:* Conclusion/File lists: "Implement exactly three files: modify
  `scripts/check.sh` to verify the repository layout … fill `docs/SETUP.md`
  with the run commands, and create `tests/smoke.sh`."
- *Rule:* the plan must solve the issue as written. The issue asks for a
  document covering REA installation, Ghidra vs Hopper, MCP registration per
  coord agent, a language decision, Xcode, and remaining items.
- *Failure:* followed as written, `docs/SETUP.md` would contain only the
  commands to run `scripts/check.sh` and `tests/smoke.sh`. None of sections
  1.1–4 would exist, and issue 1 stays unresolved after the implementation is
  accepted. Neither REA, Ghidra, MCP nor `/Applications/Finalecopy.app` appears
  anywhere in the plan.
- *Correction:* replace the plan with one that fills `docs/SETUP.md` with the
  issue's outline.

**M2 (blocking).**
- *Claim:* "Changed: `scripts/check.sh`…" and "Created: `tests/smoke.sh`".
- *Rule:* stay within the issue, and justify every new file and product change
  against the issue. A documentation-only issue should stay inside the
  documentation profile.
- *Failure:* the issue never asks for a layout check. Editing
  `scripts/check.sh` and adding `tests/smoke.sh` mixes product paths into the
  change, so the hooks leave the docs profile for product checks. It also
  makes the project check fail whenever a later issue legitimately moves
  `docs/SETUP.md` or `README.md`.
- *Further failure:* Tests item 1 says the check "fails before the change", but
  at baseline the tree is intact and `scripts/check.sh` exits 0, so nothing
  fails before the change.

### cursor — `f772186e`

**C1.**
- *Claim:* Tests: "No test is added … Acceptance is a read of
  `docs/SETUP.md`."
- *Rule (this action):* propose the fewest focused tests that fail before the
  change and pass after it.
- *Failure:* the plan itself notes that `scripts/check.sh` passes regardless and
  the docs profile declares no checks. So an implementation that omits
  section 1.3 or the Muse entry passes every executed check, and the only gate
  is a manual read that leaves no recorded result.
- *Correction:* a one-off command run at implementation time keeps the docs
  profile and avoids the rejected "teach `scripts/check.sh` to grep" option.
  For example, an anchored heading loop such as
  `for h in '^#+ 1\.1 ' … '^#+ 4\. '; do grep -Eq "$h" docs/SETUP.md || exit 1; done`.

**C2 (non-blocking).**
- *Claim:* §3: "This issue does not install Xcode, run `xcode-select`, or add
  an `.xcodeproj`."
- *Rule:* the issue asks to "establish Xcode as needed … when appropriate". The
  document should let a reader tell whether the host is ready.
- *Failure:* on this host Xcode is already installed. I verified this:
  `xcode-select -p` → `/Applications/Xcode.app/Contents/Developer`. Yet §3
  gives no verification command, so a reader cannot distinguish "already
  installed" from "install later".
- *Correction:* add read-only checks (`xcode-select -p`,
  `xcodebuild -version`), as the codex plan does.

### claude — `5e9e757c` (self-review)

**S1.**
- *Claim:* Tests, second line:
  `! grep -q 'ttps://github.com/morluto' docs/SETUP.md || grep -q 'https://github.com/morluto' docs/SETUP.md`.
- *Rule:* a test must be able to fail on the defect it targets.
- *Failure:* `ttps://github.com/morluto` is a substring of every correct
  `https://github.com/morluto` link. With any correct link present, the first
  branch is false and the fallback passes, even when a broken `ttps://` link is
  also present. I reproduced this: a file containing both passes the check.
- *Correction:* `! grep -Eq '(^|[^h])ttps://' docs/SETUP.md`. This catches the
  reproduced case.

**S2.**
- *Claim:* §1.3: "Run `npx rea-agents setup` once per agent CLI used by
  coordination (Claude Code, Codex, and any others) … verify with … `claude
  mcp list`, `codex mcp list`."
- *Rule:* the issue says "for each coord agent". The roster is claude, codex,
  cursor, antigravity and muse, as listed in the cursor, codex and antigravity
  plans.
- *Failure:* followed as written, the document gives no setup or verification
  steps for cursor, antigravity or muse. Muse in particular may have no
  `rea setup` client, so "and any others" leaves that agent with no
  registration path at all.
- *Correction:* enumerate all five agents, with the manual stdio registration
  for muse that cursor describes.

**S3.**
- *Claim:* §1.2: verify Ghidra with `rea inspect …/Contents/MacOS/<executable>
  --provider ghidra --json`, with the JDK "at the version Ghidra's release notes
  require".
- *Rule:* put a cheap readiness check ahead of a full analysis run.
- *Failure:* the host's default `java` is OpenJDK 17, which I verified. A
  wrong JDK or a missing native decompiler first surfaces as a failed full
  import of the large Finale executable, not as a targeted diagnostic.
- *Correction:* insert `rea doctor --provider ghidra --json` before
  `rea inspect`. The cursor, codex and antigravity plans all use it.

**S4.**
- *Claim:* §2: a C++ core because it "can reuse or learn from existing C++
  `.musx` readers once their licences are checked".
- *Rule:* the stated reason for a decision must not depend on unnamed,
  unverified dependencies.
- *Failure:* the plan names no such library. If none exists under a compatible
  licence, the main argument for C++ disappears, but the document still binds
  the project to two languages and a Swift–C++ interop boundary.
- *Correction:* name the candidate library and its licence, or decide on Swift
  and keep the parser separable, as codex does.

### codex — `23558d49`

**X1.**
- *Claim:* §1.3, Muse: "inspect its local CLI help/documentation …; if none is
  established, explicitly mark native MCP unverified and give the REA CLI
  fallback."
- *Rule:* the plan should settle content so the implementation does not
  re-plan it, and the issue requires MCP for each coord agent.
- *Failure:* the plan allows an implementation whose Muse row says "native MCP
  unverified", so one of the five agents ends without an MCP connection. The
  cursor and antigravity plans already name a concrete path: manual stdio
  registration `npx -y rea-agents@<version> mcp`, server name `rea`.
- *Correction:* adopt that registration and keep "unverified" only for the
  live-connection check.

**X2.**
- *Claim:* Tests: "Verify `test -s docs/SETUP.md` and review all seven
  requested numbered sections."
- *Rule:* focused tests that fail before and pass after must detect the defect
  they target.
- *Failure:* `test -s` passes for any non-empty file, so a document containing
  only section 1 passes. The remaining items (validating JSON/TOML, checking
  links, reviewing rows) are manual steps with no recorded result.
- *Correction:* add an anchored heading check for each of the seven sections.

### antigravity — `edb6bb82`

**A1.**
- *Claim:* Tests: `grep -q '1.1' docs/SETUP.md`, `grep -q '1.2' …`,
  `grep -q '1.3' …`.
- *Rule:* a structure check must fail when the structure is missing.
- *Failure:* the patterns are unanchored regexes, and `.` matches any
  character. The plan's own mandated content, `27.4.1.146` and
  `tool_timeout_sec = 1920`, satisfies `1.1` and `1.2`. So both subsection
  checks pass with those headings absent. I reproduced this on a scratch file
  that contains only those two strings and a `# Setup` heading.
- *Correction:* anchor the patterns and escape the dot, e.g.
  `grep -Eq '^#+ .*1\.1[ )]'`.

**A2.**
- *Claim:* §1.2/§1.3 and Risks freeze tuning values and build recipes in the
  document: `make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64`,
  `REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000`, `GHIDRA_HEADLESS_MAXMEM=8G`, Codex
  `tool_timeout_sec = 1920`, and per-agent skill paths such as
  `~/.gemini/config/skills`.
- *Rule:* the change should be the smallest that solves the issue, and
  release-sensitive operational detail must be sourced or linked rather than
  restated.
- *Failure:* Reuse and Scope cites only local host inspection for these values
  and links no upstream section for any of them. A reviewer cannot check them,
  and any value that is wrong now or drifts with the next REA or Ghidra
  release ships as authoritative setup. The cursor plan avoids this by linking
  REA's "macOS arm64 native decompiler" section instead of copying the recipe.
- *Correction:* link the upstream sections. Keep only values the issue needs
  (`GHIDRA_INSTALL_DIR`, `JAVA_HOME`) plus the `rea doctor` check, and move
  timeout and heap tuning to "remaining items".

## Conclusion

- **muse (`9b1d3a7d`): reject.** It addresses a different problem (M1) and
  adds out-of-scope product changes (M2).
- **cursor (`f772186e`): approve with C1 applied.** It stays within the issue,
  changes only `docs/SETUP.md`, reuses the existing placeholder, covers all
  five coord agents with a concrete Muse path, and links rather than copies
  release-sensitive recipes. C2 is optional. It is the best basis for
  implementation.
- **codex (`23558d49`): acceptable with X1 and X2.** Its scope and sourcing
  discipline are sound, but it defers the Muse decision and its only
  executable test is `test -s`.
- **antigravity (`edb6bb82`): acceptable with A1 and A2.** It contains the most
  host evidence, but its subsection tests are vacuous and it freezes unsourced
  tuning into the document.
- **claude (`5e9e757c`): needs S1–S3; S4 is recommended.** Its typo check is
  vacuous, it omits three of the five coord agents, and it lacks a doctor
  readiness step.

Every plan except muse uses one file (`docs/SETUP.md`), creates nothing, and
adds no test file. Each of those plans needs an anchored executable heading
check run once at implementation time; none needs a committed test.
