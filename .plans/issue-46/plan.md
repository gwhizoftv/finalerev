# Implementation Plan — Issue #46: Evaluate and Prove Offline Build, Coverage, and Preservation for the Pinned openmusx Suite

## Exact File List to be changed or deleted

- `README.md` — Add a link to `docs/OPENMUSX-EVALUATION.md` under the documentation overview so repository navigation and `scripts/check.sh` link checks cover the new evaluation report.
- `THIRD-PARTY-NOTICES.md` — Record the evaluated Issue #46 dependency pins (`openmusx/denigma` `d76250e70c67a70a356182837f7e22b81b4f8deb`, `openmusx/musxdom` `cfbc896e3375dda487266a43001b9a0a2c370bde`, `openmusx/finale-mus-reader` `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167`, `rpatters1/mnxdom` `e21521f6802d4f801bac75e5a7c2daef714bf846`, `openmusx/smufl-mapping` `0d40955ab3d7acf7b171026d7fc15befd6d5b830`, `webern/mx` `0d3dba28a188c3273c24d52f1b15f7b63bcca765`) and transitive dependencies (`pugixml` 1.15, `nlohmann/json` 3.12.0, `zlib` 1.3.1 / `minizip`, `blast`, `pboettch/json-schema-validator` `c780404a84dd9ba978ba26bc58d17cb43fa7bc80`, `FreeType` 2.14.1), explicitly distinguishing external evaluation-only components from adopted application runtime dependencies while keeping existing `denigma` 3.1.0 and `musxdom` `1064ccc5abb4058cc5ca48914bdc52de23ad5e2e` attribution intact.
- `docs/PROCESS-RESULTS.md` — Add a concise cross-reference section linking `docs/OPENMUSX-EVALUATION.md` for the current-pin Issue #46 evaluation while preserving all historical **denigma 3.1.0** labels, dependency pins, and Issue #10/#12/#13 results unchanged.
- `docs/SETUP.md` — Cross-reference `docs/OPENMUSX-EVALUATION.md` in section 2 (`Portable C++ core`) to record the executed openmusx evaluation and architecture decision without altering the macOS-first / portable C++ core direction established in #44.
- `scripts/check.sh` — Invoke `PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_openmusx_eval.py` in the offline synthetic check suite while keeping the external openmusx CMake build out of default application builds and normal offline checks.

## Exact file list to be created

