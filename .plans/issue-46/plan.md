# Plan: issue #46, evaluate the pinned openmusx suite

Baseline `bc2e33d36e63b0af85702bf5eecf5397184266cc`. The deliverable is an
evaluation: executed evidence, a dependency inventory, and an adoption
recommendation. It does not integrate a dependency. A negative verdict is an
acceptable result. Any gate that was not executed is reported as a blocker,
never as a pass.

Upstream facts below were read from the exact pinned trees (GitHub tarballs of
the six commits, inspected outside Git during planning). The implementation
re-verifies each of them through the provisioning step.

| Fact at the pins | Consequence for the harness |
| --- | --- |
| denigma `d76250e` is project version 4.0.0. It declares FetchContent `musx` (musxdom), `finale_mus_reader`, `smufl_mapping`, `mnxdom` (`https://github.com/rpatters1/mnxdom.git`), `mx` (`https://github.com/webern/mx`), `pugixml`, `nlohmann_json`, `zlib` and `freetype`. `cmake/Dependencies.cmake` pins every Git ref with `CACHE ... FORCE`. | Cache values cannot override these pins. The consumer makes the **first** `FetchContent_Declare` of each name, with `SOURCE_DIR`, before it adds denigma. |
| denigma fetches pugixml 1.15 by URL with **no `URL_HASH`**. The reader declares the same URL with `SHA256=655ade57…511a`. | Provisioning verifies that hash itself and records that denigma does not check it. |
| finale-mus-reader `f4b1a33` uses an existing `musx` target if one exists. Otherwise its fallback declares FetchContent **`musxdom`** at a *different* revision, `4f29939c68e2855e0494b059efa15761899374da`. | The harness proves that `musxdom` is never populated, so no second model library is built. |
| mnxdom `e21521f` fetches `nlohmann_json` 3.12.0 (hashed) and `pboettch/json-schema-validator` `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` (2.4.0). | Both are transitive sources and must be pinned. |
| denigma's `GitRefUtils.cmake` runs `git ls-remote`, but only when the ref is not 7–40 hex characters. `DenigmaGitCommit.cmake` and mnxdom run a local `git rev-parse`. | This is a nested ref-resolution step. It must be audited and shown not to reach the network. |
| smufl-mapping fetches `w3c/smufl` `753f551c…` only when `SMUFL_MAPPING_USE_PREGENERATED_HEADERS=OFF`; the default is `ON`. Test-only fetches are googletest 1.12.1 (unhashed), Catch2 3.15.3 and tinyxml2 9.0.0. | These are inventoried as *conditional, not provisioned*. A configure trace must show that none of them is declared. |
| denigma exposes `denigma/formats/{enigmaxml,mss,musicxml}.h` converters. At this pin it has a **MusicXML** exporter, which 3.1.0 lacked. | The consumer calls these library paths directly. |
| musxdom `MusxInstance<T>` is `std::shared_ptr<const T>`. `DocumentFactory::create/begin/finish` only constructs the model. | No supported mutation API and no serializer exist. Mutation is a documented API barrier, handled by a source change set plus a model rebuild. |
| The reader's `tests/evidence/F2012/` ships MIT-licensed, author-created `.mus` files with Finale 27 `.musx` conversions and a `provenance.txt` (for example `F2012-baseline.mus`, SHA-256 `aa95324d…39f3`). | This provides the identified, licensed legacy fixture. It is read from the provisioned checkout, not copied into Git. |

## Exact File List to be changed or deleted

- `scripts/check.sh`: add one line that runs the new hermetic Python harness
  tests (`python3 scripts/test_openmusx_eval.py`). It must not configure, build,
  provision or download anything from the harness.
- `README.md`: add one "Next step" line that links `docs/OPENMUSX-EVALUATION.md`.
- `docs/PROCESS.md`: in Step 8, add a short paragraph that links the issue-46
  evaluation and its recommendation. Existing text and denigma 3.1.0 results
  stay unchanged.
- `docs/SETUP.md`: in "Portable C++ core", add one sentence after the
  "preferred model evaluation" paragraph that links the executed result and the
  recommendation. The #44 direction text stays unchanged.
- `THIRD-PARTY-NOTICES.md`: add an "Evaluated external components (issue #46)"
  section. It states that no upstream source is vendored, distributed or
  adopted; that the components were built only outside Git for evaluation; and
  where the inventory is. Existing denigma/musxdom notices stay unchanged.

