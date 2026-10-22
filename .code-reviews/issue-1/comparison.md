# Issue 1 Implementation Comparison

Bound implementation pins compared:
- `muse`: `b5e6aac33a7f9e8c6498f7426b7e26b14296a077` (`.signals/issue-1/implementation-ready-muse.json`)
- `cursor`: `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e` (`.signals/issue-1/implementation-ready-cursor.json`)
- `claude`: `424cc080a063b7d38fdf79f41ddefecf071cbbbe` (`.signals/issue-1/implementation-ready-claude.json`)
- `antigravity`: `2be5e96d2f5b5d303d61894f9b660c7935569eb2` (`.signals/issue-1/implementation-ready-antigravity.json`)
- `codex`: `034c7857acf0952a33d5a2559427d6fc26740a07` (`.signals/issue-1/implementation-ready-codex.json`)

## Comparison

### Scope, Reuse, and Test Discipline Across All Five Implementations

All five implementations (`b5e6aac33a7f9e8c6498f7426b7e26b14296a077`, `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e`, `424cc080a063b7d38fdf79f41ddefecf071cbbbe`, `2be5e96d2f5b5d303d61894f9b660c7935569eb2`, and `034c7857acf0952a33d5a2559427d6fc26740a07`) stay strictly within the approved file map: each modifies only `docs/SETUP.md`, creates no new product or test files, leaves `README.md` and `scripts/check.sh` untouched, and follows the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`) by structuring `docs/SETUP.md` around sections `1`, `1.1`, `1.2`, `1.3`, `2`, `3`, and `4`. Embedded JSON and TOML code blocks in all five documents parse cleanly under `python3` (`json.loads` and `tomllib.loads`), and none contains the malformed `ttps://` URL typo from the issue prompt.

### Findings by Implementation

#### 1. `muse` (`b5e6aac33a7f9e8c6498f7426b7e26b14296a077`)

- **Finding 1.1 — Missing operational `rea inspect` command and broken CLI fallback reference**
  - **File path and line number**: `docs/SETUP.md:160-165` and `docs/SETUP.md:238-240`
  - **Rule that must hold**: Per the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`, Section 1.2 and Section 1.3), the guide must include both `rea doctor --provider ghidra --json` and an executable inspection command (`rea inspect ... --provider ghidra --json`) as distinct readiness and operational checks, and must provide a runnable REA CLI fallback when Muse MCP is unverified.
  - **Concrete failure**: `docs/SETUP.md:160-165` mentions "An executable inspection through REA" in prose without giving any `rea inspect` command, and `docs/SETUP.md:238-240` tells the operator to use "the `rea` commands in 1.1 and 1.2" as Muse's CLI fallback, where only `rea setup`, `rea --help`, and `rea doctor` appear. An operator following the document has no command to inspect `/Applications/Finalecopy.app/Contents/MacOS/Finale` from the CLI.
  - **Illustrative test**:
    ```sh
    grep -Eq 'rea inspect .*(Finale|FINALE)' /Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-1/worktrees/muse-b5e6aac3/docs/SETUP.md
    ```
    *(Exits `1` on `muse` `b5e6aac33a7f9e8c6498f7426b7e26b14296a077`; exits `0` on `cursor`, `claude`, `antigravity`, and `codex`.)*

- **Finding 1.2 — Omitted client configuration paths, discovery commands, and provider `env` blocks in MCP templates**
  - **File path and line number**: `docs/SETUP.md:193-227`
  - **Rule that must hold**: Per the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`, Section 1.3), each supported client row must specify its configuration scope/location, provider environment, and client tool-discovery check, and the Codex TOML and JSON examples must show how `GHIDRA_INSTALL_DIR` and `JAVA_HOME` (and Codex timeouts) are passed to the server.
  - **Concrete failure**: `docs/SETUP.md:193-200` lists only `rea setup --client <id>` and `rea doctor --client <id> --json` without naming any client config file (`~/.claude.json`, `~/.codex/config.toml`, `~/.cursor/mcp.json`, `~/.gemini/config/mcp_config.json`) or client discovery command (`claude mcp list`, `codex mcp list`), and the TOML (`docs/SETUP.md:210-214`) and JSON (`docs/SETUP.md:218-227`) blocks omit `env` (`GHIDRA_INSTALL_DIR`, `JAVA_HOME`) and `startup_timeout_sec`/`tool_timeout_sec`. A client launched outside the setup shell with those templates will not receive `JAVA_HOME` and will fail on the host's default OpenJDK 17.
  - **Illustrative test**:
    ```sh
    grep -q '\[mcp_servers\.rea\.env\]' /Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-1/worktrees/muse-b5e6aac3/docs/SETUP.md &&
      grep -Eq 'claude mcp|codex mcp' /Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-1/worktrees/muse-b5e6aac3/docs/SETUP.md
    ```
    *(Exits `1` on `muse` `b5e6aac33a7f9e8c6498f7426b7e26b14296a077`; exits `0` on `cursor`, `claude`, `antigravity`, and `codex`.)*

