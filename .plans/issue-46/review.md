# Review: issue #46 plans

Reviewed pins:

- muse `1b0b957608a3ed69c0c776c728f9986edac55bbb`
- cursor `64371c838cdf9da3d6c225aed897aa88eff1bd9f`
- claude `46c74f3e5a3a7e61caa9813b2d0ea459707f3b64`
- antigravity `e74834d1f82620f627b6e91f498d034dce991d18`
- codex `03444e53909ffa22582a2b968544abb8d8f1b577`

All five were read from the bound input files. I checked factual claims
against the pinned upstream trees (`denigma@d76250e`, `musxdom@cfbc896`,
`finale-mus-reader@f4b1a33`, `mnxdom@e21521f`), which I extracted outside
Git, and against the existing `$FINALEREV_WORK` evidence. I ran no product
checks. The commands I did run were:

- `cmake -P` on a three-line script reproducing denigma's `*_LOCAL_PATH` path
  computation;
- `shasum` of the named reader fixtures;
- one read of `issue-12/run-thki2svz/verification-y4t92y1e/pitch-changes.json`.

## Findings

### 1. antigravity and codex: absolute `*_LOCAL_PATH` values break configure

**Plan claim.**
- antigravity, file list `scripts/openmusx-consumer/CMakeLists.txt`, binds
  sources through `MNXDOM_LOCAL_PATH`, `MX_LOCAL_PATH` and
  `SMUFL_MAPPING_LOCAL_PATH`.
- codex, section A step 4, sets "`MNXDOM_LOCAL_PATH` to the verified absolute
  path".

**Rule.** At the pin, denigma reads these variables *relative to its own
source directory*:

```cmake
get_filename_component(X_ABS "${PROJECT_SOURCE_DIR}/${X_LOCAL_PATH}" ABSOLUTE)
```

This is in `src/formats/mnx/CMakeLists.txt`, `src/formats/musicxml/CMakeLists.txt`
and the top-level `CMakeLists.txt` for smufl. An override must therefore be a
path relative to the denigma checkout, or use the FetchContent mechanism
instead.

**Concrete failure.** With `PROJECT_SOURCE_DIR=/x/denigma` and
`MX_LOCAL_PATH=/Users/me/tools/mx`, CMake resolves the path to
`/x/denigma/Users/me/tools/mx`. I reproduced this with `cmake -P` on CMake
4.4.4. The `EXISTS` check fails, and denigma stops with
`FATAL_ERROR "Local mx MusicXML DOM not found at …"` (or the mnxdom
equivalent). The offline build gate then fails for a harness bug rather than
for anything about the libraries, and the positive build evidence is never
produced.

**Smallest correction.** Bind these sources through the first
`FetchContent_Declare(<name> SOURCE_DIR …)` or `FETCHCONTENT_SOURCE_DIR_<NAME>`,
or pass a path computed relative to the denigma checkout. Codex's stated
reason (avoiding `ls-remote`) is unnecessary anyway: `denigma_resolve_git_ref_commit`
short-circuits a 7–40 hex ref without contacting the remote.

### 2. cursor: the source list omits json-schema-validator, so the offline build cannot configure

**Plan claim.** "Pins and transitive sources" and Consumer build step 3 list
the `FETCHCONTENT_SOURCE_DIR_*` overrides as denigma, musx, finale_mus_reader,
mnxdom, smufl_mapping, mx, pugixml, nlohmann_json, zlib and freetype. These
are described as the complete archive and Git set.

**Rule.** Every source fetched while configuring the selected targets must be
provisioned and bound. mnxdom `e21521f` runs
`FetchContent_Declare(json_schema_validator GIT_REPOSITORY https://github.com/pboettch/json-schema-validator GIT_TAG c780404a…)`
unless `USE_SYSTEM_JSON_SCHEMA_VALIDATOR` is ON. Its default is OFF.

**Concrete failure.** Inside the plan's `sandbox-exec` network-deny run, CMake
reaches mnxdom's declaration with no source directory override and tries to
clone the repository. Either configure fails on the denied network, or, with
`FETCHCONTENT_FULLY_DISCONNECTED`, it fails on the missing source. The plan's
own "fresh offline build" gate fails, and the inventory and `pins.json` are
incomplete against the issue's "full required transitive source set"
criterion.

**Smallest correction.** Add `json_schema_validator` at `c780404a84dd9ba978ba26bc58d17cb43fa7bc80`
with URL and licence to `pins.json` and the inventory, and bind it.

