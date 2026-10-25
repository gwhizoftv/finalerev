# Plan Review — Issue 17: Top-Down Structural Plan from the Finale Binary Symbol Table

Reviewed bound plans:
- `muse`: `37a0eb6868ebaa34f78d7be1ef15227f14e495f9` (`.plans/issue-17/plan.md`)
- `claude`: `2148253c3c6c35830dcfd788f24d09f609b229dc` (`.plans/issue-17/plan.md`)
- `codex`: `e52ab61de79ae563973903adc7538e003e7245e3` (`.plans/issue-17/plan.md`)
- `cursor`: `45b76ac9a45ae92945bcbf9e14a3efde7a913ba3` (`.plans/issue-17/plan.md`)
- `antigravity`: `19b30e8c9c10abc2c684eb69be364da7f0bddf5c` (`.plans/issue-17/plan.md`)

## Findings

### 1. `muse` (`37a0eb6868ebaa34f78d7be1ef15227f14e495f9`)

- **Finding 1.1 — Repeated CLI `rea search --provider ghidra` calls re-import the 49 MB binary on every query:**
  - **Plan claim or section:** `## Reuse and Scope` (lines 63–67) specifies running `scripts/finale-env.sh sh -c 'rea search "$FINALE_ANALYSIS_EXECUTABLE" <term> --kind procedures --provider ghidra --json'` followed by `rea function` across structural units.
  - **Rule that must hold:** As recorded in `docs/TOOLING.md` (lines 108–112), REA's CLI imports `$FINALE_ANALYSIS_EXECUTABLE` into a fresh private Ghidra project for every CLI command (~5 minutes per invocation), whereas the issue asks to analyze the symbol table in the Finale binary (which `nm` extracts in under 2 seconds).
  - **Concrete failure if followed as written:** Executing `rea search` CLI commands per structural unit or tool term triggers multiple 5-minute headless Ghidra imports (30–60+ minutes of redundant analysis) and mixes Ghidra's 52,455 decompiler procedures with the Mach-O symbol table's 54,669 text symbols.
  - **Smallest correction:** Extract and demangle the Mach-O symbol table directly via `nm` and `c++filt` through `scripts/finale-env.sh` without running CLI `rea search` imports.

- **Finding 1.2 — `README.md` is omitted from `## Exact File List to be changed or deleted`:**
  - **Plan claim or section:** `## Exact File List to be changed or deleted` (lines 10–19) lists only `scripts/check.sh` and `docs/ROADMAP.md`.
  - **Rule that must hold:** Every repository-level guide in `docs/` (`TOOLING.md`, `SETUP.md`, `ROADMAP.md`, `PROCESS.md`, `PROCESS-RESULTS.md`) is linked from `README.md`, and every file modified during implementation must be declared in `## Exact File List to be changed or deleted`.
  - **Concrete failure if followed as written:** Either `docs/STRUCTURAL-PLAN.md` remains unlinked from `README.md`, or linking it during implementation violates the approved file map.
  - **Smallest correction:** Add `README.md` to `## Exact File List to be changed or deleted` to link the new structural document.

- **Finding 1.3 — Unnecessary new production script `scripts/finale-symbols.py` and test suite `scripts/test_finale_symbols.py`:**
  - **Plan claim or section:** `## Exact file list to be created` (lines 37–50) creates two new Python modules (`scripts/finale-symbols.py` and `scripts/test_finale_symbols.py`) to tokenize camelCase/C++ symbol names with keyword heuristics.
  - **Rule that must hold:** Implementations must make the smallest change that solves the issue, justify every new file, and prefer extending an existing test file (`scripts/check.sh`) over adding new maintained CLI utilities for a reference document.
  - **Concrete failure if followed as written:** Keyword/camelCase heuristics in `scripts/finale-symbols.py` misclassify dialog property pages (such as `fcdlg::FCNotesAndRestsPage` or `fcdlg::FCLyricOptionsPage`) into the score `Page` bucket because their class names end in `Page`, while adding two extra tracked scripts to maintain.
  - **Smallest correction:** Omit `scripts/finale-symbols.py` and `scripts/test_finale_symbols.py`, classify by explicit C++ class/namespace owners (`edb::`, `edraw::`, `egraf::`, `eedit::`, `escrb::`, `ftool::`, record classes), and add the focused document/symbol verification directly to `scripts/check.sh`.

