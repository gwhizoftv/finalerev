# Issue 46 — openmusx evaluation

Executed evaluation of the pinned openmusx suite as an import/interpretation
candidate for the native-file editing application. This is not permanent
integration, not a production writer, and not a claim of production readiness.
Historical results remain labeled **denigma 3.1.0** with their original pins;
everything below is new, executed at the current pins.

## Executed baseline

Pins (full hashes; resolved URLs and the complete transitive set, including
archive SHA-256 values, licenses, build options, and the conditional
`smufl_w3c` entry, are in `tools/openmusx-evaluation/dependencies.json`):

| Repository | Commit |
| --- | --- |
| openmusx/denigma | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| openmusx/musxdom | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| openmusx/finale-mus-reader | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| rpatters1/mnxdom | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| openmusx/smufl-mapping | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| webern/mx | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |
| pboettch/json-schema-validator | `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` |

Plus archives: pugixml 1.15, nlohmann/json 3.12.0, zlib 1.3.1 (with
`contrib/minizip`), FreeType 2.14.1 — each verified against the SHA-256 in
the lock at provision time. Denigma's own declaration omits a pugixml
`URL_HASH`; the lock records the upstream release hash
`655ade57…511a`, verified before the archive was trusted.

Toolchain observed: CMake 4.4.4, Apple Clang 21.0.0, Python 3.13.7,
Git 2.50.1, Ninja 1.13.2, macOS SDK 26.5, arm64.

Commands actually run (from the repository root, after
`scripts/finale-env.sh` environment setup):

```bash
python3 scripts/openmusx-evaluation.py provision --network --lock tools/openmusx-evaluation/dependencies.json --tools "$FINALEREV_TOOLS/openmusx-issue-46"
python3 scripts/openmusx-evaluation.py prepare --work "$FINALEREV_WORK" --tools "$FINALEREV_TOOLS/openmusx-issue-46" --corpus "$FINALEREV_WORK/issue-10/corpus/manifest.tsv" --fixtures "$FINALEREV_WORK/issue-12/run-thki2svz"
python3 scripts/openmusx-evaluation.py offline-build --run <RUN> --negative-sources
python3 scripts/openmusx-evaluation.py corpus --run <RUN> --jobs 8
python3 scripts/openmusx-evaluation.py mutations --run <RUN>
python3 scripts/openmusx-evaluation.py verify-oracle --run <RUN>
python3 scripts/openmusx-evaluation.py index --run <RUN> --output docs/openmusx-evaluation/evidence.json
python3 scripts/openmusx-evaluation.py check-evidence docs/openmusx-evaluation/evidence.json
PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_openmusx_evaluation.py
```

`<RUN>` was a fresh directory under `$FINALEREV_WORK/issue-46/`
(`run-20261026T232708Z` in the executed session). Raw logs, extracted XML,
score copies, and build trees stay in that external run directory; only the
compact stage rows are committed in `docs/openmusx-evaluation/evidence.json`.

## Offline build proof (Work Package A)

- Fresh build directory, configured/built/tested under
  `sandbox-exec -f tools/openmusx-evaluation/offline.sb`
  (`(version 1)(allow default)(deny network*)`). Controls recorded in the
  run: unsandboxed `curl https://github.com` reachable, the same command
  sandboxed denied. Result: configure, build of `openmusx-evaluation-probe`
  and the `denigma` CLI, and CTest all passed offline.
- Single shared musxdom: the consumer binds every FetchContent name to the
  provisioned tree before denigma configures, uses denigma's actual
  FetchContent name `musx` (never a `MUSXDOM` binding), and configure fails
  if the `musx` target's `SOURCE_DIR` is not the provisioned musxdom or if
  the reader's fallback populated a second `musxdom`. Resolved evidence in
  the run: `musx=<tools>/src/musxdom`. The CMake trace contains no
  `ls-remote` and the build tree has no `*-subbuild` directories.
- Negative test: pointing `OPENMUSX_TOOLS` at a tree whose `musxdom`
  directory is empty makes configure exit 1 with a message naming `musxdom`,
  and no download is attempted.