### 3. claude (own plan): the tuplet mutation needs edits the save path refuses

**Plan claim.** Reuse and Scope says the save path replaces "only one
unambiguous scalar text span", and "non-scalar, absent or ambiguous targets
are refused". Tests → Save and mutation then requires "removal of tuplet
definition `(352,0)` and its `tupletStart`".

**Rule.** Every planned experiment must be executable by the planned
mechanism, or the plan must declare the extra change-set operation it needs.

**Concrete failure.** Removing `details/tupletDef[@entnum=352][@inci=0]` and
the empty `entries/entry[@entnum=352]/tupletStart` element deletes whole
elements. The change set cannot express that, so `save_path` refuses it by
design. The timing-affecting acceptance item then has no executed evidence. A
silent widening to element deletion would make the save path larger than the
plan reviewed.

**Smallest correction.** Make the timing mutation a scalar ratio change on
the existing definition, for example `symbolicNum`/`refNum`, as codex
proposes with 3:2→3:3. Its expected rational durations then come from a fresh
`DocumentFactory::create` of the independently patched source.

### 4. codex: part 1 measure 1 width is a field Finale already rewrites on save

**Plan claim.** Section C, part-only override: change
`others/measSpec[@cmper='1'][@part='1']/width` from 116 to 132. Then
"demonstrate the visible width change in part 1" after the Finale re-save.

**Rule.** The part-only oracle must use a field whose survival through a
Finale save tests preservation, not Finale's layout recalculation. The issue
asks for edits whose "intended visible result" can be verified after the
re-save.

**Concrete failure.** Issue-12's native pitch save on the same Tutorial 2a
baseline already rewrote that exact record. `PROCESS-RESULTS.md` line 299
records "Measure-1 width/linked-part width override" changes, and
`run-thki2svz/verification-y4t92y1e/pitch-changes.json` lists a difference at
`measSpec[('cmper','1'),('part','1'),('shared','true')]`. Finale is known to
recompute this width on save. The result will therefore be a width other than
132, or 132 for an unrelated reason, and it cannot show whether the
retained-source save preserved the override. The plan's fallback ("report that
failure") would record a false negative about preservation.

**Smallest correction.** Choose a non-spacing scalar override (for example a
barline or display flag) in a measure that issue-12's pitch save left
untouched, and check it against `docs/enigmaxml-fields/`.

### 5. cursor: the unchanged save never exercises the encoder path the edits use

**Plan claim.** Preservation save path: "For an unchanged save, the output
file bytes equal the input file bytes … A rewrite that recompresses XML is a
failed unchanged save." "A changed save replaces only `score.dat` … then
re-encodes with the pinned denigma `score_encoder` path."

**Rule.** The unchanged-save control must run the same gzip, codec and ZIP
path that the pitch and part saves use. Otherwise a failure in a changed save
cannot be attributed to the edit or to the save path. Issue 10 recorded W1
and W2 separately for exactly this reason.

**Concrete failure.** An unchanged save implemented as a byte copy passes
trivially and reaches Finale as the original file. Every edited save goes
through a different path: decode, re-gzip, re-encode, re-zip. That path is
never controlled, so the plan's definition guarantees a recompression failure
there. A Finale rejection or a change in the pitch output (for example a gzip
OS byte or CRC difference) is then indistinguishable from an edit defect.

**Smallest correction.** Keep the byte copy as a W1 control. Add a
W2-style empty-change-set run through the full encode path, as codex section
C does, and require the decoded XML and the other payloads to be identical.

### 6. cursor and antigravity: the Python save path has no planned way to reach the reused codec

**Plan claim.**
- cursor: "The save path lives in `scripts/openmusx_eval.py` … re-encodes with
  the pinned denigma `score_encoder` path". `evaluate.cpp` has only the modes
  `smoke`, `load-xml` and `mutate-probe`.
- antigravity: `scripts/openmusx-eval.py` "implements the evaluation-only
  source-preserving `.musx` writer". Its hermetic test
  `test_unchanged_save_preserves_exact_xml_and_container` covers the gzip
  `score.dat` payload "including OS byte matching".

**Rule.** Reuse the existing codec rather than adding another one.
`docs/PROCESS.md`'s issue-13 proof says "do not introduce a second codec". The
denigma codec is the C++ header `src/score_encoder/score_encoder.h`, and the
archived one is `ScoreDatCodec.swift`.