---

### 2. `claude` (`2148253c3c6c35830dcfd788f24d09f609b229dc`)

- **Finding 2.1 — `## Tests` proposes no test that fails before the change and passes after it:**
  - **Plan claim or section:** `## Exact File List to be changed or deleted` (lines 41–48) modifies only `README.md` (leaving `scripts/check.sh` untouched), and `## Tests` (lines 158–175) states: *"This issue adds no code, so no new unit test can fail before and pass after it. Validation instead: 1. `sh scripts/check.sh`, the project check. Its existing loop over `docs/*.md` fails if `docs/STRUCTURE.md` or the new README sentence contains a broken relative link."*
  - **Rule that must hold:** Plans must propose focused tests in an existing test file (`scripts/check.sh`) that fail before the change and pass after it (`action.md`: *"Propose the fewest focused tests that fail before the change and pass after it, and name the existing test file each new case will join whenever one exists"*).
  - **Concrete failure if followed as written:** On the unchanged baseline tree, `sh scripts/check.sh` already exits `0`. Without adding assertions for `docs/STRUCTURE.md` to `scripts/check.sh` (analogous to line 71 `grep -q '](docs/PROCESS.md)' README.md`), `sh scripts/check.sh` passes even if `docs/STRUCTURE.md` is never created, is unlinked from `README.md`, or omits required structural sections.
  - **Smallest correction:** Add `scripts/check.sh` to `## Exact File List to be changed or deleted` and assert that `docs/STRUCTURE.md` exists, is linked from `README.md`, and contains the required top-down structural headings and verified symbol citations.

- **Finding 2.2 — Flat listing of all 93 `ftool::*Tool` classes conflates top-level tools, palette sub-tools, and embedded unit-test classes:**
  - **Plan claim or section:** `## Exact file list to be created` (lines 29–34, 101–107) and `## Tests` (lines 173–174) require *"one subsection per `ftool` `*Tool` class... each of the 93 `ftool` tools"* and assert that *"the `ftool` tool subsections number exactly the distinct `ftool::*Tool` owners in the extracted list."*
  - **Rule that must hold:** In `Finale-arm64`, the `ftool::` namespace contains parent tools (`SimpleEntryTool`, `SmartShapesTool`, `SpecialToolsTool`) that own 60 child palette sub-tools (`Simple*NoteTool`/`Simple*RestTool`, `Smart*Tool`, `Special*Tool`, linked via `ftool::GetToolParent`, `ftool::IsSimpleTool`, `ftool::IsSmartTool`, `ftool::IsSpecialTool`), whereas three major tools (`ftool::lyric_tool`, `ftool::chord_tool`, `ftool::expr_tool`) are C++ sub-namespaces rather than `*Tool` classes.
  - **Concrete failure if followed as written:** Requiring subsections to match `ftool::*Tool` classes either omits `ftool::lyric_tool` (278 symbols), `ftool::chord_tool` (192 symbols), and `ftool::expr_tool` (170 symbols) from the count or flattens 60 palette sub-tools to the same structural level as primary tools.
  - **Smallest correction:** Group the `Simple*`, `Smart*`, and `Special*` sub-tool classes under their parent tool sections (`SimpleEntryTool`, `SmartShapesTool`, `SpecialToolsTool`) and include the namespace-based tools (`lyric_tool`, `chord_tool`, `expr_tool`) as primary tool sections.

---

### 3. `codex` (`e52ab61de79ae563973903adc7538e003e7245e3`)

