# Issue 46: Evaluate the pinned openmusx libraries

This plan covers an evaluation harness, executed evidence, and an architecture recommendation. It does not integrate the libraries into the application, preselect musxdom as the editable model, or treat a negative result as a failed evaluation.

The historical denigma 3.1.0 record stays in `docs/SETUP.md`, `docs/PROCESS-RESULTS.md`, and `THIRD-PARTY-NOTICES.md`. New results are recorded separately. The portable C++ core direction from the merged #44 text in `docs/SETUP.md` stays in place. This run is macOS-only and names Windows core-test gaps; it does not add a Windows job.

## Exact File List to be changed or deleted

- `scripts/check.sh`

Add one hermetic invocation, `PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_openmusx_eval.py`, beside the existing `scripts/test_finale_fixtures.py` line. Do not add provision, configure, corpus, Finale, or `eval/openmusx` build steps to this script.

No other tracked file is modified. In particular, leave unchanged:

- `CMakeLists.txt`, `CMakePresets.json` (the root project remains the Darwin toolchain probe)
- `docs/THIRD-PARTY.md` (Finale binary inventory)
- `docs/SETUP.md`, `docs/PROCESS.md`, `docs/PROCESS-RESULTS.md`, `docs/MAESTRO-analysis.md`, `docs/ENIGMAXML-FIELDS.md`
- `THIRD-PARTY-NOTICES.md` (no evaluation source is copied into the repository)
- `scripts/finale-fixtures.py`, `scripts/finale-gui.mjs`, `scripts/test_finale_fixtures.py`, `scripts/finale-gui.test.mjs`
- `archive/swift/**`
- product hook trees

## Exact file list to be created

- `eval/openmusx/CMakeLists.txt` — separate consumer project. The root project does not `add_subdirectory` it.
- `eval/openmusx/pins.json` — machine-readable pins, URLs, and the archive hashes already declared by denigma. pugixml's hash is filled by provision and then committed.
- `eval/openmusx/dependency-inventory.json` — resolved source paths, commits, archive checksums, license/notice file paths, build options, and toolchain versions after provision and the offline build.
- `eval/openmusx/evidence-index.json` — per-file stage results and pointers to logs kept outside Git.
- `eval/openmusx/offline.sb.in` — sandbox-profile template: deny network; allow process execution; allow file access only for the repository, the provisioned source root, and one fresh build directory.
- `eval/openmusx/src/evaluate.cpp` — consumer that links one `musx` target plus denigma's EnigmaXML, MSS, and MusicXML library targets and the legacy reader.
- `eval/openmusx/testdata/unknown-record.xml` — synthetic EnigmaXML fragment with one invented element. Not a Finale score.
- `scripts/openmusx_eval.py` — provision, configure/build, missing-source negative test, corpus stages, and save/mutation experiment driver.
- `scripts/test_openmusx_eval.py` — hermetic tests for the driver.
- `docs/OPENMUSX-EVALUATION.md` — executed baseline, coverage, preservation, mutation, dependency recommendation, portability notes, and the adoption choice.

Score copies, decoded XML, checkouts, build trees, and raw logs stay outside Git:

- sources and downloads: `$FINALEREV_TOOLS/openmusx-issue-46/src/<id>`
- builds, corpus outputs, and Finale runs: `$FINALEREV_WORK/issue-46/`

`scripts/openmusx_eval.py` refuses an evidence path inside the repository, using the same outside-Git rule as `external()` in `scripts/finale-fixtures.py`.

## Reuse and Scope

Reuse these existing pieces. Paths named only in this section are not additional edit targets.

