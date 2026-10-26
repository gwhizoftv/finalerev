# Issue 46 plan — Adopt the openmusx suite of repos for a head start

Evaluation only: executed evidence and an adoption recommendation (a), (b), or (c)
for the pinned openmusx suite. This plan does not preselect `musxdom` as the
authoritative editable model, does not wire any dependency into the default
application build, and does not claim production readiness. A demonstrated
limitation or a recommendation against adoption is a valid result; unexecuted
tests are not passing evidence.

Fixed pins (full hashes, from denigma's pinned `Dependencies.cmake`; never
moving branches or independently selected "latest" revisions):

| Repository | Commit |
| --- | --- |
| openmusx/denigma | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| openmusx/musxdom | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| openmusx/finale-mus-reader | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| mnxdom (denigma's configured upstream) | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| openmusx/smufl-mapping | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| webern/mx | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |

Historical outcomes stay labeled **denigma 3.1.0** (revision
`696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c`) with their original pins and
evidence intact; new results are recorded separately.

## Exact File List to be changed or deleted

Changed (no deletions):

- `THIRD-PARTY-NOTICES.md` — only for source actually reused or distributed by
  the evaluation, and only after its license/notice text is verified from the
  pinned checkout. Evaluated-but-not-adopted components are listed in the
  manifest and in `docs/OPENMUSX-EVALUATION.md`, not presented here as adopted
  application dependencies. `docs/THIRD-PARTY.md` is not touched: it describes
  the analyzed Finale binary, not this application's dependency inventory.

Nothing else in the existing tree is changed. In particular: no change to the
root `CMakeLists.txt` / `CMakePresets.json` (the evaluation consumer is a
separate standalone CMake project, never added from the root build), no change
to `scripts/check.sh` (the harness stays out of the default application build
and normal offline checks), no change to `docs/PROCESS.md`,
`docs/PROCESS-RESULTS.md`, or the denigma 3.1.0 sections of `docs/SETUP.md`
and `THIRD-PARTY-NOTICES.md`, no permanent submodules, no private mirrors or
public forks, no upstream PRs, no product-hook changes, and no production
UI, playback engine, or general writer.

## Exact file list to be created

All under `evaluation/openmusx/` unless stated otherwise; each file is
justified in Reuse and Scope. Large artifacts (dependency checkouts, build
trees, corpus copies, decoded XML, per-file outputs, logs) are never created
in Git; they live under `$FINALEREV_WORK/issue-46/` and
`$FINALEREV_TOOLS/openmusx-eval-46/` per `scripts/finale-env.sh`.

- `evaluation/openmusx/manifest.json` — machine-readable evaluation manifest:
  for every source (the six Git pins above plus every additional archive
  download and transitive dependency needed to configure, build, and test the
  selected targets — e.g. the XML backend and archive/compression libraries
  denigma's `Dependencies.cmake` resolves) it records resolved repository or
  download URL, full commit or version, SHA-256 of any downloaded archive,
  license/notice obligation, build options, any local patch, and the observed
  toolchain versions (CMake, Apple Clang, macOS SDK). The six Git repositories
  alone are explicitly not treated as a complete offline dependency set.
- `evaluation/openmusx/CMakeLists.txt` — standalone consumer project (its own
  `cmake -S evaluation/openmusx -B <fresh-outside-git-build-dir>` configure; not
  referenced by the root project). It declares the single shared `musx`
  FetchContent source first (see Reuse and Scope), and builds only the
  evaluation executables and their CTest smoke tests.
- `evaluation/openmusx/provision.sh` — the separate, explicit, network-enabled
  provisioning step: clones/fetches each manifest source into
  `$FINALEREV_TOOLS/openmusx-eval-46/src/<name>`, checks out the exact pin,
  verifies commit/archive hashes, applies only manifest-listed local patches,
  and fails non-zero on any missing or mismatched source. It is the only
  network step; everything after it must work with networking disabled.
- `evaluation/openmusx/run-offline.sh` — fresh-build-directory offline proof:
  configures in a brand-new build directory under `$FINALEREV_WORK/issue-46/`
  with all provisioned source-dir overrides set, builds, and runs the CTest
  smoke tests with networking disabled by a documented, verifiable mechanism
  recorded in the report (including an audit of nested download/ref-resolution
  steps, not merely `FETCHCONTENT_FULLY_DISCONNECTED`). It also runs the
  negative test: point one source-dir override at a missing or wrong-revision
  checkout and assert configure fails clearly with no fallback download.
- `evaluation/openmusx/src/consumer_main.cpp` — one smoke executable exercising,
  in one link graph: direct `musxdom` model construction from EnigmaXML,
  denigma's EnigmaXML path, denigma's MusicXML library path, the MSS path used
  for the historical-failure comparison, and `finale-mus-reader` legacy `.mus`
  import. It prints the resolved `musx` target source directory and commit so
  the single-shared-musxdom claim is observed, not inferred from cache vars.
- `evaluation/openmusx/src/save_probe_main.cpp` — evaluation-only save/mutation
  probe. It retains the original archive/XML source, maps supported edits to
  stable source identities, and implements only: unchanged save, one pitch
  edit + undo, one part-only measure override, and one controlled tuplet
  (timing) change. It is not a general editor or serializer, and a copied
  original XML is never described as a musxdom round trip (there is no
  existing musxdom factory XML writer; `DocumentFactory::create/begin/finish`
  constructs/finalizes the model and does not serialize it).
- `evaluation/openmusx/scripts/run_corpus.py` — per-file corpus/stage runner:
  verifies the original issue-10 corpus manifest and hashes under
  `$FINALEREV_WORK/issue-10/`, accounts for all 641 copies (378 distinct
  hashes, including the seven selected owner files — never described as 641
  independent scores), and records extraction, XML parsing, direct musxdom
  construction, diagnostics, MSS export, and MusicXML export as separate
  per-file stages. It writes per-file JSONL results and an evidence index
  (input/output hashes, source revisions, commands, exit statuses,
  diagnostics, retained log/oracle paths) under `$FINALEREV_WORK/issue-46/`;
  only the runner is committed, never the results or score copies.
- `scripts/test_openmusx_evaluation.py` — the focused synthetic test file for
  the harness logic (see Tests). It lives beside the existing
  `scripts/test_*.py` files but is run directly, not added to
  `scripts/check.sh`.
- `docs/OPENMUSX-EVALUATION.md` — the evaluation report: executed baseline,
  coverage, preservation, mutation/invalidation, dependency integration,
  portability observations, build-dependency/license inventory, and the
  (a)/(b)/(c) recommendation with required changes, unresolved gates, and the
  bounded scope of the next coord issue.
- Conditional, only if an experiment actually needs one:
  `evaluation/openmusx/patches/<name>.patch` plus a `patches/README.md` naming
  the pinned source it applies to, why, and how it is assessed separately from
  the unmodified baseline. No patch is created speculatively.
- Conditional, only if licensing permits committing it: a small synthetic
  licensed legacy `.mus` fixture under `evaluation/openmusx/fixtures/`.
  Otherwise the identified licensed `.mus` fixture stays under
  `$FINALEREV_WORK/issue-46/fixtures/` and the manifest records its path,
  SHA-256, provenance, and license; no owner or stock score is committed.

## Reuse and Scope

Existing code, evidence, and helpers reused rather than recreated:

- `docs/PROCESS.md` (especially W1–W4 and the native-file acceptance rules)
  and `docs/PROCESS-RESULTS.md`: the issue-10 corpus manifest/results and the
  issue-12/13 controlled runs under `$FINALEREV_WORK/issue-10/` and
  `$FINALEREV_WORK/issue-12/`, including the eight historical failures
  (Tutorial 7c from four system families; Show Choir and Pit Orchestra from
  both Finale 27 support roots) and the rule that extraction success is not
  model-load or exporter success. Historical denigma 3.1.0 labels and pins
  are reused as the comparison baseline, never relabeled as current-pin
  results.
- `docs/SETUP.md`: the portable-C++-core boundaries (portable core, macOS
  Objective-C/Objective-C++ adapters, early Windows core tests per #44) as
  the portability yardstick, and its existing musxdom/denigma dependency
  table as the starting point for the manifest's license inventory.
- `docs/ENIGMAXML-FIELDS.md`, `docs/SCORE-STRUCTURE.md`, and the Maestro
  analysis (merged in #45): stable identities and field mappings for the
  controlled-fixture comparison, and the linked-part `measSpec` loss /
  source-library replacement observations as regression cases — treated as
  observations about the tested Maestro export, not as evidence musxdom
  caused those losses.
- `archive/swift/Sources/MusxKit/` (`MusxArchive.swift`, `MusxFile.swift`,
  `Score.swift`, `ScoreDatCodec.swift`): applicable codec/archive invariants
  and stable-identity semantics (entry/note IDs, staff/measure/layer/frame,
  tuplets, linked-part sharing/overrides) as a cross-check oracle. It is
  reference code only; fixture-specific normalization in it is not applied
  to unrelated documents, and it is not extended.
- `scripts/finale-fixtures.py` and `scripts/test_finale_fixtures.py`: the
  controlled-fixture preparation/verification invariants, hashing
  (`sha256`), canonical comparison, and the rule that evidence stays outside
  Git. Its stock-file-specific recipes are reused as procedure, not as a
  general diff normalizer for other scores.
- `scripts/finale-gui.mjs` and `scripts/finale-gui.test.mjs`: the Finale 27
  GUI ownership/cleanup procedure for the unchanged-save, pitch/undo, and
  part-only oracle runs on new copies.
- `scripts/finale-env.sh`: the `$FINALEREV_WORK` / `$FINALEREV_TOOLS`
  conventions and pinned toolchain environment for every evaluation command.
- Root `CMakeLists.txt` toolchain check, unchanged: `cmake --preset debug`,
  `cmake --build --preset debug`, and `ctest --preset debug
  --no-tests=error` must still pass, proving the evaluation did not leak
  into the default build.

Scope decisions forced by the upstream build, stated explicitly:

- denigma's FetchContent name is `musx` and its pins are `CACHE ... FORCE`.
  The consumer therefore makes the matching first declaration (or sets
  `FETCHCONTENT_SOURCE_DIR_MUSX`) pointing at the one pinned musxdom
  checkout. A `musxdom` declaration or `FETCHCONTENT_SOURCE_DIR_MUSXDOM`
  is not used, because it does not override denigma's declaration. The
  reader's standalone fallback is handled so it cannot construct a second
  `musx` model library. Proof is the consumer's printed/resolved target
  source path and commit plus the link graph, not cache-variable values.
- One XML backend / compile-definition configuration is used by every
  consumer target; any mismatch found is recorded as a finding, not worked
  around per-target.
- Corpus denominator is fixed at 641 copies. If inputs are missing, the
  report states the exact discrepancy; the denominator is never silently
  shrunk. The 641-file MUSX/FTMX corpus does not establish legacy `.mus`
  coverage; the reader smoke test needs its own identified, licensed `.mus`
  fixture, and a missing fixture is recorded as a blocker, not a pass.
- Controlled coverage classifies each compared field/identity as modeled,
  partly modeled, retained only in source, or unsupported, and probes
  unrecognized elements/attributes and unmodeled fields. Parse success and
  element counts are not treated as semantic completeness or preservation.
- Save proof distinguishes the model, the change set, and the retained
  source. For each probe edit the report states whether it works through
  supported APIs, requires rebuilding the model, or requires a narrowly
  scoped library change; the timing (tuplet) probe either shows
  invalidation/recalculation of derived data or documents the API barrier
  with a minimal reproducer. Unsupported structural edits and cross-record
  dependencies that source retention alone cannot make safe are reported as
  bounded limitations, not repaired with unbounded effort.
- Finale 27 oracle runs (unchanged save, pitch/undo, part-only override)
  run on new copies through the existing ownership/cleanup procedure:
  warnings/repairs captured, intended visible result verified, file
  re-saved in Finale, and the complete decoded output compared. Unfiltered
  differences are retained; every accepted normalization is justified.
  Opening successfully or producing valid XML is not sufficient evidence.
- Windows: evaluation runs on macOS; portability blockers are identified
  and the planned Windows core-test milestone from #44 is preserved, not
  executed here.

Every new file above is justified by a deliverable the issue names
(harness, manifest, report, evidence index, notices); no new abstraction,
dependency, or file is added beyond those.

## Tests

Fewest focused tests; each fails before the change and passes after it.
No product test suite is added to `scripts/check.sh`.

New tests, all in the one new file `scripts/test_openmusx_evaluation.py`
(run directly as
`scripts/finale-env.sh python3 scripts/test_openmusx_evaluation.py`), using
synthetic inputs only:

1. Manifest pin test: parse `evaluation/openmusx/manifest.json` and assert
   the six pinned commits above, a resolved URL for each, a checksum for
   every archive download, and no moving ref (`main`/`HEAD`/bare version
   float) for any required source. Fails before the manifest exists.
2. Single-musx declaration test: assert `evaluation/openmusx/CMakeLists.txt`
   declares/overrides `musx` (first declaration or
   `FETCHCONTENT_SOURCE_DIR_MUSX`) and contains no
   `FETCHCONTENT_SOURCE_DIR_MUSXDOM` override and no second musxdom
   declaration. Fails before the consumer project exists.
3. Corpus-accounting test: feed `run_corpus.py`'s accounting function a
   synthetic manifest with duplicates and a missing entry, and assert the
   denominator is preserved, duplicates count as copies (not independent
   scores), and a missing input is reported as an exact discrepancy rather
   than dropped. Fails before the runner exists.
4. Save-probe identity test: on a small synthetic EnigmaXML document, assert
   the unchanged save preserves XML bytes, entry order, and an opaque
   payload byte-for-byte; a synthetic pitch edit changes only the targeted
   note identity; undo restores the original bytes. Fails before the probe
   exists. (Synthetic only — it does not claim Finale accepts invented
   record types.)

Existing tests reused unchanged, as regression evidence rather than new
cases: `scripts/test_finale_fixtures.py` (controlled-fixture invariants),
`scripts/finale-gui.test.mjs` (Finale ownership/cleanup guards), and the
archived Swift tests in `archive/swift/Tests/MusxKitTests/MusxKitTests.swift`
via `sh scripts/check.sh --with-swift-archive` (codec/identity cross-check).

Evaluation smoke tests (executed evidence, recorded in the report with
commands and exit statuses; these are runs, not new committed test files
beyond the CTest registrations in `evaluation/openmusx/CMakeLists.txt`):

- `evaluation/openmusx/provision.sh` (network step), then
  `evaluation/openmusx/run-offline.sh`: fresh-directory offline configure,
  build, and CTest run of `consumer_main` and `save_probe_main`, plus the
  missing/mismatched-source negative configure.
- `evaluation/openmusx/scripts/run_corpus.py` over the verified 641-copy
  corpus, with the eight historical failures compared explicitly.
- Finale 27 oracle runs for unchanged save, pitch/undo, and part-only
  override, compared through `scripts/finale-fixtures.py` procedure.

Real validation commands for the implementation change:

```bash
scripts/finale-env.sh python3 scripts/test_openmusx_evaluation.py
sh scripts/check.sh
cmake --preset debug && cmake --build --preset debug && ctest --preset debug --no-tests=error
```

## Alternatives Rejected

- Add the six repositories as permanent Git submodules now: rejected. The
  issue authorizes an evaluation, not permanent integration; submodule
  versus pinned local checkout/cache is recommended in the report from
  observed build behavior, for a later coord issue.
- Wire the consumer into the root `CMakeLists.txt` or `scripts/check.sh`:
  rejected. The harness must stay out of the default application build and
  normal offline checks; the root toolchain check remaining unchanged is
  itself evidence of that isolation.
- Reuse the historical denigma 3.1.0 binary/results as current-pin
  evidence: rejected. Those outcomes keep their original label and pins;
  the consumer is rebuilt and rerun at the pinned current revisions.
- Use `FETCHCONTENT_SOURCE_DIR_MUSXDOM` / a `musxdom` FetchContent
  declaration: rejected. denigma's FetchContent name is `musx`; that
  spelling cannot override its `CACHE ... FORCE` declaration and risks a
  second, divergent musxdom.
- Describe copying the original XML as a musxdom round trip, or build a
  general musxdom writer/serializer to make preservation pass: rejected.
  No factory XML writer exists; the probe is a bounded retained-source
  save path only, and its limits are reportable findings.
- Treat the Swift archive (`archive/swift/`) as the application model or
  extend it into the writer: rejected. It stays a read-only reference
  oracle; the adoption question is (a) musxdom as editable model plus a
  preservation/writer layer, (b) musxdom as import/interpretation feeding
  an application-owned model, or (c) deferral/rejection.
- Shrink the corpus to files that pass, or count it as 641 independent
  scores: rejected. 641 copies / 378 distinct hashes is the denominator,
  with exact discrepancies reported.
- Fix upstream failures in place and report the patched run as the
  baseline: rejected. Experimental patches, if any, are isolated,
  reproducible patch files assessed separately from the unmodified
  baseline; this issue does not require fixing every upstream failure.
- Create private mirrors/public forks or publish upstream PRs to work
  around build problems: rejected, and out of scope for this issue.

## Risks and Mitigations

- denigma's `CACHE ... FORCE` pins silently substitute a different musxdom
  revision — mitigation: first `musx` declaration /
  `FETCHCONTENT_SOURCE_DIR_MUSX`, plus the consumer printing the resolved
  target source path and commit; cache values alone are never cited.
- Offline proof is illusory (nested FetchContent downloads, ref
  resolution, or a fallback fetch) — mitigation: fresh build directory,
  documented verifiable network-disable mechanism, an audit of nested
  download steps, and the missing/mismatched-source negative test, which
  must fail clearly without downloading.
- Transitive/archive dependencies beyond the six Git pins are missed, so
  the build is not reproducible offline — mitigation: the manifest
  inventories every source needed to configure/build/test with checksums,
  licenses, build options, and toolchain versions; an unprovisionable
  source is a recorded blocker.
- XML backend or compile-definition divergence between consumer targets
  produces two incompatible model libraries — mitigation: one backend
  configuration everywhere, checked by the single-link-graph consumer and
  recorded resolved paths.
- Legacy `.mus` coverage is overstated from MUSX/FTMX results — mitigation:
  one identified, licensed `.mus` fixture with provenance/hash recorded in
  the manifest; if none can be identified, the gap is a stated blocker.
- Corpus inputs under `$FINALEREV_WORK/issue-10/` are missing or changed —
  mitigation: verify the original manifest and hashes first and report the
  exact discrepancy; originals are never modified, and owner/stock scores
  are never committed.
- Unrecognized elements, unmodeled fields, linked-part `measSpec` sharing,
  source libraries, or opaque archive entries are lost silently —
  mitigation: the four-way coverage classification, unknown-data probes,
  unchanged-save byte/payload/order/metadata checks, and retained
  unfiltered diffs with per-normalization justification.
- Mutation appears to work in the model but derived data (timing, tuplet
  state) is stale, or the edit is impossible through supported APIs —
  mitigation: the controlled tuplet probe, minimal reproducers for API
  barriers, and Finale 27 complete decoded comparisons; failures become
  bounded limitations with follow-up requirements.
- Finale 27 oracle access is unavailable — mitigation: record it as an
  outstanding blocker in the report; an unexecuted oracle run is never
  presented as passing evidence or as support for a positive adoption
  claim.
- Evaluated components are mistaken for adopted dependencies (license and
  inventory confusion) — mitigation: separate evaluated-versus-adopted
  lists in the manifest/report, `docs/THIRD-PARTY.md` left untouched, and
  `THIRD-PARTY-NOTICES.md` changed only for source actually reused or
  distributed.
- Portability regressions against the #44 portable-core direction —
  mitigation: audit transitive platform dependencies, record Windows
  blockers, and keep the Windows core-test milestone explicit in the
  recommendation; no macOS-only type leaks into the proposed next issue's
  core scope.

## Conclusion

Proceed with a bounded, evaluation-only implementation: a standalone
consumer under `evaluation/openmusx/` (manifest, provision, offline runner,
consumer smoke executable, retained-source save probe, corpus runner), one
focused synthetic test file, conditional patch/notice updates, and
`docs/OPENMUSX-EVALUATION.md`. It changes no existing product file except
conditionally `THIRD-PARTY-NOTICES.md`, keeps all large evidence outside
Git under the existing `$FINALEREV_WORK` / `$FINALEREV_TOOLS` conventions,
and produces executed evidence for the offline build, 641-copy coverage
with the eight historical failures, preservation, bounded mutation, and
portability. The report closes with an evidence-supported (a), (b), or (c)
recommendation, its required changes and unresolved gates, and the scope
of the next coord issue — without committing to permanent dependency
repositories, application integration, or production readiness.