- **Finding 3.1 — Committing `docs/FINALE-SYMBOLS.tsv` adds thousands of binary-derived symbol rows to Git:**
  - **Plan claim or section:** `## Exact file list to be created` (lines 29–35) and `## Reuse and Scope` (lines 113–122) create a second tracked file `docs/FINALE-SYMBOLS.tsv` containing *"every member of the discovered relevant families, not only the illustrative methods shown in the narrative. Preserve relevant constructor, destructor, overload, alias, and cold variants in the index"*.
  - **Rule that must hold:** Every new tracked file must be justified, bulk binary-derived symbol dumps (including compiler-generated `.cold` split functions, duplicate destructors, and overload tables) belong in `$FINALEREV_WORK` rather than in Git, and the issue asks for a single top-down structural document.
  - **Concrete failure if followed as written:** Committing `docs/FINALE-SYMBOLS.tsv` with every constructor, destructor, overload, and `.cold` clone across all musical and tool families checks thousands of lines of raw symbol-table derivatives into `docs/` and splits the structural guide across two files.
  - **Smallest correction:** Remove `docs/FINALE-SYMBOLS.tsv` from `## Exact file list to be created`, retain the full per-row disposition TSV in `$FINALEREV_WORK/issue-17/` with SHA-256 pins, and present the grouped symbol tables directly in the markdown guide.

- **Finding 3.2 — `scripts/check.sh` is not updated with a fail-before / pass-after check:**
  - **Plan claim or section:** `## Exact File List to be changed or deleted` (lines 13–19) lists only `README.md`, and `## Tests` (lines 184–231) relies on an unscripted `python3 -` command and the unchanged `sh scripts/check.sh`.
  - **Rule that must hold:** The repository's automated check (`scripts/check.sh`) must enforce a focused test that fails before the change and passes after it.
  - **Concrete failure if followed as written:** `sh scripts/check.sh` passes on the baseline commit before `docs/FINALE-STRUCTURE.md` is created and would still pass if `README.md` omitted the link to the new document.
  - **Smallest correction:** Add `scripts/check.sh` to `## Exact File List to be changed or deleted` and add focused checks for the new document's link, required top-down sections, and cited symbol addresses.

---

### 4. `cursor` (`45b76ac9a45ae92945bcbf9e14a3efde7a913ba3`)

- **Finding 4.1 — Hardcoded symbol lists omit `GFHOLD`, `FRAMESPEC`, `IMTRACKER`, `TENTRY::DrawFlag`, `TENTRY::CheckBeamStart`, `HENTRY`, and the `edb::`/`edraw::`/`egraf::`/`eedit::` subsystems:**
  - **Plan claim or section:** `## Reuse and Scope` (lines 123–132, 138, 142) restricts `### Items at a point in the measure` to only `MeasExprAssign`, `MeasTextAssign`, and `MeasOssiaAssign`, restricts `### Entry and note`, `### Stem`, `### Flag`, and `### Beam group` to a small list of `ENOTE::*`, `StemOptions`, `FlagOptions`, `BeamOptions`, `BeamAlt`, and `BEAMINFO` methods, and explicitly excludes `HENTRY` under `## Names left out` (line 142).
  - **Rule that must hold:** Issue #17 requires grouping *"all related Finale binary symbols into each structural unit"* so we can determine Finale's organizational principles, including how Finale assigns layers/entries and items to a measure (`GFHOLD`, `FRAMESPEC`, `edraw::IMTRACKER`, `edraw::IMT_Attached_Table`, `edraw::MultiPoint_Attached_Table`) and how entries/notes/flags/beams are stored and drawn (`edb::FinEntry`, `edb::EntryRecordList`, `HENTRY`, `TENTRY::DrawFlag`, `TENTRY::CheckBeamStart`, `TENTRY::IsFlatBeams`, `TENTRY::DoSecBeamBreak`, `edraw::ENTREPORT`, `edraw::NOTEREPORT`, `TieSpec`, `egraf::DLDATA_BEAM`).
  - **Concrete failure if followed as written:** Following `cursor`'s plan omits `GFHOLD` and `FRAMESPEC` from the document (despite `Score.swift` already consuming `gfhold` and `frameSpec` as the core measure-to-entry records, leaving the crosswalk in `## Crosswalk to the .musx model` incomplete), omits `TENTRY::DrawFlag` and `TENTRY::CheckBeamStart` from the Flag and Beam sections, and leaves out the core `edb::` (1,397 symbols), `edraw::` (972 symbols), `egraf::` (711 symbols), `eedit::` (206 symbols), and `escrb::` (161 symbols) architectural layers.
  - **Smallest correction:** Include `GFHOLD`, `FRAMESPEC`, `edraw::IMTRACKER`, and `edraw::*_Attached_Table` in the Measure unit, include `edb::FinEntry`, `edb::EntryRecordList`, `HENTRY`, `TENTRY::DrawFlag`, `TENTRY::CheckBeamStart`, `TENTRY::IsFlatBeams`, `TENTRY::DoSecBeamBreak`, `edraw::ENTREPORT`, `edraw::NOTEREPORT`, and `TieSpec` in the Note/Stem/Flag/Beam unit, and document the `edb::`/`edraw::`/`egraf::`/`eedit::`/`escrb::` organizational principles.