- `scripts/finale-fixtures.py`: `sha`, `external`, `canonical`, and `differences`. Import the hyphenated module with `importlib`, as `scripts/finale-memory.py` already does. `canonical` ignores attribute order and indentation-only text. Do not call `prepare`, `validate_pair`, `strip_layout`, `containers`, or `verify` on evaluation documents. Those functions encode the issue-12 pitch, key, time, and tuplet recipes and their stock hashes.
- `scripts/test_finale_fixtures.py`: leave the seven existing cases. The new accounting and archive checks do not belong there.
- `scripts/finale-gui.mjs`: `createSession`, `assertDocument`, `claim`, `observe`, `screenshot`, `closeOwned`, and `event`. Finale remains the oracle for open, warning, visible result, re-save, and cleanup. The harness authors the evaluation saves. Do not add dialog titles to `openDialog`. The bound app is `/Applications/Finalecopy.app`, checked by `scripts/verify-tools.sh`.
- `archive/swift/Sources/MusxKit/` (`MusxArchive`, `ScoreDatCodec.decodeScoreDat`, `MusxFile`, `Score`) and `archive/swift/tools/fixture-decode.swift`: historical decode comparison only. The evaluated extraction path is the pinned denigma EnigmaXML library, not a second Swift codec.
- `docs/PROCESS.md` write experiments W1–W4 and the issue-12 GUI procedure: acceptance rules (new copies, complete ordered comparison, opening is not a pass).
- `docs/PROCESS-RESULTS.md`: corpus location `$FINALEREV_WORK/issue-10/corpus/manifest.tsv`, manifest SHA-256 `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`, 641 copies, 378 distinct hashes, and the eight historical MSS failures. Issue-12 identities used as controlled fixtures: Tutorial 2a entry 129 note 1 `harmLev` `-3`, and the tuplet definition `(entnum=352, inci=0)`.
- `docs/ENIGMAXML-FIELDS.md` and `docs/MAESTRO-analysis.md`: field and linked-part observations. Maestro's `measSpec` loss is a tested-export observation, not a musxdom cause. Do not rerun `scripts/markup_fields.py`.
- `scripts/finale-env.sh`: `FINALEREV_WORK` and `FINALEREV_TOOLS` defaults.
- `scripts/check.sh`: existing hermetic suite and `cmake --preset debug` / `ctest --preset debug`. Those stay the default offline checks.

New files are the isolated consumer, its pin and inventory records, the sandbox template, one evaluation program, one synthetic XML fragment, the driver, its hermetic tests, and the report. No submodule, fork, upstream pull request, application target, production writer, or playback engine is added.

### Pins and transitive sources

`eval/openmusx/pins.json` records these Git dependencies. The musx FetchContent name is `musx`. A `musxdom` declaration does not override it.

| Id | FetchContent name | Repository | Commit |
| --- | --- | --- | --- |
| denigma | `denigma` | `https://github.com/openmusx/denigma` | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| musxdom | `musx` | `https://github.com/openmusx/musxdom.git` | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| finale-mus-reader | `finale_mus_reader` | `https://github.com/openmusx/finale-mus-reader.git` | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| mnxdom | `mnxdom` | `https://github.com/rpatters1/mnxdom.git` | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| smufl-mapping | `smufl_mapping` | `https://github.com/openmusx/smufl-mapping.git` | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| mx | `mx` | `https://github.com/webern/mx` | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |

Archive dependencies declared by that denigma revision, which the six repositories do not include:

- pugixml 1.15, `https://github.com/zeux/pugixml/releases/download/v1.15/pugixml-1.15.tar.gz`. Denigma sets no `URL_HASH`. Provision computes SHA-256, writes it into `pins.json` and the inventory, and later runs fail on a mismatch.
- nlohmann_json 3.12.0, `https://github.com/nlohmann/json/releases/download/v3.12.0/json.tar.xz`, SHA-256 `42f6e95cad6ec532fd372391373363b62a14af6d771056dbfc86160e6dfff7aa`.
- zlib 1.3.1, `https://github.com/madler/zlib/releases/download/v1.3.1/zlib-1.3.1.tar.gz`, SHA-256 `9a93b2b7dfdac77ceba5a558a580e74667dd6fede4585b91eefb60f03b72df23`. MiniZip is `contrib/minizip` inside that archive, not a seventh download.
- FreeType 2.14.1, URL hash SHA-256 `32427e8c471ac095853212a37aef816c60b42052d4d9e48230bab3bdf2936ccc`, with the three URLs in denigma's `cmake/TextMetricsDependencies.cmake`.