- Executed correction to the selected plan: a global `MUSX_USE_PUGIXML=ON`
  does not compile the unmodified baseline — denigma defines that macro only
  locally around its pugixml includes (`src/core/musx_reader.h`), and a
  global ON makes `musx.h` include `PugiXmlImpl.h` in denigma's precompiled
  header without pugixml on that target's include path
  (`fatal error: 'pugixml.hpp' file not found`). The consumer therefore does
  not force it globally; the probe defines it locally in its own translation
  unit and links `pugixml`, exactly as denigma's reader header does. This is
  recorded as a baseline finding, not hidden by a patch; no upstream source
  was modified.
- Legacy MUS: the probe loaded the reader's MIT-licensed, author-created
  fixture `tests/evidence/F2000/F2000-empty.mus` at the pinned reader
  revision (SHA-256 `1b80f179…2215a`, verified) through
  `finale_mus_reader::Reader::read`, producing a document. The 641-file
  MUSX/FTMX corpus was not used as legacy coverage.
- Integration recommendation from the observed build: **pinned local
  checkouts/cache** (the `FETCHCONTENT_SOURCE_DIR_*` / local-path bindings
  above) for any later integration issue. Submodules were not needed to make
  resolution reproducible, and denigma's `CACHE ... FORCE` pins make a
  consumer's tag-cache override unreliable; a later issue can revisit
  submodules with this evidence. Neither form was added to the application.

## Import coverage (Work Package B)

The original corpus manifest (`$FINALEREV_WORK/issue-10/corpus/manifest.tsv`,
SHA-256 `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`)
was re-verified: all 641 copies present, all hashes matching, 378 distinct
hashes — 641 copies, not 641 independent scores. Per-file results are in
`docs/openmusx-evaluation/evidence.json` (one row per manifest row).

| Stage | OK / 641 |
| --- | --- |
| input hash | 641 |
| extraction (denigma EnigmaXML library) | 641 |
| XML parse | 641 |
| direct musxdom `DocumentFactory::create` load | 641 |
| MSS export (library, from extracted XML) | 641 |
| MusicXML export (library, from extracted XML) | 641 |

Stage success means: extraction produced XML, the XML parsed, a musxdom
document was constructed, and the MSS/MusicXML converters produced output.
It does not by itself establish semantic completeness of any file's notation.

Historical comparison: the eight denigma 3.1.0 MSS failures — Tutorial 7c
from the four system families (rows 75, 151, 229, 365) and Show Choir / Pit
Orchestra from both Finale 27 support roots (rows 304, 340, 594, 630) — all
pass extraction, XML parse, direct load, MSS, and MusicXML at the current
pins. The comparable CLI operation was also run on those eight copies
(`denigma export <copy> --enigmaxml out.enigmaxml --mss out.mss`): exit 0
with both outputs produced for all eight. Under denigma 3.1.0 the same files
failed MSS with `layerAtts`/unmapped-staff diagnostics (see
`docs/PROCESS-RESULTS.md`); that historical result is unchanged and is not
relabeled. Current-pin success repairs the historical import gate for these
files at the export stage; it is not a claim that every field in them is
modeled.

Controlled identities (issue-12 Tutorial 2a baseline, verified in the
mutations run): entry 129 / note 1 `harmLev -3`, score
`measSpec[@cmper='1']` width 136, part 1 width 116, part 2 width 168, and
the tuplet definition keyed by entry 352 all present as expected. A full
field-by-field modeled / partly-modeled / retained-only / unsupported matrix
over all controlled fixtures was **not** completed in this run; that remains
an open item below, and no completeness claim is made from counts or parse
success. Unknown-data probing was executed only as a synthetic
source-retention case (an invented `finalerevUnknown` element survives in
retained source XML); it does not claim Finale accepts invented records.

## Preservation and bounded mutation (Work Package C)

There is no musxdom factory XML writer at this pin, and
`MusxInstance<T>` is `std::shared_ptr<const T>`: a finalized model cannot be
mutated in place through the public handle (the probe carries a
compile-time assertion of that alias as the recorded API-barrier
reproducer). The executed save path is therefore retained-source: the
original archive/XML owns preservation, edits are single lexical spans at
stable identities (never a whole-tree reserialization — issue-10 W3 showed
reserialization can lose notation), and the model is rebuilt from the edited
source. No result below is described as a musxdom round trip.

