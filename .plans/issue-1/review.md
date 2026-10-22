# Issue 1 Plan Review

Reviewed bound plan commits:
- `muse`: `9b1d3a7d78ced3973dc750a2632c844c1f07257f` at `.plans/issue-1/plan.md`
- `cursor`: `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d` at `.plans/issue-1/plan.md`
- `claude`: `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d` at `.plans/issue-1/plan.md`
- `codex`: `23558d4985fa5ff846bc0c80fdaa8c405b5fb1da` at `.plans/issue-1/plan.md`
- `antigravity`: `edb6bb823223ce2260298847160b7a989fe3b10b` at `.plans/issue-1/plan.md`

## Findings

### 1. Plan from `muse` (`9b1d3a7d78ced3973dc750a2632c844c1f07257f`)

- **Finding 1.1 (Missing issue requirements in `docs/SETUP.md`)**
  - **Plan claim / section**: `## Exact File List to be changed or deleted` and `## Reuse and Scope` claim that the repository has no specified task beyond filling `docs/SETUP.md` with commands to run `scripts/check.sh` and `tests/smoke.sh`.
  - **Rule that must hold**: The implementation plan must address the Issue 1 specification, which requires documenting the macOS Finale (`/Applications/Finalecopy.app`) reverse-engineering setup and new application strategy across sections `1)` (`1.1` Install REA, `1.2` Install Ghidra vs Hopper, `1.3` Connect REA and Ghidra to MCP for each coord agent), `2)` implementation language decision, `3)` Xcode establishment, and `4)` remaining project considerations.
  - **Concrete failure if followed as written**: Following `9b1d3a7d78ced3973dc750a2632c844c1f07257f` produces a `docs/SETUP.md` that only describes running `bash scripts/check.sh` and `bash tests/smoke.sh`, omitting every section requested by Issue 1 (REA, Ghidra/Hopper, MCP per coord agent, language choice, Xcode, and Finale file format items).
  - **Smallest correction**: Replace the planned content of `docs/SETUP.md` with the 4-part Finale reverse-engineering setup and strategy outline specified in Issue 1.