Provision also records license files found in those trees, including denigma's `cmake/blast-LICENSE.txt` and the reader's bundled blast sources. Missing license files are recorded as unknown. They are not given a guessed SPDX id.

The legacy reader smoke fixture is the reader's own MIT-licensed file `tests/evidence/F100/F100-C4.mus` at the pinned reader revision. The reader README states that `tests/evidence/` was authored for that project and released under its license. The harness uses the provisioned checkout in place and records that file's SHA-256. It is not copied into this repository. The 641-file MUSX/FTMX corpus is not used as MUS coverage.

### Consumer build

`eval/openmusx/CMakeLists.txt` does the following before `FetchContent_MakeAvailable(denigma)`:

1. Read `pins.json` and the provision stamps under `$FINALEREV_TOOLS/openmusx-issue-46`.
2. For each Git checkout, require `git rev-parse HEAD` to equal the pin. For each archive, require the recorded SHA-256. On a missing or mismatched path, `message(FATAL_ERROR)` with the id and path. Still pass that path through `FETCHCONTENT_SOURCE_DIR_<NAME>` so CMake does not populate from the network.
3. Set `FETCHCONTENT_SOURCE_DIR_DENIGMA`, `FETCHCONTENT_SOURCE_DIR_MUSX`, `FETCHCONTENT_SOURCE_DIR_FINALE_MUS_READER`, `FETCHCONTENT_SOURCE_DIR_MNXDOM`, `FETCHCONTENT_SOURCE_DIR_SMUFL_MAPPING`, `FETCHCONTENT_SOURCE_DIR_MX`, `FETCHCONTENT_SOURCE_DIR_PUGIXML`, `FETCHCONTENT_SOURCE_DIR_NLOHMANN_JSON`, `FETCHCONTENT_SOURCE_DIR_ZLIB`, and `FETCHCONTENT_SOURCE_DIR_FREETYPE` to those absolute paths.
4. Set `denigma_BUILD_CLI=ON`, `denigma_BUILD_TESTING=OFF`, `denigma_BUILD_WASM=OFF`, `denigma_BUILD_DOCS=OFF`, `musx_BUILD_TESTING=OFF`, and `smufl_mapping_BUILD_TESTING=OFF`. Leave denigma's `MUSX_THROW_ON_UNKNOWN_XML` and `MUSX_USE_*` options at the values that revision applies. Do not configure musxdom as a standalone project: its standalone branch forces TinyXML2, RapidXML, pugixml, and throw-on-unknown.
5. After denigma is available, require `TARGET musx`, require `musx`'s `SOURCE_DIR` to be the provisioned musxdom tree, and require that no second model library was added. `finale_mus_reader` must link that same `musx` target. Do not set `FINALE_MUS_READER_MUSXDOM_SOURCE_DIR` and do not `FetchContent_MakeAvailable` the reader's `musxdom` fallback.
6. Write the resolved `SOURCE_DIR` and `git rev-parse HEAD` of `musx`, `denigma`, `finale_mus_reader`, `mnxdom`, `smufl_mapping`, and `mx` into the build directory. Cache variable values are not the proof.

`eval/openmusx/src/evaluate.cpp` links `musx`, `denigma::enigmaxml` (or the concrete `denigma_format_enigmaxml` target at this pin), `denigma::mss`, `denigma::musicxml`, and `finale_mus_reader::finale_mus_reader`. Direct loads use `musx::factory::DocumentFactory::create` with `musx::xml::pugi::Document`, matching `denigma::MusxReader` in `src/core/musx_reader.h`: define `MUSX_USE_PUGIXML` only around the pugixml include, then undefine it. `DocumentFactory::begin` / `finish` are construction sessions, not writers. The program's modes are `smoke`, `load-xml`, and `mutate-probe`.