#### 2. `cursor` (`69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e`)

- **Finding 2.1 — Missing `--dry-run` preview flag in Section 1.3 setup commands**
  - **File path and line number**: `docs/SETUP.md:150-155`, `docs/SETUP.md:171-174`, `docs/SETUP.md:201-205`, `docs/SETUP.md:229-232`, and `docs/SETUP.md:240-243`
  - **Rule that must hold**: Per the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`, Section 1.3), the guide must provide scoped setup preview (`--dry-run`) and apply instructions so operators can inspect planned file paths read-only before triggering interactive configuration writes.
  - **Concrete failure**: `docs/SETUP.md:150-155` instructs "preview, then apply" but gives only `rea setup --client <client-id>` without `--dry-run`, immediately starting an interactive write session instead of a read-only preview.
  - **Illustrative test**:
    ```sh
    grep -q -- '--dry-run' /Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-1/worktrees/cursor-69ce7e0a/docs/SETUP.md
    ```
    *(Exits `1` on `cursor` `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e`; exits `0` on `claude`, `antigravity`, and `codex`.)*

#### 3. `claude` (`424cc080a063b7d38fdf79f41ddefecf071cbbbe`)

- **Finding 3.1 — Missing observed SHA-256 digest of `/Applications/Finalecopy.app/Contents/MacOS/Finale`**
  - **File path and line number**: `docs/SETUP.md:62-73`
  - **Rule that must hold**: Per the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`, Section 1), the document must distinguish and record the observed baseline facts of `/Applications/Finalecopy.app/Contents/MacOS/Finale` alongside the read-only inspection commands, including its SHA-256 digest (`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`).
  - **Concrete failure**: Although `docs/SETUP.md:51` tells the reader to run `shasum -a 256 "$FINALE_EXE"` and "Record its SHA-256 with any finding", the observed table at `docs/SETUP.md:62-73` omits the executable's SHA-256 hash entirely, leaving no baseline digest in the repository to verify binary integrity.
  - **Illustrative test**:
    ```sh
    grep -q '49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9' /Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-1/worktrees/claude-424cc080/docs/SETUP.md
    ```
    *(Exits `1` on `claude` `424cc080a063b7d38fdf79f41ddefecf071cbbbe`; exits `0` on `muse`, `cursor`, `antigravity`, and `codex`.)*

