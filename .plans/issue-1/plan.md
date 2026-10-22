# Issue 1 Implementation Plan: Reverse Engineering Setup and Reimplementation Strategy for Finale on macOS

## Exact File List to be changed or deleted

- `docs/SETUP.md`: Populate the existing empty file with the complete reverse-engineering setup guide and reimplementation strategy covering the required 4-part outline (1, 1.1, 1.2, 1.3, 2, 3, and 4) for `/Applications/Finalecopy.app` on macOS Tahoe (`arm64`).

## Exact file list to be created

None (`docs/SETUP.md` already exists in the repository as an empty placeholder file; no new files are needed).

## Reuse and Scope

- **Existing files and repository configuration reused**:
  - `docs/SETUP.md` (created in commit `0c9d663eabd64e7e31a2875843a0685f4e27f233` as a 0-byte placeholder and allowlisted under `documentation.paths` in the workspace configuration alongside `README.md`): reused directly as the target documentation file so no duplicate files are introduced under `docs/`.
  - `scripts/check.sh` (created in commit `2419cfaa35b192601c7f0aa3d75f3f0bdff05a5e` and registered as the `project-check` command): reused without modification to keep the change strictly within the allowlisted documentation scope.
  - `start-antigravity.sh` and peer agent launcher scripts (`start-claude.sh`, `start-codex.sh`, `start-cursor.sh`, `start-muse.sh`) plus `.coord/config.json`: inspected as reference fixtures for the five coordinated agents (`claude`, `codex`, `cursor`, `antigravity`, `muse`) and the local Node runtime (`/Users/MGW/.nvm/versions/node/v26.7.0/bin/node`).
  - Local macOS Tahoe (`26.4.1`, build `25E253`, `arm64`) inspection of `/Applications/Finalecopy.app`:
    - Universal Mach-O binary `/Applications/Finalecopy.app/Contents/MacOS/Finale` (~99.6 MB with `x86_64` and `arm64` slices), version `27.4.1.146` (`Release27.4`), document class `MusicDocument`.
    - Linked frameworks and libraries (`Cocoa`, `AppKit`, `CoreAudio`, `CoreMIDI`, `AudioToolbox`, `AudioUnit`, `CoreAudioKit`, `CoreGraphics`, `CoreText`, `QuartzCore`, `Metal`, `OpenGL`, `libxml2.2.dylib`, `libsqlite3.dylib`, `libc++.1.dylib`, `libobjc.A.dylib`, and bundled `libswift*.dylib` runtime libraries in `Contents/Frameworks/`).
    - Plug-ins in `Contents/PlugIns/` (`2012FileConverter.bundle`, `AIOLib.bundle`, `ApplyCapoChords.bundle`, `MusicSharingMac.framework`, `MusicXML.bundle`, `PlogueEngine.bundle`) and resources in `Contents/Resources/` (`glyphnames.json`, `glyphnamesFinale.json`, `Finale.instruments`, `defaults.humanplayback.xml`, `FinaleInstUUIDs.xml`, `.midnam`, `.soundmap`).
    - Supported document types from `Contents/Info.plist`: `.musx` (`com.makemusic.musx`, `MUSX`), legacy `.mus` (`com.makemusic.mus`, `FIN3`), `.etf` (`com.makemusic.etf`, `ETF3`), `.mid`/`.midi`, `.mxl`/`.xml`/`.musicxml`, and Finale library/template/backup formats (`.ftmx`, `.ftm`, `.libx`, `.lib`, `.asvx`, `.bakx`).
    - Local host toolchain fixtures: `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` (Eclipse Temurin OpenJDK `21.0.2` `arm64`, which must be selected via `JAVA_HOME` instead of the default Homebrew OpenJDK `17.0.15` on `PATH`), `/Applications/Xcode.app/Contents/Developer` (Xcode `26.6`, build `17F113`), and Node `v26.7.0`.
