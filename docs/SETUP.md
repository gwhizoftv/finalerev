# Finale on macOS: setup and successor strategy

This guide covers analysis of `/Applications/Finalecopy.app` and a successor
that can read, and eventually write, selected Finale native formats. The first
application targets macOS; a portable C++ core must support a later Windows
application. Windows delivery is deferred, but core portability is a current
requirement. The recommendations below are project decisions; the host
observations are dated **2026-10-22**. Installation and integration commands
are instructions for subsequent setup, not a record that those operations have
been performed.

## 1. Setup requirements

Use a macOS development account, a supported Node.js/npm installation, a
release-matched Ghidra/JDK pair, and the five coord clients listed in section
1.3. Native helper builds also need Apple's developer tools. Keep the supplied
app intact. Store analysis projects, exports, binary copies, and copied user
scores outside tracked source; record their paths and hashes in investigation
notes without redistributing the binaries or private scores.

Read-only inspection of this machine found:

| Item | Observed value | Meaning |
| --- | --- | --- |
| Host | macOS 26.4.1, build 25E253; arm64 | Use host-native analysis helpers. |
| Finale bundle | Version 27.4.1.146; `CFBundleExecutable` is `Finale` | The executable is inside the bundle. |
| Finale executable | Universal Mach-O: arm64 and x86_64 | Target architecture and helper architecture are separate choices. |
| Node / npm | v26.7.0 / 11.19.0 | Node meets the REA main-branch engine range consulted below. |
| Java / javac | Temurin 21.0.2, arm64 | A candidate JDK for Ghidra 12.1.4. |
| Xcode / Swift | Xcode 26.6 (17F113); Swift 6.3.3 | Developer tools respond; no app build was attempted. |
| REA / Ghidra | REA 6.7.0 and Ghidra 12.1.4 installed and verified by `scripts/verify-tools.sh` | See [TOOLING.md](TOOLING.md); the live-client checks remain pending. |

Recheck the host and discover the executable instead of assuming the bundle
directory itself is a native binary:

```bash
sw_vers
uname -m
node --version
npm --version
FINALE_APP='/Applications/Finalecopy.app'
FINALE_EXECUTABLE="$FINALE_APP/Contents/MacOS/$(/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' "$FINALE_APP/Contents/Info.plist")"
test -f "$FINALE_EXECUTABLE"
file "$FINALE_EXECUTABLE"
lipo -archs "$FINALE_EXECUTABLE"
shasum -a 256 "$FINALE_EXECUTABLE"
```