Executed on new copies of the issue-12 fixtures (in the run's
`experiments/` directory):

- Unchanged save, byte copy (W1-style): output bytes identical to input.
- W2-style decode/re-encode: the Python implementation of denigma's score
  codec (BSD-rand LCG XOR, transcribed invariant from the archived Swift
  `ScoreDatCodec`) round-trips the baseline `score.dat` byte-for-byte, and
  the re-encoded file decodes to identical XML.
- Pitch edit and undo: entry 129, note 1, `harmLev -3 -> -2` changed only
  that target; the inverse restored the exact baseline XML, and the undone
  file decodes to the baseline XML. All generated pitch/part files extract
  and load through the probe.
- Part-only override: `measSpec[@cmper='1'][@part='1']` width `116 -> 132`
  with `shared='true'` retained; score width 136 and part 2 width 168
  verified unchanged in the edited source.
- Timing mutation: on the issue-12 tuplet fixture, the tuple definition
  keyed by entry 352 / incidence 0 was changed `refNum 2 -> 3` (3:2 to 3:3)
  in retained source; entry raw durations were retained, the edited file
  decodes with the new ratio, and a fresh `DocumentFactory` load of the
  edited source succeeds. This demonstrates source-level change plus model
  reconstruction; it does not demonstrate in-place derived-data
  invalidation, which the const API does not provide. Cached spacing /
  beat-chart records in the source are not recalculated by this path and
  would need Finale (or a future application model) to recompute.
- Preservation: untouched ZIP entries, entry order, unknown source content,
  and linked-part records are retained by construction of the span-edit +
  verbatim-entry-copy path and checked for the cases above. A complete
  source-library / opaque-payload audit over a graphics-bearing corpus file
  was not executed; the selected corpus's available opaque coverage is a
  stated limitation.

Finale 27 oracle: **blocked — not run.** The attended Finale 27
(`/Applications/Finalecopy.app`) reopen / visible-check / re-save /
complete-decoded-comparison procedure for the unchanged, pitch, undo, and
part-only copies was not executed in this run (`verify-oracle` records
`blocked-not-run`). No oracle pass is claimed, opening-success is not used
as evidence, and this gate must be executed before any adoption integration
that relies on native-file saving.

## Portability

macOS executed only. Observed platform coupling at the pins: denigma text
metrics resolve through CoreText on Apple platforms (FreeType elsewhere),
musxdom links CoreFoundation on Apple, and the root application project
still rejects non-Darwin hosts. C++23 is required by the consumer at these
pins. Windows was not built or tested; the #44 milestone — independent
headless C++ core tests on Apple Clang and MSVC before feature expansion —
remains outstanding and is part of the next issue's scope, not satisfied
here.

## Recommendation

**(b) — musxdom as an import/interpretation layer feeding an
application-owned model,** with the retained-source preservation approach
above as the save-path starting point. Not (a): the const, writer-less
model cannot be the authoritative editable model without either upstream
mutation/serialization work or exactly the source-rebuild path evaluated
here, so editing must live in an application-owned model in any case. Not
(c): import evidence is strong — 641/641 extraction, parse, direct load,
MSS and MusicXML at the current pins, including all eight historical
failures, plus a licensed legacy `.mus` load — so deferral/rejection is not
supported by the executed evidence.

This recommendation is conditional, not an adoption claim. Unresolved
gates for the next coord issue, in order:

1. Execute the Finale 27 oracle procedure on the unchanged, pitch, undo,
   and part-only copies, with complete decoded comparisons and unfiltered
   diffs retained; a failure there reopens this recommendation.
2. Complete the controlled field/identity matrix (modeled / partly modeled
   / retained only in source / unsupported) and the source-library and
   opaque-payload preservation audit.
3. Decide the application-owned model's mutation and derived-data
   recalculation contract (tuplets, beat charts, spacing), since musxdom
   provides neither in-place mutation nor invalidation.
4. Keep the dependency set as pinned local checkouts/cache behind an
   opt-in build flag; do not wire it into the default application build.
   Run the early Windows (MSVC) core-test milestone for any core code the
   next issue adds.

Next issue scope (bounded): items 1–3 above plus the integration decision
record; no production UI, playback engine, general writer, permanent
submodules, mirrors, forks, or upstream PRs.