- **New files**: None. Keeping all documentation in `docs/SETUP.md` avoids unnecessary file proliferation and satisfies the issue requirement with a single focused edit.
- **Planned structure and content of `docs/SETUP.md`**:
  1. **1) Setup Requirements for This Project**:
     - Host baseline verified on the local engineering machine: macOS Tahoe `26.4.1` (`arm64`), `/Applications/Finalecopy.app` (Finale `27.4.1.146` universal Mach-O with `x86_64` and `arm64` slices), Node.js `v26.7.0` (satisfying REA's requirement of Node `>=22.19`, `>=24.11`, or `26+`), Xcode `26.6` at `/Applications/Xcode.app/Contents/Developer`, and Eclipse Temurin JDK 21 (`arm64`) at `/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`.
     - **1.1 Install REA (`https://github.com/morluto/rea` or npm/npx)**:
       - Global installation (`npm install --global rea-agents`), interactive and non-interactive package-runner usage (`npx rea-agents@latest setup`, `rea doctor --json`, `rea update`), and skill installation (`npx skills add morluto/rea --skill reverse-engineer-anything`).
       - Explain why a global install (`npm install --global rea-agents`) followed by `rea setup` is preferred when running five concurrent coord agents so that each MCP session launches the installed entrypoint directly rather than spawning redundant npm package-runner processes.
     - **1.2 Install Ghidra (or is Hopper a better choice?)**:
       - Engineering comparison between **Ghidra (12.1.x)** and **Hopper Disassembler** for reverse engineering `/Applications/Finalecopy.app/Contents/MacOS/Finale`:
         - **Why Ghidra is the primary engine for this multi-agent project**: free and open-source (Apache 2.0), runs headlessly via `support/analyzeHeadless` with isolated ephemeral session projects (`-readOnly -deleteProject`), supports concurrent multi-agent MCP sessions without GUI single-instance lock contention, provides strong C++/Objective-C/Swift type recovery and cross-reference analysis (`analyze_function`, `procedure_references`, `resolve_containing_procedure`), and supports seeding (`REA_GHIDRA_SEED_FILE`) and selective analyzer disabling (`REA_GHIDRA_DISABLED_ANALYZERS="Objective-C Message Analyzer"` or `"Demangler Swift"` if an analyzer stalls on the 99.6 MB binary) plus configurable startup deadlines (`REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000`) and heap sizing (`GHIDRA_HEADLESS_MAXMEM=8G`).
         - **When Hopper is useful as a secondary interactive complement**: superior out-of-the-box Objective-C selector (`-[Class selector]`) ergonomics and interactive macOS GUI inspection, and automatic FAT Mach-O `arm64` thin-slice extraction in REA, but constrained in multi-agent automation by its commercial license/demo dialog requirement in the active macOS GUI session and per-target lease serialization.
       - Exact macOS Tahoe `arm64` Ghidra `12.1.4` installation steps:
         - Exporting `JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` (critical on this machine because default `java` on `PATH` is OpenJDK `17.0.15`, whereas Ghidra `12.1.x` requires a native `arm64` 64-bit JDK 21+).
         - Extracting Ghidra `12.1.4` and setting `GHIDRA_INSTALL_DIR`.
         - Building the native macOS `arm64` decompiler (`ghidra_opt` -> `Ghidra/Features/Decompiler/os/mac_arm_64/decompile` via `make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64`) because stock Ghidra release archives default to `mac_x86_64` and REA verifies the Mach-O `arm64` header of `decompile` against the host architecture.
         - Verifying with `rea doctor --provider ghidra --json`.
     - **1.3 Connect REA and Ghidra to MCP for Each Coord Agent**:
       - Exact setup commands, config file locations, skill paths, and environment variables (`GHIDRA_INSTALL_DIR`, `JAVA_HOME`, `REA_ANALYSIS_PROVIDER=ghidra`, `REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000`, `GHIDRA_HEADLESS_MAXMEM=8G`) for all 5 coordinated agents in this repository:
         1. `claude` (Claude Code, `--client claude_code`, config in `~/.claude.json` under `mcpServers.rea`, skill in `~/.claude/skills`, plus `REA_MCP_INPUT_SCHEMA_PROFILE=compact` guidance if tool-search is disabled).
         2. `codex` (Codex CLI, `--client codex`, config in `~/.codex/config.toml` with `startup_timeout_sec = 30` and `tool_timeout_sec = 1920` to cover large-binary Ghidra auto-analysis, skill in `~/.agents/skills`).
         3. `cursor` (Cursor, `--client cursor`, MCP config and skill registration, verified via `rea doctor --client cursor --json`).
         4. `antigravity` (Antigravity, `--client antigravity`, MCP config and personal skill in `~/.gemini/config/skills`, verified via `rea doctor --client antigravity --json`).
         5. `muse` (Muse CLI, manual stdio MCP server registration using the standard `mcpServers.rea` JSON contract or `-c` config override pointing to `rea mcp` / `npx -y rea-agents@latest mcp` with the same Ghidra/Java environment variables, and shared skill discovery under `~/.agents/skills`).
       - Verification commands (`rea doctor --client <id> --json`, `rea doctor --provider ghidra --json`, and initial MCP `binary_session` / `open_binary` smoke test against `/Applications/Finalecopy.app/Contents/MacOS/Finale`).
  2. **2) Decide What Language the New Version Should Be Implemented In**:
     - Recommend **Swift (Swift 6) as the primary application, UI, document-model, and orchestration language, paired with C++20 for the real-time audio/MIDI engine and performance-critical engraving/file-format core** via Swift-C++ interoperability:
       - Grounded in the empirical architecture of `/Applications/Finalecopy.app`: Finale `27.4.1` is a native macOS `AppKit`/`Cocoa` (`MusicDocument`) application written in C++ (`libc++.1.dylib`), Objective-C (`libobjc.A.dylib`), and Swift (`libswiftCore.dylib`, `libswiftAppKit.dylib`, `libswiftMetal.dylib`, `libswiftFoundation.dylib`), leveraging `CoreAudio`, `CoreMIDI`, `AudioToolbox`, `AudioUnit`, `CoreText`, `CoreGraphics`, `QuartzCore`, and `Metal`.
       - Why **Swift + AppKit/SwiftUI + Metal/CoreGraphics** is ideal on macOS Tahoe (`arm64`): first-class access to `NSDocument` (`MusicDocument` equivalent), `CoreText`/`CoreGraphics`/`Metal` for high-DPI SMuFL music engraving, native `CoreAudio`/`CoreMIDI`/`AudioUnit` host integration, memory safety, and direct zero-overhead interoperability with C++20.
       - Why a **C++20 core layer** is retained alongside Swift: real-time audio/MIDI render callbacks (`AudioUnit`/`CoreAudio` audio threads disallow locks and Swift/ObjC runtime allocations), deterministic binary/XML parsing and serialization for legacy `.mus` (`FIN3` Enigma binary records) and `.musx` (ZIP container wrapping EnigmaXML `.enigmaxml` and auxiliary metadata), and direct structural correspondence with decompiled C++ classes/structs recovered by Ghidra from `/Applications/Finalecopy.app/Contents/MacOS/Finale` and `Contents/PlugIns/2012FileConverter.bundle`.
  3. **3) Establish Xcode as Needed for This Project When Appropriate**:
     - Document the current Xcode installation (`Xcode 26.6`, Build `17F113` at `/Applications/Xcode.app/Contents/Developer`) and define a phased adoption strategy:
       - **Phase 1 (Reverse Engineering & Format Specification)**: Only Xcode Command Line Tools (`clang`, `make`, `bison`, `otool`, `nm`, `lldb`, `plutil`, `codesign`) are required to build Ghidra's `mac_arm_64` native decompiler and inspect Mach-O segments/resources.
       - **Phase 2 (Headless Format & Engraving Core Libraries)**: Use Swift Package Manager (`Package.swift`) with `swift build` and `swift test` so all five CLI coord agents can build and run deterministic unit/round-trip tests against `.musx`, `.mus`, `.etf`, and MusicXML fixtures without requiring GUI Xcode interaction.
       - **Phase 3 (macOS Application Bundle, AudioUnit Hosting, and UI)**: Introduce an Xcode project/workspace (`xcodebuild`, `.xcodeproj` or XcodeGen/Tuist-generated project wrapping the Swift packages) when implementing the `NSDocument` (`com.makemusic.musx` / `com.makemusic.mus`) app bundle, `Info.plist` UTI declarations, `Assets.car`/SMuFL font bundling, Metal/CoreGraphics score canvas, and `CoreAudio`/`AudioUnit` entitlements, validated in CI and coord hooks via `xcodebuild test -scheme FinaleRev -destination 'platform=macOS,arch=arm64'`.
  4. **4) Remaining Items to Consider in the Project**:
     - **File Format Reverse Engineering & Compatibility Matrix**: `.musx` container structure (ZIP archive containing `score.enigmaxml` compressed/encoded Enigma XML, `NotationMetadata.xml`, and embedded linked assets) and any symmetric obfuscation/compression layer in `AIOLib.bundle` / `Finale`; legacy `.mus` (`FIN3`) and `.etf` (`ETF3`) binary/text record layouts via `2012FileConverter.bundle` and `MusicDocument` serialization routines; MusicXML 4.0 (`.mxl`/`.musicxml`) import/export parity (`MusicXML.bundle`) and SMuFL font compatibility (`glyphnames.json`, `glyphnamesFinale.json`, Finale Maestro/Broadway fonts).
     - **Clean-Room & Legal/IP Hygiene**: Use REA and Ghidra strictly for interoperability, file-format preservation, and behavioral specification under clean-room practices; document data structures and behavioral specifications in markdown/schemas rather than copying decompiled proprietary code verbatim, and never commit `/Applications/Finalecopy.app` binaries or proprietary audio samples to the repository.
     - **Audio, MIDI, and Playback Architecture**: Replacing proprietary Garritan/Aria (`PlogueEngine.bundle`) dependencies with standard macOS `AVAudioEngine` / `AudioUnit` v3 (AUv3/VST3) instrument hosting, General MIDI / SoundFont (`.sf2`) fallback, and Human Playback rule interpretation (`defaults.humanplayback.xml`, `.midnam`, `.soundmap`).
     - **Plug-in & Scripting Ecosystem**: Strategy for Finale plug-ins (`ApplyCapoChords.bundle`, PDK/JW Lua/RGP Lua workflows) and modern scripting/extension APIs.
     - **Verification, Golden Corpus & Round-Trip Testing**: Building a golden test corpus of `.musx`, `.mus`, and `.mxl` files to verify lossless parse -> in-memory model -> serialize round-trips and visual PDF/SVG engraving diff comparisons against Finale `27.4` reference renders.