The inspected executable's SHA-256 was
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`.
Stop if discovery fails; use the newly observed identity if analyzing a different
copy. Preserve the original if a provider needs a thin Mach-O: make a separate
architecture-specific analysis copy, and record its source hash and selected
slice. Start with arm64 on this host. Rosetta is only relevant when actually
running an Intel-only tool or dependency. Static analysis readiness does not
establish that Finale launches correctly on this macOS version; launch and
score-opening checks are separate later work.

### 1.1 Install REA

[REA](https://github.com/morluto/rea) publishes the npm package **`rea-agents`**
and the CLI **`rea`**. Its consulted main-branch package declares Node
`^22.19.0 || ^24.11.0 || >=26.0.0`; this does not include Node 23 or 25. Check
the selected published package's own engine requirement. Repository main and
npm releases can differ, so a feature described on main must also appear in
the installed version's help. See the [package manifest](https://github.com/morluto/rea/blob/main/package.json)
and [installation guide](https://github.com/morluto/rea/blob/main/docs/installation.md).

The project pins one published version (see [TOOLING.md](TOOLING.md)) and
installs it with npm into a prefix outside the repository, independent of the
active nvm Node's global directory. `scripts/install-tools.sh` performs this
**software installation**; the equivalent command is:

```bash
npm install --prefix "$HOME/.local/share/finalerev/tools/rea" --save-exact rea-agents@6.7.0
```

npx is not used. The prefix's own `package.json`/lockfile live outside the
repository; no repository `package.json` is created. Run every `rea ...`
command in this guide through the project environment so the pinned entrypoint,
Ghidra and JDK are selected, for example `scripts/finale-env.sh rea --version`.

### 1.2 Install Ghidra; assess Hopper

**Ghidra is required and is the primary REA provider.** Its headless analysis
fits repeatable investigations and shared procedures. [Hopper](https://www.hopperapp.com/)
is **optional**: a commercial macOS GUI used *alongside* Ghidra, never in place
of it. It is used for a second view of a specific function whose Ghidra output
is unreadable or disputed. Neither decompiler recovers original source or proves
runtime behavior. Add Hopper only when such a function justifies its license and
another tool setup ([PROCESS.md](PROCESS.md) section 1).

Use the official **Ghidra 12.1.4** release as this guide's concrete baseline:
download its compiled release archive, extract it outside the repository, and
retain its release identity. Its release metadata requires JDK 21 or later;
use a host-native **JDK 21 with both `java` and `javac`** for this baseline.
Do not apply development-branch JDK requirements to an older release. If
choosing a different version, recheck that release's requirements and REA
compatibility. Sources: [12.1.4 release](https://github.com/NationalSecurityAgency/ghidra/releases/tag/Ghidra_12.1.4_build),
[matching Getting Started guide](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/GhidraDocs/GettingStarted.md),
and [release Java bounds](https://github.com/NationalSecurityAgency/ghidra/blob/Ghidra_12.1.4_build/Ghidra/application.properties).

`scripts/install-tools.sh` downloads the release archive, checks its SHA-256
against the pin in `scripts/finale-env.sh`, and extracts it to
`~/.local/share/finalerev/tools/ghidra_12.1.4_PUBLIC`. `scripts/finale-env.sh`
then sets `GHIDRA_INSTALL_DIR` and sets `JAVA_HOME` to JDK 21 from
`/usr/libexec/java_home -v 21`, ignoring any `JAVA_HOME` a shell profile
exports (override with `FINALEREV_JAVA_HOME`). On this machine that is
`/Library/Java/JavaVirtualMachines/temurin-21.jdk/Contents/Home`. An x86_64 JDK
under Rosetta is not the native arm64 helper configuration being recommended.
REA does not install Ghidra or Java for you, and neither does the script install
a JDK.

The native decompiler must also exist for the **host** architecture. The 12.1.4
release ships native helpers only for `linux_x86_64` and `win_x86_64`, so on
arm64 the script builds `Ghidra/Features/Decompiler/os/mac_arm_64/decompile`
from the release's make-based source, following REA's
[macOS arm64 native decompiler guide](https://github.com/morluto/rea/blob/main/docs/installation.md#macos-arm64-native-decompiler):
`make ghidra_opt ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64` in
`Ghidra/Features/Decompiler/src/decompile/cpp`, retried with
`ADDITIONAL_FLAGS="-w"` if the compiler rejects the inherited flags, then
installed with `install -m 755`. The explicit architecture matters because the
makefile's Darwin default can be x86_64. It never overwrites an existing helper.
The build needs Apple's compiler tools from section 3. The script builds the
other Linux-only natives the same way:

- `Decompiler/os/mac_arm_64/sleigh` comes from the same Makefile's `sleigh_opt`
  target.
- `FileFormats/os/mac_arm_64/lzfse` comes from the release's
  `FileFormats/src/lzfse/c` sources, compiled with
  `xcrun clang -O3 -arch arm64`.

Neither is needed for REA analysis of this app. They are built so the Ghidra
installation is complete on arm64. See [TOOLING.md](TOOLING.md) for the
recorded result.

REA's Ghidra provider rejects a universal Mach-O (`architecture_unsupported`:
it cannot select a slice on import). The script therefore writes a thin
host-architecture copy, `~/.local/share/finalerev/work/binaries/Finale-arm64`,
with `lipo -thin`, leaving the app untouched; `FINALE_ANALYSIS_EXECUTABLE`
names it.

Then run the checks. `scripts/verify-tools.sh` covers the host, Finale
identity, Node, REA, JDK, Ghidra layout and natives, and
`rea doctor --provider ghidra --json`. Its `--operational` option adds the
**operational** test below, which starts analysis and creates provider/session
outputs:

```bash
scripts/finale-env.sh sh -c 'rea inspect "$FINALE_ANALYSIS_EXECUTABLE" --provider ghidra --json'
scripts/finale-env.sh sh -c 'rea search "$FINALE_ANALYSIS_EXECUTABLE" entry --kind procedures --provider ghidra --json'
```

Read the result and use a procedure identifier actually returned by the provider
for a subsequent `rea function` query; an empty search is not a discovered
entry point. Consult the installed command help if its query syntax differs.
A doctor pass establishes prerequisites, while a successful procedure query
establishes that the provider can analyze this target.

### 1.3 Connect every coord agent through MCP

The connection is **agent → local REA MCP process → Ghidra provider**. There is
no additional Ghidra MCP bridge to install. The configured coord roster is
Claude Code, Codex, Cursor, Antigravity, and Muse. Their launchers are `claude`,
`codex`, `agent`, `agy`, and `muse`, respectively; Antigravity here is not an
assumed Gemini CLI alias.

For the four clients REA supports directly, choose the exact client ID from
this table. Confirm it appears in the chosen package's `rea setup --help`.
Back up existing configuration, preview the change, and then apply it. Setup
may also propose installing the matching REA skill; review the preview.
These commands **change user configuration** when applied:

```bash
REA_CLIENT=codex
scripts/finale-env.sh rea setup --client "$REA_CLIENT" --dry-run
scripts/finale-env.sh rea setup --client "$REA_CLIENT"
scripts/finale-env.sh rea doctor --client "$REA_CLIENT" --json
```

Repeat with `claude_code`, `cursor`, and `antigravity`;
`scripts/install-tools.sh --configure-mcp` runs this sequence for all four,
applying each only after confirmation on a terminal. A dry run must identify
the expected client/configuration scope before applying. If a published version
lacks the indicated adapter, select a release that documents it or use the
client's official manual registration; do not silently write a different
client's settings. REA's [client configuration guide](https://github.com/morluto/rea/blob/main/docs/client-configuration.md)
and [adapter definitions](https://github.com/morluto/rea/blob/main/src/application/SupportedClients.ts)
describe the generated registrations.

| Coord agent | Setup and user configuration | Verify after a full client restart |
| --- | --- | --- |
| Claude Code | `--client claude_code`; `~/.claude.json` by default (`CLAUDE_CONFIG_DIR` can relocate it). | `claude mcp list`, then `/mcp` inside Claude Code; discover REA's tools and run the common test below. [Claude MCP](https://code.claude.com/docs/en/mcp) |
| Codex | `--client codex`; `~/.codex/config.toml` (`CODEX_HOME` can relocate it). TOML example below. | `codex mcp list`, then `/mcp` inside Codex; discover tools and run the common test. [Codex MCP](https://learn.chatgpt.com/docs/extend/mcp?surface=cli) |
| Cursor | `--client cursor`; `~/.cursor/mcp.json` for user scope; project scope is `.cursor/mcp.json`. | `agent mcp list` and `agent mcp list-tools rea`; enable the server if required, then run the common test in a session. [Cursor CLI MCP](https://cursor.com/docs/cli/mcp) |
| Antigravity | `--client antigravity`; current CLI user scope is `~/.gemini/config/mcp_config.json`; workspace scope is `.agents/mcp_config.json`. Verify the installed adapter targets the current CLI path. | `agy mcp list`, then discover and call REA tools in a new session. [Antigravity CLI configuration](https://www.antigravity.google/docs/cli/gcli-migration) |
| Muse | Manual stdio registration under `mcpServers` in `$XDG_CONFIG_HOME/muse/settings.json`, or `~/.config/muse/settings.json` when unset. Use the JSON example below. There is no REA `--client muse` adapter in the consulted source. | Start a new Muse process and use `/mcp` for connection status and tools, then run the common test. `muse mcp` manages HTTP OAuth, not stdio registration. [Muse MCP guide](https://meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/) |

Merge a `rea` server into existing configuration; do not replace unrelated
settings or remove other servers. The table chooses user scope so all coord
worktrees can access the same installation without adding repository settings.

Pass provider paths explicitly into **each server process**. GUI clients and
coordinator-launched clients may not inherit shell exports or a Node version
manager's PATH. The server command is the pinned entrypoint
`~/.local/share/finalerev/tools/rea/node_modules/.bin/rea` with argument `mcp`.
That entrypoint starts with `#!/usr/bin/env node`, so the server's `PATH` must
contain the Node that installed it. `rea setup` registrations retain this
command and add `GHIDRA_INSTALL_DIR` and `JAVA_HOME`, but not `PATH`. If a
client cannot start the server, add the `PATH` entry using the client's
supported format.

