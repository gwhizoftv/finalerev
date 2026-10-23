# Plan: issue 3 — install, verify and invoke the analysis toolchain

Issue 3 asks for scripts that install the tools chosen in `docs/SETUP.md`, run
SETUP.md's verification checks, settle the open tooling decisions (Ghidra arm64
support, Hopper, what lives in the repository, how MCP is configured), record
pinned versions/SHAs in a `docs/` file rather than a project JSON, and provide
one invocation script that VS Code terminals and agents share. Product language
selection is explicitly a later decision; this issue supplies its inputs.

Read-only host observations taken while planning (2026-10-22): macOS arm64;
Node v26.7.0 / npm 11.19.0 under nvm (`npm prefix -g` is
`~/.nvm/versions/node/v26.7.0`); pnpm 10.8.1 and Homebrew present; Temurin
21.0.2 arm64 at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`;
`rea` absent; no Ghidra installation found; Homebrew has **no** `ghidra` cask;
Homebrew cask `hopper-disassembler` 6.6.0 (auto-updating, not installed);
`npm view rea-agents` reports `latest` 6.7.0 with engines
`^22.19.0 || ^24.11.0 || >=26.0.0` and bins `rea`/`rea-agents`; GitHub release
`Ghidra_12.1.4_build` has one asset `ghidra_12.1.4_PUBLIC_20260921.zip`
(569649598 bytes, `sha256:ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db`);
the newest Ghidra tag is `Ghidra_12.2_build`; login shell is `/bin/bash`
(GNU bash 5.2 on PATH; `/bin/bash` itself is macOS 3.2); `shellcheck` absent;
no `.vscode/` directory. Whether the 12.1.4 zip ships
`Ghidra/Features/Decompiler/os/mac_arm_64/decompile` was **not** determined
during planning; the scripts detect it and the implementation records the
answer.

## Exact File List to be changed or deleted

- `docs/SETUP.md` — §1.1: replace the global-install and npx instructions with
  the pinned npm `--prefix` installation performed by `scripts/install-tools.sh`
  (owner directive: npm, not npx); §1.2: point the Ghidra download/extract/
  native-build steps at the script and state the recorded arm64 outcome; §1.3:
  replace the `npx --yes rea-agents@… mcp` templates with the absolute
  `rea mcp` entrypoint and env values printed by
  `scripts/finale-env.sh --mcp-snippet`; add a cross-reference to
  `docs/TOOLING.md` for pinned versions and recorded results. No other sections
  change except that §4 gate 1 cites `docs/TOOLING.md` as its record.
- `scripts/check.sh` — currently `exit 0`; extend it (POSIX `sh`, as invoked by
  the coordinator's `sh scripts/check.sh`) with the hermetic tests in **Tests**.
- `README.md` — currently a 12-byte title; add a short "Development
  environment" paragraph telling humans and agents to run tools through
  `scripts/finale-env.sh <command>` and to read `docs/TOOLING.md`.

Nothing is deleted.

## Exact file list to be created

1. `scripts/finale-env.sh` — the single invocation script and the single
   machine-readable source of pins.
2. `scripts/install-tools.sh` — idempotent installer (host-changing).
3. `scripts/verify-tools.sh` — runs SETUP.md's checks and reports per-layer
   pass/fail (read-only except the opt-in operational analysis).
4. `docs/TOOLING.md` — the baseline tooling record the issue asks for.
5. `.vscode/settings.json` — a workspace terminal profile that starts shells
   through `scripts/finale-env.sh`.

## Reuse and Scope

Reused, not reinvented:

- **`docs/SETUP.md` commands** are the specification the scripts implement
  verbatim: executable discovery via `PlistBuddy … CFBundleExecutable`,
  `file`/`lipo -archs`/`shasum -a 256`; `/usr/libexec/java_home -v 21`;
  `test -x "$GHIDRA_INSTALL_DIR/support/analyzeHeadless"`; the make-based arm64
  decompiler build (`make ghidra_opt ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64`,
  `install -m 755 … os/mac_arm_64/decompile`, the `ADDITIONAL_FLAGS="-w"`
  fallback, and its "never overwrite an existing helper" guard);
  `rea doctor --provider ghidra --json`; `rea inspect`/`rea search … --kind
  procedures`; `rea setup --client <id> --dry-run`; and the recorded Finale
  executable SHA-256 `49a550b0…4dc9`. The scripts do not invent alternate
  procedures.
- **SETUP.md's Muse/Codex MCP templates** (env keys `PATH`,
  `GHIDRA_INSTALL_DIR`, `JAVA_HOME`, timeouts 30/450) are reused as the shape of
  `--mcp-snippet` output, with the npx command replaced by the installed entry.
- **`scripts/check.sh`** is the existing, coordinator-configured project check
  (`sh scripts/check.sh`); new tests join it instead of a new test file.
- **REA's own `rea setup` adapters** perform client registration for
  `claude_code`, `codex`, `cursor`, `antigravity`; no custom config writer is
  added for them. Muse stays a printed manual snippet, as SETUP.md already says.
- **`npm`'s lockfile** in the out-of-repo prefix supplies the REA integrity hash
  recorded in TOOLING.md; no separate hashing code.

Scope decisions the implementation enacts and TOOLING.md records:

- **Installation method (npm).** `npm install --prefix "$FINALEREV_TOOLS/rea"
  rea-agents@6.7.0` (exact version, no `latest`, no npx). A prefix outside the
  repo keeps REA independent of the active nvm Node's global directory and
  avoids any repo `package.json`; the prefix's own `package.json`/
  `package-lock.json` live outside the repo and are not project files.
- **Tool root outside the repo.** `FINALEREV_TOOLS` defaults to
  `$HOME/.local/share/finalerev/tools` (no spaces, shared by every coord clone,
  overridable). It holds `downloads/` (Ghidra zip), `ghidra_12.1.4_PUBLIC/`,
  and `rea/`. Analysis outputs default to `FINALEREV_WORK=$HOME/.local/share/
  finalerev/work`, also outside the repo, per SETUP.md §1.
- **What is in the repo:** only the three scripts, the VS Code settings, and
  docs. **Outside the repo:** Node/npm, JDK, Ghidra, REA, Hopper, Xcode, all
  analysis projects/outputs, and **all MCP registrations** (user scope:
  `~/.claude.json`, `~/.codex/config.toml`, `~/.cursor/mcp.json`,
  `~/.gemini/config/mcp_config.json`, `~/.config/muse/settings.json`). No
  `.mcp.json`, `.cursor/mcp.json`, or `.agents/mcp_config.json` is committed,
  because registrations embed host-absolute paths and must serve all clones.
- **Ghidra arm64 decision rule** (implemented in `install-tools.sh`, result
  recorded): if `os/mac_arm_64/decompile` exists and `file` reports arm64, use
  it. Otherwise **build it locally** with SETUP.md's make procedure (Xcode
  26.6 is present and the source ships in the release). If that build fails
  even with `ADDITIONAL_FLAGS="-w"`, stop and record the failure; the fallback
  choice (try Ghidra 12.2, or an x86_64 JDK under Rosetta) is then documented
  as a follow-up rather than silently taken. `verify-tools.sh` also reports
  presence of the other mac_arm_64 natives (`Decompiler/os/mac_arm_64/sleigh`,
  `GnuDemangler/os/mac_arm_64/demangler_gnu`) so a missing demangler shows up
  as a recorded limitation instead of an unexplained analysis warning.
- **Hopper.** Both tools can coexist: Ghidra runs headless through REA; Hopper
  is a separate GUI app reading its own copy of the binary. `install-tools.sh
  --with-hopper` runs `brew install --cask hopper-disassembler` and records the
  installed version (the cask auto-updates, so the version is recorded, not
  pinned). The license is purchased/activated by the owner. If the installed
  REA's `rea --help`/`rea doctor --help` lists a Hopper provider,
  `verify-tools.sh` runs its doctor too; otherwise TOOLING.md states Hopper is
  a manual second view only.
- **MCP registration** is behind `install-tools.sh --configure-mcp`: for each of
  the four adapter clients it runs `rea setup --client <id> --dry-run`, then
  applies, then `rea doctor --client <id> --json`, all inside the
  `finale-env.sh` environment; for Muse it prints the filled snippet to merge
  by hand. The implementation runs only the dry runs and records their
  outputs; applying changes to every agent's user configuration is left to the
  owner because it requires restarting running coord harnesses.

Justification of each new file:

- `scripts/finale-env.sh` — the issue requires one invocation script with the
  environment variables, paths and parameters. It owns the pins
  (`REA_VERSION=6.7.0`, `GHIDRA_VERSION=12.1.4`, `GHIDRA_ZIP_SHA256=ddac49…`,
  `JDK_MAJOR=21`, `FINALE_EXECUTABLE_SHA256=49a550…`) and exports
  `FINALEREV_TOOLS`, `FINALEREV_WORK`, `GHIDRA_INSTALL_DIR`, `JAVA_HOME`,
  `FINALE_APP` (default `/Applications/Finalecopy.app`), `FINALE_EXECUTABLE`
  (discovered), and a `PATH` prefixed with the REA bin dir, `$JAVA_HOME/bin`,
  and the directory of the Node that installed REA. It honors pre-set values so
  another host can override them. Modes: sourced by the other two scripts;
  `scripts/finale-env.sh <cmd> [args…]` execs the command in that environment
  (the form agents use); `--exports` prints `export K='V'` lines for `eval`;
  `--mcp-snippet` prints the filled Codex TOML and Muse JSON blocks. Missing
  components produce a stderr warning, not a failure, so the env still loads
  before installation; strictness belongs to `verify-tools.sh`. Bash 3.2
  compatible (no associative arrays, `mapfile`, or `${x,,}`).
- `scripts/install-tools.sh` — the issue requires installation scripts. Steps,
  each skipped when already satisfied: check Node satisfies REA engines; npm
  prefix install of REA; download Ghidra zip with `curl -fL` into
  `downloads/`, verify SHA-256 against the pin before extracting, extract with
  `ditto -x -k` (or `unzip -q`) outside the repo; arm64 decompiler decision
  rule above; optional `--with-hopper`, `--configure-mcp`. It never installs a
  JDK or Xcode (reports and stops if `java_home -v 21` fails, matching
  SETUP.md: "REA does not install Ghidra or Java for you").
- `scripts/verify-tools.sh` — the issue requires running SETUP.md's tests;
  keeping them separate from the installer lets them be rerun read-only at any
  time. It prints one `PASS|FAIL|SKIP <layer> <check>` line per check (host,
  Finale identity/hash, Node/npm, REA version, JDK java+javac arch, Ghidra
  layout, arm64 natives, `rea doctor --provider ghidra`, Hopper) and exits
  non-zero on any FAIL. `--operational` additionally runs SETUP.md's `rea
  inspect` and `rea search … --kind procedures` against `$FINALE_EXECUTABLE`
  with outputs written under `$FINALEREV_WORK`.
- `docs/TOOLING.md` — the issue requires versions/SHAs in a `docs/` file
  instead of a project JSON. Sections: pinned versions and hashes (Node, npm,
  REA + npm integrity, Ghidra + zip SHA-256, JDK, Xcode/Swift, Finale
  executable SHA-256, built decompiler SHA-256 if built, Hopper version if
  installed); in-repo vs outside-repo table including each MCP config path;
  how to invoke (VS Code profile, `finale-env.sh <cmd>`, `--exports`,
  `--mcp-snippet`); the dated `verify-tools.sh` output from the
  implementation run; Ghidra arm64 finding and decision; Hopper finding; MCP
  status per client (dry-run recorded, live five-client test pending); and an
  "Inputs for the language decision" section summarizing what this setup
  establishes and what remains for that decision (SETUP.md §2 stays the
  recommendation; no language or library is chosen here).
- `.vscode/settings.json` — the issue requires the environment be visible in
  VS Code. Contents: a `terminal.integrated.profiles.osx` entry `finalerev`
  with `path` `${workspaceFolder}/scripts/finale-env.sh` and `args`
  `["/bin/bash", "-l"]`, plus `terminal.integrated.defaultProfile.osx:
  "finalerev"`. Nothing else (no editor preferences).

Out of scope: choosing the product language or libraries, creating an app
scaffold, any Finale launch/score round trip, the format inventory, modifying
coord-managed files (`AGENTS.md`, `start-claude.sh`, `githooks/`), and
installing a JDK/Xcode.

## Tests

Hermetic cases appended to the existing `scripts/check.sh` (the coordinator's
`project-check`); each fails at baseline because the scripts do not exist, and
passes after. They create a fake tool tree under `mktemp -d` and never touch
the network or the real host install:

1. **Syntax:** `bash -n` on `scripts/finale-env.sh`, `scripts/install-tools.sh`,
   `scripts/verify-tools.sh`.
2. **Exec mode exports the pinned layout:** with `FINALEREV_TOOLS=<tmp>`,
   `FINALE_APP=<tmp>/Fake.app` (fake `Info.plist` with `CFBundleExecutable`
   `Fake` and an empty `Contents/MacOS/Fake`) and `JAVA_HOME=<tmp>/jdk`,
   `sh -c 'printf "%s\n" "$GHIDRA_INSTALL_DIR" "$FINALE_EXECUTABLE"'` run
   through `scripts/finale-env.sh` prints
   `<tmp>/ghidra_12.1.4_PUBLIC` and `<tmp>/Fake.app/Contents/MacOS/Fake`, and
   `PATH` begins with `<tmp>/rea/node_modules/.bin`.
3. **Command status propagates; missing tools warn, not fail:** `finale-env.sh
   sh -c 'exit 7'` against the empty fake tree exits 7 and writes a warning to
   stderr.
4. **`--exports` round-trips:** `eval "$(scripts/finale-env.sh --exports)"` in
   a fresh `sh` yields the same `GHIDRA_INSTALL_DIR` as case 2 (guards quoting).
5. **`--mcp-snippet` has no placeholders:** its output contains none of
   `REPLACE_WITH_`, `npx`, or `@latest`, and contains `rea-agents` nowhere as an
   npm specifier but does contain the absolute `<tmp>/rea/node_modules/.bin/rea`
   and `mcp`.

Acceptance on the real host (not part of `check.sh`, run by the implementer;
results pasted into `docs/TOOLING.md`): `scripts/install-tools.sh`, then
`scripts/verify-tools.sh --operational`, then `scripts/install-tools.sh
--configure-mcp` restricted to dry runs. JSON/TOML validity of
`--mcp-snippet` output is checked with `python3 -I -m json.tool` and
`python3 -I -c 'import tomllib,sys; tomllib.load(sys.stdin.buffer)'`.
`shellcheck` is not installed and is not added as a dependency.

## Alternatives Rejected

- **npx** — owner directive; it also re-resolves the package on every launch.
- **`npm install --global`** — lands in the active nvm Node's directory
  (`~/.nvm/versions/node/v26.7.0`), so switching Node silently loses or changes
  REA and breaks absolute MCP commands. `--prefix` under the tool root pins it
  independently.
- **pnpm** — allowed by the owner but adds a content store and its own global
  bin layout with no benefit for a single CLI; npm is already the documented
  method.
- **Repo `package.json`/lockfile or `tools.json`** — the issue forbids a
  project JSON for this; TOOLING.md plus pins in `finale-env.sh` replace it.
- **Homebrew for Ghidra** — no cask exists (observed). Homebrew remains used
  only for the optional Hopper cask.
- **Ghidra 12.2** — newer, but SETUP.md's reviewed baseline, JDK pairing and
  hash are 12.1.4 and REA compatibility with 12.2 is unverified; an upgrade is
  a separate, recorded change (and the named fallback if the arm64 build fails).
- **x86_64 JDK under Rosetta to use x86_64 natives** — not the native
  configuration SETUP.md recommends; kept only as a documented fallback.
- **Vendoring Ghidra/REA in the repo or a submodule** — ~570 MB, separate
  licenses, per-host builds; no benefit over a pinned out-of-repo install.
- **Project-scope MCP files committed to the repo** — would commit host paths
  and fork configuration per coord clone.
- **Auto-merging Muse's JSON** — risks clobbering `schema_version` and other
  servers; a printed snippet is safer for one manual client.
- **A separate test script/framework (bats)** — new dependency; `check.sh` is
  already the configured check.
- **`direnv`/`.envrc`** — another tool to install and trust per directory, and
  invisible to agents' non-interactive shells; an explicit wrapper works for
  both VS Code and agents.

## Risks and Mitigations

- **Network/permission refusal during implementation** (the agent harness
  refused external reads while planning). Mitigation: if the download or npm
  install is refused, the implementer asks the owner to run
  `! scripts/install-tools.sh` and records that run's output; no workaround.
- **Ghidra zip lacks mac_arm_64 natives and the make build fails** on Xcode
  26.6. Mitigation: SETUP.md's `ADDITIONAL_FLAGS="-w"` retry, then stop and
  record; fallbacks named above; never overwrite an existing helper.
- **`rea setup` registrations may not carry `GHIDRA_INSTALL_DIR`/`JAVA_HOME`/
  `PATH`.** Mitigation: `verify-tools.sh`/TOOLING.md flag it, and
  `--mcp-snippet` provides the env block to merge; dry-run output is recorded
  before any apply.
- **Changing user MCP configs disrupts running coord harnesses.** Mitigation:
  implementation does dry runs only; the owner applies and restarts.
- **Login-shell startup files reorder `PATH`** in the VS Code profile.
  Mitigation: the exported `GHIDRA_INSTALL_DIR`/`JAVA_HOME` are unaffected and
  REA's bin dir is still present; TOOLING.md tells agents to prefer the exec
  form `scripts/finale-env.sh <cmd>`, which does not pass through startup files.
- **Agents don't read README.** `AGENTS.md` and `start-claude.sh` are
  coord-managed and are not edited. Mitigation: README and TOOLING.md carry the
  instruction; SETUP.md cross-references it. If the owner wants it in
  agent instructions, that is a coord template change outside this issue.
- **macOS `/bin/bash` 3.2.** Mitigation: scripts avoid bash-4 features;
  `check.sh` runs `bash -n` with whatever bash is first on PATH, and the
  implementer also runs `/bin/bash -n` once.
- **Hopper auto-updates and requires a paid license.** Mitigation: opt-in flag,
  version recorded not pinned, license left to the owner.
- **Concurrent heavyweight Ghidra jobs.** Mitigation: `finale-env.sh` does not
  set `GHIDRA_HEADLESS_MAXMEM` or raise `REA_GHIDRA_STARTUP_TIMEOUT_MS` by
  default; TOOLING.md repeats SETUP.md's sizing guidance.

## Conclusion

Add `scripts/finale-env.sh` (pins + environment + exec/exports/MCP snippet),
`scripts/install-tools.sh` (npm `--prefix` REA 6.7.0, SHA-verified Ghidra
12.1.4 outside the repo, local arm64 decompiler build when missing, opt-in
Hopper and MCP setup), `scripts/verify-tools.sh` (SETUP.md's checks with
per-layer results), `docs/TOOLING.md` (versions, hashes, in/out-of-repo map,
recorded findings and decisions), and `.vscode/settings.json` (terminal
profile); extend `scripts/check.sh` with five hermetic tests; update
`docs/SETUP.md` and `README.md` to point at them. Every tool and MCP
registration stays outside the repository. After implementation the host has a
verified provider setup and a recorded Ghidra arm64 decision. The project
language decision can then be made from SETUP.md §2 plus TOOLING.md's evidence.