`smoke` reads `F100-C4.mus` through `finale_mus_reader::Reader::read` and loads one extracted EnigmaXML buffer through `DocumentFactory::create`. `load-xml` prints model-load success or the exception text. `mutate-probe` attempts a tuplet change through the public model API and prints whether a supported mutator exists.

Corpus export uses the built `denigma` CLI so the MSS command matches the historical operation, and a separate MusicXML export command. Both CLIs link the format libraries built in this same tree. Stage results stay distinct: extraction, XML well-formedness, direct `DocumentFactory` load, diagnostics, MSS export, MusicXML export.

Unrecognized elements are counted by a pugixml walk in the evaluation program, compared with the tags the loaded document retained. A successful `create` with throw-on-unknown left off is not a completeness result. The walk does not rebuild `musx` with different compile definitions.

### Preservation save path

The save path lives in `scripts/openmusx_eval.py` and keeps the original archive. For an unchanged save, the output file bytes equal the input file bytes, which covers XML bytes, opaque entries, entry order, compression method, and the gzip member inside `score.dat` (including the historical OS byte `03`). A rewrite that recompresses XML is a failed unchanged save.

A changed save replaces only `score.dat` after editing the retained EnigmaXML at stable identities, then re-encodes with the pinned denigma `score_encoder` path. Every other ZIP entry is copied through, order included. The change set is recorded beside the file: identity, old value, new value. Unmodified model state is not described as a round trip.

Edits, all on new copies under `$FINALEREV_WORK/issue-46/experiments/`:

- Pitch, on a new copy of the issue-12 Tutorial 2a baseline: entry 129, note 1, `harmLev` `-3` to `-2`, then undo back to `-3`.
- Part-only measure override, on a new copy of that same Tutorial 2a baseline: change one linked-part `measSpec` and show the score `measSpec` records and the other part's records are unchanged.
- Tuplet, on a new copy of the issue-12 tuplet fixture: change the controlled `tupletDef` `(entnum=352, inci=0)`. `mutate-probe` records whether musxdom can invalidate or recalculate derived beat-chart and width data. If the public API has no such operation, the report states that barrier and the source-level edit still shows which derived bytes stay stale until Finale re-saves.

Finale 27 then opens each unchanged, pitch, undo, and part-only output through `createSession` / `claim` / `closeOwned`. Capture warnings, the visible result, and the Finale re-save. Compare the full decoded tree with `canonical` / `differences`. Keep the unfiltered difference list. Justify each accepted difference individually. Do not apply `strip_layout`.

No musxdom patch is applied. A blocker becomes a limitation and a follow-up in the report.

### Corpus and historical failures

`corpus` reads `$FINALEREV_WORK/issue-10/corpus/manifest.tsv` in place and does not modify it. It checks the manifest file hash above, re-hashes every listed copy, and counts rows and distinct hashes. The denominator stays 641. A missing input is an outstanding discrepancy, not a smaller corpus.

The eight historical files are selected from manifest paths: Tutorial 7c in all four system families, and Show Choir and Pit Orchestra in both Finale 27 support roots. The run fails the comparison section if that selection is not exactly eight. For each, record extraction separately from direct model load and from MSS and MusicXML export.

Controlled field comparison uses the issue-12 Tutorial 2a and Maestro Font Default baselines and their edited pitch, key, time, and tuplet copies when those run directories are present. Compared identities: entry and note ids, staff, measure, layer, and frame relationships, tuplet definitions, and linked-part `shared` / part overrides. Each examined field is classified as modeled, partly modeled, retained only in source, or unsupported. Source libraries, unknown fields, and non-`score.dat` archive entries are preservation checks. The synthetic `unknown-record.xml` case covers an invented element without claiming Finale accepts it.

### Report