Importing the Finale slice takes about five minutes, close to REA's default
provider allowance. `scripts/finale-env.sh` therefore sets
`REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000`. Setup-generated registrations need
that variable and a tool deadline of at least 1920 seconds added.

`scripts/finale-env.sh --mcp-snippet` prints the Codex TOML and Muse JSON
blocks filled with this host's absolute paths and these timeouts. Merge them into the existing
configuration instead of copying them over it.

The [Muse MCP guide](https://meta-models.github.io/muse-code-sdk/next/guides/extend/mcp-servers/)
documents the stdio configuration printed for Muse. **The live REA/Ghidra
connection in the installed Muse 1.4.10 remains unverified**: complete the
discovery and provider-query checks below before treating Muse as connected.
Preserve the existing `schema_version: 1` and other settings while adding the
server. Muse filters inherited environment, making the explicit provider
variables particularly important. Cursor and Antigravity also use a top-level
`mcpServers` object with `command`, `args`, and `env`; use their
setup-generated entries rather than copying Muse's schema/version and timeout
fields into them.

Fully restart each client after editing; Muse's `/new` or `/clear` does not
reload MCP configuration. `rea doctor --client ...` checks configuration
readiness; it does not prove that a running agent has connected. Muse's manual
registration has no REA client-doctor adapter: use provider doctor plus its
own `/mcp` and the live calls below. Local help inspected for Muse 1.4.10 and
Antigravity 1.4.5 agrees with these command surfaces; no live registration was
performed for this document.

Perform this common acceptance test separately in **all five agents**:

1. Confirm that the `rea` server connects and advertises `open_binary`,
   `list_procedures`, and the relevant function-analysis tools. Record client
   and server versions, tool names and any startup errors.
2. Read the running server's advertised input schema. Call `open_binary` with
   the absolute thin analysis copy (`FINALE_ANALYSIS_EXECUTABLE`, section 1.2)
   and explicit `provider_id: ghidra`, using the
   parameter names required by that schema. An open session alone is
   insufficient: Ghidra import/analysis is lazy and starts with a provider query.
3. Call `list_procedures` for that session with a small limit; choose an actual
   returned identifier for `analyze_function`. Record the target hash, provider,
   successful result, and any limitations. Do not fabricate an entry-point name
   or count a configuration listing as an analysis result.
4. Close the binary session with the advertised `close_binary` tool. Keep each
   agent's session/evidence outputs separate, and report failures by layer:
   client discovery, REA process, Ghidra prerequisites, or target analysis.

REA uses private temporary Ghidra projects; share the read-only installation,
not a mutable project database. Let the first analysis finish before starting
five heavyweight jobs, then size concurrency to available memory. Large Finale
imports may exceed defaults. REA documents
`REA_GHIDRA_STARTUP_TIMEOUT_MS` (default 330000); if raising it, also raise the
client's tool-call deadline and restart the server. For example, a 30-minute
provider allowance needs a tool deadline greater than 1800 seconds, such as
1920. The 30-second MCP startup timeout is a different setting. REA also supports
`GHIDRA_HEADLESS_MAXMEM`; choose it based on the host and concurrent jobs rather
than assigning a large heap to every agent automatically. Consult the
[native workflow](https://github.com/morluto/rea/blob/main/docs/native-investigation.md)
for the selected release's defaults and troubleshooting.

If any client's MCP connection remains unavailable, use the REA CLI inspection
and procedure query from section 1.2 to continue provider investigation and
record that client's missing live test. CLI success does not complete the
five-client integration gate.

## 2. Decide the new app language

**Owner direction, 2026-10-26: macOS first, with as much implementation as
possible in platform-independent C++ for a later Windows port.** This extends
issue #40's C++/Objective-C decision: Objective-C and Objective-C++ belong in
the macOS UI and adapters; score behavior belongs in the portable core. Use
CMake and Ninja, with Apple's Clang/macOS SDK and an optional generated Xcode
project for the macOS application. The initial workspace checked the macOS
toolchain. Issue 49 now adds the [native Open/New startup app](APP-STARTUP.md)
and portable document core. Issue 66 adds [production editing and native save](EDITING.md);
rendering and Windows UI remain deferred.

The Swift package and investigation decoder are preserved in
[archive/swift](../archive/swift/README.md). Swift is excluded from default
builds/checks; `sh scripts/check.sh --with-swift-archive` explicitly builds and
tests the archive and compiles the decoder. Historical fixture verification
still uses that decoder. See section 3 for native build commands.

### Portable C++ core

This direction supersedes the earlier statement that Windows portability was
not a requirement. Preserve both the data model and its behavior in C++; a
Windows port should reuse musical calculations and editing operations as well
as file readers.

| Portable C++ responsibility | Platform adapter responsibility |
| --- | --- |
| Score records, stable identities, relationships, defaults and linked-part overrides | OS document lifecycle and application windows |
| Container/codec handling, parsing, source preservation and serialization | File dialogs, permissions and OS document integration |
| Editing commands, selection state, undo/redo and change notifications | Translate keyboard, pointer, clipboard and MIDI input into core operations |
| Engraving, spacing, pagination, geometry, hit testing and selection regions | Draw positioned glyphs, lines and curves; provide font services, printing and display surfaces |
| Pitch/rhythm interpretation, tempo traversal, performance events and musical playback position | Audio-device access, timestamp conversion, event delivery and plug-in hosting |
| Instrument assignments, routing and document playback settings | Plug-in discovery/editors, capture/restore of opaque plug-in state and machine-specific device preferences |
| User-visible text catalog, language matching and placeholder formatting | Detect the user's preferred languages, convert UTF-8 text to platform strings and localize OS bundle metadata |

All user-visible text follows the [localization requirements](LOCALIZATION.md).

Core headers and interfaces must use C++ types without Foundation, AppKit,
Core Graphics, Audio Unit or Windows SDK types. Keep platform implementations
behind explicit interfaces; UI callbacks call the same editing commands that
headless tests exercise. Avoid moving musical logic into platform views or
scattering platform conditionals through score classes.

Layout must produce portable geometry and positioned glyph information,
including hit-test regions, rather than retain an OS drawing context. Define
a shared coordinate and font-metrics contract so that both backends use the
same musical layout rules. Select fonts and metric providers during
implementation and compare layout using controlled font inputs; using C++
alone does not guarantee identical text measurements on both systems.

Persistence must define numeric encodings, text encoding and stable record
identities explicitly. Do not serialize C++ object memory, pointer values or
compiler-dependent structure packing. Finale's recovered offsets and bit
fields are evidence for interpreting its records, not a required ABI for our
objects or our document format. Preserve unimplemented source records and
archive contents as required by the native-file round-trip work.

The preferred model evaluation is to reuse denigma's extraction/codec code
and extend musxdom's C++ record model, guided by the
[recovered field mappings](ENIGMAXML-FIELDS.md) and class behavior analysis.
Audit transitive platform dependencies and keep extensions portable. Before
adopting that model for editing, prove insertion/deletion, pitch edit/undo,
tuplet recalculation and a part-only change through save/reopen fixtures.
Issue 66 settles mutation, derived-data invalidation and bounded serialization
through immutable model reconstruction and lexical preservation (§2.2);
the dependencies themselves are not a finished editor. Stage 5A exposes a disposable,
owned `ScoreView` query for one snapshot. It has no editing or persistence API;
layout workers use those copied values while musx remains the musical authority.
See [LAYOUT.md](LAYOUT.md) for physical units, font and publication contracts. If broader features require a second
complete authoritative score model or pervasive incompatible changes, compare
an owned Finale-shaped model before committing the application to the library.
Issue 49 adopts the evaluated imports at exact private source pins and uses
AppKit for the macOS startup UI. It does not select a new persistence encoding
or establish a general editing/writer contract; Stage 4's bounded contract is
documented separately below.

Build and validation requirements for the first functional core milestone:

- Provide an independent CMake C++ library and headless tests that configure
  without Objective-C, an Apple SDK, a GUI or an audio device. Enable platform
  languages/frameworks only for their adapter/application targets.
- Build and run those tests with Apple Clang on macOS and MSVC on Windows in
  CI before expanding the feature set. Windows core testing does not wait for
  a Windows UI; Windows packaging and distribution remain later work.
- Use common fixtures to compare imported records, edit/undo results,
  serialized semantics, layout geometry under controlled font inputs, and
  timed performance events. Test backend contracts with test implementations;
  platform rendering and audio checks supplement these core tests.

The [startup application](APP-STARTUP.md) implements the first bounded document
core: creation, import, source retention and identities. Its CMake core tests
configure without Objective-C on Windows; the AppKit adapter and native
toolchain probe are conditional on Apple. Editing, undo, serialization and
playback contracts remain future work. Public reproduction uses
`python3 scripts/app-dependencies.py provision --network --public-baseline`; see
that page for executed validation and both the public and owner private
dependency provisioning/build commands.

[Maestro](https://maestroscore.app/) is a useful product comparison: its
[manual](https://maestroscore.app/manual/files/) describes Mac/Windows use,
direct Finale import, a `.maestro` working format and `.musx` export. Those
published capabilities have not been tested here and do not establish its
internal architecture or our compatibility. Finale remains the reference for
the native-file acceptance experiments.

### Native playback architecture

**Owner decision, 2026-10-26: macOS playback uses Audio Units (AU), targeting
Apple's sampler and Wallander NotePerformer.** The
[playback roadmap](ROADMAP.md#native-playback-strategy) defines the milestones
and acceptance checks. These are planned capabilities, not implemented ones.

Keep score interpretation and performance-event generation in the C++ core.
Use an Objective-C++ boundary to Apple's audio APIs: `AVAudioEngine` for audio
processing/output, `AVAudioUnitSampler` for the initial Apple instrument, and
`AVAudioSequencer` for scheduled MIDI tracks. The host must also be able to
discover and instantiate third-party AU instruments, expose their editors,
route events/audio, and save/restore their state. Apple's
[AU hosting example](https://developer.apple.com/documentation/audiotoolbox/incorporating-audio-effects-and-instruments)
is a starting reference. Select the initial sound bank and verify availability
and distribution terms during implementation; the API choice does not select
sound content.

The C++ core owns musical timing, tempo interpretation and the performance
event timeline. The macOS adapter schedules those events and reports playback
progress and latency through a C++ interface. `AVAudioSequencer` tracks and
AU objects must not become the authoritative score or performance model.
A later Windows backend must consume the same event representation; its audio
API, plug-in format and scheduling implementation remain to be selected.

NotePerformer is the planned expressive performance option. Its
[Finale integration](https://www.noteperformer.com/?page=support_finale)
uses AU, but depends on instrument assignments and performance instructions
from the notation host. Confirm the requirements for our host with Wallander
and validate them in a prototype, including transport state and latency
handling. No new-host compatibility, generic MIDI sufficiency, or reuse of
Finale's Human Playback implementation is assumed. The Apple playback path
must work without NotePerformer installed. VST hosting and alternative audio
frameworks are deferred; no new audio dependency is selected by this decision.

The document and preferences should own the following data:

| Owner | Persistent data and contract |
| --- | --- |
| Musical score | Instrument identity, clefs, transposition, written notes/durations, voices, ties, and expressive notation remain authoritative, independently of playback availability. |
| Note/entry performance records | MIDI-related velocity, onset, and duration overrides refer to stable musical IDs. Generate scheduled MIDI events from the score plus overrides; rebuild derived events after edits/undo rather than maintain a second authoritative copy of the notes. |
| Document playback configuration | Portable instrument assignments, logical instance identities, MIDI channels, event/audio routing, volume/pan/mute/solo and tempo/controller timelines. Backend-specific bindings identify the plug-in format/component and retain opaque state, including AU state on macOS. Instruments may share an instance; retain those relationships. |
| Imported Finale source | Preserve playback records and `presets/*.preset` payloads even when their meaning is unsupported. Retained Finale bytes are not assumed to be loadable AU state; conversion needs separate evidence. |
| Application preferences | Machine-specific audio device and buffer settings. Missing hardware or plug-ins must not erase document assignments or prevent notation editing. |

ScoreManager and Audio/MIDI-style controls must edit the same configuration.
Implement notation instrument controls even before audio is available. Keep
note-specific performance overrides, document routing, and machine preferences
distinct in our native persistence design; neither an XML nor a binary encoding
is selected here. Reloading a document without a required plug-in must preserve
its identity/state, report its unavailable status, and allow explicit
reassignment without silently overwriting the saved configuration.

Opening on Windows must likewise retain an unavailable AU binding and its
opaque state while allowing score editing. No automatic conversion of AU
state into another plug-in format is assumed. Keep backend-specific bindings
separate from the portable musical instrument assignment.

### Earlier Swift decision (historical)

The following rationale and sections 2.1–2.2 record the archived prototype's
decisions and ownership contracts. They are evidence for future work, not the
current native application architecture. Their macOS-only and Swift
interoperability rationale predates the portable C++ direction above.

**The original choice was Swift for both the macOS application and the document model/parser.**
Use SwiftUI for ordinary application UI; use AppKit and Core Graphics where a
notation canvas needs precise drawing, hit testing, keyboard handling, or
printing. Keep parsing, serialization and score semantics independent of view
state so they can be exercised without launching the UI. This is an initial
architecture decision, not an assertion that a prototype has validated its
performance.

| Choice | Assessment for this project |
| --- | --- |
| Swift / SwiftUI / AppKit | Best initial fit for a macOS-only product and native integration, with one implementation language to maintain. Prototype the notation canvas and large-score behavior early. |
| C++ / Qt | At the time, deferred until a notation-library or cross-platform requirement justified another UI stack. Windows portability is now required by the direction above; the UI framework remains undecided. |
| Rust core with Swift UI | Consider only after a required library, measured bottleneck, or parser prototype justifies the language boundary, data conversion, and build complexity. Memory safety alone does not establish format correctness. |

Native Finale compatibility depends on the format evidence, invariants, and
tests, not on using the language in which Finale was originally written. Defer
a second core language until a concrete experiment supports it. The concrete
candidate library is now known:
[musxdom](https://github.com/openmusx/musxdom), a read-only C++17 EnigmaXML
object model under the MIT license. Using it would be a question of Swift's C++
interoperability rather than a separate core. [PROCESS.md](PROCESS.md) step 8
makes that choice from its format evidence. No application
scaffold or dependency choice is needed to complete this setup document.

**Issue #10 decision (2026-10-25 UTC): retain the existing Swift path.** The
[executed feasibility study](PROCESS-RESULTS.md) decoded all 641 selected
files with the current Swift reader and confirmed a narrowly scoped pitch
round trip and template-creation experiment in Finale 27. Denigma's model
export failed on eight stock copies, and compacting otherwise valid XML caused
Finale to discard notation. No result here justifies adding a C++ dependency
or switching to a MusicXML-only product. The application stays read-only while
the feature-pair, serialization and version-acceptance limits in that report
remain unresolved.

### 2.1 Package decision for tuplets (issue #13)

**Retain Swift `MusxKit`; use the MIT projects as pinned references and an
external development tool.** The next feature needs `details/tupletDef` joined
to entry chains that the app already reads. `Score.tuplets` now exposes the
four native timing fields and the start-entry/incident identity. The executable
[proof and results](PROCESS-RESULTS.md#issue-13-integration-boundary) cover both
issue #12 fixture runs, all seven authorized owner-score copies, and the eight
stock copies that previously failed denigma model export. This is a read/model
decision; effective timing and saving are not implemented.

The following exact revisions were inspected on **2026-10-25**. These are
reference pins, not SwiftPM dependencies; the manifest is now preserved at
`archive/swift/Package.swift`.

| Candidate and pin | Selected role | Verified license/notices | Build requirements and limits |
| --- | --- | --- | --- |
| [openmusx/musxdom](https://github.com/openmusx/musxdom/tree/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e), `1064ccc5abb4058cc5ca48914bdc52de23ad5e2e` (denigma v3.1's selected revision) | Development/source reference for tuplet identities and fields; application integration deferred | [MIT](https://github.com/openmusx/musxdom/blob/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e/LICENSE), copyright 2025 Robert G. Patterson; source headers credit Robert Patterson. Notice retained for reference-derived semantics. | CMake ≥3.10, C++ ≥17 (defaults to 23), an XML backend such as pugixml; standalone tests add their own dependencies. Not built independently here. Read-only semantic model; no native writer or lexical XML preservation contract. |
| [openmusx/denigma](https://github.com/openmusx/denigma/tree/696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c), v3.1 / 3.1.0, `696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c` | External development/reference executable; attributed codec source reuse in `ScoreDatCodec.swift` | Project [MIT](https://github.com/openmusx/denigma/blob/696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c/LICENSE): 2025 Robert G. Patterson, Chris Roode. The reused `score_encoder.h` has a separate MIT header: 2024 Robert Patterson, with credit to Deguerre. That full file notice is retained. | Existing macOS release binary needs no build. Source requires CMake ≥3.22 and **C++23**, and fetches musxdom, mnxdom, smufl-mapping, pugixml 1.15, zlib 1.3.1/minizip and FreeType 2.14.1. Full distribution has additional dependency notices (`--about`). Eight stock model/export failures remain; XML extraction succeeds separately. Experimental encoding does not restore ancillary entries. |
| [jsawruk/finale-file-parser](https://github.com/jsawruk/finale-file-parser/tree/2ce42f401e25141c1c183b6cbc8537fec2e8ca3a), 0.4.0, `2ce42f401e25141c1c183b6cbc8537fec2e8ca3a` | Deferred; source inspection only, no code copied or package installed | [MIT](https://github.com/jsawruk/finale-file-parser/blob/2ce42f401e25141c1c183b6cbc8537fec2e8ca3a/LICENSE), 2026 jsawruk. Any later reuse must retain its notice and reassess dependency notices. | Python ≥3.12, setuptools ≥77 for builds, defusedxml ≥0.7.1 and Verovio ≥5 at runtime. Verovio is LGPL-3.0; the whole distribution is not MIT-only. Optional PDF adds svglib/reportlab. Its separate Python model and MusicXML conversion do not justify another runtime for this native Swift slice. No corpus claim for this candidate. |

The inspected musxdom [`TupletDef` and ratio helpers](https://github.com/openmusx/musxdom/blob/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e/src/musx/dom/Details.h)
and [field mappings](https://github.com/openmusx/musxdom/blob/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e/src/musx/factory/FieldPopulatorsDetails.cpp)
identify `entnum` as the start entry, `inci` as the record incident, and
`symbolicNum`, `symbolicDur`, `refNum`, `refDur` as the written/reference
counts and EDU units. The eventual duration multiplier is
`(refNum × refDur) / (symbolicNum × symbolicDur)`, not always `refNum / symbolicNum`.
Multiple definitions can start at one entry. musxdom's
[`Entries.cpp`](https://github.com/openmusx/musxdom/blob/1064ccc5abb4058cc5ca48914bdc52de23ad5e2e/src/musx/dom/Entries.cpp)
also handles zero-time notation constructs; this proof retains integer values,
including zero, without claiming to interpret them. Missing or noninteger fields
and unresolved start entries are diagnosed, with the original record retained.

The Python candidate's [`enigma/tuplet.py`](https://github.com/jsawruk/finale-file-parser/blob/2ce42f401e25141c1c183b6cbc8537fec2e8ca3a/src/finale_file_parser/enigma/tuplet.py)
has rational duration and chain logic, but rejects nonpositive definition fields.
This is a useful comparison of assumptions, not evidence of compatibility with
our selected corpus. No algorithm from it is transcribed. Adding either runtime
would require converting its model back to `Score`, preserving separate native
data anyway, and validating the timing behavior. The small Swift projection
avoids that cost for this feature while keeping the references available.

The full notices needed by current source reuse are in
[THIRD-PARTY-NOTICES.md](../THIRD-PARTY-NOTICES.md); retain them with redistributed
source/substantial portions and include them in a future packaged distribution.
Denigma stays under `$FINALEREV_TOOLS/denigma-v3.1`. Its release ZIP and executable
hashes are pinned in [the decoding results](PROCESS-RESULTS.md#decoding-and-re-encoding).
To reproduce source inspection, check out each full SHA above in an external
checkout; do not substitute a moving `main` or install these into the app.

### 2.2 Native document and editable model ownership

Issue 66 implements the production contracts below. [EDITING.md](EDITING.md) and
its [evidence index](editing/evidence.json) record the exact support boundary,
application/Finale comparisons and checks actually run. The archived Swift
implementation is historical, not a runtime path.

| Owner | Contract |
| --- | --- |
| MusicDocument | Owns one published musxdom working state, immutable imported bytes/XML, document identity, entry high-water counter and saved state. Callers receive value queries and opaque snapshots, never mutable musx pools. |
| DocumentEdit | Private transaction capability; resolves native identities, reserves new positive int32 entry IDs and restores recorded identities separately. Publishes a fully rebuilt/validated model and change set atomically. |
| UndoHistory | Owns one document editing lease, Selection and reversible transactions; failed/no-op/cancelled actions preserve music/history/redo, while reserved IDs remain consumed. |
| Selection | Entry/note handles and musical staff/measure ranges with part/layer/voice scope; no drawing coordinates. Note incarnations prevent native-ID reuse from retargeting stale handles. |
| NoteEntry | Validated note/rest/chord insertion/deletion, pitch/duration, bounded tuplet timing and explicit part override commands. |

The musxdom working model is the musical authority. Commands derive record changes
from it, splice the preservation projection and reconstruct through the existing
DocumentFactory path. The new model is validated before publication, so cached
frames/timing never survive a mutation. No const_cast or installed dependency
changes are permitted. Source XML is a lexical preservation baseline, not a second
editable score model. Unknown relationships block structural edits when their
scope cannot be proved safe.

The implementation files are MusicDocument, DocumentEdit, import/MusxImport,
save/XmlPatch, save/MusxArchive and save/DocumentSave under app/document, plus the
EditCommand, UndoHistory, Selection and NoteEntry components under app/editing.
XmlPatch owns byte spans and full native keys; MusxArchive owns validated ZIP
copying and encoded-score replacement; DocumentSave owns native packages and
atomic filesystem publication. These responsibilities remain separate.

The native working format is `.fluidic` version 1: a ZIP32 package containing
`manifest.json` (`format: org.finalerev.document`, version, title, source kind,
`highestAllocatedEntry`, `recovery`, and the protected original `sourcePath` for
MUSX-backed documents), exact `source.xml`, exact `current.xml`, and `source.bin`
when there was an imported Finale container. Reopening validates members, CRCs,
limits, native identities and preservation before reconstructing the model.
The baseline is retained once, never recursively nested on repeated saves.
Malformed/missing native counters reject; valid stale-low counters rise to the
retained maximum with a diagnostic. Raw Finale imports without a counter can
reveal only retained IDs. The counter is outside musical undo and is persisted
even when undo has restored saved musical cleanliness.

MUSX preservation copies are an explicit interoperability operation for supported
imported MUSX/FTMX containers; they do not mark the native document saved or carry
its allocation history. Require single-disk ZIP32, stored/deflated members,
conventional score.dat root, no encryption/descriptors/ZIP64/duplicates/gaps and
consistent headers, sizes and CRCs. Copy unchanged raw members and metadata;
replace only encoded score.dat and required size/CRC/offset fields. Preserve
untouched XML lexical bytes, order and opaque contents. Reject unsafe compact
XML and unknown layouts rather than normalize them. New documents persist
natively; the minimal New XML is not a verified Finale template. Legacy MUS with
no XML baseline remains read-only and keeps existing exports, never becomes an
empty score. An exporter must consume the current snapshot or reject it.

Save writes and validates an exclusively owned sibling temporary file before
atomic publication, with explicit overwrite policy and cancellation. Failure
preserves the existing destination and saved/history state and reports cleanup
residuals. Original fixture scores are never overwritten. A saved receipt is
bound to the actual document revision and allocator value. The AppKit controller
debounces automatic saving for two seconds after changes. It updates the selected
native path, or writes an unsaved recovery copy before the first Save. Recovery
does not acknowledge a clean saved state; close and Quit retain Save/Cancel/Discard
decisions for unsaved documents. Recovery files are offered on the next launch.

The mutation/writer acceptance uses the same production APIs for
entry/chord insertion/deletion, pitch undo/redo, duration redistribution inside a
simple tuplet, a part-only override, and native allocator save/reopen sequences.
Imported gate cases require production MUSX-copy reopen here and in Finale,
compared with controlled Finale edit/save examples. Include no-edit, repeated
save, save-after-undo, unknown data, opaque payloads, filesystem failure and the
compact-XML notation-loss regression. If reconstruction/preservation fails
without pervasive incompatible changes or a second authoritative model, report
the concrete failure and compare the owned-model alternative before expansion.


## 3. Native development tools and workspace

Command Line Tools supply compilers and utilities needed for inspection and
native helper builds. Full Xcode is the baseline for the Xcode preset and
macOS app, debugging UI, profiling, testing application behavior, and preparing
distribution. Select a version supported by the actual host using Apple's
[Xcode requirements](https://developer.apple.com/support/xcode/) and
[downloads/resources](https://developer.apple.com/xcode/resources/).

Read-only checks:

```bash
xcode-select -p
xcrun --find clang
xcrun --find clang++
xcodebuild -version
```

The first should identify the active developer directory, the second an existing
compiler, the third a C++ compiler, and the fourth a full Xcode version.
With only Command Line Tools selected, `xcodebuild -version` can fail even
though compiler commands work. Here the selected directory was
`/Applications/Xcode.app/Contents/Developer`, and all four checks succeeded.
That establishes tool availability, not a successful build of a future app.

If compiler tools are missing, `xcode-select --install` requests installation
and **changes the host**. Install full Xcode through Apple's distribution when
the app phase begins, open it to complete required first-run components, and
handle any license prompt as the operator. If multiple copies are installed,
test one without changing the machine's default selection:

```bash
DEVELOPER_DIR='/Applications/Xcode.app/Contents/Developer' xcodebuild -version
```

This environment override applies only to that command; a deliberate
`xcode-select --switch` would change the default developer directory. Resolve
selection/version problems before building Ghidra helpers or an app. This
workspace uses the selected Apple toolchain without changing that selection.

Install CMake (minimum 3.25) and Ninja using Homebrew:

```bash
brew install cmake ninja
cmake --version
ninja --version
```

The shared [CMake presets](../CMakePresets.json) offer Debug and Release builds
with Ninja, plus an Xcode generator. First provision the evaluated sources
publicly with `--public-baseline` (or authenticate for owner private mirrors as
described in [application setup](APP-STARTUP.md)). From the repository root:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error

# Use the same sequence with release for an optimized build.
cmake --preset xcode
cmake --build --preset xcode
ctest --preset xcode --no-tests=error
open build/xcode/Fluidic.xcodeproj
```

The initial `native-toolchain` CTest links a C++ object, an Objective-C object
using Foundation, and an Objective-C++ caller, then checks the returned value.
Its tiny sources are generated under the ignored build directory. C++17 is
used only for this probe and the extracted-header checks. The application
and pinned dependencies use C++23. `finalerev-document` and its tests configure
without Objective-C; AppKit and the toolchain probe are Apple-only targets.
The [application validation](APP-STARTUP.md#validation-commands) documents
the MSVC build and controlled creation/import tests. Distribution deployment
targets and architectures remain later decisions.

`build/debug/compile_commands.json` supports editor tooling. Generated Ninja
files and Xcode projects are build outputs; edit CMake inputs and regenerate.
Keep personal settings in the ignored `CMakeUserPresets.json`. The default
`sh scripts/check.sh` runs the existing analysis checks plus the Debug
configure/build/CTest sequence. Swift is only needed for the optional archive
check and the historical fixture decoder.

References: [CMake presets](https://cmake.org/cmake/help/latest/manual/cmake-presets.7.html),
[Ninja generator](https://cmake.org/cmake/help/latest/generator/Ninja.html),
[Xcode generator](https://cmake.org/cmake/help/latest/generator/Xcode.html).

## 4. Remaining project decisions and milestones

Define compatibility before implementing a writer. Import of `.musx` and
legacy `.mus` is the requirement ([PROCESS.md](PROCESS.md)). Legacy `.mus`
import is available in the startup app, and
[issue #51](https://github.com/gwhizoftv/finalerev/issues/51) tracks its
corpus results. Writing `.musx` that Finale accepts is a nice to have, and
legacy writing remains out of scope.
The `.musx` investigation needs an explicit source-version range
and representative scores. [PROCESS.md](PROCESS.md) turns gates 2–5 below into
ordered steps with pass criteria and a results log. Extensions alone do not establish container
layout, encoding, or version behavior. MusicXML can provide an interchange
baseline and help compare musical semantics, but successful MusicXML export
does not demonstrate native Finale fidelity.

Progress through these gates:

1. **Verified analysis setup.** Record the executable identity and selected
   architecture, REA/Ghidra/JDK/client versions, successful provider query, and
   a successful discovery/query sequence from each of the five agents, in
   [TOOLING.md](TOOLING.md). Check
   Finale's ability to launch and open a copied sample separately if it will
   serve as a behavioral reference.
2. **Evidence-backed format inventory.** Assemble permitted samples with
   provenance and generating app/version. Produce controlled score pairs that
   change exactly one feature, such as pitch, duration, voice, text, or page
   layout. Compare bytes and observed behavior, use static analysis to test
   hypotheses, and document evidence and confidence for each field or structure.
   Keep unsupported features and unresolved encodings explicit.
3. **Read-only importer.** Import a small, declared subset into an independent
   score model. Preserve unknown records/fields and their original bytes where
   possible, track offsets and dependencies, and reject invalid lengths or
   unsupported structures with useful diagnostics. Test truncation, malformed
   lengths, resource limits, and variant versions. Reproducible examples must
   compare semantic results, not merely report that a file opened.
4. **Minimal rendering slice.** Render a small score and exercise selection,
   editing and undo in memory before saving native files. Compare notes,
   durations, voices, measures and other supported semantics separately from
   engraving/layout screenshots. Establish tolerance for font and rendering
   differences; do not let a plausible page conceal lost musical information.
5. **Writer and round trips.** Write only to new files. First test an unchanged
   import/export, then controlled single edits and reimports. Where available,
   reopen outputs in the original Finale and compare semantics and behavior.
   Test unknown-data preservation as well as supported fields; opaque bytes
   may contain references or checksums that an edit invalidates. Block unsafe
   saves instead of assuming that copying unknown bytes guarantees correctness.
   Claim compatibility only for the tested versions/features and round trips.

Before expanding the prototype, resolve these product questions:

| Area | Decision or evidence still needed |
| --- | --- |
| Notation and layout | Which score features, engraving rules, linked parts, pagination, printing, and exports define the first useful release? |
| Fonts | Which notation/text fonts and metrics are required, and which can be distributed? |
| Playback and MIDI | AU hosting with Apple auditioning and planned NotePerformer integration is selected; see the [playback roadmap](ROADMAP.md#native-playback-strategy). Sound-bank selection, supported performance semantics, host compatibility, timing, and imported-preset fidelity still need validation. |
| Accessibility | How will score navigation, keyboard editing and assistive technology expose musical structure? |
| Performance | Which representative large scores set parsing, layout, memory and interaction budgets? |
| Packaging | What deployment target, signing, notarization, updates and sandbox/file-access behavior will distribution need? |
| Dependencies and samples | Original files in this repository use the MIT License ([../LICENSE](../LICENSE)); dependency use follows [../THIRD-PARTY-NOTICES.md](../THIRD-PARTY-NOTICES.md) and the lock, while distribution review of third-party mapping/font metadata and keeping privately supplied scores outside the repository remain required. |

The setup run is recorded in [TOOLING.md](TOOLING.md); only its live
five-client MCP test remains. The next deliverable is running
[PROCESS.md](PROCESS.md): first the corpus, container survey, `score.dat`
decoding and feature inventory, then the write experiments and the
import/edit/create decision. Redistribution of original files in this
repository is governed by the MIT License ([../LICENSE](../LICENSE)); perfect
compatibility, a complete native format specification, and redistribution
rights or legal clearance for Finale binaries, fonts, or owner scores are not
established by this guide.

Documentation validation covers the numbered sections, shell syntax, JSON/TOML
syntax, and review against the linked primary sources. Only the stated
read-only host/tool inspections were executed during authoring. REA and Ghidra
installation and provider-level verification are now scripted, and
[TOOLING.md](TOOLING.md) records their results. Live MCP tests in each client
remain subsequent work. Finale execution and native score round trips are
[PROCESS.md](PROCESS.md) steps 0 and 6.

### ICU localization dependency (issue 62 revision)

The application lock pins ICU4C 79.1 and its source archive SHA-256. Provision it
with the existing application dependency command into a fresh area after the
lock changes. The build uses verified sources without network access. macOS
links ICU statically; Windows x64 builds the matching Debug/Release DLLs with
MSBuild and copies them beside the executable. Application text is compiled
from UTF-8 ICU resources and embedded, so it needs no runtime resource path.
See [LOCALIZATION.md](LOCALIZATION.md) for message authoring and validation.