- **Finding 1.2 (Unjustified file creation and modification outside the documentation scope)**
  - **Plan claim / section**: `## Exact File List to be changed or deleted` and `## Exact file list to be created` propose modifying `scripts/check.sh` and creating a new file `tests/smoke.sh`, and backtick `README.md`, `AGENTS.md`, `start-muse.sh`, and `package.json` outside `## Reuse and Scope`.
  - **Rule that must hold**: Keep the work within the issue, make the smallest change that solves it, justify every new file, and list only paths intended for change in the approved file map (`docs/SETUP.md` is already on the coordinator's `documentation.paths` allowlist).
  - **Concrete failure if followed as written**: Modifying `scripts/check.sh` and creating `tests/smoke.sh` leaves the coordinator's `documentation.paths` profile (`README.md`, `docs/SETUP.md`) and introduces an unnecessary test script, while backticking `AGENTS.md`, `README.md`, `package.json`, and `start-muse.sh` outside `## Reuse and Scope` expands `extractApprovedPaths` to `['AGENTS.md', 'README.md', 'docs/SETUP.md', 'package.json', 'scripts/check.sh', 'start-muse.sh', 'tests/smoke.sh']`.
  - **Smallest correction**: Restrict the file map to `docs/SETUP.md` only and create no new files.

### 2. Plan from `claude` (`5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d`)

- **Finding 2.1 (Incomplete coord agent roster and missing `muse` MCP handling in Section 1.3)**
  - **Plan claim / section**: `## Reuse and Scope` (`### 1.3 Connect REA and Ghidra to MCP for each coord agent`) states: "Run `npx rea-agents setup` once per agent CLI used by coordination (Claude Code, Codex, and any others) and approve the per-agent changes... Verify with each CLI's MCP list command (`claude mcp list`, `codex mcp list`)."
  - **Rule that must hold**: Section 1.3 must document how to connect REA and Ghidra to MCP for *each* coord agent configured in this project (`claude`, `codex`, `cursor`, `antigravity`, and `muse`), accounting for whether `rea setup` supports each client ID natively.
  - **Concrete failure if followed as written**: An operator following `docs/SETUP.md` lacks explicit `--client` setup/verification instructions for `cursor` (`--client cursor`) and `antigravity` (`--client antigravity`), and attempting `npx rea-agents setup` for `muse` fails to configure `muse` because `muse` is not in REA's supported `--client` table and requires manual stdio MCP configuration or a documented CLI fallback.
  - **Smallest correction**: Explicitly cover all five coord agents (`claude_code`, `codex`, `cursor`, `antigravity`, and manual stdio MCP / CLI guidance for `muse`).

- **Finding 2.2 (Out-of-scope Windows requirement driving the Section 2 language decision)**
  - **Plan claim / section**: `## Reuse and Scope` (`## 2. Implementation language` and `## 4. Remaining items to consider`) bases its language criteria on "a later Windows port" and lists "a later Windows port" as a remaining item.
  - **Rule that must hold**: Keep the work within the issue specification; Issue 1 explicitly instructs: "Finale is an app for MacOS (and WIndows, but we can ignore that)".
  - **Concrete failure if followed as written**: The strategy document elevates Windows portability into a primary architectural constraint in violation of the issue's explicit instruction to ignore Windows.
  - **Smallest correction**: Base the language decision on macOS-native requirements (`AppKit`/`SwiftUI`, `CoreAudio`/`CoreMIDI`/`AudioUnit`, `CoreText`/`CoreGraphics`/`Metal`, and Finale file-format parsing) and drop Windows port requirements.

- **Finding 2.3 (Polluted `approvedPaths` from backticked paths in `## Alternatives Rejected`)**
  - **Plan claim / section**: `## Exact File List to be changed or deleted` states that only `docs/SETUP.md` is changed, but `## Alternatives Rejected` backticks `docs/REVERSE_ENGINEERING.md` and `## Intro` backticks `docs/`.
  - **Rule that must hold**: Backticked repository-relative paths outside `## Reuse and Scope` are parsed by the coordinator's `extractApprovedPaths` into the plan's `approvedPaths` scope and must match the exact files intended for change.
  - **Concrete failure if followed as written**: `extractApprovedPaths` extracts `['docs/', 'docs/REVERSE_ENGINEERING.md', 'docs/SETUP.md']` instead of `['docs/SETUP.md']`, authorizing creation of arbitrary files under `docs/`.
  - **Smallest correction**: Remove backticks around `docs/` and `docs/REVERSE_ENGINEERING.md` outside `## Reuse and Scope`.

### 3. Plan from `cursor` (`f772186ed3d7b083f80bf9c79f0dbe7479da4c9d`)

- **Finding 3.1 (Polluted `approvedPaths` from backticked non-target files outside `## Reuse and Scope`)**
  - **Plan claim / section**: `## Exact File List to be changed or deleted` backticks `README.md`, `scripts/check.sh`, and `AGENTS.md` in a "No other path is changed" sentence, and `## Alternatives Rejected` backticks `docs/STRATEGY.md`, `README.md`, `docs/`, `package.json`, and `scripts/check.sh`.
  - **Rule that must hold**: Only paths intended for change may be backticked as repository-relative paths outside `## Reuse and Scope`, because `extractApprovedPaths` collects every backticked path outside `## Reuse and Scope` into `approvedPaths`.
  - **Concrete failure if followed as written**: The coordinator's `extractApprovedPaths` computes `approvedPaths` as `['AGENTS.md', 'README.md', 'docs/', 'docs/SETUP.md', 'docs/STRATEGY.md', 'package.json', 'scripts/check.sh']`, contradicting the plan's own claim that only `docs/SETUP.md` is approved for modification.
  - **Smallest correction**: Keep only `docs/SETUP.md` backticked outside `## Reuse and Scope`.

- **Finding 3.2 (No executable validation check in `## Tests` and unverified local host facts)**
  - **Plan claim / section**: `## Tests` states "No test is added... Acceptance is a read of `docs/SETUP.md`", and `#### 1.2 Install Ghidra` cites a generic `/opt/homebrew/opt/openjdk/...` path without inspecting the local host's installed JDKS or `/Applications/Finalecopy.app`.
  - **Rule that must hold**: The `## Tests` section must propose focused validation checks that fail before the change (on the 0-byte `docs/SETUP.md`) and pass after it, and setup instructions for the local macOS Tahoe machine should reflect actual host state (where default `java` on `PATH` is OpenJDK 17.0.15, while Eclipse Temurin JDK 21.0.2 `arm64` is already installed at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`).
  - **Concrete failure if followed as written**: There is no runnable pre/post validation command for `docs/SETUP.md`, and an operator on this machine who looks under `/opt/homebrew/opt/openjdk` instead of `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` will left with the default OpenJDK 17 on `PATH`, which fails `rea doctor --provider ghidra --json` for Ghidra 12.1.x.
  - **Smallest correction**: Add a non-empty/heading shell check (`test -s docs/SETUP.md` and `grep` checks) in `## Tests` and document the local host's actual JDK 21 path and `/Applications/Finalecopy.app/Contents/MacOS/Finale` binary facts.

### 4. Plan from `codex` (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`)

- **Finding 4.1 (Unintended `README.md` inclusion in `approvedPaths`)**
  - **Plan claim / section**: `## Exact File List to be changed or deleted` states that only `docs/SETUP.md` will be changed, but `## Alternatives Rejected` (line 46) mentions `` `README.md` `` in backticks.
  - **Rule that must hold**: Outside `## Reuse and Scope`, backticked repository-relative file paths are extracted into `approvedPaths` by the coordinator and must only include files intended for modification.
  - **Concrete failure if followed as written**: `extractApprovedPaths` produces `['README.md', 'docs/SETUP.md']` rather than `['docs/SETUP.md']`, widening the implementation's `approvedPaths` scope to include `README.md`.
  - **Smallest correction**: Refer to the README without backticks in `## Alternatives Rejected` so `approvedPaths` contains only `docs/SETUP.md`.

### 5. Plan from `antigravity` (`edb6bb823223ce2260298847160b7a989fe3b10b`)

- No blocking findings. The plan (`edb6bb823223ce2260298847160b7a989fe3b10b`) restricts `approvedPaths` strictly to `['docs/SETUP.md']`, reuses the existing allowlisted `docs/SETUP.md` placeholder without creating new files or altering `scripts/check.sh`, grounds all four outline sections in verified local macOS Tahoe (`arm64`) observations of `/Applications/Finalecopy.app` (`27.4.1.146`, universal Mach-O `/Applications/Finalecopy.app/Contents/MacOS/Finale`), documents the exact local Temurin JDK 21 path (`/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`) and `mac_arm_64` Ghidra decompiler build required by REA, covers all five coord agents (`claude`, `codex`, `cursor`, `antigravity`, `muse`), and includes focused shell checks in `## Tests` that fail on the empty baseline `docs/SETUP.md` and pass once populated.

## Conclusion

- **`antigravity` (`edb6bb823223ce2260298847160b7a989fe3b10b`)**: **Ready for selection (preferred)**. It is the only plan whose extracted `approvedPaths` is strictly `['docs/SETUP.md']`, and it provides complete, locally verified details for `/Applications/Finalecopy.app`, macOS Tahoe `arm64`, JDK 21 (`temurin-21.jdk`), Ghidra 12.1.4 vs Hopper, all 5 coord agents (`claude`, `codex`, `cursor`, `antigravity`, `muse`), language choice, Xcode phasing, and focused validation checks.
- **`codex` (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`)**: Strong substantive plan, with one minor scope-extraction issue (`README.md` backticked in `## Alternatives Rejected`).
- **`cursor` (`f772186ed3d7b083f80bf9c79f0dbe7479da4c9d`)** and **`claude` (`5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d`)**: Require revisions to fix polluted `approvedPaths` and address missing agent/host specifics (`claude` omits `cursor`, `antigravity`, and `muse` specifics and includes out-of-scope Windows constraints; `cursor` omits executable validation tests).
- **`muse` (`9b1d3a7d78ced3973dc750a2632c844c1f07257f`)**: Reject; does not address Issue 1's outline and modifies/creates unrelated script files (`scripts/check.sh`, `tests/smoke.sh`).