- `docs/OPENMUSX-EVALUATION.md` — Primary Issue #46 technical report documenting:
  1. The fixed evaluation baseline (all six Git pins with resolved repository URLs and full 40-character commit hashes, plus all transitive source archives/repos, SHA-256 checksums, CMake options, toolchain versions, and a complete build-dependency license/notice inventory kept separate from `docs/THIRD-PARTY.md`).
  2. Work Package A executed evidence: explicit network-enabled provisioning, single shared `musx` target and single `musxdom` source revision proof across `musxdom`, `finale-mus-reader`, and `denigma` (accounting for `denigma/cmake/Dependencies.cmake` `CACHE ... FORCE` variables and `FetchContent` name `musx` vs `musxdom`), fresh-directory offline configure/build/test under kernel-enforced `sandbox-exec` network denial, legacy `.mus` smoke test on a licensed `finale-mus-reader` fixture, deterministic failure proof when a provisioned source is missing or mismatched, and the submodule vs pinned local checkouts/cache recommendation.
  3. Work Package B executed evidence: verification of the 641-copy corpus manifest (378 distinct SHA-256 digests, including the 7 selected owner files, never described as 641 independent scores), separate per-file stage accounting (archive extraction, XML well-formedness/parsing, direct `musxdom` construction via `DocumentFactory::create`, diagnostics, `denigma` MSS export, and `denigma` MusicXML export), explicit comparison of all 8 historical failures (4x `Tutorial 7c.musx`, 2x `Show Choir.ftmx`, 2x `Pit Orchestra.ftmx`) against **denigma 3.1.0**, controlled-fixture field/identity classification (`entry/@entnum`, `note/@id`, staff/measure/layer/frame chains, `tupletDef`, linked-part `part`/`shared` overrides, source libraries), and unknown element/attribute probing.
  4. Work Package C executed evidence: explicit separation between `musxdom` (read-only DOM factory with no XML writer), the evaluation-only change-set / source-retention save path, and retained container/XML bytes; executed results for unchanged save, pitch edit (`entry 129`, `note 1`, `harmLev -3 -> -2`) and undo (`-2 -> -3`), part-only measure override edit (`measSpec` on `part="1"` without altering score or other parts), timing-affecting tuplet mutation/invalidation analysis (`EntryInfo::calcLocations` / `TupletDef` API boundary and minimal reproducer), preservation checks (source libraries, linked-part `measSpec` records contrasted with Maestro's #45 regression cases, synthetic unknown records/attributes, and `presets/*.preset` payloads), and Finale 27 reopen/re-save oracle verification with unfiltered diffs.
  5. Portability analysis (CoreText vs DirectWrite in `denigma_textmetrics`, CoreFoundation vs Win32/iconv in `musxdom` and `finale-mus-reader`, MSVC `/bigobj` `/utf-8` `/Zc:preprocessor`, C++20/C++23 constraints) and the evidence-backed architecture recommendation among options (a), (b), and (c), including required changes, unresolved gates, and the scope of the next coord issue.
- `scripts/openmusx-eval-manifest.json` — Machine-readable manifest pinning all six Git repositories, all required transitive dependencies (`pugixml`, `nlohmann_json`, `zlib`, `freetype`, `json-schema-validator`, plus vendored in-tree components `blast`, `rapidxml`, `w3c-mnx`), canonical URLs, full commit SHAs, archive SHA-256 digests, license types and file paths, CMake cache settings, and the licensed legacy `.mus` smoke-test fixture pin.
- `scripts/openmusx-eval.py` — Reproducible Python CLI harness supporting `provision`, `build`, `corpus`, and `experiments` subcommands, storing all checkouts, builds, score copies, decoded XML, and logs outside Git under `$FINALEREV_TOOLS/openmusx-eval` and `$FINALEREV_WORK/issue-46`.
- `scripts/openmusx-consumer/CMakeLists.txt` — Isolated evaluation CMake project (kept separate from the root `CMakeLists.txt`) that binds all `FetchContent` dependencies to pre-provisioned local directories (`FETCHCONTENT_SOURCE_DIR_MUSX`, `FINALE_MUS_READER_LOCAL_PATH`, `SMUFL_MAPPING_LOCAL_PATH`, `MX_LOCAL_PATH`, `MNXDOM_LOCAL_PATH`, `FETCHCONTENT_SOURCE_DIR_PUGIXML`, `FETCHCONTENT_SOURCE_DIR_NLOHMANN_JSON`, `FETCHCONTENT_SOURCE_DIR_ZLIB`, `FETCHCONTENT_SOURCE_DIR_FREETYPE`, `FETCHCONTENT_SOURCE_DIR_JSON_SCHEMA_VALIDATOR`), sets `MUSX_USE_PUGIXML=ON`, verifies that a single `musx` target and single `musxdom` source directory are shared by all consumers, writes `resolved-config.json`, builds `openmusx-eval-probe`, and registers CTest smoke tests.
- `scripts/openmusx-consumer/eval_probe.cpp` — Portable C++23 evaluation binary that exercises direct `musxdom` model construction (`musx::factory::DocumentFactory::create<musx::xml::pugi::Document>`), `finale_mus_reader` legacy `.mus` import into the shared `musx::dom::Document`, `denigma` EnigmaXML, MSS, and MusicXML conversion paths, controlled-fixture identity/field/linked-part/unknown-XML inspection, and in-memory mutation/invalidation probing.
- `scripts/test_openmusx_eval.py` — Focused hermetic Python `unittest` suite testing manifest verification, missing/mismatched source failure handling, container/XML byte preservation on unchanged save, surgical identity-mapped pitch/undo and part-only `measSpec` edits, preservation of source libraries/linked-part records/unknown XML/opaque archive entries, and unfiltered diff classification.

## Reuse and Scope

### Existing functions, types, helpers, tests, and fixtures to reuse

- **`scripts/finale-fixtures.py` and `scripts/test_finale_fixtures.py`**:
  - Reuse `SOURCES` stock SHA-256 pins (`Tutorial 2a.musx` `43c09864c68e45a6f740fcb06eb8518d8379e3203631c80b5b3376f3b36dbd8c` and `Finale Maestro Font Default.musx` `5f7260e83511625e78ccd61a2090af64dfb3a6593e501e74bff5f5f283132e81`), `external()` (enforcing that work/evidence stays outside the Git repository), `canonical()` (ordered QName/attribute/significant-text tree comparison ignoring only attribute order and indentation-only whitespace), `differences()` / `fields()` (unfiltered diagnostic diffs), `containers()` (verifying ZIP entry order, compression method, and unchanged non-score payloads), and `strip_layout()` (applied only to the specific Tutorial 2a / default recipe comparisons after retaining unfiltered diffs). Do not apply fixture-specific layout normalization to unrelated corpus documents.
- **`scripts/finale-gui.mjs` and `scripts/finale-gui.test.mjs`**:
  - Reuse `createSession()`, `assertDocument()`, `inventory()`, `claim()`, `openDialog()`, and `closeOwned()` when running the Finale 27 (`/Applications/Finalecopy.app`, 27.4.1.146) reopen/re-save acceptance checks on new copies of the unchanged-save, pitch/undo, and part-only override experiments in `$FINALEREV_WORK/issue-46/experiments`.
- **`scripts/finale-env.sh` and `scripts/verify-tools.sh`**:
  - Reuse `$FINALEREV_WORK` and `$FINALEREV_TOOLS` environment resolution and tool preflight checks (`scripts/finale-env.sh scripts/verify-tools.sh`).
- **Existing corpus and controlled-run artifacts in `$FINALEREV_WORK`**:
  - Reuse `$FINALEREV_WORK/issue-10/corpus/manifest.tsv` (SHA-256 `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`, 641 copies, 378 distinct SHA-256 values including the 7 selected owner files) and `$FINALEREV_WORK/issue-10/decode-results.json` for historical **denigma 3.1.0** comparisons.
  - Reuse the verified Issue #12 controlled pairs in `$FINALEREV_WORK/issue-12/run-20261025T205237Z` and `$FINALEREV_WORK/issue-12/run-thki2svz` (`I12-tutorial-baseline.musx`, `I12-default-baseline.musx`, `I12-pitch-edited.musx`, `I12-key-edited.musx`, `I12-time-edited.musx`, `I12-tuplet-edited.musx`) and the Issue #13 tuplet boundary evidence in `$FINALEREV_WORK/issue-13/run-axcykjp9`.
  - Reuse the Maestro round-trip comparison findings in `docs/MAESTRO-analysis.md` (`$FINALEREV_WORK/maestro/roundtrip/tutorial2a-maestro.musx`, where linked-part `measSpec` records dropped from 96 to 32 and source `shapeExprDef` / libraries were replaced by template libraries) as concrete preservation regression cases.
- **Archived Swift reference semantics (`archive/swift/Sources/MusxKit/`)**:
  - Reference `ScoreDatCodec.recode` / `gunzip` (`archive/swift/Sources/MusxKit/ScoreDatCodec.swift`), `MusxArchive` (`archive/swift/Sources/MusxKit/MusxArchive.swift`), `MusxFile` (`archive/swift/Sources/MusxKit/MusxFile.swift`), and `Score` / `TupletDefinition` (`archive/swift/Sources/MusxKit/Score.swift`), plus `docs/ENIGMAXML-FIELDS.md` (`fields.tsv`, `elements.tsv`) for native record identities (`cmper`, `inci`, `entnum`, `note/@id`, `part`, `shared`).

### Justification for every new file

1. `docs/OPENMUSX-EVALUATION.md`: Explicitly required by the Issue #46 Deliverables ("A new `docs/OPENMUSX-EVALUATION.md` report covering the executed baseline, coverage, preservation, mutation/invalidation, dependency integration, portability observations, and recommendation").
2. `scripts/openmusx-eval-manifest.json`: Explicitly required by the Issue #46 Deliverables ("A reproducible evaluation harness and machine-readable dependency manifest"). Separating the declarative JSON pin/license inventory from Python code keeps pins auditable and directly consumable by both the harness and unit tests.
3. `scripts/openmusx-eval.py`: Orchestrates the four evaluation workflows (`provision`, `build`, `corpus`, `experiments`) and implements the evaluation-only source-preserving `.musx` writer/change-set applicator without modifying `scripts/finale-fixtures.py` (which is pinned to the four Finale-authored Issue #12 GUI recipes).
4. `scripts/openmusx-consumer/CMakeLists.txt`: Explicitly required by Work Package A ("Use temporary evaluation checkouts and a separate consumer CMake project. Keep this harness out of the default application build and normal offline checks").
5. `scripts/openmusx-consumer/eval_probe.cpp`: Required C++ consumer source for `scripts/openmusx-consumer/CMakeLists.txt` to link and exercise `musxdom`, `finale-mus-reader`, and `denigma`'s EnigmaXML, MSS, and MusicXML library paths in one binary using a single shared `musx` target.
6. `scripts/test_openmusx_eval.py`: Hermetic unit test suite for `scripts/openmusx-eval.py` and `scripts/openmusx-eval-manifest.json` so `scripts/check.sh` validates the evaluation harness logic offline without requiring external checkouts.

## Tests

### 1. Hermetic unit tests in `scripts/test_openmusx_eval.py` (wired into `scripts/check.sh`)

These focused tests fail before `scripts/openmusx-eval.py` and `scripts/openmusx-eval-manifest.json` exist and pass afterward:
- `test_manifest_pins_and_transitive_inventory`: Verifies that all six required Git pins match the exact 40-character hashes from Issue #46 (`denigma` `d76250e70c67a70a356182837f7e22b81b4f8deb`, `musxdom` `cfbc896e3375dda487266a43001b9a0a2c370bde`, `finale-mus-reader` `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167`, `mnxdom` `e21521f6802d4f801bac75e5a7c2daef714bf846`, `smufl-mapping` `0d40955ab3d7acf7b171026d7fc15befd6d5b830`, `webern/mx` `0d3dba28a188c3273c24d52f1b15f7b63bcca765`) and that all transitive archives (`pugixml`, `nlohmann_json`, `zlib`, `freetype`) and transitive Git repos (`json-schema-validator`) have recorded URLs, SHA-256/commit pins, and license metadata.
- `test_missing_or_mismatched_source_fails_offline_verification`: Verifies that a missing dependency directory, missing archive, or mismatched commit/SHA-256 in a provisioned tree raises a deterministic verification failure without falling back to network access.
- `test_unchanged_save_preserves_exact_xml_and_container`: Verifies that the evaluation-only save path reproduces untouched EnigmaXML bytes, gzip `score.dat` payload (including OS byte matching), ZIP entry order, compression methods, and opaque `presets/*.preset` entries.
- `test_pitch_edit_and_undo_roundtrip`: Verifies that applying a pitch edit (`entry 129`, `note 1`, `harmLev -3 -> -2`) updates only that target element in the retained XML while keeping all other records, libraries, linked-part overrides, and unknown elements byte-identical, and that applying the inverse (`-2 -> -3`) restores the exact baseline XML bytes.
- `test_part_only_measure_override_isolates_part`: Verifies that editing a linked-part `measSpec` override (`cmper="1" part="1" shared="true"`) modifies only part 1's record and leaves the score `measSpec[@cmper="1"]` and other parts (`part="2"`) untouched.
- `test_preservation_rejects_library_or_linked_part_loss`: Verifies that the preservation checker detects and rejects linked-part `measSpec` loss, source library replacement (`shapeExprDef`, `chordSuffix`), unknown-element deletion, or `presets/*.preset` payload alteration.

### 2. Executed evaluation and verification commands

- **Repository check suite (hermetic, offline)**:
  ```bash
  scripts/finale-env.sh sh scripts/check.sh
  PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_openmusx_eval.py'
  ```
- **Tooling preflight**:
  ```bash
  scripts/finale-env.sh scripts/verify-tools.sh
  ```
- **Work Package A — Explicit provisioning, offline fresh-directory build, CTest smoke tests, and negative missing-source test**:
  ```bash
  scripts/finale-env.sh python3 scripts/openmusx-eval.py provision
  scripts/finale-env.sh python3 scripts/openmusx-eval.py build
  ```
  Internally executes and logs:
  - Offline CMake configure, Ninja build, and CTest in a fresh build directory under `sandbox-exec -p '(version 1)(allow default)(deny network*)'` with `FETCHCONTENT_FULLY_DISCONNECTED=ON`.
  - Smoke tests for `musxdom` direct loading, `finale-mus-reader` legacy `.mus` loading on a licensed fixture (`tests/evidence/F2012/`), and `denigma` EnigmaXML, MSS, and MusicXML library paths.
  - Negative test in a separate fresh build directory with a missing/mismatched provisioned source, confirming immediate configure/verification failure with network blocked.
- **Work Package B — 641-copy corpus evaluation, 8 historical failure comparisons, and controlled-fixture / unknown-data probes**:
  ```bash
  scripts/finale-env.sh python3 scripts/openmusx-eval.py corpus
  ```
- **Work Package C — Preservation, bounded mutation/undo, part-only override, tuplet invalidation probe, and Finale 27 oracle verification**:
  ```bash
  scripts/finale-env.sh python3 scripts/openmusx-eval.py experiments
  ```
  Followed by attended Finale 27 (`/Applications/Finalecopy.app`) reopen/re-save of the generated unchanged-save, pitch-edit, pitch-undo, and part-only-override copies in `$FINALEREV_WORK/issue-46/experiments` using `scripts/finale-gui.mjs` (`createSession`, `inventory`, `claim`, `screenshot`, `closeOwned`), and final verification:
  ```bash
  scripts/finale-env.sh python3 scripts/openmusx-eval.py experiments --verify-oracle "$RUN_DIR"
  ```

## Alternatives Rejected

1. **Wiring `openmusx` repositories into the root `CMakeLists.txt` or adding Git submodules now**:
   - Rejected because Issue #46 explicitly forbids adding permanent submodules or wiring dependencies into the default application build and normal offline checks before the evaluation is reviewed.
2. **Using `FETCHCONTENT_SOURCE_DIR_MUSXDOM` or relying on `FETCHCONTENT_FULLY_DISCONNECTED=ON` alone**:
   - Rejected because `denigma/CMakeLists.txt` declares its `musxdom` dependency under the FetchContent name `musx` (not `musxdom`) and sets `CACHE ... FORCE` variables in `cmake/Dependencies.cmake`. Setting `FETCHCONTENT_SOURCE_DIR_MUSXDOM` would be ignored by `denigma`, and `FETCHCONTENT_FULLY_DISCONNECTED=ON` alone does not prevent custom CMake/Git commands (such as `git ls-remote` in `GitRefUtils.cmake`) from using the network unless local paths are bound and OS-level network denial (`sandbox-exec`) is enforced.
3. **Serializing `musx::dom::Document` or a full XML DOM as a general round-trip writer**:
   - Rejected because `musxdom` has no XML serializer (`DocumentFactory` only populates the read-only model), and Issue #10/W3 proved that naive XML re-serialization (such as compact XML) can open in Finale yet silently destroy notation on re-save, while Maestro's template regeneration (#45) loses linked-part `measSpec` records and replaces source libraries. Instead, Work Package C uses a minimal, explicit change-set writer that retains original archive entries and XML bytes and applies surgical identity-mapped edits.

## Risks and Mitigations

- **Risk: Multiple `musxdom` instances or incompatible compile definitions between `denigma` and `finale-mus-reader`.**
  - *Mitigation*: `denigma` declares `musx` at `cfbc896e3375dda487266a43001b9a0a2c370bde` before including `finale-mus-reader`, while `finale-mus-reader/CMakeLists.txt` checks `if(TARGET musx)` and reuses that target instead of falling back to its standalone `musxdom` pin (`4f29939c68e2855e0494b059efa15761899374da`). Our consumer CMake project sets `MUSX_USE_PUGIXML=ON` before `musx` is configured and asserts at configure time and runtime that `musx`, `finale_mus_reader`, and `denigma` resolve to the exact same `musx` target and source path.
- **Risk: Transitive dependencies (`freetype`, `json-schema-validator`, `pugixml`, `nlohmann_json`, `zlib`) trigger hidden network downloads during configure.**
  - *Mitigation*: Provision all 6 Git repositories plus `pboettch/json-schema-validator` (`c780404a84dd9ba978ba26bc58d17cb43fa7bc80`) and all 4 source archives (`pugixml` 1.15, `nlohmann_json` 3.12.0, `zlib` 1.3.1, `freetype` 2.14.1) into `$FINALEREV_TOOLS/openmusx-eval/sources`, bind each via `FETCHCONTENT_SOURCE_DIR_<NAME>` and `*_LOCAL_PATH`, pre-populate `MNXDOM_GIT_COMMIT`, and run configure/build/test inside `sandbox-exec -p '(version 1)(allow default)(deny network*)'`.
- **Risk: `musxdom` fields and calculated locations are `const` or factory-owned, blocking direct in-place mutation or automatic derived-data recalculation.**
  - *Mitigation*: Work Package C explicitly probes what `musx::dom` exposes as mutable vs `const`, demonstrates how timing-affecting edits (`TupletDef` / `Entry`) interact with `EntryInfo::calcLocations`, compares rebuilding the model from updated source vs minimal targeted mutation, and records the exact API barrier and architectural implication rather than building an unbounded general editor.
- **Risk: Finale 27 GUI automation or window state interference during reopen/re-save experiments.**
  - *Mitigation*: Work strictly on new copies in `$FINALEREV_WORK/issue-46/experiments`, bind `/Applications/Finalecopy.app` through `scripts/finale-gui.mjs`, inventory preexisting windows first, claim only disposable experiment copies by exact file URL, and verify clean window closure and unchanged stock/corpus hashes afterward.

## Conclusion

This plan delivers a self-contained, reproducible evaluation of the pinned openmusx suite in `scripts/openmusx-eval.py`, `scripts/openmusx-eval-manifest.json`, and `scripts/openmusx-consumer/`, backed by hermetic unit tests in `scripts/test_openmusx_eval.py` and a complete evidence-based report in `docs/OPENMUSX-EVALUATION.md`, while keeping the default application build, historical **denigma 3.1.0** records, and corpus originals untouched.