No file is deleted. `docs/PROCESS-RESULTS.md` (historical denigma 3.1.0
results), `docs/THIRD-PARTY.md`, the root `CMakeLists.txt`/`CMakePresets.json`,
`scripts/finale-fixtures.py` and `githooks/` are not modified.

## Exact file list to be created

- `docs/OPENMUSX-EVALUATION.md`: the report. It covers the executed baseline,
  the dependency inventory with licence/notice obligations, offline-build
  evidence, corpus coverage, controlled coverage, preservation,
  mutation/invalidation, oracle results, portability observations, evidence
  pins, the recommendation and the next coord issue.
- `eval/openmusx/dependencies.json`: the machine-readable dependency manifest.
  For every source it records name, FetchContent name, resolved URL, kind
  (git/archive), full commit or SHA-256, declaring file, licence and licence
  file, status (`required` / `conditional-not-provisioned`) and local patch
  (`none`). It also records build options and the minimum toolchain. Observed
  toolchain versions go into the run evidence.
- `eval/openmusx/CMakeLists.txt`: the separate consumer project. It requires
  `-DOPENMUSX_SOURCES=<provisioned dir>` and reads the manifest. Before adding
  denigma it fails with `FATAL_ERROR` on any missing source or HEAD/hash
  mismatch. It makes the first `FetchContent_Declare(<name> SOURCE_DIR …)` for
  every required name, sets `FETCHCONTENT_FULLY_DISCONNECTED=ON`, enables only
  the CLI and library targets, and adds `add_subdirectory` for denigma. After
  that it asserts: `musx` `SOURCE_DIR` is the provisioned musxdom;
  `musxdom_POPULATED` is false; no `_deps/*-subbuild` exists. It defines the
  CTest smoke tests.
- `eval/openmusx/consumer.cpp`: one executable with stage subcommands
  `extract`, `load`, `mss`, `musicxml`, `mus` and `coverage`. Each prints one
  JSON object with status and diagnostics to stdout, so the driver can run
  stages separately and with timeouts.
- `eval/openmusx/save_path.h` and `eval/openmusx/save_path.cpp`: the
  evaluation-only save path (see Reuse and Scope). It is kept separate from
  the import stages so the change-set/source boundary can be reviewed in one
  place.
- `scripts/openmusx-eval.py`: the driver. Subcommands are `provision` (the
  only network step), `build`, `negative`, `corpus`, `controlled`, `save`,
  `oracle-verify` and `index`. It writes only under `$FINALEREV_TOOLS/openmusx-eval`
  and new `$FINALEREV_WORK/issue-46/run-*` directories.
- `scripts/test_openmusx_eval.py`: synthetic unit tests for the driver logic.
  They use no network, CMake, upstream source or proprietary score.

## Reuse and Scope

**Reused helpers.** The driver imports `scripts/finale-fixtures.py` through
`importlib`, as `scripts/test_finale_fixtures.py` already does, and does not
copy it. It reuses:

- `sha`, `write_json` (refuse-overwrite) and `external` (evidence outside Git);
- `canonical` and `differences` (ordered tree, unfiltered diffs);
- `containers` (ZIP layout, other payloads unchanged, metadata diff listed separately);
- `one`, `change` and `drop` (namespace-aware, score record never confused with a part record);
- `validate_pair("pitch", …)` with its recorded `strip_layout` spacing
  allowances. The harness pitch edit is deliberately the same identity as the
  Finale-authored issue-12 pitch fixture (entry 129, note 1, `harmLev -3→-2`),
  so these allowances apply as reviewed. No new normalization is introduced for
  that case.

For decoding after Finale saves, `oracle-verify` compiles
`archive/swift/tools/fixture-decode.swift` with the archived MusxKit sources,
using the same command as `finale-fixtures.py verify`. This is an independent
second decoder. Our consumer's `extract` stage decodes the same files, and the
two byte outputs are compared.

**Reused procedures and evidence:**

- GUI work follows the issue-12 ownership, claim and cleanup procedure in
  `docs/PROCESS.md` with `scripts/finale-gui.mjs` (`createSession`, `claim`,
  `openDialog`, `closeOwned`). It is bound to `/Applications/Finalecopy.app`,
  whose executable hash is checked by `scripts/verify-tools.sh`.
- Inputs come from `$FINALEREV_WORK/issue-10/corpus/manifest.tsv`, whose
  SHA-256 `4ca2b2a6…efe4` I verified during planning, and from
  `decode-results.json` for the 3.1.0 comparison. The issue-12
  `run-thki2svz` core files are pinned by its `result.json`. The Tutorial 2a
  and default stock hashes come from `finale-fixtures.SOURCES`.
