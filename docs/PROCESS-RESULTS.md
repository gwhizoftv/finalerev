# `.musx` feasibility results: issues #10, #12 and #13

Historical record: issue #40 archives the Swift prototype under
[archive/swift](../archive/swift/README.md) and adopts C++/Objective-C for new
development. The results, language decisions, and executed commands below
retain their original context. To rerun a command against today's checkout,
replace the old `app/` prefix with `archive/swift/`, and
`scripts/fixture-decode.swift` with `archive/swift/tools/fixture-decode.swift`.

Investigation date: **2026-10-25 UTC** (2026-10-24 on the host).
Scope: [PROCESS.md](PROCESS.md), Finale **2014 and later**, stock scores and
copies of the owner's explicitly selected Movie Score Mutations folder.
No legacy `.mus` support, application writer, new notation features, toolchain
upgrade, or original-score changes are included.

The evidence supports the existing structural reader and a small template-based
creation experiment. It also demonstrates silent data loss from compact XML.
These are bounded feasibility results, **not full Finale compatibility or a
passed release-acceptance gate**. Issue #12 subsequently verified four core
Finale-authored pairs; the remaining feature-pair work is still incomplete.

## Evidence and reproduction

All paths below are relative to:

```text
$FINALEREV_WORK/issue-10
= /Users/MGW/.local/share/finalerev/work/issue-10
```

Corpus copies, decoded scores, screenshots, decompilation, experiment inputs
and outputs stay there, outside Git. The source revision used by the temporary
Swift probe is `e5807d1` (the repository baseline for this investigation).
`procedure/` retains the exact scripts executed; `evidence-sha256.tsv` records
their hashes along with the result files. The probe compiles the existing
`MusxArchive`, `MusxFile`, `ScoreDatCodec` and `Score` sources without adding an
application API or duplicating the codec.

Core reproduction commands, using the project environment:

```bash
scripts/verify-tools.sh
scripts/finale-env.sh swift build --package-path app --product musx-inventory

# The archived probe only adds a command-line wrapper around existing sources.
scripts/finale-env.sh swiftc -O -o /private/tmp/finalerev-issue10-codec \
  app/Sources/MusxKit/*.swift \
  "$FINALEREV_WORK/issue-10/procedure/finalerev-issue10-codec.swift"

# Per-file extraction AND an export that constructs denigma's object model.
scripts/finale-env.sh "$FINALEREV_TOOLS/denigma-v3.1/denigma/denigma" \
  export "$sample" --enigmaxml "$decoded" --mss "$model_export"
scripts/finale-env.sh xmllint --noout "$decoded"
```

`decode-commands.json` contains all 641 exact invocations, including input and
output paths. `procedure/finalerev-issue10-corpus.py` defines the selection and
copy procedure. It refuses existing destination copies; a new investigation
requires a fresh work directory and corresponding path changes in these
archived, host-specific scripts. They are evidence of this run, not a new
supported application CLI. The experiment scripts similarly retain their exact
mutations and output locations; do not run them over an existing investigation.

| Artifact | What it establishes |
| --- | --- |
| `summary.json` | Corpus totals, reader outcomes, byte agreement, original/copy hash check |
| `corpus/manifest.tsv` | Every source/copy path, SHA-256, size, creator, versions, MIME and ZIP-entry properties |
| `container-survey.json` | All nine ordered layouts and version/creator combinations |
| `decode-results.json`, adjacent `*.denigma.log` files | Extraction, `xmllint`, model-export outcomes and diagnostics |
| `swift-inventory.jsonl` | Existing Swift model's per-file counts and diagnostics |
| `experiments/recompression.json` | Gzip levels 1–9 and header-matching comparisons |
| `experiments/ordered-comparison.json` | Input/output hashes, ordered XML equality and entry counts |
| `experiments/*-diff.json` | Individual field differences after oracle save |
| `oracle/observations.json`, `oracle/secondary-launch.json` | GUI observations, warnings and secondary-oracle limitations |
| `static/*-request.json`, `static/*.json` | Exact REA requests, returned symbols, cross-references and function evidence |

Review pins for the principal result files:

| Artifact | SHA-256 |
| --- | --- |
| `summary.json` | `061ce5fad164d538175c7d95d346cb16c29ee782a829dc78674358b11a4e9ceb` |
| `corpus/manifest.tsv` | `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4` |
| `experiments/ordered-comparison.json` | `96889fb482f386b651ab3356975d59cc802407fa337102f103334124418b5d2d` |
| `static/load-save-functions.json` | `f1deb67ee83bba2e5348609315dc45da75f7336dfa7ef76db0578db5af95e0c4` |
| `static/xml-node-functions.json` | `66c6173a80ed7e894af14b7011b5b1883c0db2649a1d7fa114115bc49bad3702` |

## Preconditions

