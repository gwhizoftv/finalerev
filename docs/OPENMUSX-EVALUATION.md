# openmusx evaluation at the issue #46 pins

Executed **2026-10-26** on macOS 26.4.1 arm64 (SDK 26.5, Apple clang 21.0.0,
CMake 4.4.4, Ninja 1.13.2, Python 3.13.7, Git 2.50.1). This is an evaluation of
fixed revisions, not an adopted dependency, application integration or a
production-readiness claim. The earlier [denigma 3.1.0 results](PROCESS-RESULTS.md)
keep their original pins and labels; everything below is new and separate.

**Recommendation: (b) — musxdom as an import/interpretation layer feeding an
application-owned model, with an application-owned retained-source change set as
the write path.** The Finale 27 re-save gate was **not executed** (no desktop
automation was available to this session) and remains an outstanding blocker for
any editing or writing claim. See [Recommendation](#recommendation).

## Baseline and reproduction

| Repository | Resolved URL | Commit |
| --- | --- | --- |
| openmusx/denigma | `https://github.com/openmusx/denigma.git` | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| openmusx/musxdom | `https://github.com/openmusx/musxdom.git` | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| openmusx/finale-mus-reader | `https://github.com/openmusx/finale-mus-reader.git` | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| mnxdom (denigma's configured upstream) | `https://github.com/rpatters1/mnxdom.git` | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| openmusx/smufl-mapping | `https://github.com/openmusx/smufl-mapping.git` | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| webern/mx | `https://github.com/webern/mx` | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |

Denigma reports itself as **4.0.0** at this pin. The machine-readable lock,
including transitive sources, licences, build options and declared upstream
source writes, is [`tools/openmusx-evaluation/dependencies.json`](../tools/openmusx-evaluation/dependencies.json).
The harness is the separate consumer in [`tools/openmusx-evaluation/`](../tools/openmusx-evaluation/CMakeLists.txt)
and the driver `scripts/openmusx-evaluation.py`; the root FinaleRev build and
`scripts/check.sh` do not reference either.

```sh
eval "$(scripts/finale-env.sh --exports)"
TOOLS="$FINALEREV_TOOLS/openmusx-issue-46-claude"
python3 scripts/openmusx-evaluation.py provision --network --tools "$TOOLS"      # the only network step
RUN="$(python3 scripts/openmusx-evaluation.py prepare --work "$FINALEREV_WORK" --tools "$TOOLS" \
  --corpus "$FINALEREV_WORK/issue-10/corpus/manifest.tsv" --fixtures "$FINALEREV_WORK/issue-12/run-thki2svz")"
python3 scripts/openmusx-evaluation.py offline-build --run "$RUN" --negative-sources
python3 scripts/openmusx-evaluation.py corpus --run "$RUN"
python3 scripts/openmusx-evaluation.py mutations --run "$RUN"
python3 scripts/openmusx-evaluation.py verify-oracle --run "$RUN"   # blocked until Finale observations exist
python3 scripts/openmusx-evaluation.py index --run "$RUN" --output docs/openmusx-evaluation/evidence.json
python3 -m unittest discover -s scripts -p 'test_openmusx_evaluation.py'
```

`offline-build` runs, inside `sandbox-exec -f tools/openmusx-evaluation/offline.sb`:

```sh
cmake -S tools/openmusx-evaluation -B "$RUN/build" -G Ninja -C "$RUN/provisioned.cmake" \
  -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON --trace-expand --trace-format=json-v1 \
  --trace-redirect="$RUN/cmake-trace.jsonl"
cmake --build "$RUN/build" --target openmusx-evaluation-probe denigma --parallel 12
ctest --test-dir "$RUN/build" --output-on-failure --no-tests=error
```

The provisioned tool root is per agent (`openmusx-issue-46-claude`): another
agent was provisioning the shared `openmusx-issue-46` root concurrently, so
sharing it would have made source identity depend on another process. The
evidence run is `$FINALEREV_WORK/issue-46/run-claude-95nkc85v`; its pins are
listed in [Evidence](#evidence).

## Dependency inventory and licences

The six repositories are not a complete offline source set. Configuring the
selected targets needs these eleven sources; all were fetched in the separate
`provision` step, checked against the lock, and bound with
`FETCHCONTENT_SOURCE_DIR_<NAME>`.

| Source | Pin | Declared by | Licence (file) |
| --- | --- | --- | --- |
| denigma | `d76250e7…` | issue baseline | MIT (`LICENSE`) |
| musxdom → FetchContent **`musx`** | `cfbc896e…` | denigma `CMakeLists.txt`, pins in `cmake/Dependencies.cmake` (`CACHE … FORCE`) | MIT |
| finale-mus-reader | `f4b1a33c…` | same | MIT; vendored **blast** (Mark Adler, zlib-style; denigma ships `cmake/blast-LICENSE.txt`) |
| mnxdom | `e21521f6…` | denigma `src/formats/mnx` | MIT; vendored W3C MNX schema/examples |
| smufl-mapping | `0d40955a…` | denigma | MIT; checked-in generated headers |
| mx | `0d3dba28…` | denigma `src/formats/musicxml` | MIT; vendored private pugixml |
| json-schema-validator | `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` (2.4.0) | mnxdom `CMakeLists.txt` | MIT |
| pugixml 1.15 | SHA-256 `655ade57…d511a` | denigma (**no `URL_HASH`**); hash taken from the reader's declaration | MIT (`LICENSE.md`) |
| nlohmann/json 3.12.0 | SHA-256 `42f6e95c…f7aa` | denigma and mnxdom | MIT (`LICENSE.MIT`) |
| zlib 1.3.1 (+ `contrib/minizip` as `denigma_minizip`) | SHA-256 `9a93b2b7…df23` | denigma | Zlib |
| FreeType 2.14.1 | SHA-256 `32427e8c…6ccc` | denigma `cmake/TextMetricsDependencies.cmake` | FTL or GPL-2.0-or-later |

Declared but not provisioned, because the selected configuration never reaches
them (the trace audit below confirms no other declaration was populated):
googletest 1.12.1 (denigma tests, unhashed), Catch2 3.15.3 (reader tests),
tinyxml2 9.0.0 (musxdom tests), `w3c/smufl` `753f551c…` (only when
`SMUFL_MAPPING_USE_PREGENERATED_HEADERS=OFF`), and the reader's own **`musxdom`
fallback at `4f29939c68e2855e0494b059efa15761899374da`**.

Upstream configure writes into source trees, recorded in the lock and accepted
only in exactly this form: zlib 1.3.1 renames its shipped `zconf.h` to
`zconf.h.included` (`CMakeLists.txt:76`; observed as the only source change of
the evidence build), and mx writes the gitignored
`src/private/mxtest/file/PathRoot.h`. Any other change fails `verify-sources`.

Licence/notice obligations if anything is later adopted: retain each MIT notice
(denigma, musxdom, reader, mnxdom, smufl-mapping, mx, json-schema-validator,
pugixml, nlohmann/json), the zlib/minizip and blast notices, and choose and
honour FreeType's FTL or GPL-2.0 terms. Denigma's own `--about` output
aggregates the same list. [Third-party notices](../THIRD-PARTY-NOTICES.md)
records that nothing here is vendored or distributed;
[THIRD-PARTY.md](THIRD-PARTY.md) remains the Finale binary inventory.

## Work package A: one musxdom, offline build

**Offline enforcement.** The sandbox profile is `(allow default)(deny network*)`.
Immediately before the build, the unsandboxed control reached
`https://github.com` (HTTP 200) and a direct-IP TCP connect succeeded. Inside the
sandbox the same direct-IP connect failed with `PermissionError: [Errno 1]
Operation not permitted` in the process **and** in a child it spawned (a policy
denial, not DNS or a timeout), and `git ls-remote` failed. Sandboxed source
verification, configure (2.9 s), build (≈85 s) and CTest (2.3 s) then ran in a new
build directory. `FETCHCONTENT_FULLY_DISCONNECTED=ON` is set only as defence in
depth.

**Trace audit.** The JSON `--trace-expand` output contains no `git`
`ls-remote/clone/fetch/pull/submodule`, no `file(DOWNLOAD|UPLOAD)`, no
`ExternalProject_Add` or `FetchContent_Populate`; no `_deps/*-subbuild`
directory exists. Denigma's `denigma_resolve_git_ref_commit` short-circuits for
the 40-hex pins, so its `git ls-remote` branch is not reached; its build-time
`git rev-parse/status` and mnxdom's `rev-parse` read only local checkouts.
Denigma still prints "Using GitHub for …" for musx, smufl-mapping and mx: that is
message text from its else-branch, not the resolved source.

**Single model library.** The consumer verifies every Git source's `HEAD` before
any `FetchContent` call, then asserts after denigma is added that `musx`'s
`SOURCE_DIR` is the provisioned musxdom, that FetchContent `musxdom` (the
reader's fallback) is **not populated**, and that no sub-build exists. The reader
logged `Legacy Finale MUS Reader musxdom: existing musx target at …/src/musxdom`.
The build contains exactly one `libmusx.a`. Overriding with
`FETCHCONTENT_SOURCE_DIR_MUSXDOM` or a `musxdom` declaration would not have
affected denigma; its FetchContent name is `musx`.

**XML backend and definitions.** The selected plan set `MUSX_USE_PUGIXML=ON`.
Executed, that **fails**: musxdom exports the option as an `INTERFACE`
definition, so denigma's PCH host and `finale_mus_reader` include
`PugiXmlImpl.h` and stop with `'pugixml.hpp' file not found` (trial run
`run-claude-8x5hcnm0`, `trial-build.log` SHA-256 `51e07cb2…6e93`). The baseline
therefore uses denigma's own configuration: no `MUSX_USE_*` option, with
`MUSX_USE_PUGIXML` defined only around the pugixml include (denigma
`src/core/musx_reader.h`; the probe does the same). In `compile_commands.json`
all **134** units with musxdom headers on their include path have the same
definition set, `MUSX_DISPLAY_NODE_NAMES` (denigma enables it for Debug). All of
them compile as C++23 (the probe and generated reproducer as `gnu++23`, the
consumer's CMake default); mx compiles as C++20 but does not include musxdom.

**Negative sources.** Three fresh, sandboxed configures used bad source roots.
Each stopped in the consumer guard with no download command in its trace and no
sub-build:

| Case | Consumer message |
| --- | --- |
| musxdom directory missing | `openmusx: missing provisioned source musx: …/absent-musxdom` |
| musxdom at another commit (one changed byte, committed) | `openmusx: musx at …/musxdom-wrong-commit is '5e7dca33…', locked cfbc896e…` |
| pugixml archive tree missing | `openmusx: missing provisioned source pugixml: …/absent-pugixml` |

`verify-sources` separately rejects a changed archive tree, a modified tracked
file and a wrong commit (synthetic tests below).

**CTest (all 8 passed, in the sandbox).** `codec-symmetry` (upstream
`ScoreFileEncoder::recodeBuffer` across the 0x20000 reset), `legacy-mus-import`
(`F2000-empty.mus`, SHA-256 `1b80f179…215a`, MIT, author-created per the reader's
`tests/evidence/README.md` and `F2000/provenance.txt`), `fixture-extract`,
`fixture-load`, `fixture-mss`, `fixture-musicxml` (that fixture's Finale 27
conversion `-finale27/F2000-empty.musx`), `const-handle-control`, and
`const-handle-reproducer`, which requires the exact diagnostic `cannot assign to
return value because function 'operator->' returns a const value`. The reproducer
was first registered without C++23 and failed for the wrong reason; the test
rejected that arbitrary failure until the standard was set.

**Integration form.** Every upstream FetchContent declaration honours
`FETCHCONTENT_SOURCE_DIR_<NAME>`, the pins are commit hashes, and a missing or
wrong tree fails closed in a consumer guard. Pinned local checkouts with a lock
file and a preflight verifier (this harness's shape) are therefore sufficient.
Submodules would need the same verifier anyway, because two upstream steps write
into source trees and denigma's `CACHE … FORCE` pins would still need
source-directory overrides. Recommend pinned local checkouts (private mirrors
retaining history) for the next issue; neither form is added here.

## Work package B: current-pin import coverage

The issue-10 manifest (SHA-256 `4ca2b2a6…efe4`) was verified first: **641 rows,
378 distinct SHA-256 values** (368 system, 266 user stock, 7 owner copies), none
missing or mismatched, and all copies and the manifest were unchanged afterwards.
These are 641 copies, not 641 independent scores. Each stage ran as a separate
process with a 120 s timeout, and the pinned CLI repeated the historical
`denigma export INPUT --enigmaxml … --mss …` operation.

| Stage | ok | other |
| --- | ---: | ---: |
| EnigmaXML extraction (library) | 641 | 0 |
| XML parse (`xmllint`) | 641 | 0 |
| Direct musxdom `DocumentFactory::create` | 641 | 0 |
| MSS export (library), well-formed output | 641 | 0 |
| MusicXML export (library), well-formed output | 641 | 0 |
| CLI `export --enigmaxml --mss` | 641 | 0 |

All 641 extractions are **byte-identical** to the denigma 3.1.0 decoded XML.
Model diagnostics: 111 warnings in total — `Invalid enum value … smsMarker` ×104,
`<textBlock> has child <useRightPos> which is not in the element list` ×6,
`Invalid <sides> value … enclosure: 9` ×1 — repeated by both exporters; no errors.

**The eight historical 3.1.0 failures now pass every stage:** Tutorial 7c from all
four system families (`r076`, `r152`, `r230`, `r366`; 366 entries each), Show Choir
(`r305`, `r595`; 380 entries) and Pit Orchestra (`r341`, `r631`; 368 entries) from
both Finale 27 roots. Under 3.1.0 each had extraction success but exit 1 with no
MSS. This is a current-pin result, not a repair of 3.1.0.

**Controlled coverage** (issue-12 tutorial and tuplet fixtures, F2000 legacy
fixture, synthetic variants):

| Data | Classification | Evidence |
| --- | --- | --- |
| Entry numbers, `prev/next`, written `dura`; note IDs, `harmLev`, `harmAlt` | modelled | `inspect` matches the source records; pitch case |
| Staff/measure/layer/frame (`gfhold`, `frameSpec`) | modelled | 96 `gfhold` per part; `EntryFrame` for staff 3, measure 2, layer 1 |
| Tuplets (`tupletDef` four fields, ratio, effective timing) | modelled | 352–354 at 1/12 each; recalculated after the 3:3 edit |
| Linked-part `measSpec` overrides | modelled per part, with share mode | widths 136 / 116 / 168; part-only case |
| `layerAtts` | **partly modelled** | logged `Ignoring 124 extra <layerAtts> elements` (4 of 128 used) |
| `textBlock/useRightPos`, `smsMarker` enum values | unsupported (warning) | corpus diagnostics above |
| Unknown records and attributes | **retained only in source** | invisible to the model; no diagnostic |
| `presets/*.preset`, other ZIP entries | retained only in source | not part of the model; byte-identical through saves |
| Cached layout (`beatChart`, widths, system scale) | modelled as data, not recomputed | stale after the tuplet edit |
| Legacy `.mus` (F2000) | imported into the same `musx` model | `legacy-mus-import` |

Parsing all files with few warnings does not establish semantic completeness: no
graphics occur in this corpus, and only the listed records were compared field by field.

## Work package C: preservation and bounded mutation

musxdom has no XML writer, and `DocumentFactory::create/begin/finish` only
constructs the model. The harness's save path is application-side and
evaluation-only:

- **Retained source** owns preservation: the original archive bytes (local and
  central records, order, extra fields, timestamps) and the exact decoded
  EnigmaXML bytes.
- **Change set**: `{path of (record, identity attributes), old, new}` with an
  inverse. Identity attributes (`cmper`, `cmper1`, `cmper2`, `inci`, `part`,
  `entnum`, `id`) must match exactly, so a score record never matches a part
  record with the same `cmper`. Only one unique scalar text span is replaced;
  ambiguous, absent, non-scalar or overlapping targets and unexpected old values
  are rejected.
- **Save**: decode with upstream `recodeBuffer` (through the probe), keep the
  original gzip header bytes, deflate at level 6, re-encode, replace only
  `score.dat` (CRC and sizes updated), and copy every other local record and
  central field verbatim. ZIP64, encryption, multiple disks and data descriptors
  are rejected rather than supported.
- **Model**: rebuilt from the saved source with `DocumentFactory::create` and
  compared. Neither this rebuild nor the byte copy is a musxdom round trip.

Inputs are new copies of the accepted issue-12 fixtures
(`run-thki2svz`; tutorial baseline `6414cb4a…8e3b`, pitch `f79b2e7e…a2e9f`, tuplet
`b97e60a5…f5e7`) and one corpus copy with preset payloads.

| Case | Change | Executed result |
| --- | --- | --- |
| No-op copy (W1) | none; bytes copied | archive bytes identical |
| No-op re-encode (W2) | empty change set, full path | decoded XML identical; `score.dat` uncompressed bytes identical (same CRC, so codec and gzip header/body match exactly); only the ZIP-level deflate bytes differ from Finale's; every other entry byte-identical, order preserved |
| Pitch | `entries/entry[@entnum=129]/note[@id=1]/harmLev` `-3 → -2` | decoded XML equals the original with only that span changed; model changes only entry 129 (`harmLev -2`); the model's entries **equal those of the Finale-authored issue-12 pitch fixture**; all library/part record counts unchanged |
| Undo | inverse change set | decoded XML byte-identical to the original |
| Part-only | `others/measSpec[@cmper=1][@part=1]/width` `116 → 132` | model: part 1 measure 1 width 132; score (136) and part 2 (168) and every other measure unchanged |
| Timing | `details/tupletDef[@entnum=352][@inci=0]/refNum` `2 → 3` (3:2 → 3:3) | fresh reconstruction recalculates: entries 352–354 actual `1/12 → 1/8`, elapsed `1/8, 5/24, 7/24 → 1/8, 1/4, 3/8`; entry 355 elapsed `3/8 → 1/2`; entry IDs and written durations unchanged; undo restores bytes and timing. The 23 cached `beatChart cmper=2` records stay **stale** in the source |
| Unknown record / attribute | synthetic `others/finalerevUnknown` and `entry/@finalerevAttr` | model loads (341 entries) with **no info, warning or error diagnostic**: unknown data is invisible to the model. Retained byte-for-byte through a pitch edit by the change-set path |
| Opaque presets | row `r198` (`presets/10001`, `10002`, `3`) re-encoded | all preset entries byte-identical; decoded XML identical |

Maestro regression records on the tutorial: `measSpec` 32 score + 32 part 1 +
32 part 2, `layerAtts` 128, `gfhold` 96, `shapeExprDef` 10, `textExprDef` 71,
`percussionNoteInfo` 344, `chordSuffix` 809 — all unchanged after every save.

**Mutation through the model.** `MusxInstance<T>` is `std::shared_ptr<const T>`,
so `tupletDef`, `Measure` and other records cannot be assigned through their
handles (the compile reproducer above). The object graph is not uniformly
const: `Entry::notes` holds non-const `shared_ptr<Note>`, and the probe's
`mutate-note` changed `harmLev -3 → -2` through a const `Entry` handle; the value
matches the fresh reconstruction of the pitch-edited source. That write is a
public data member, not an upstream editing contract: nothing invalidates or
recalculates derived data, and timing-affecting records have no such path.
**Edits therefore require the source change set plus a model rebuild.** No
library change was made or needed for these experiments.

**Not made safe by source retention.** Insertion/deletion of entries, frames,
tuplets or records; anything that rewires `prev/next` chains, frames or
`gfhold`; changes to shared/unlinked linked-part data beyond one existing
override; and every cached layout record (beat charts, measure widths, system
scale), which stays stale until Finale recomputes it. The issue-12 pitch run
already showed Finale rewriting measure-1 widths, including the part-1
override this part-only case edits, so the part-only result can only be judged
after a Finale re-save.

## Finale 27 oracle (blocked)

Not executed. This session had no desktop automation (no Computer Use tools), and
the [issue-12 procedure](PROCESS.md#repeatable-core-finale-gui-fixtures-issue-12)
forbids driving Finale without its ownership and cleanup guards.
`verify-oracle` records every case as **blocked**. New input copies are prepared
under `run-claude-95nkc85v/oracle/inputs/`:

| Input | SHA-256 |
| --- | --- |
| `O46-noop-copy.musx` | `6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b` |
| `O46-noop-reencode.musx` | `e147dee5b7c1b0b2aa946601aa500344b27e6d1fc88ee36774719e452db8d3ab` |
| `O46-pitch.musx` | `323238690eb7f45c14c2c27dd3fd5ed262d264274e0391072a9c3d0a40635404` |
| `O46-pitch-undo.musx` | `e147dee5b7c1b0b2aa946601aa500344b27e6d1fc88ee36774719e452db8d3ab` (identical to re-encode) |
| `O46-part-only.musx` | `aaf66166db4760073adf0107ee17761fe6d55d0fb838c30c831128218c109350` |

To complete it, open each copy in `/Applications/Finalecopy.app` through
`scripts/finale-gui.mjs` (`createSession`, `claim`, `closeOwned`), record warnings
and the visible result in `oracle/observations.json`, Save each into
`oracle/resaved/` under the same name, and rerun `verify-oracle`. It decodes
both files, keeps every ordered difference, and passes a case only with no
unexplained difference and an accepted visible result.

## Portability observations

- Apple-only links in the selected build: `CoreText` (denigma text metrics) and
  `CoreFoundation` (reader text conversion). Denigma selects DirectWrite and
  the reader iconv/Win32 paths on Windows; neither was built here.
- Denigma forces `CMAKE_OSX_ARCHITECTURES` and a 10.15 deployment target in the
  cache and sets output directories when added as a subproject; a future core
  build must contain those side effects.
- Upstream warnings are `-Werror` on Clang (and `/WX` on MSVC); the pins built
  cleanly with Apple clang 21. MSVC-specific flags (`/bigobj`, `/utf-8`,
  `/Zc:preprocessor`) exist but are untested.
- C++23 (denigma default; reader and denigma require at least C++20).
- This is not Windows evidence. The [#44 milestone](SETUP.md#portable-c-core) —
  headless C++ core tests on Apple Clang and MSVC before feature expansion —
  remains outstanding.

## Recommendation

**(b) musxdom as the import/interpretation layer, feeding an application-owned
model; the native write path stays an application-owned retained-source change
set.**

- For (b): the current pins extract, parse, load and export all 641
  copies, including the eight historical failures, model stable entry/note/measure/part identities, and compute
  tuplet timing correctly after reconstruction. The offline single-`musx` build
  is reproducible from a lock.
- Against (a): there is no writer; records are const behind `MusxInstance`;
  the only writable public field found recalculates nothing; timing edits and
  undo work only by rebuilding from source. Unknown records are invisible to
  the model and only part of `layerAtts` is modelled, so the model cannot be the
  preservation authority.
- Not (c): the import evidence is executed and positive, and the bounded write
  path preserved everything it was asked to.

**Unresolved gates:** the Finale 27 re-save cases (blocked); structural edits;
derived-layout invalidation; MSVC/Windows core tests; graphics and other
container content absent from the corpus.

**Next coord issue:** complete the five oracle cases with the prepared inputs
and `verify-oracle`. Then define the application-owned model and change-set API
over retained source, with musxdom (from verified pinned checkouts) as the
importer behind a portable C++ interface. Gate it on an MSVC/Apple Clang
headless test job. Production writing, structural edits and UI stay out of
scope.

## Evidence

All under `$FINALEREV_WORK/issue-46/run-claude-95nkc85v` unless stated.
[`evidence.json`](openmusx-evaluation/evidence.json) holds every manifest row's
stage statuses (row IDs and stock labels only; owner rows are `owner/<n>`), the
build, negative and mutation summaries, and the SHA-256 of each retained artifact.

| Artifact | SHA-256 |
| --- | --- |
| `corpus/results.json` | `1f034f8b6a726e5f566daf441e580eb144de933a42873434e1023c52adadbb7b` |
| `mutations/results.json` | `70add4927bef6acab2ce77576bdd7ecd538c578af2c7287d6dd2ee985e1a5c92` |
| `offline-build.json` | `b9594357198f6fe6a3da58869713a5f660d8c5cebe7cecc8a71d1f6345f21a1d` |
| `run.json` | `eb4d6cf4821acf25b931a76b307d46767a8996025971a6fc68943b78e6b0f07e` |
| `provisioned.cmake` | `68ce3f9b86299bf23a8f9f90e9f8ac405d558b58cec8cd01c5263dd8194580bc` |
| `cmake-trace.jsonl` | `903d77de0b6a367302e4299a6e31c77fdaf12e1d1e57f3387b510858619d347e` |
| `ctest.log` | `6b6a01ec93ea858acd005a06152a7d62e70e785c92dec1e7204f86ea37442f54` |
| `oracle/verify-1793058024.json` (blocked) | `580c5570d8c89c1fd22a47ec5e7f3acc13b629dbd3fd3576c471c57b6fadcfac` |

Synthetic checks: `python3 -m unittest discover -s scripts -p 'test_openmusx_evaluation.py'`
(15 tests: lock and source verification, corpus accounting, evidence checks,
change-set identity/undo/rejections, ZIP rewrite, gzip header, oracle blocking).