**Concrete failure.** Python cannot call that C++ header. As written, the
implementation must either add an undeclared encode mode to the C++ program
(cursor's mode list omits it) or write a new score.dat codec in Python.
Antigravity's hermetic test cannot use a provisioned C++ binary, so it forces
the Python codec. The result is a third codec implementation that no review
pinned against the existing two.

**Smallest correction.** Declare an `encode`/`recode` mode in the C++
consumer that calls denigma's `score_encoder` (codex's
`ScoreFileEncoder::recodeBuffer`). Keep hermetic Python tests limited to
logic that needs no codec.

### 7. muse: the "hermetic" save-probe test targets C++ code it cannot reach

**Plan claim.** File list: `evaluation/openmusx/src/save_probe_main.cpp`
implements the save path. Tests 4: `scripts/test_openmusx_evaluation.py`
asserts that "the unchanged save preserves XML bytes … undo restores the
original bytes. Fails before the probe exists."

**Rule.** A synthetic Python unit test can only exercise code available
without provisioned upstream sources and a CMake build. Tests of the C++
probe belong in the consumer's CTest.

**Concrete failure.** `save_probe_main.cpp` links musxdom, denigma, pugixml
and zlib, which exist only after `provision.sh` and an offline build. The
Python test either cannot run (no binary), runs only on hosts with that
external build so it is not synthetic, or tests a Python re-implementation of
the save logic that the plan never declares. In the last case the C++ probe
that produces the Finale inputs is never unit-tested.

**Smallest correction.** Move test 4 into an
`evaluation/openmusx/CMakeLists.txt` CTest case.

### 8. muse: no network-denial mechanism and no oracle allowance rule are named

**Plan claim.** `run-offline.sh` disables networking "by a documented,
verifiable mechanism recorded in the report". Oracle runs are "compared
through `scripts/finale-fixtures.py` procedure", with "every accepted
normalization … justified".

**Rule.** The issue requires the plan to name real validation commands and
bounded experimental changes *before* execution. A reviewer must be able to
reject an insufficient offline mechanism or an over-broad normalization now.

**Concrete failure.**
- Offline proof: nothing in the plan rules out a mechanism that does not
  cover `execute_process(git …)`, such as only `FETCHCONTENT_FULLY_DISCONNECTED`
  or unset proxies. The plan itself rejects that mechanism as insufficient.
- Oracle: Finale's native pitch save changes measure-1 widths, the beat chart
  and system scale (`PROCESS-RESULTS.md` line 299). With no stated allowance
  set, the pitch case either fails on known spacing changes or receives
  allowances invented after seeing the results.

**Smallest correction.** Name `sandbox-exec` with a deny-`network*` profile
and a sandboxed canary. State that the pitch case reuses
`validate_pair("pitch")` and its `strip_layout` allowances on the identical
issue-12 identity, and that the other cases have none.

### 9. cursor: committed per-file evidence would publish owner score titles

**Plan claim.** File list: `eval/openmusx/evidence-index.json`, "per-file
stage results and pointers to logs kept outside Git".

**Rule.** Owner-score titles must not enter Git. `PROCESS-RESULTS.md` says
"Titles and score content are not reproduced here", and the issue says "Do
not … commit owner/stock scores".

**Concrete failure.** The issue-10 manifest's `source`/`copy` columns are full
paths under `corpus/owner/…<title>.musx`. A per-file index of "pointers to
logs" built from those rows commits the seven owner titles. Codex anticipates
this ("omit … owner titles and private source paths") but cursor does not.

**Smallest correction.** Publish stable row IDs and hashes only, and keep
paths in the external index.

### 10. antigravity and codex: forcing `MUSX_USE_PUGIXML=ON` departs from denigma's own configuration

**Plan claim.** antigravity: the consumer "sets `MUSX_USE_PUGIXML=ON` before
`musx` is configured". codex step 3: "`MUSX_USE_PUGIXML=ON` with the other XML
backends OFF".

**Rule.** The baseline must use the compile definitions the pinned denigma
applies, and any diagnostic variant needs its own label. The issue requires
"compatible compile definitions/XML backend settings" across one `musx`.

**Concrete failure.** denigma does not set this option. It defines
`MUSX_USE_PUGIXML` locally inside `src/core/musx_reader.h` and undefines it
afterwards. The option makes musxdom add
`INTERFACE MUSX_USE_PUGIXML` (musxdom `CMakeLists.txt` lines 113–117) to every
target that links `musx`, including denigma's classify/utils libraries and
`finale_mus_reader`. Every such unit then compiles `PugiXmlImpl.h`. The
evaluated build is no longer the baseline denigma configuration, and the
"one consistent configuration" proof certifies a modified one. Any `musx`
consumer without pugixml on its include path is also exposed to an
unrelated compile failure.