- The field-level coverage reference is `docs/enigmaxml-fields/*.tsv`.
- The regression checklist is the Maestro observations in
  `docs/MAESTRO-analysis.md`: linked-part `measSpec` 32+32+32, `layerAtts`
  128, `gfhold` 96, `shapeExprDef` 10 and source libraries. These are treated
  as regression cases only, not as evidence about musxdom.

**Model, change set and retained source.** `save_path` holds three things:

1. The original archive bytes, with the central-directory order and every
   entry's local header, extra field, comment, method and compressed bytes.
2. The exact decoded EnigmaXML bytes.
3. An explicit change set. Each entry is keyed by a stable source identity
   (record QName plus `cmper`/`inci`/`entnum`/note `id`/`part`, and the field
   QName), with old and new values.

An identity is first resolved through the musxdom model, which proves that the
model knows the target, and then located in the retained bytes with pugixml's
`offset_debug()`. Only one unambiguous scalar text span is replaced. Every
other byte is kept, and non-scalar, absent or ambiguous targets are refused.
Undo applies the inverse change set.

Saving re-encodes with denigma's `src/score_encoder/score_encoder.h` and zlib
(gzip header copied from the source stream, OS byte included). It then
re-zips with denigma's minizip, copying every other entry's compressed bytes
raw. Afterwards the model is rebuilt from the new XML with
`DocumentFactory::create` and compared.

The unchanged save runs this full path with an empty change set. It is labelled
**source retention, not a musxdom round trip**. This is not a general editor or
serializer.

**Scope limits.** There are no permanent submodules, mirrors, forks or upstream
PRs. Nothing is wired into the root build or `CMakePresets.json`, and there is
no production UI, writer or playback. The baseline uses no upstream patches.
If the unmodified baseline cannot build, or a narrowly scoped library patch
proves necessary, I record that as a result and file a plan amendment request
naming the exact patch file before adding it.

**New-file justification.**

- The report and manifest are required deliverables.
- The consumer must be a separate CMake project. The root project is
  Darwin-only bootstrap with Objective-C enabled, and the issue keeps the
  harness out of the default build. A new `eval/openmusx/` directory keeps it
  outside both the root CMake tree and the flat `scripts/` tree.
- The C++ code is split into import stages and the save path so the
  preservation boundary can be reviewed on its own.
- The driver follows the `scripts/finale-fixtures.py` convention. Its tests
  need a new file because it is a different module; existing `test_*.py` files
  cover other modules.

## Tests

**New `scripts/test_openmusx_eval.py`.** Each case fails before the change
because the module and manifest do not exist, and passes after:

1. The committed `eval/openmusx/dependencies.json` validates and its six Git
   pins equal the issue table. The validator rejects a moving ref (not 40 hex),
   an archive without SHA-256, a duplicate FetchContent name, a missing licence
   entry, and a required source with a patch other than `none`.
2. Provisioned-source verification, with an injected HEAD/hash reader so the
   test needs no git, rejects a missing directory and a mismatched commit or
   archive hash.
3. The single-`musx` proof rejects synthetic CMake evidence where `musx`
   `SOURCE_DIR` differs from the provisioned path, `musxdom` is populated, or
   a `-subbuild` directory exists. Compile-definition consistency rejects a
   synthetic `compile_commands.json` whose musx-including units have differing
   `MUSX_*` definitions.
4. Corpus accounting on a synthetic manifest reports a missing copy and a hash
   mismatch as explicit discrepancies, keeps the denominator, and keeps stage
   results separate (extract ok / load fail is not counted as a pass).
5. The oracle comparator rejects a no-op (reusing the `validate_pair`
   no-op rule) and any difference outside the declared case. It retains
   unfiltered diffs.

**Harness CTest smoke tests**, run only by `openmusx-eval.py build` inside the
network-denied sandbox and not by `check.sh`:

- `musx-synthetic-load`: a tiny inline EnigmaXML string loads through
  `DocumentFactory` with pugixml.
- `mus-reader-fixture`: `F2012-baseline.mus` from the provisioned reader tree
  loads, with its hash checked against `provenance.txt`.
- `musx-fixture-pipeline`: the corresponding `-finale27/F2012-baseline.musx`
  goes through extract → load → MSS → MusicXML.