- **Finding 4.2 — `nm -j` includes 1,248 undefined external imports (`U`) in the claimed "91687 defined names" and discards symbol types and virtual addresses:**
  - **Plan claim or section:** `## Reuse and Scope` (lines 17–23) claims *"`nm -j` prints 91687 defined names"* and uses `nm -j "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt` as the sole extraction command.
  - **Rule that must hold:** Running `nm -j` without `--defined-only` (or `-U`) outputs both defined symbols (90,295 rows: 54,669 `t`/`T` text symbols and 35,626 `s`/`b`/`d` data/const symbols) and 1,248 undefined imports (`U`), and `-j` strips the symbol type column and static virtual address.
  - **Concrete failure if followed as written:** `docs/SCORE-STRUCTURE.md` publishes an inaccurate count ("91687 defined names" instead of 90,295 defined symbols / 54,669 text symbols) and cannot distinguish defined Finale functions (`t`/`T`) from undefined system imports (`U`) or static data tables (`s`/`b`/`d`).
  - **Smallest correction:** Extract with `nm -n` (or `nm --defined-only`) so symbol types (`t`/`T` vs. `s`/`b`/`d` vs. `U`) and static virtual addresses (`0x100...`) are retained and accurately reported.

---

### 5. `antigravity` (`19b30e8c9c10abc2c684eb69be364da7f0bddf5c`)

- **Finding 5.1 — Reconciliation of total symbol counts and `ftool::NullTool` / helper coverage should be explicit in `docs/STRUCTURE.md`:**
  - **Plan claim or section:** `## Reuse and Scope` (lines 36–104) outlines the six core architectural layers and the top-down sections for Page/System, Staff, Key/Time Signature, Measure, Note/Entry/Stem/Flag/Beam, and Finale Tools (`ftool::*`).
  - **Rule that must hold:** To show how the curated musical and tool symbol groups relate to the full 91,687-line `nm -n` output of `Finale-arm64`, the document must explicitly account for the non-score/library symbol buckets (54,669 `t`/`T` text symbols vs. 35,626 `s`/`b`/`d` data/stub symbols and 1,248 `U` undefined imports, plus `std::__1`, `boost`, `juce`, `icu`, `Plogue*`, `humanplayback`) and account for non-user-facing `ftool::` symbols (`ftool::NullTool`, `ftool::FinaleIsToolSupportedTest`, drag helpers).
  - **Concrete failure if followed as written:** Without an explicit symbol-table accounting table and a note on non-editing `ftool::` entries (`NullTool`, drag/selection helpers, embedded tests), a reader cannot verify how the per-unit symbol counts reconcile against the 91,687 total symbols in `Finale-arm64`.
  - **Smallest correction:** Include a symbol-table accounting summary table (reconciling total `nm -n` rows into `t`/`T` text, `s`/`b`/`d` data, `U` undefined, and score/tool vs. library/playback buckets) and list `ftool::NullTool` and `ftool::*` helper/test classes alongside the user-facing tools in `docs/STRUCTURE.md`.