**Smallest correction.** Leave the option at denigma's value (cursor does
this explicitly) and record the effective per-unit definitions from
`compile_commands.json`.

### 11. muse and codex: the new hermetic tests are never in any routine check

**Plan claim.**
- muse: `scripts/test_openmusx_evaluation.py` "is run directly, not added to
  `scripts/check.sh`".
- codex: "No new cases are added to the normal offline suite".

**Rule.** The issue excludes the *harness* (provisioning, build and corpus
runs) from normal offline checks. A synthetic test of committed driver logic
that needs no network or upstream source is not the harness. Committed tests
must run somewhere routine, or they rot.

**Concrete failure.** Neither the coordinator's final checks nor
`sh scripts/check.sh` will run these tests. A later edit that breaks the
manifest validator or the corpus-accounting function passes every
repository check, and the next evaluation run discovers it.

**Smallest correction.** Add the one hermetic line to `scripts/check.sh`,
next to `test_finale_fixtures.py`, as cursor, antigravity and claude do. If
the owner reads "normal offline checks" more broadly, state that reading
explicitly.

### Scope and reuse assessment

**muse**
- Stays in scope and justifies its files.
- The conditional `evaluation/openmusx/fixtures/` (a "synthetic licensed
  legacy `.mus`") and `patches/` entries are speculative. A valid `.mus`
  cannot be synthesized here, and the reader already ships MIT fixtures at
  the pin.
- It names no reader fixture, no pitch, part or tuplet target and no
  allowance set (finding 8).

**cursor**
- Good reuse of `finale-fixtures.py` and `finale-gui.mjs` helpers.
- It correctly avoids `strip_layout` for the new cases and names a real
  licensed fixture: `F100-C4.mus`, SHA-256 `e49907dd…3086`, which exists at
  the pin.
- pugixml's hash is trust-on-first-use, although the reader declares
  `655ade57…511a`. Verify against that hash instead.

**claude**
- Inventory and mechanism are complete.
- It reuses `validate_pair("pitch")` because the pitch target is the same
  identity issue-12 used.
- Finding 3 must be fixed.
- The part-only field is deliberately left to a pre-edit selection; finding 4
  shows why that selection matters.

**antigravity**
- The file map is reasonable.
- The tuplet and part edits are described only loosely
  (`EntryInfo::calcLocations` probing). Finding 1 blocks its build, and
  finding 6 forces a third codec.
- Its edit to `docs/PROCESS-RESULTS.md` is additive, but the issue prefers new
  results kept separate.

**codex**
- The most thorough plan: W1 plus W2 controls, a bounded ZIP rewrite, a const
  reproducer with a read-only control, row IDs without titles, and the
  `F2000-empty.mus` fixture (SHA-256 `1b80f179…215a` verified).
- Findings 1, 4, 10 and 11 apply.

## Conclusion

**No plan is acceptable unchanged.** The blocking defects are:

- antigravity and codex: absolute `*_LOCAL_PATH` overrides fail configure
  (finding 1);
- cursor: incomplete transitive set, so the offline build cannot configure
  (finding 2);
- claude: the tuplet experiment cannot run under the declared save mechanism
  (finding 3);
- muse: its save-probe test and its offline mechanism are unexecutable or
  unspecified (findings 7 and 8).

The strongest bases are **codex** (corrections 1, 4, 10, 11) and **claude**
(correction 3, plus a non-spacing part-only field per finding 4). Both
inventory the full transitive set, including json-schema-validator and the
reader's `musxdom@4f29939` fallback. Both keep a single `musx` through the
first declaration. Both name the `sandbox-exec` mechanism and the negative
tests, and both reuse the existing comparison helpers, decoder and GUI
procedure without widening issue-12's validator.

Whichever base is chosen should also adopt:

- codex's W1 byte-copy plus W2 full-path unchanged controls (finding 5);
- codex's 3:2→3:3 scalar tuplet mutation;
- row-ID-only committed evidence (finding 9).

All plans correctly keep historical denigma 3.1.0 results, the #44
portable-core direction and `docs/THIRD-PARTY.md` intact. None adds
permanent integration.