- `save-path-synthetic`: a single-span edit leaves all other bytes identical;
  undo restores exact bytes; ambiguous or non-scalar targets are refused.
- `musx-instance-const`: a compile-time reproducer that `MusxInstance<Entry>`
  is const, recording the mutation API barrier.

**Executed evaluation commands.** They write evidence outside Git and are not
product checks:

```bash
scripts/finale-env.sh scripts/verify-tools.sh
scripts/finale-env.sh python3 scripts/openmusx-eval.py provision          # network step
RUN="$(scripts/finale-env.sh python3 scripts/openmusx-eval.py build)"     # fresh build dir, sandbox-exec deny network*, ctest
scripts/finale-env.sh python3 scripts/openmusx-eval.py negative "$RUN"
scripts/finale-env.sh python3 scripts/openmusx-eval.py corpus "$RUN"
scripts/finale-env.sh python3 scripts/openmusx-eval.py controlled "$RUN"
scripts/finale-env.sh python3 scripts/openmusx-eval.py save "$RUN"        # prepares new oracle copies
#   Finale 27 session per docs/PROCESS.md issue-12 procedure, one case at a time
scripts/finale-env.sh python3 scripts/openmusx-eval.py oracle-verify "$RUN"
scripts/finale-env.sh python3 scripts/openmusx-eval.py index "$RUN"
```

**What each step proves:**

- **Offline build.** `build` uses a new build directory. It runs configure,
  build and CTest under `sandbox-exec -p '(version 1)(allow default)(deny network*)'`,
  and in the same sandbox shows that `curl https://github.com` and
  `git ls-remote https://github.com/openmusx/musxdom.git` fail. It keeps the
  `cmake --trace-expand` output and audits it for `ls-remote`, `file(DOWNLOAD`
  and ExternalProject download steps. Resolved paths are recorded from the
  CMake file-API codemodel and from `git -C <source> rev-parse HEAD`, not from
  cache values.
- **Negative test.** `negative` configures twice in fresh directories, still
  sandboxed: once with the provisioned musxdom renamed away, and once pointed
  at a checkout of the reader's fallback revision `4f29939…`. Both must fail
  with the consumer's explicit message, with no `-subbuild` directory and no
  download attempt in the trace.
- **Corpus.** `corpus` first re-verifies the manifest and all 641 copy hashes.
  It then runs extract, XML parse, musxdom load, diagnostics, MSS and MusicXML
  as separate per-file processes, each with a 120 s timeout. It also runs the
  pinned-source CLI as `denigma export … --enigmaxml … --mss …`, the
  comparable regression operation. It compares extracted bytes with the
  issue-10 3.1.0 decoded bytes and lists the eight historical failures
  explicitly.
- **Controlled fixtures.** `controlled` checks the issue-12 core files, stock
  Tutorial 2a, the F2012 legacy fixtures and a synthetic unknown-record case.
  It classifies entry/note IDs, staff/measure/layer/frame (`gfhold`/`frameSpec`),
  tuplets and linked-part sharing/overrides as modeled, partly modeled,
  retained only in source, or unsupported. It compares unknown or unmodeled
  QNames with the field map.
- **Save and mutation.** `save` performs:
  - the unchanged save;
  - pitch edit and undo on `I12-tutorial-baseline.musx`;
  - one part-only `measSpec[@part='1']` scalar override, with the score and
    part-2 records checked unchanged;
  - removal of tuplet definition `(352,0)` and its `tupletStart` from
    `I12-tuplet-edited.musx`. musxdom's rebuilt timings are checked against
    the Finale-authored baseline, and the stale cached spacing records
    (`beatChart`, widths) are listed.
  - preservation checks for libraries, linked-part records, the synthetic
    `others/finalerevUnknown` record and a corpus file with `presets/*.preset`
    entries.
- **Oracle.** Four new copies go through Finale 27 Open, visible check, Save
  and `closeOwned`: unchanged, pitch, pitch-then-undo, and part-only. For each,
  `oracle-verify` records warnings and repairs, decodes the file with both
  decoders, compares the complete ordered tree with the expected change, and
  keeps all diffs. Unchanged and undone must equal W1. Pitch uses the reviewed
  issue-12 pitch allowances. Part-only has no allowances unless the report
  justifies one individually.

**Repository checks I will actually run:**

- `PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_openmusx_eval.py`
- `PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_finale_fixtures.py`, for
  the reused module
- `sh scripts/check.sh`, which includes the link check over the new and edited docs