`scripts/verify-tools.sh` returned **0**, with no FAIL or WARN. Host:
macOS 26.4.1, arm64; REA 6.7.0; Ghidra 12.1.4; JDK 21.0.2.
Hopper 6.6.0 is now installed and its doctor passes, but it was not needed for
this investigation. This supersedes the older installation observation in
[TOOLING.md](TOOLING.md), not the pinned Ghidra decision.

The primary oracle is `/Applications/Finalecopy.app`, **27.4.1.146**.
It opened and saved separate copies of the stock Finale Maestro Font Default
and Tutorial 2a. Its executable SHA-256 matches the existing pin:
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`.
The Ghidra target is the existing arm64 slice, SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
Neither executable was modified.

| Secondary oracle | Observed result | Compatibility implication |
| --- | --- | --- |
| Finale 2014.4.5545 | i386 executable; `open -n -a` fails with `-10386` | No 2014 write-acceptance result on this host |
| Finale 2014.5.7098 | i386 executable; same launch failure | No 2014.5 write-acceptance result |
| Finale 25.5.0.259 | x86_64 process launched, but no visible document window was established | Launch success is not score acceptance; unverified |

These limitations do not prevent reading `.musx` samples from those versions.
No compatibility before Finale 2014 was attempted.

## Corpus and container survey

The corpus includes all `.musx`/`.ftmx` files found in the **Default Files,
Document Styles, Templates and Tutorials** subtrees of the system and user
MakeMusic support directories, plus all seven `.musx` files in the selected
owner folder. Exercises, Worksheets & Repertoire, other private folders and
legacy `.mus` files were not selected. The manifest preserves the source tree
under `corpus/system`, `corpus/user-stock` and `corpus/owner`.

| Source folder family | System | User stock |
| --- | ---: | ---: |
| Finale (unversioned support folder) | 78 | 53 |
| Finale 2014 | 76 | 50 |
| Finale 2014.5 | 78 | 51 |
| Finale 27 | 136 | 112 |
| **Stock subtotal** | **368** | **266** |

With the seven owner-selected files, there are **641 files, 378 distinct
SHA-256 values**. Duplicate copies remain
manifested and tested; 641 is not a count of independent scores. All 641 source
and copy hashes still matched their initial manifest after the experiments.
The seven owner files contain two staves and 38–130 measures each. Titles and
score content are not reproduced here.

Folder name and `creatorString` do not identify the last writer. In particular,
the selected owner files retain 2014-era creator strings while their container
and metadata versions are 26/26.3 or 27/27.4. Some stock `.musx` files likewise
retain pre-2014 creation history. This is not evidence of legacy-format support.

Every file has `mimetype` first, stored (method 0), with contents
`application/vnd.makemusic.notation`. The next two entries are
`META-INF/container.xml` and `NotationMetadata.xml`; `score.dat` is last.
Those entries and all additional entries use deflate (method 8).

The table lists the entries **between metadata and `score.dat`**, in order.
Each listed ID means `presets/<ID>.preset`.

| Additional entry IDs | Files |
| --- | ---: |
| none | 419 |
| 10001, 10100 | 1 |
| 10001, 10002, 3 | 2 |
| 10001, 1 | 156 |
| 10001 | 29 |
| 10001, 2, 10002, 1 | 12 |
| 10001, 10002 | 16 |
| 10002, 1 | 2 |
| 10001, 3 | 4 |

Container versions are 18, 25, 26 and 27; metadata versions range from 18.0 to
27.4. Exact combinations are in `container-survey.json`. No embedded graphics
occurred in this selected corpus. **Open question:** preset payload semantics
and preservation across playback configurations were not investigated. A
future writer must preserve these entries; absence of graphics here does not
establish that graphics never occur.

## Decoding and re-encoding

Downloaded the prebuilt [denigma v3.1 release](https://github.com/openmusx/denigma/releases/tag/v3.1)
into `$FINALEREV_TOOLS/denigma-v3.1`. It reports **3.1.0**. No CMake installation
or source build was required.

- Release ZIP SHA-256:
  `02717f5528d464361f70e9b6b52c218cf27c4d60fa9a095c6728167f746c5c35`.
- Executable SHA-256:
  `56e17d4e0222cdf1e30bca9af39d3f067fd979d06501a5a9267bff39dc4a2584`.
- Installed help, version and licence acknowledgements are preserved in
  `denigma--help.txt`, `denigma--version.txt` and `denigma--about.txt`.

All **641** files extracted to XML accepted by `xmllint`. The existing Swift
reader opened all 641 with no builder diagnostics; its decoded bytes matched
denigma's bytes for every file. This establishes decoding and the current
structural model's loading behavior, not complete notation interpretation.

Denigma's simultaneous MSS export succeeded for **633/641** files. Eight
stock copies failed during model/export processing: Tutorial 7c from all four
system families, and Show Choir and Pit Orchestra from both Finale 27
support roots. Logs include instrument-mapping failures; Tutorial 7c also
reports an unexpected layer count. XML extraction still succeeded. Thus the
process's **every-file independent-model-load gate is not passed**. These
upstream/reference-tool failures were recorded, not repaired in this issue.

For `oracle/tutorial-baseline.musx`, `score.dat` decodes to **2,539,768 XML
bytes**. Reapplying the existing symmetric codec to the unchanged gzip bytes
reproduces the original encoded bytes. Independently recompressing the XML with
Python's gzip at level 6 produces the same **88,439-byte** stream except for
the gzip OS byte: original `03`, generated `ff`. Matching that byte reproduces
the original stream exactly; deflate payload and CRC/length trailer already
match. Levels 1–9 were compared and recorded. This satisfies the requested
one-file recompression experiment; it does not promise identical compression
for every historical writer.

## Feature inventory

The scope assessed for the existing app is its structural viewer: staff order,
measures, ordinary keys/clefs, raw entry durations, rests, layers and in-memory
pitch edits. No additional first-release feature set was supplied. Complex
engraving, playback and linked-part editing remain outside that implemented
subset. The complete process checklist remains visible below.

**Pair status:** the issue-10 transpositions were unchanged saves, followed by
a macOS authorization prompt; those attempts remain invalid. Issue #12 used
working Computer Use permissions and native Finale menu commands to verify
pitch, key, time and simple-tuplet pairs in two fresh directories. See the
[controlled-edit runs](#issue-12-controlled-edit-runs). W4 remains an independent
XML mutation and is not mislabeled as a Finale-authored pair.

**Reference coverage:** MSS export confirms a model/export path on 633 files,
not each feature's semantics. The pinned denigma has **no MusicXML export**;
that column is unavailable for every row. Its supported MNX export ran on the
tutorial and attempted pairs, but unchanged pairs cannot validate pitch changes.
The installed help also advertises experimental `.musx` output; the earlier
“all prior art is read-only” claim was incorrect.

`C` below means corpus inventories plus the existing reader/roadmap; `W` refers
to the next section. “Unknown” means unverified, not absent or unsupported by
Finale. Every unavailable controlled pair still needs a Finale-authored fixture
before that feature can pass the process's acceptance gate.

| Feature | Controlled pair | EnigmaXML elements/attributes | musxdom coverage | denigma MusicXML result | Read status | Write status | Evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Document options and fonts | unavailable | `options/*`, `others/fontName` | model load only | unavailable | partial: inventoried | unknown | C; W7 font warning |
| Staves and instruments | unavailable | `instUsed/inst`, `staffSpec`, `staffGroup` | model load only | unavailable | partial: staff order/lines | template retained only | C; W6 |
| Measures | unavailable | `measSpec`, `frameSpec`, `gfhold` | model load only | unavailable | partial: structure and raw meter | template retained only | C; W6 |
| Key and time signatures | verified: C→G major and 4/4→3/4, measure 1 only; two runs | `measSpec/keySig/key`, `beats`, `divbeat`; dialog `metaKeySig`, `metaTimeSig` | model load only | unavailable | partial: tested built-in key and simple meter identified; composite/custom signatures unverified | native fixtures verified; application writer unknown | C; issue-12 key/time reports; W5 remains metadata-only |
| Clefs | unavailable | `clefOptions/clefDef`, `staffSpec/defaultClef`, `gfhold/clefID`, `clefList` | model load only | unavailable | partial: modelled, mid-measure display pending | template retained only | C; W6 |
| Entries: pitch, duration, rests, tuplets, grace, layers, voices | verified: one pitch and one 3:2 eighth tuplet; other entry features unavailable | `entry/@entnum`, `note/harmLev`, `tupletStart`, `tupletDef` ratio fields; `dura`, `harmAlt`, `gfhold/frame1–4` retained | model load only | unavailable | partial: pitch and simple tuplet representation identified; application tuplet timing/voices incomplete | native pitch/tuplet fixtures verified; W4/W6 remain limited writer probes | C; W4; W6; issue-12 pitch/tuplet reports |
| Beams | unavailable | entry beam flags, `beamOptions`, `beamAltPrim*`, `secBeamBreak` | unverified per feature | unavailable | unknown | unknown | C |
| Ties and slurs | unavailable | note tie flags, `tieAlter*`, `smartShape` | unverified per feature | unavailable | unknown | unknown | C |
| Articulations | unavailable | `articDef`, `articAssign` | unverified per feature | unavailable | unknown | unknown | C |
| Expressions and dynamics | unavailable | `textExprDef`, `measExprAssign`, `texts/expression` | unverified per feature | unavailable | unknown | unknown | C |
| Smart shapes | unavailable | `smartShape`, `smartShapeMeasMark`, `smartShapeEntryMark` | unverified per feature | unavailable | unknown | unknown | C |
| Lyrics | unavailable | `lyrDataVerse`, `texts/verse`, lyric baselines | unverified per feature | unavailable | unknown | unknown | C |
| Chord symbols | unavailable | `chordAssign`, `chordSuffix`, `fretboard*` | unverified per feature | unavailable | unknown | unknown | C |
| Text blocks and page text | unavailable | `textBlock`, `pageTextAssign`, `texts/blockText` | unverified per feature | unavailable | unknown | unknown | C |
| Repeats and endings | unavailable | `repeatBack`, `repeatEndingStart`, `textRepeat*` | unverified per feature | unavailable | unknown | unknown | C |
| Linked parts | unavailable | nonzero `part`, `shared`, `partDef`, `partGlobals` | model/export limitations observed | unavailable | unknown: app ignores overrides | unknown | C; denigma failure logs |
| Page and system layout | unavailable | `pageSpec`, `staffSystemSpec`, `pageFormatOptions` | model/export limitations observed | unavailable | unknown: app is structural | template retained only | C; W6 screenshot |
| Embedded graphics | unavailable | no selected sample; container payloads/graphics records not established | unverified | unavailable | unknown | unknown | container survey |
| Playback/MIDI data | unavailable | `playbackOptions`, `channelPlayData`, `viSetup`, `presets/*.preset` | unverified per feature | unavailable | unknown | unknown | C; container survey |
| Plug-in data | unavailable | no identified controlled example | unverified | unavailable | unknown | unknown | open question |

## Issue #12 controlled-edit runs

Executed **2026-10-25 UTC** against `/Applications/Finalecopy.app`,
27.4.1.146, on macOS 26.4.1 arm64. The executable pin above still matches.
The primary oracle was bound by its full application path. The local operator
enabled the desktop permissions; screenshots, AX queries, menus and keyboard
input then worked. **No missing permission or authorization prompt remained.**
No restart was needed to complete these runs. Score-canvas clicks were unreliable;
the accepted recipes use selection dialogs and Simple Entry navigation instead.
Native automation was authorized as a fallback but was not required.

The [repeatable procedure](PROCESS.md#repeatable-core-finale-gui-fixtures-issue-12)
uses `finale-env.sh`, a small Computer Use helper, and a Swift CLI wrapper around
the existing `MusxArchive`, `MusxFile`, `ScoreDatCodec` and `Score` model. The
wrapper adapts issue 10's archived probe and now propagates decoder failures.
The Python comparison retains the issue-10 ordered-tree rule, adds expected
target checks and negative controls, and reports container metadata separately.
No production reader/writer or notation code changed.

All paths below are relative to `$FINALEREV_WORK/issue-12`:

| Run | Final decoded report | Outcome |
| --- | --- | --- |
| `run-20261025T205237Z` | `verification-6syhs8ud/result.json` | Pitch, key, time and tuplet pass; all four no-op controls reject |
| `run-thki2svz` | `verification-y4t92y1e/result.json` | Independent fresh copies: all four pass; all four no-op controls reject |

Each run retains `source-manifest.json`, the six baseline/edited `.musx` files,
raw decoded XML, per-file Swift model logs, compilation commands/logs and
unfiltered `*-changes.json` reports. `evidence/` holds screenshots and AX text;
`observations.json` records visual acceptance, preflight and cleanup separately
from machine validation. `evidence-sha256.tsv` pins the retained evidence.
The final verification reports also contain each score's SHA-256.

Review pins (the manifests include the visual observations, screenshots, logs
and scripts; compiler caches and decoder binaries are excluded):

| Artifact, relative to `$FINALEREV_WORK/issue-12` | SHA-256 |
| --- | --- |
| `run-20261025T205237Z/verification-6syhs8ud/result.json` | `69d93bbe06c5e1a08d4e5d5fcc394ae774a97726d20eb078bf8bb17ca4938dad` |
| `run-20261025T205237Z/evidence-sha256.tsv` | `d975b99318f8aa28ed37602fecd3fadcb984b57a114987530dc6a93ea03b911f` |
| `run-thki2svz/verification-y4t92y1e/result.json` | `a94b198e22135103349358311448edd98e9f20d2bdb82df5d772d9cfc86f7630` |
| `run-thki2svz/evidence-sha256.tsv` | `7525a8bf2819b70fab3cf18136bd2086b13724987c5333a97ddba282a069b2fa` |

| Pair | Intended decoded change | Other recorded native-save effects |
| --- | --- | --- |
| Pitch | Entry 129, note 1: `harmLev -3 → -2`; only the voice pickup rises a diatonic second | Measure-1 width/linked-part width override, beat-chart widths and first-system horizontal scale; all 341 entries and other musical fields retained |
| Key | Score `measSpec cmper=1`: absent/C-major key → `keySig/key=1` (G major); next measure remains C | Matching `metaKeySig cmper=45` dialog settings; measure-1 widths and first-system scale; all entries unchanged |
| Time | Score measure 1: `beats 4 → 3`, `divbeat=1024` retained; next measure stays 4/4 | Matching `metaTimeSig`; system/measure respacing and removal of redundant system mappings; one cached, non-displayed quarter entry removed as detailed below |
| Tuplet | New `details/tupletDef entnum=352 inci=0`: `symbolicNum=3`, `symbolicDur=512`, `refNum=2`, `refDur=512`; `tupletStart` added to entry 352 | Matching `metaTuplet`, removal of entry-355 beam flag, measure-2 beat-chart/width and system-scale changes; all entry IDs, links, pitches and written durations preserved |

The tuplet spans the **second through fourth bass eighths** in the tutorial's
first full measure (absolute measure 2). The existing app's model still reports
the written durations; this fixture does not implement effective tuplet timing.
The pitch screenshot and its decoded note agree; the key screenshot shows the
first-measure sharp and the following cancellation; the time screenshot shows
3/4 then 4/4; the tuplet screenshot shows the bracket on the specified notes.

The default score displays one empty staff, but contains 124 cached entries
assigned through `gfhold` to staff **32767**, which is not in the active staff
order. Changing the first measure to 3/4 with Rebar Music off removes cached
entry **4**, rewires entries **3/5**, and changes frame 1's end entry from 4 to 3.
Both active reader models remain empty, on staff 1. This is a recorded scratch
data change, **not harmless metadata or a license to ignore entry loss**. The
validator permits exactly this chain change only with the expected inactive
staff assignment and empty displayed model. Any other entry loss fails.

Both runs preserve every other ZIP payload byte; `NotationMetadata.xml`
differences are listed separately from the score XML. The comparison allows
the specific recorded layout fields and verifies the remaining ordered tree,
including unknown records. These are bounded native-edit results for the pinned
stock sources, not universal normalization rules for other documents.

**Negative and cleanup evidence:** the repeat run initially selected entry 351
for the tuplet. `verification-qj74zomw/result.json` correctly fails that pair;
`rejected-tuplet-at-351.musx` and its screenshots remain. Recreating the edited
copy from the baseline at entry 352 passed without relaxing the target check.
Earlier validator-development failures are retained in the first run too.
The incorrect-folder Open-dialog attempt was detected by its document URL and
closed before any edit; the procedure now explicitly sets the path field.

`run-thki2svz/evidence/verified/session.jsonl` records successful case cleanup
and empty Finale Window menus. `evidence/interrupted/` records an intentional
failure while Select Region was open in `I12-interrupted.musx`. Cleanup cancelled
that owned dialog and closed only its copy. The preexisting test sentinel
`I12-preserve-unsaved.musx` remained open with its visible unsaved pitch change;
the subsequent native save prompt confirmed that state, and was cancelled.
The sentinel's owning session then discarded and closed that disposable copy.
Finale's document list was empty at the end. The test-created Finder window was
also closed; the two preexisting Finder windows remained. Other Finale versions
and user documents were untouched. Neither failed nor successful paths used
Quit, Close All, or a guessed response to an authorization prompt.

The original Tutorial 2a SHA-256 remains
`43c09864c68e45a6f740fcb06eb8518d8379e3203631c80b5b3376f3b36dbd8c`;
the original default remains
`5f7260e83511625e78ccd61a2090af64dfb3a6593e501e74bff5f5f283132e81`.
The interrupted copy and sentinel also retain their pre-test disk hashes.

Validation commands: `scripts/finale-env.sh scripts/verify-tools.sh`, both
`scripts/finale-env.sh python3 scripts/finale-fixtures.py verify <run>` calls,
and `scripts/finale-env.sh sh scripts/check.sh` all returned **0**. The latter
includes seven Python validator tests, three Node ownership-guard tests, the
toolchain/link checks, Swift build and all seven existing Swift tests. The first
tool-verification attempt could not write external doctor reports within the
shell sandbox; rerunning with scoped filesystem access passed. This was separate
from desktop permissions. Only the two tested matrix rows
advance. Other controlled pairs, the eight denigma model-export failures,
MusicXML export, secondary-version acceptance, complete notation semantics and
production writing remain open. This completes the core-fixture prerequisite
for issue #13, not issue #13's product/coverage decision.

## Targeted static analysis

A persistent REA MCP session explicitly selected Ghidra and the existing thin
arm64 analysis copy. Its first search was interrupted by the client's default
60-second timeout; the corrected request timeout was 1,920,000 ms. The
successful import/search took about 317 seconds. No tool/provider switch or
Hopper fallback was needed.

The string search used regex
`score\.dat|NotationMetadata|container\.xml|application/vnd\.makemusic\.notation\.dat\.1`.
It returned `score.dat` at `0x100bcc860`, `NotationMetadata.xml` at
`0x100bcc882`, `container.xml` at `0x100be806d`, and the media type at
`0x100bcc7c1`. Cross-references and returned procedure symbols led to these
functions; no guessed addresses were used.

| Question | Procedure/address and evidence | Bounded conclusion |
| --- | --- | --- |
| ZIP/container validation | `MarkupFileReader::ReadMarkupFromZipArchive`, `0x1009176c0`; `ProcessContainerNodes`, `0x1009184b8` | Checks archive open/extraction results, selects a rootfile by media type/full path, then reads score data. W8 confirms missing/truncated input rejection. |
| Score encoding and gzip | `ReadScoreData`, `0x1009182ec`; `DecryptMarkup`, `0x100918104`; `UnzipMarkup`, `0x100917ef4`; `MarkupFile::N4MCrypt`, `0x10074b6dc` | Decode operates in `0x20000` chunks, followed by gzip reading and XML parsing. Gzip read failures propagate; W8 bad CRC and length both reject. |
| XML parsing and whitespace | `ReadMarkup`, `0x100917c9c`; `ProcessNodes`, `0x100917e18`; `ProcessNode`, `0x100918d84`; `ProcessNodesForElement`, `0x10091904c` | Uses libxml2's reader and recursive node advancement. Runtime W3 establishes whitespace-sensitive behavior; decompilation alone does not prove a complete serializer contract. |
| Unknown elements | `CreateEnigmaDatabaseItem`, `0x100918efc` | Dispatches through a tag-handler map. The specific unknown record probe was omitted on save, with all other fields preserved. No claim for every unknown tag or segment. |
| Attribute handling | `SetupMarkupElement`, `0x100918ac4` | Iterates named attributes. Reversing one entry's attributes while preserving whitespace round-trips. |
| Metadata trust | `MarkupFileWriter::WriteNotationMetadata`, `0x1002f43d8`; `NotationMetadataMarkup::StreamKeySignatureMetadata`, `0x1007a7344`; `StreamTempoDurationMetadata`, `0x1007a74b0` | Save derives key from measure data and tempo/duration from document/playback state. W5 confirms regeneration for key and tempo. |

The examined path shows ordinary ZIP/gzip validation and XML interpretation.
It does **not** prove that no other validation, signature or hash exists on any
load path. No application copy-protection code was modified or circumvented.
Out-of-range field handling is demonstrated only by the specific runtime probe:
`harmLev=999999` became `-1` after save; its general normalization rule remains
unknown.

## Write experiments

Inputs are new files in `experiments/`; outputs are in `experiments/resaved/`.
The baseline is a Finale-27-resaved Tutorial 2a, except W6, which uses the
resaved stock default, and W7, whose XML and container metadata were authored
without a template. Save As always targeted a separate output file.

Equality below compares the **ordered** element tree, attribute values and
non-whitespace text. It ignores only attribute order and indentation-only text;
it does not ignore record order, unknown records, headers, pitches or durations.
Field-diff files provide additional diagnostics. No broad normalization was
used to hide changes.

| ID/case | Oracle open/save and warnings | Post-save result |
| --- | --- | --- |
| W1 | Unchanged entries re-zipped with original order and compression methods; opens/saves without observed modal warning | Entire ordered XML tree equal; 341 entries preserved |
| W2 | Decode, gzip level 6, symmetric recode, replace only `score.dat`; opens/saves | Entire ordered XML tree equal; 341 entries preserved |
| W3 compact + reversed attributes | Opens/saves without an observed repair warning | **Fail:** 341 entries become 0, with widespread option/detail loss |
| W3 whitespace-only isolation | Remove only whitespace between tags, retaining attribute bytes | **Fail:** same 341-to-0 entry loss; attribute reordering is not necessary to trigger it |
| W3 single-entry attribute isolation | Reverse attribute order on entry 129, preserve whitespace | Entire ordered XML tree equal |
| W3 pretty print | ElementTree serialization with two-space indentation | Entire ordered XML tree equal; 341 entries preserved |
| W4 pitch | Change only entry 129, note 1, `harmLev` from `-3` to `-2`; opens/saves | Entire expected ordered XML tree equal; limited pitch-persistence result, not all feature rows |
| W5 metadata | Metadata says Db/tempo 13 while score remains G/120; opens/saves | Score XML unchanged; metadata regenerated to G/120 |
| W6 initial and reordered-record probes | Add one new active frame/hold/whole-note entry to the stock default, initially serializing the new records inline | **Fail:** Finale drops the new frame/entry; sorting the records alone does not fix it |
| W6 pretty print | Same new content, sorted records and pretty-printed XML; opens/saves | Entire expected ordered XML tree equal; 125 entries retained, including the new active entry. Screenshot confirms a whole note in the first staff/measure. |
| W7 minimal scratch | Empty handwritten document triggers Missing Font Annotation File. “Open Without Font Annotation” yields Untitled, which can be saved | **Not a successful scratch score:** defaults are generated, input tree changes, no musical content/staff/measure is established |
| W8 missing `score.dat` | Rejected: file-manager error on `score.dat`, ID `-2` | No saved result |
| W8 truncated ZIP | Rejected: “Error opening archive file” | No saved result |
| W8 bad gzip length | Rejected: error `4294967236` | No saved result |
| W8 bad gzip CRC | Rejected: same error | No saved result |
| Unknown element | Add `others/finalerevUnknown[@cmper=123]`; opens/saves | Only that record disappears |
| Out-of-range pitch | Set entry 129's `harmLev` to `999999`; opens/saves | Only that value changes, to `-1` |

W6 creates a new whole note (`dura=4096`, `harmLev=0`, `harmAlt=0`) using
entry 125, frame 32, and a staff-1/measure-1 `gfhold`. It preserves the stock
document's defaults, other measures and scratch entries. It establishes
creation **from this template for this tiny musical subset**, not arbitrary
new documents or portable distribution of the stock template.

The pretty-print result is a tested serialization profile, not a proof that
all pretty printers work. A future writer must retain these negative tests
and independently validate every intended feature after an oracle save.

## Decisions

| Part | Decision and boundary |
| --- | --- |
| A. Import | **Feasible for the existing structural subset.** All 641 files decode and load in Swift. Complete notation, exact timing for tuplets/voices, layout, parts and playback remain unverified or unimplemented. The feature matrix is not all “done.” |
| B. Edit | **Limited pitch-persistence experiment and four native controlled pairs succeed; release acceptance remains incomplete.** W1/W2, the pretty-print W3 profile, and the single W4 pitch mutation preserve the expected XML in Finale 27. Issue #12 adds visible/decoded native pitch, key, time and tuplet fixtures. The remaining feature matrix is incomplete; no application saving is enabled. |
| C. Create | **Feasible for the declared one-whole-note template subset in Finale 27.** W6 pretty-print preserves the expected document and displays the new note. W7 is not a successful scratch-score result. No creation claim for secondary Finale versions. |

The existing app remains read-only. Passing a container/codec experiment does
not cover the rest of a score model. The missing feature rows above, the eight
denigma model failures, the whitespace-sensitive importer, and unavailable
secondary oracles are explicit limits of the evidence.

## Implementation path

| Option | Coverage and writing | Build/licence cost | Decision |
| --- | --- | --- | --- |
| musxdom via Swift C++ interop | Broader read model than the app, but the exercised denigma model/export path fails on eight stock copies. musxdom is read-only; the denigma experimental encoder does not preserve ancillary files automatically. | C++17 boundary and a source-build/CMake setup; MIT notice obligations | Do not add this dependency for the current structural slice. Reconsider for a concrete missing feature after validating it on the selected corpus. |
| Existing Swift reader/model, references kept external | Already decodes all selected files; existing codec supports the symmetric operation used by the probes. A production writer still needs explicit whitespace/preservation rules and feature acceptance. | Existing Swift/Foundation toolchain; retain attribution for referenced MIT code | **Retain this path.** Implement no new writer in this issue. |
| MusicXML-only product | Would abandon the native-container/edit experiments that succeeded; denigma 3.1 supplies no `.musx`-to-MusicXML exporter to substitute | Requires a separately evaluated conversion path and coverage decision | Not justified by these import results. |

This decision feeds [SETUP.md section 2](SETUP.md#2-decide-the-new-app-language).
The additional prerequisites discovered during execution are also reported on
[issue #10](https://github.com/gwhizoftv/finalerev/issues/10); they are not silently
added as implementation work here.

## Issue #13 integration boundary

**2026-10-25 UTC: retain Swift for the next tuplet feature.** The
[package decision](SETUP.md#21-package-decision-for-tuplets-issue-13) records the
three candidate roles, exact source pins, inspected licenses, notices, build
requirements and limits. No runtime dependency was added. The only new tracked
file is the [source-reuse notices](../THIRD-PARTY-NOTICES.md); implementation,
proof mode and synthetic tests extend the existing reader, inventory and test
files. No owner or stock score content is committed.

`MusxFile` now retains its original `MusxArchive` and decoded `enigmaXMLData`.
Those are separate from its inspection DOM and editable value `Score`.
`Score.tuplets` projects score `tupletDef` start-entry/incident identities and
four native integer timing fields in source order. `musx-inventory --tuplets`
joins these definitions to the existing staff/measure/layer entry chains and
emits JSON. It does not calculate a span or change entry durations. Unknown
XML and opaque archive data remain available without assuming either DOM or
semantic-model serialization is lossless. See the concrete
[ownership and preservation requirements](SETUP.md#22-native-document-and-editable-model-ownership).

Validation evidence is outside Git under
`$FINALEREV_WORK/issue-13/run-axcykjp9`. `samples.json` identifies every copy and
its hash; inputs were verified against the pinned issue-10 manifest and both
issue-12 reports before use, and all 27 hashes remained unchanged afterward.
The two fixture runs contribute six core files each, including the shared
baselines. These are **27 copies**, not 27 independent compositions.

| Selected group | Files | Score tuplet definitions / active contexts | Swift read/projection | denigma 3.1 MSS model/export |
| --- | ---: | ---: | --- | --- |
| Both verified issue #12 runs | 12 | 2 / 2 | 12 pass, no diagnostics | 12 pass |
| All previously authorized owner-score copies | 7 | 380 / 380 | 7 pass, no diagnostics | 7 pass |
| The eight previously failing stock copies | 8 | 8 / 8 | 8 pass, no diagnostics | **8 fail again** |

For all 27 files, the projected ordered definitions/fields match an independent
XML-tree read of the decoded bytes. Every start resolves to an entry; active
continuations match the existing model and native `next` links/written durations.
Swift and denigma decoded XML bytes are equal for every sample. Five owner
copies contain tuplets, two contain none. The eight stock copies contain eight
score definitions across the four Tutorial 7c copies; Show Choir and Pit
Orchestra contribute none. No nested-timing, voice or full-notation correctness
claim follows from these loading/association checks.

In each edited tuplet fixture the new definition is `(entnum=352, inci=0)`,
`3 × 512` in the time of `2 × 512`. It resolves to staff 3, absolute measure 2,
layer 1, with entries 352, 353 and 354 each still 512 written EDU. The proof's
continuation also contains entry 355 (2048 EDU), explicitly illustrating that
the emitted chain tail is **not** a tuplet membership calculation. Baselines
have no definition. Both native fixture validators passed again, including
pitch/key/time/tuplet comparisons and all four no-op rejections per run:
`run-20261025T205237Z/verification-it136uv5` and
`run-thki2svz/verification-1q4yp1b3`, relative to `$FINALEREV_WORK/issue-12`.

**The independent reference-model gate remains incomplete.** Denigma again
returned exit 1 without an MSS file for Tutorial 7c from all four system
families, and Show Choir/Pit Orchestra from both Finale 27 support roots.
Tutorial 7c reports an unexpected `layerAtts` count and staff 1 not mapped to
an instrument; Show Choir reports staff 8, and Pit Orchestra staff 22, not
mapped. Separate XML extraction succeeded. No upstream fix, newer-version
substitution, standalone musxdom success, or repaired model export is claimed.
The app keeps its narrower working Swift subset; adopting the reference runtime
would require fixing/retesting these cases or explicitly gating unsupported
files. XML extraction cannot satisfy that gate.

Actual checks and retained evidence:

- `scripts/finale-env.sh sh scripts/check.sh` returned **0**: seven Python
  validator tests, three Node ownership tests, toolchain/link checks, the full
  Swift package build and all **10 Swift tests**. Three new synthetic tests
  cover tuplet order/multiple incidents/part exclusions/zero values, invalid or
  missing references, and unchanged source XML/opaque bytes through pitch undo
  and even inspection-DOM mutation.
- Both `finale-fixtures.py verify` invocations returned **0**. Logs are
  `fixture-run1.log` and `fixture-run2.log`.
- Normal inventory and TSV modes passed on all 27 inputs. Proof mode passed;
  usage/conflicting flags returned 2, and a missing file followed by a valid
  file returned 1 while still emitting the valid result.
- A temporary bundle of the built `FinaleRev` opened the issue-12 tuplet copy
  in the actual native UI: staff lines, barlines, clefs, keys/meters and notes
  remained visible. Selecting the first voice note and pressing Up changed
  `harmLev -3 → -2`; ⌘Z restored `-3`. The Segments view opened normally.
  `issue13-viewer-*.png` and the raised/undo AX text retain the evidence. The QA
  app and separately launched unbundled process were closed; no score was saved.
- The offscreen layout probe checked 251 note positions and the pitch inverse.
  Its ImageRenderer image did **not** capture the Canvas and is retained as
  `score.png`, not counted as visual evidence; the native UI screenshots above
  establish display. The initial integration attempt used `.xml` for denigma
  output and was rejected as an unsupported format. That failed attempt remains
  in `run-yodaccca`; the successful run uses the required `.enigmaxml` extension.

`commands.json`, `source-hashes.json`, `results.json`, `summary.json`, per-file
XML/model/reference logs, inspected `reference-sources.json` and `procedure/`
retain the exact work. To repeat the host-specific corpus verification from
the repository root, run
`scripts/finale-env.sh python3 "$FINALEREV_WORK/issue-13/run-axcykjp9/procedure/investigate.py"`.
It requires the pinned prior inputs and creates a new `issue-13/run-*` directory;
it never overwrites the previous run. The portable product proof command and
expected fixture result are in [PROCESS.md](PROCESS.md#tuplet-integration-proof-issue-13).

| Evidence file in `run-axcykjp9` | SHA-256 |
| --- | --- |
| `samples.json` | `931bfc7f4a49cbda394998189ce41b2a8f986ab36ceef22b142e1bc8c7ab3fd3` |
| `results.json` | `53effd916575ab2857658789206488989993683aae58bd9c04074fc5a26ba1bc` |
| `summary.json` | `0c6f6ada2976a1a698eee86e868b60f4390058821c6f8cb5cd375b2c3c124ab5` |
| `observations.json` | `77401d851f435b30d67318e5f978e11da3de159bcda372ce686cfac31cd839c3` |
| `evidence-sha256.tsv` | `3250e48be2942b2ebc6e829c8d83bca02571d87d576d987dcb5993e6d086388f` |

Effective tuplet timing is the following issue. General serialization, writer
acceptance, linked-part editing, eight reference-model failures and the wider
feature matrix remain open.