### Evaluation of Scope, Reuse, New Files, and Tests Across Plans

| Plan | Within issue scope? | Reuses existing scripts/types/pins? | New files justified? | Focused fail-before/pass-after tests? |
| --- | --- | --- | --- | --- |
| `muse` (`37a0eb68`) | Mostly; adds an extra CLI script (`scripts/finale-symbols.py`) and runs slow CLI `rea search` imports | Reuses `finale-env.sh` and `Score.swift`, but omits `README.md` link | `docs/STRUCTURAL-PLAN.md` justified; `scripts/finale-symbols.py` + `scripts/test_finale_symbols.py` unnecessary | Proposes 8 unit tests, but on a new keyword-classifier script rather than the document contract |
| `claude` (`2148253c`) | Yes; docs-only (`docs/STRUCTURE.md` + `README.md`) | Reuses `finale-env.sh`, `TOOLING.md`, `PROCESS-RESULTS.md`, `ROADMAP.md` | Yes (`docs/STRUCTURE.md` only) | **No** — leaves `scripts/check.sh` unchanged, so `check.sh` already passes before the change |
| `codex` (`e52ab61d`) | Expands repository footprint by committing `docs/FINALE-SYMBOLS.tsv` | Reuses `finale-env.sh`, `TOOLING.md`, `PROCESS-RESULTS.md`, `ROADMAP.md`, `Score.swift` | `docs/FINALE-STRUCTURE.md` justified; committed `docs/FINALE-SYMBOLS.tsv` is an unnecessary bulk dump | **No** — leaves `scripts/check.sh` unchanged; relies on manual one-off `python3 -` check |
| `cursor` (`45b76ac9`) | Yes, though narrow symbol rules omit `GFHOLD`, `FRAMESPEC`, `HENTRY`, and `edb`/`edraw` layers | Reuses `finale-env.sh`, `TOOLING.md`, `ROADMAP.md`, `Score.swift` | `docs/SCORE-STRUCTURE.md` justified; adds separate `scripts/test_score_structure.py` | Yes (`--structure-only` in `check.sh` + full `nm` check), but `nm -j` miscounts defined symbols |
| `antigravity` (`19b30e8c`) | Yes (`docs/STRUCTURE.md` + `README.md`, `docs/ROADMAP.md`, `scripts/check.sh`) | Reuses `finale-env.sh`, `TOOLING.md`, `PROCESS-RESULTS.md`, `ROADMAP.md`, `Score.swift`, `ScoreCanvas.swift`, `check.sh` | Yes — single new file `docs/STRUCTURE.md`, no extra scripts or TSV dumps | Yes — extends existing `scripts/check.sh` with link, section, symbol-namespace, and `nm -n` address checks |

## Conclusion

`antigravity` (`19b30e8c9c10abc2c684eb69be364da7f0bddf5c`) provides the cleanest, most complete plan: it creates a single well-structured reference document (`docs/STRUCTURE.md`), cross-links it from `README.md` and `docs/ROADMAP.md`, covers all six Finale architectural namespaces (`edb::`, `edraw::`, `egraf::`, `eedit::`, `escrb::`, `ftool::`) and every top-down unit requested in Issue #17 (including `GFHOLD`/`FRAMESPEC`/`IMTRACKER` for measure attachments, `FinEntry`/`TENTRY`/`HENTRY`/`ENTREPORT`/`NOTEREPORT` for notes/stems/flags/beams, and both parent tools and sub-tools in `ftool::`), and extends the existing `scripts/check.sh` with focused fail-before/pass-after checks without adding extra scripts or committing bulk TSV dumps. Incorporating Finding 5.1 (explicitly reconciling total `nm -n` symbol counts and non-editing `ftool::` entries in `docs/STRUCTURE.md`) makes it ready to implement.