Coordinator final checks are not claimed.

## Alternatives Rejected

- **Permanent Git submodules or vendored copies now.** The issue forbids
  permanent integration. The build behavior observed here decides between
  submodules and pinned local checkouts later.
- **Overriding through `FETCHCONTENT_SOURCE_DIR_MUSXDOM`, a `musxdom`
  declaration or cache variables.** denigma's name is `musx`, and its
  `CACHE … FORCE` pins win over cache values. The first declaration with
  `SOURCE_DIR` is the mechanism that actually works.
- **Treating `FETCHCONTENT_FULLY_DISCONNECTED` as the offline proof.** It does
  not stop `execute_process(git ls-remote)` or a `file(DOWNLOAD)`. Proof needs
  OS-level network denial plus the trace audit.
- **Building the reader standalone with its fallback.** That would construct a
  second musxdom at `4f29939`. The reader must use the existing `musx` target,
  and fallback non-population is asserted.
- **Serializing musxdom or writing a general XML/ZIP writer.** musxdom has no
  writer, and compact or re-serialized XML lost notation in issue 10 (W3). A
  lexical change set over retained bytes is the smallest path the issue's
  checks can exercise.
- **Patching musxdom for mutable objects.** That is speculative and changes the
  baseline. The const API is reported as an executed limitation with a
  reproducer. A patch would require an amendment.
- **Using denigma's 3.1.0 prebuilt release, or a newer "latest" revision.**
  The issue fixes the six commits. 3.1.0 results stay historical and are
  reported separately.
- **Extending `finale-fixtures.py` itself.** Its hashes and recipes are
  deliberately specific to issue 12. Importing its helpers reuses them without
  widening that validator.

## Risks and Mitigations

- **`-Werror`, CMake 4.4.4 policy or Clang 21 breakage in the unmodified
  baseline.** I record the exact failure as a baseline result. A documented,
  recorded build option is acceptable only if it is not a source change (for
  example, `CMAKE_POLICY_VERSION_MINIMUM` with its justification). A source
  patch requires a plan amendment request, and an unexecuted build gate is
  reported as a blocker.
- **denigma's `add_subdirectory` side effects** (forced `CMAKE_OSX_ARCHITECTURES`,
  output directories, C++23). The driver records actual per-unit flags from
  `compile_commands.json`. Cache values are not treated as evidence.
- **`sandbox-exec` is deprecated or blocks local tools.** The driver probes it
  first and keeps the probe logs. If it cannot run, the offline gate is
  reported as **blocked**, not passed.
- **Finale or Computer Use unavailable, a permission prompt, or an unknown
  modal.** The issue-12 rules apply: report it blocked, never click through,
  and keep the four oracle results as outstanding.
- **The part-only target field turns out to be layout-derived and Finale
  recalculates it.** Before the edit, I choose a non-spacing scalar after
  checking `docs/enigmaxml-fields/` and the source record. Any Finale change is
  reported as a visible failure, not normalized away.
- **Corpus inputs missing or changed.** The exact discrepancy is reported and
  the denominator stays 641. The 641 copies are described as 378 distinct
  hashes, not independent scores.
- **Owner or stock content leaking into Git.** `external()` enforces
  out-of-repo evidence. The report gives counts, hashes and stock fixture names
  only, with no owner titles. Reader `.mus` fixtures stay in the provisioned
  checkout.
- **Portability.** CoreText text metrics, Iconv, Apple forced cache settings
  and MSVC-only flags are noted by inspection. Windows is not executed here,
  and the #44 early Windows core-test milestone is restated as outstanding.

## Conclusion

The plan adds a separate, manifest-driven consumer and driver; a report
(`docs/OPENMUSX-EVALUATION.md`); and small, linked documentation and notice
updates. It reuses the issue-10/12 evidence, `finale-fixtures.py` comparison
helpers, the archived decoder and the GUI ownership procedure.

It establishes:

- one shared `musx` from the exact provisioned musxdom, with the reader's
  `musxdom` fallback provably unused;
- a sandboxed fresh-directory offline configure/build/test, and missing or
  mismatched negatives;
- separate per-stage results for all 641 copies, including the eight
  historical failures;
- controlled identity and preservation coverage;
- mutation through a source change set plus model rebuild, with musxdom's
  const API reported as an executed barrier;
- four Finale 27 reopen/re-save comparisons.

The report then chooses (a), (b) or (c) from that evidence, lists unresolved
gates, and names the next coord issue without claiming production readiness.