- **Finding 3.2 — Unverified Muse config path labeled `(observed)` and missing `schema_version` / `type` in Muse JSON example**
  - **File path and line number**: `docs/SETUP.md:241-260`
  - **Rule that must hold**: Per the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`, Section 1 and Section 1.3), observed host facts must be separated from sourced or unverified claims, and Muse `settings.json` examples must preserve `"schema_version": 1` and `"type": "stdio"`.
  - **Concrete failure**: `docs/SETUP.md:241-242` states `Muse Code 1.4.10 reads user settings from ~/.config/muse/settings.json (observed)` even though `~/.config/muse/settings.json` does not exist on this host and is not printed by `muse --help` or `muse mcp --help`; furthermore, the JSON snippet at `docs/SETUP.md:247-260` omits `"schema_version": 1` and `"type": "stdio"`.
  - **Illustrative test**:
    ```sh
    grep -q '"schema_version": 1' /Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-1/worktrees/claude-424cc080/docs/SETUP.md
    ```
    *(Exits `1` on `claude` `424cc080a063b7d38fdf79f41ddefecf071cbbbe`; exits `0` on `codex` `034c7857acf0952a33d5a2559427d6fc26740a07`.)*

#### 4. `antigravity` (`2be5e96d2f5b5d303d61894f9b660c7935569eb2`)

- **Assessment**: `antigravity` (`2be5e96d2f5b5d303d61894f9b660c7935569eb2`) covers all seven sections thoroughly, records the exact observed host baseline (including the `Finale` SHA-256 digest `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`, bundled plug-ins in `Contents/PlugIns/`, `Info.plist` UTIs, Temurin JDK 21 vs default OpenJDK 17 on `PATH`, and full outputs of all four `xcode-select`/`xcrun`/`xcodebuild` checks), includes `--dry-run` setup previews, documents the `make ghidra_opt` + `install -m 755` `mac_arm_64` decompiler steps, and clearly marks Muse native stdio MCP as unverified with an explicit integration check and REA CLI fallback.
- **Minor comparison note (`docs/SETUP.md:208`, `253`, `273`)**: In the JSON and TOML examples (`docs/SETUP.md:251-285`), `antigravity` uses `"command": "npx"` without adding `PATH` for the Node 26 directory to `env` and does not cite the upstream Antigravity CLI `mcp_config.json` path (`~/.gemini/config/mcp_config.json`) or Muse SDK MCP guide URL that `codex` (`034c7857acf0952a33d5a2559427d6fc26740a07`) includes.

#### 5. `codex` (`034c7857acf0952a33d5a2559427d6fc26740a07`)

- **Assessment**: No blocking findings. `codex` (`034c7857acf0952a33d5a2559427d6fc26740a07`) is the cleanest and most complete implementation of the selected plan (`23558d4985fa5ff846bc0c80fdaa8c405b5fb1da`):
  - Strictly modifies only `docs/SETUP.md` (443 lines) and keeps `scripts/check.sh` and `README.md` untouched.
  - Clearly separates dated host observations (`2026-10-22`, including the `Finale` executable SHA-256 `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`) from subsequent setup instructions.
  - Provides reproducible version pinning (`REA_VERSION="$(npm view rea-agents dist-tags.latest)"`), exact Ghidra `12.1.4` and `arm64` JDK 21 checks (`$JAVA_HOME/bin/java`, `$JAVA_HOME/bin/javac`, `file "$JAVA_HOME/bin/java"`), the complete `mac_arm_64` decompiler build + `install -m 755` recipe, and distinct readiness (`rea doctor --provider ghidra --json`) and operational (`rea inspect` + `rea search ... --kind procedures`) checks.
  - Covers all five coord agents (`claude`, `codex`, `cursor`, `antigravity`, `muse`) with exact config locations (including `~/.gemini/config/mcp_config.json` for `antigravity` and `$XDG_CONFIG_HOME/muse/settings.json` / `~/.config/muse/settings.json` with `"schema_version": 1` and `"type": "stdio"` sourced from the Muse MCP guide), explicit `PATH`, `GHIDRA_INSTALL_DIR`, and `JAVA_HOME` in `env` so GUI/coordinator-launched processes find Node 26 and JDK 21, per-client verification commands (`claude mcp list`, `codex mcp list`, `agent mcp list-tools rea`, `agy mcp list`, Muse `/mcp`), and the 4-step live MCP acceptance test (`open_binary` -> `list_procedures` -> `analyze_function` -> `close_binary`) plus CLI fallback.

### Summary Ranking

1. **`codex` (`034c7857acf0952a33d5a2559427d6fc26740a07`)** — Best overall implementation; complete, well-sourced, and free of defects.
2. **`antigravity` (`2be5e96d2f5b5d303d61894f9b660c7935569eb2`)** — Strong, comprehensive implementation with rich local bundle and toolchain observations.
3. **`cursor` (`69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e`)** — Accurate host observations (including noting default shell Node v23 vs nvm Node v26.7.0), but omits `--dry-run` in setup commands and omits Cursor/Antigravity config paths.
4. **`claude` (`424cc080a063b7d38fdf79f41ddefecf071cbbbe`)** — Well-structured, but omits the observed `Finale` executable SHA-256 digest and marks an unverified `~/.config/muse/settings.json` path as `(observed)`.
5. **`muse` (`b5e6aac33a7f9e8c6498f7426b7e26b14296a077`)** — Omits the `rea inspect` operational command and omits client config paths, discovery commands, and `env` blocks from the MCP registration examples.
