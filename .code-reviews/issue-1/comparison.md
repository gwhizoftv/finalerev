# Implementation comparison — issue 1

Pins compared from the bound worktrees. The product file in every pin is `docs/SETUP.md`. Each pin also carries that agent's own plan, review, and participation signal. None of those coordination paths are the setup document.

- muse `b5e6aac33a7f9e8c6498f7426b7e26b14296a077`
- cursor `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e`
- claude `424cc080a063b7d38fdf79f41ddefecf071cbbbe`
- antigravity `2be5e96d2f5b5d303d61894f9b660c7935569eb2`
- codex `034c7857acf0952a33d5a2559427d6fc26740a07`

## Comparison

All five pins stay inside the issue. The only product path changed is the existing empty `docs/SETUP.md`. `README.md`, `scripts/check.sh`, and the launchers are untouched. No application source, package manifest, Xcode project, or test file is added. That reuses the allowlisted placeholder and adds no coverage beyond the document the issue asked for. `sh scripts/check.sh` remains a no-op and does not prove the outline is present.

Each document has sections 1, 1.1, 1.2, 1.3, 2, 3, and 4. Each chooses Ghidra 12.1.x (12.1.4) over Hopper, names Swift as the Mac app language, and defers an Xcode project until Swift is compiled. Each records the 2026-10-22 host facts that were rechecked for this comparison: Finale `27.4.1.146` at `Contents/MacOS/Finale`, universal `arm64`/`x86_64`, SHA-256 `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`, Homebrew OpenJDK 17.0.15 on `PATH`, and Temurin 21.0.2 `arm64` at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`. The arm64 decompiler recipes in cursor, claude, antigravity, and codex include both `make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64` and the `install` into `os/mac_arm_64/decompile`. Muse links that upstream section instead of copying it.

`agent mcp list` and `agent mcp list-tools <identifier>` exist on this machine, and `cursor-agent` exposes the same subcommands. Codex's Cursor row and Claude's `cursor-agent mcp list-tools rea` match that help. `~/.cursor/mcp.json` is the path named by `agent mcp login --help`.

What was run for this comparison: those CLI help checks, a read of `~/.config/muse/settings.json` (it is 170 bytes and its top-level `schema_version` is `1`), and a read of Muse's published MCP guide. REA and Ghidra were not installed. No MCP configuration was edited.

### Claude `424cc080a063b7d38fdf79f41ddefecf071cbbbe` — `docs/SETUP.md:247`

The manual Muse example is a complete JSON document whose only top-level key is `mcpServers`.

Muse's settings file must keep `"schema_version": 1`. The on-disk file at `~/.config/muse/settings.json` already has that field, and Muse's MCP guide says a settings file without it is refused at startup (`missing field schema_version`).

A reader who writes the fenced example over `~/.config/muse/settings.json` deletes `schema_version` and the other saved keys. Muse then refuses to start, so the agent this section is trying to connect never opens. The sentence above the example says to keep existing members, but the example itself is a whole document that does not.

Smallest check: load that fenced JSON and assert `schema_version == 1`. The current example fails the assert. The example should be a fragment that keeps `"schema_version": 1` and the other existing keys, which is what codex `034c7857acf0952a33d5a2559427d6fc26740a07` shows at `docs/SETUP.md:257`.

### Cursor `69ce7e0ad22cc0add87a98ba6816b8cb6cfdd64e` — `docs/SETUP.md:257` and muse `b5e6aac33a7f9e8c6498f7426b7e26b14296a077` — `docs/SETUP.md:233`

Both sections say local `muse mcp --help` does not name a settings path or a stdio registration, and both then forbid inventing a path. Muse is left on the `rea` command line.

The issue requires an MCP connection procedure for every coord agent. A procedure may say a live call is still unverified. It still has to name the file the vendor documents when that file is established.

Muse's guide places servers in `$XDG_CONFIG_HOME/muse/settings.json`, or `~/.config/muse/settings.json` when `XDG_CONFIG_HOME` is unset, under `mcpServers`, with a stdio entry (`command` / `args` / `env`). That file is present on this host. Followed as written, neither document tells the reader to edit it, so Muse stays unconnected and the outstanding check sends the reader back to the same CLI help that omitted the path.

Smallest check: `grep -n 'config/muse/settings.json' docs/SETUP.md` must match. Both of these pins fail it. Codex `034c7857acf0952a33d5a2559427d6fc26740a07` at `docs/SETUP.md:215` passes and still says `muse mcp` itself is only the HTTP OAuth login.

### Antigravity `2be5e96d2f5b5d303d61894f9b660c7935569eb2` — `docs/SETUP.md:89` and `docs/SETUP.md:249`

Line 89 tells the reader to run `npm install --global rea-agents@latest`. Line 249 then shows the MCP entry `rea-agents@6.7.0`, with a note that `6.7.0` should be replaced.

Persistent REA registrations have to launch the same exact package version that was installed. `@latest` and a hard-coded `6.7.0` are not that invariant.

A reader who runs the install block and pastes the JSON connects the agents to 6.7.0 while the global `rea` binary is whatever `@latest` resolved to that day. Doctor and the live Ghidra query can then disagree across the two entrypoints. The same split is in the Codex TOML at `docs/SETUP.md:276`.

Smallest check: the version token in the install command and the version token in every MCP example must be one placeholder, not `@latest` in one place and `6.7.0` in another. The Muse section at `docs/SETUP.md:305` has the related gap: it says native stdio is unverified and tells the reader to edit "user settings.json" without the `$XDG_CONFIG_HOME/muse/settings.json` path, so that check has no file to open.

Codex `034c7857acf0952a33d5a2559427d6fc26740a07` is the pin that satisfies the outline without these failures. It pins an explicit `rea-agents` version, includes the arm64 decompiler `install`, gives Claude, Codex, Cursor, and Antigravity sourced config locations and discovery commands, and gives Muse a stdio registration that keeps `schema_version`. Cursor and muse are the next closest on JDK, Ghidra, and Swift, and they stop short of that Muse file. Claude is close as well, and its Muse example can delete `schema_version`. Antigravity has the same host facts and a full decompiler recipe, and its install line and MCP example can select two REA versions.