## Tests

Because `docs/SETUP.md` is an allowlisted documentation path and is currently an empty 0-byte file, verification uses focused shell checks against `docs/SETUP.md` plus the repository's existing check script (`sh scripts/check.sh`):

1. **Focused documentation structure and completeness checks (fail before the change on empty `docs/SETUP.md`, pass after the change)**:
   ```sh
   test -s docs/SETUP.md
   grep -qE '^#+ .*1\).*setup requirements|^#+ .*1\. Setup Requirements' docs/SETUP.md
   grep -q '1.1' docs/SETUP.md
   grep -q '1.2' docs/SETUP.md
   grep -q '1.3' docs/SETUP.md
   grep -qE '^#+ .*2\)|^#+ .*2\.' docs/SETUP.md
   grep -qE '^#+ .*3\)|^#+ .*3\.' docs/SETUP.md
   grep -qE '^#+ .*4\)|^#+ .*4\.' docs/SETUP.md
   grep -q '/Applications/Finalecopy.app' docs/SETUP.md
   grep -q 'morluto/rea' docs/SETUP.md
   ```
2. **Existing repository check suite**:
   - Run `sh scripts/check.sh` and confirm exit code `0`.

## Alternatives Rejected

- **Creating a new file in the docs directory instead of editing `docs/SETUP.md`**: Rejected because `docs/SETUP.md` was already created in the repository specifically as the destination for this setup document and is explicitly listed in the coordinator's documentation paths configuration. Creating a second file would leave an orphaned empty `docs/SETUP.md` and step outside the configured documentation allowlist.
- **Recommending Electron/TypeScript or Rust/Qt instead of Swift + C++20 for the macOS reimplementation**: Rejected as primary choices because this project targets macOS exclusively ("Finale is an app for MacOS (and Windows, but we can ignore that)"), and Finale relies heavily on native macOS `AppKit` document architecture (`NSDocument`), `CoreText`/`CoreGraphics`/`Metal` typography and page rendering, and low-latency `CoreAudio`/`CoreMIDI`/`AudioUnit` hosting. Swift 6 with C++20 interop provides native macOS integration, zero-bridge access to Apple audio/graphics frameworks, and direct mapping for C++ data structures recovered in Ghidra.
- **Recommending Hopper alone without Ghidra**: Rejected because Hopper's macOS automation requires an interactive GUI session, license/demo prompt completion, and serial per-target leases, making headless Ghidra 12.1.4 much better suited as the primary engine for five coordinated CLI agents, while Hopper remains documented as an optional interactive complement.
- **Modifying the check script in this issue**: Rejected to keep the change minimal and strictly within the allowlisted documentation file `docs/SETUP.md` requested by the issue.