`docs/OPENMUSX-EVALUATION.md` is written after the commands below. It includes the resolved inventory, offline and negative-test logs, corpus stage counts, the eight-file comparison, preservation and mutation results, portability notes, and one recommendation:

- (a) musxdom as the editable model with a separate preservation and writer layer
- (b) musxdom as an import layer feeding an application-owned model
- (c) deferral or rejection

The choice cites the evidence, required follow-up changes, unresolved gates, and the next coord issue's scope. It does not claim production readiness. If Finale, the corpus, or the offline sandbox cannot be executed, those items stay outstanding blockers and the recommendation cannot be a positive adoption claim.

Relative links in that document must resolve. `scripts/check.sh` checks every `docs/*.md` link. Refer to work-tree paths in code spans, not as relative links.

Dependency integration recommendation, made from the observed build rather than before it: prefer pinned local checkouts under `$FINALEREV_TOOLS` for a later issue when the offline build succeeds with `FETCHCONTENT_SOURCE_DIR_MUSX`. Recommend submodules only if the build shows the source-dir override cannot be made reproducible. This issue does not add either form to the application.

Portability notes to record: denigma requires C++20 or newer (the pin's cache default is 23); on Apple its text metrics link CoreText and CoreFoundation; on Windows the same file links DirectWrite. The root `FinaleRev` project still rejects non-Darwin hosts. This evaluation does not satisfy the #44 Windows core-test milestone.

## Tests

Focused hermetic cases live in the new `scripts/test_openmusx_eval.py`. No existing test file covers pin override, corpus denominator, or archive byte identity. They do not join `scripts/test_finale_fixtures.py` or `scripts/finale-gui.test.mjs`.

On the current baseline, `python3 scripts/test_openmusx_eval.py` fails because the module is absent. After implementation these cases pass:

- The configure arguments set `FETCHCONTENT_SOURCE_DIR_MUSX` from the musxdom pin. Setting only `FETCHCONTENT_SOURCE_DIR_MUSXDOM` is reported as insufficient.
- A missing provisioned musxdom path produces a configure failure that names that path and does not emit a git clone or download of `openmusx/musxdom`.
- A manifest fixture with one missing copy keeps the denominator at 641 and records the missing path.
- A row can have extraction success and MSS failure at the same time. The eight historical selections are counted even when extraction succeeded.
- An unchanged-save helper returns identical bytes. Dropping an opaque entry, reordering entries, or recompressing `score.dat` fails that helper.
- The synthetic unknown element is classified as retained and unsupported, not as modeled.

`sh scripts/check.sh` must pass. Its `cmake --preset debug` output must not build `openmusx-evaluate`. The root `CMakeLists.txt` must not reference `eval/openmusx`.

Evaluation commands, run from the repository root and recorded in the evidence index. These are not part of `scripts/check.sh`:

```bash
scripts/finale-env.sh python3 scripts/openmusx_eval.py provision
scripts/finale-env.sh python3 scripts/openmusx_eval.py build --fresh
scripts/finale-env.sh python3 scripts/openmusx_eval.py negative-missing-source
scripts/finale-env.sh python3 scripts/openmusx_eval.py corpus
scripts/finale-env.sh python3 scripts/openmusx_eval.py experiments
```

`build --fresh` creates a new directory under `$FINALEREV_WORK/issue-46/build/`, generates a sandbox profile from `eval/openmusx/offline.sb.in`, and runs configure, build, and `smoke` inside `sandbox-exec`. The same sandbox must reject a canary HTTPS request; that rejection is saved next to the configure log. The configure log is searched for `git clone`, `ls-remote`, and download activity. `FETCHCONTENT_FULLY_DISCONNECTED` may be set as an extra guard. It is not the offline proof.

`negative-missing-source` deletes or mismatches only the provisioned musxdom checkout in a temporary copy, sets `FETCHCONTENT_SOURCE_DIR_MUSX` to that bad path, and expects a non-zero configure that names the pin. The log must not show a replacement download.

`corpus` and `experiments` record exit status, command lines, input and output hashes, and diagnostic text. `experiments` starts with `scripts/finale-env.sh scripts/verify-tools.sh`. A Computer Use permission denial is recorded as blocked.

Toolchain versions captured in the inventory: `cmake --version`, `c++ --version`, `python3 --version`, and `git --version`.

## Alternatives Rejected

- Adding the consumer to the root `CMakeLists.txt` or a CMake preset. The default `sh scripts/check.sh` path would then download or require the evaluation tree.
- Git submodules, a public fork, or an upstream pull request. This issue stops at a recommendation.
- Overriding denigma with `FETCHCONTENT_SOURCE_DIR_MUSXDOM` or a second `musxdom` FetchContent. Denigma's declaration name is `musx`, and its `Dependencies.cmake` uses `CACHE ... FORCE` on the git tags. The matching override is `FETCHCONTENT_SOURCE_DIR_MUSX`, set before denigma configures.
- Building musxdom standalone beside denigma. That forces a different XML-backend and throw-on-unknown configuration and can produce a second `musx` library. The reader's standalone fallback is the same hazard.
- Treating `DocumentFactory::create` output, or a copy of the original XML, as a musxdom round trip. There is no factory XML writer at this pin.
- Reusing `validate_pair` or `strip_layout` for the new saves. Those helpers accept only the four issue-12 recipes and would hide unrelated differences.
- Patching musxdom or denigma so the mutation proof passes. The unmodified pin is the baseline. An API gap is a result.
- Rewriting the denigma 3.1.0 pins or the 641-file historical narrative in the existing docs.
- Using `docs/THIRD-PARTY.md` as the application dependency inventory.

## Risks and Mitigations

- Denigma's `CACHE ... FORCE` tags can ignore a consumer's tag cache and still clone. Mitigation: source-dir overrides plus a `git rev-parse` fatal check before `FetchContent_MakeAvailable`, and the missing-source configure test.
- `denigma_resolve_git_ref_commit` calls `git ls-remote` for non-hash refs. These pins are full 40-character hashes, which that function accepts without a remote call. The offline log is still audited for `ls-remote`.
- pugixml 1.15 has no upstream `URL_HASH`. Mitigation: the first provision records the observed SHA-256; later configures use the extracted tree and refuse a different hash.
- `sandbox-exec` may be unable to run CMake. Mitigation: save the sandbox error and the canary result. Do not mark the offline gate passed from `FETCHCONTENT_FULLY_DISCONNECTED` alone.
- The issue-10 corpus or issue-12 run directories may be absent on the machine. Mitigation: report the exact missing paths and keep 641 as the denominator. Do not substitute a positive adoption claim.
- Finale GUI permission or a repair dialog can block the oracle. Mitigation: record the denial or dialog verbatim, keep the failed evidence, and run `closeOwned` for claimed documents.
- Recompression can change the gzip OS byte and ZIP metadata while XML looks equivalent. The unchanged save compares whole-file bytes, so those differences stay visible.
- MSS on macOS links CoreText through denigma's text metrics. That is a portability finding in the report, not a reason to weaken the macOS build or to claim the Windows milestone.
- `scripts/check.sh` fails if `docs/OPENMUSX-EVALUATION.md` contains a broken relative link. The report's work-tree paths stay in code spans.

## Conclusion

Implement the isolated consumer and hermetic driver above, prove one shared musxdom with a fresh offline build and a missing-source failure, account for all 641 corpus copies, and compare the eight historical failures stage by stage. Prove unchanged-byte save, pitch undo, a part-only override, and either tuplet invalidation or a specific API barrier, then run the Finale 27 oracle on new copies. Publish the inventory, evidence index, and `docs/OPENMUSX-EVALUATION.md` with an evidence-backed choice among (a), (b), and (c) and the scope of the next issue. Leave the application build, historical denigma 3.1.0 record, and #44 portable-core direction unchanged.