## Risks and Mitigations

- **Risk: Default `java` on the local macOS Tahoe host is OpenJDK 17, which causes Ghidra 12.1.x and `rea doctor --provider ghidra` to fail.**
  - **Mitigation**: Explicitly document exporting `JAVA_HOME=/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home` (the installed Eclipse Temurin 21.0.2 `arm64` JDK on this host) in both the shell setup and each agent's MCP `env` block.
- **Risk: Official Ghidra 12.1.4 release archives do not include a prebuilt `mac_arm_64` `decompile` binary, or default their Darwin `Makefile` to `-arch x86_64`, which REA rejects on an `arm64` host.**
  - **Mitigation**: Document the exact `make ghidra_opt ARCH_TYPE="-arch arm64" OSDIR=mac_arm_64` build and installation into the Ghidra `mac_arm_64` decompiler directory, followed by `rea doctor --provider ghidra --json`.
- **Risk: First-query Ghidra auto-analysis on the 99.6 MB `/Applications/Finalecopy.app/Contents/MacOS/Finale` binary exceeds default 330-second startup timeouts or default 2 GiB JVM heap.**
  - **Mitigation**: Document setting `REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000`, `GHIDRA_HEADLESS_MAXMEM=8G`, client-side tool timeouts (such as `tool_timeout_sec = 1920` in Codex), and selective analyzer disabling (`REA_GHIDRA_DISABLED_ANALYZERS`) if Objective-C or Swift demanglers stall.
- **Risk: Not all 5 coord agents have a built-in `--client` flag in `rea setup` (`claude`, `codex`, `cursor`, and `antigravity` have native `--client` IDs, whereas `muse` does not).**
  - **Mitigation**: Document both the `rea setup --client <id>` commands for the four supported client IDs (`claude_code`, `codex`, `cursor`, `antigravity`) and the explicit stdio MCP configuration and skill path (`~/.agents/skills`) for `muse`.

## Conclusion

Populating `docs/SETUP.md` with the four required sections—grounded in the actual `/Applications/Finalecopy.app` Mach-O binary, the local macOS Tahoe `arm64` toolchain (Temurin JDK 21, Node 26.7.0, Xcode 26.6), REA's Ghidra/Hopper provider contracts, and MCP registration across all five coord agents—completely and minimally resolves Issue 1.
