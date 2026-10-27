# Can this repository duplicate Finale? The feasibility process

This document gives the steps for deciding whether a new macOS app in this
repository can do three things with Finale `.musx` files:

- **A. Import:** read `.musx` files into an independent score model.
- **B. Edit:** change an imported score and save a `.musx` that Finale accepts.
- **C. Create:** write a new `.musx` that Finale accepts.

Each part ends with one of three answers, each stated with its evidence:
**feasible**, **feasible for a declared feature subset**, or **not feasible**.
Template files (`.ftmx`) are included only where they are useful as corpus
samples.

**Priorities.** Finale is end-of-life. The app serves Finale users who can no
longer create scores or edit their older files as macOS and Windows outgrow the
Finale versions that wrote them. **Import is the hard requirement**, and it
covers legacy `.mus` files (Finale 2012 and earlier) as well as `.musx`
([issue #51](https://github.com/gwhizoftv/finalerev/issues/51)). Editing and
creating scores happen in the app's own format. Writing a `.musx` that Finale
27 accepts (parts B and C) is a **nice to have**, not a requirement: useful for
sharing with people who still run Finale, but it does not block a release. While
Finale 27 still runs on this host, it remains the reference for what a file
means and how it should look.

Issue #10 executes this investigation for **Finale 2014 and later**, using the
owner-selected Movie Score Mutations folder as well as stock samples. The
[2026-10-25 results](PROCESS-RESULTS.md) distinguish successful experiments,
failures, and acceptance checks that remain blocked. They do not authorize a
production writer or add notation features to the app.

Run every command through the project environment. [SETUP.md](SETUP.md) and
[TOOLING.md](TOOLING.md) describe that environment and its verified state.
Section 4 of SETUP.md lists the product questions that remain separate from
this process: fonts, playback, accessibility, packaging and licences.

## 1. Tool roles, and the Hopper decision

The process relies on **file-level evidence first**: zip listings, decoded
`score.dat` content, and diffs of the EnigmaXML document inside it. Most format
questions can be answered by comparing files Finale itself wrote.

**Ghidra, through REA, is required.** It is the primary tool for the questions
only the executable can answer, such as validation on load and how unknown data
is handled (step 5). It runs headless, and the scripts and the five-agent MCP
setup in SETUP.md section 1.3 are built on it.

**Hopper is optional.** When used, it runs alongside Ghidra and never replaces
it. Add it only when Ghidra's output for a specific function on the
load or save path is unreadable or disputed, and a second decompiler view would
settle the question. To install it, run `scripts/install-tools.sh --with-hopper`,
then activate the owner's licence and rerun `scripts/verify-tools.sh`. Until
then, `SKIP hopper installed` is the expected verify result.

## 2. What is already known

These facts were recorded on 2026-10-22. Treat them as hypotheses until the
steps below confirm them for the corpus.

- **The container.** A stock Finale 27 default file
  (`~/Library/Application Support/MakeMusic/Finale 27/Music Files/Default Files/Finale Maestro Font Default.musx`)
  is a zip with four entries:
  - `mimetype`;
  - `META-INF/container.xml`, which contains `<container version="26">` and a
    rootfile `score.dat` with media type
    `application/vnd.makemusic.notation.dat.1`;
  - `NotationMetadata.xml`, with `version="26.3"`, key signature, tempo,
    duration and `creatorString` "Finale 25.6.0.139 for Macintosh";
  - `score.dat`.
- **The score data.**
  [denigma's `score_encoder.h`](https://github.com/openmusx/denigma/blob/main/src/score_encoder/score_encoder.h)
  documents `score.dat` as a gzip of the EnigmaXML document, encoded with a
  **symmetric** algorithm: the same operation encodes and decodes. If that holds,
  producing a `score.dat` is mechanically possible. Whether Finale *accepts* a
  file it did not write is the open question this process answers.
- **Prior art.** These projects use the MIT licence. The original assumption
  that all three were read-only was corrected by running denigma 3.1.0 in
  issue #10: its help advertises experimental EnigmaXML-to-`.musx` output,
  with a warning that ancillary files are not restored. It does **not** offer
  MusicXML export. Record the installed tool's capabilities, not this earlier
  assumption.

  | Project | What it does |
  | --- | --- |
  | [openmusx/musxdom](https://github.com/openmusx/musxdom) | C++17 object model for EnigmaXML. Its README says it cannot write Finale files. |
  | [openmusx/denigma](https://github.com/openmusx/denigma/releases/tag/v3.1) | Extracts EnigmaXML; exports MNX, SVG and MSS; offers experimental `.musx` output from EnigmaXML. Its separate `massage` command processes existing MusicXML; it does not export MusicXML from `.musx`. |
  | [jsawruk/finale-file-parser](https://github.com/jsawruk/finale-file-parser) | Python parser for `.mus` and `.musx` with MusicXML export. |
- **Corpus available on this host.**
  - About 8,400 `.musx`/`.ftmx` files in the MakeMusic support folders under
    `/Library/Application Support` and `~/Library/Application Support` (default
    files, document styles, templates), and about 300 in
    `~/Documents/Finale Files`.
  - Older Finale apps in `/Applications/Finale older versions`: 2012, 2014,
    2014.5 and 25. Finale 2012 predates `.musx`.
- **Build tools.** `cmake` is not installed, and building denigma or musxdom
  from source needs it. `unzip`, `zipinfo`, `zip`, `xmllint` and `python3` are
  present.

## 3. Steps

Each step records its inputs, its exact commands or procedure, its outputs and
whether it passed. Record each result in section 4. Outputs live under
`$FINALEREV_WORK`, never in the repository.

### Step 0: Preconditions

1. `scripts/verify-tools.sh` reports no `FAIL`.
2. Copy one stock default file to `$FINALEREV_WORK`. Launch
   `/Applications/Finalecopy.app` and open the copy. If Finale 27 opens it, it is
   the **acceptance oracle** for steps 4 and 6.
3. Repeat the check with Finale 2014 and later apps that read `.musx`; these
   are secondary oracles. An installed app or successful launch request alone
   does not establish that a score opened.

If no Finale opens files on this host, write-acceptance results are limited to
reading the output back through musxdom or denigma. Record that limitation;
reading it back is not proof that Finale would accept the file.

### Step 1: Build a corpus

Copy samples to `$FINALEREV_WORK/corpus`, keeping the source tree under that
directory. Start with stock MakeMusic files. Add files made in step 4 as they
are created. Do not use a user's private scores unless the owner selects them.

Write `$FINALEREV_WORK/corpus/manifest.tsv` with one row per file. Each row
holds the source path, SHA-256, size, the `creatorString` from
`NotationMetadata.xml`, the `container` version and the metadata `version`.
For a single file:

```bash
f="$FINALEREV_WORK/corpus/sample.musx"
shasum -a 256 "$f"
unzip -p "$f" NotationMetadata.xml | xmllint --xpath 'string(//*[local-name()="creatorString"])' -
unzip -p "$f" META-INF/container.xml | xmllint --xpath 'string(/*/@version)' -
```

Pass when the manifest covers every corpus file and spans the Finale versions
present.

### Step 2: Survey the container

For every corpus file, record:

- entry names and order;
- each entry's compression method;
- the `mimetype` contents;
- any entries beyond the four listed in section 2 (for example embedded
  graphics).

```bash
zipinfo "$f"
unzip -p "$f" mimetype; echo
```

Tabulate the distinct layouts and versions. Pass when every file falls into a
recorded layout and each unexplained entry is listed as an open question.

### Step 3: Decode `score.dat`

1. Obtain denigma at a recorded version. The prebuilt macOS release zip needs no
   host change. Building from source needs `cmake`, which is a host change for
   the owner to approve. Record the release or commit and the SHA-256 of the
   binary used. Keep the tool outside the repository, under `$FINALEREV_TOOLS`.
2. Extract EnigmaXML from each corpus file with the command given by the
   installed `denigma --help`. Record that exact command.
3. **Test the symmetric-encoding hypothesis.** Take one decoded file, gzip it
   and encode it with the same algorithm, then compare the result byte for byte
   with the original `score.dat`. If the only difference is in gzip header
   fields such as mtime or OS, record that and re-test with those fields
   matched.
4. Check that each decoded document is well-formed (`xmllint --noout`) and that
   musxdom or denigma loads it.

Pass when every corpus file decodes, and an unchanged decode followed by
re-encode reproduces `score.dat` or differs only in recorded, explained
fields.

### Step 4: Feature inventory

Build a matrix with one row per feature and these columns:

| Feature | Controlled pair | EnigmaXML elements/attributes | musxdom coverage | denigma MusicXML result | Read status | Write status | Evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |

Start with these rows, and add any feature the first release needs:

- document options and fonts;
- staves and instruments;
- measures;
- key and time signatures;
- clefs;
- entries: pitch, duration, rests, tuplets, grace notes, layers and voices;
- beams;
- ties and slurs;
- articulations;
- expressions and dynamics;
- smart shapes;
- lyrics;
- chord symbols;
- text blocks and page text;
- repeats and endings;
- linked parts;
- page and system layout;
- embedded graphics;
- playback/MIDI data;
- plug-in data.

For each row:

1. In Finale, save a baseline score. Make **exactly one** edit and save it again
   as a new file. The pair should differ only in that edit.
2. Decode both files (step 3) and diff the EnigmaXML
   (`diff <(xmllint --format a.xml) <(xmllint --format b.xml)`). Record the
   elements and attributes that changed.
3. Record whether musxdom models the change, and whether denigma's MusicXML
   export carries it.

If the pinned denigma has no MusicXML export, mark that column **unavailable**.
Do not treat its MusicXML `massage` command, successful XML extraction, or
successful MSS export as a feature-level MusicXML result. A supported MNX
export can be recorded separately. A generated XML mutation is a step 6 probe,
not a substitute for a Finale-authored controlled pair.

Read status is **done** when the changed data is identified and interpreted,
**partial** when it is identified but not fully interpreted, and **unknown**
otherwise. Write status is filled in by step 6. Pass when every row the first
release needs has a read status.

### Step 5: Targeted static analysis

Use REA/Ghidra only for questions the files cannot answer:

- Does Finale validate `score.dat` or the container on load (size, checksum,
  hash, signature)?
- What does it do with unknown elements, missing elements and out-of-range
  values: reject the file, repair it, or ignore the data?
- How is `NotationMetadata.xml` used: is it trusted, or regenerated on save?

Start from string and cross-reference searches on the analysis copy, then follow
the returned procedures with `rea function`:

```bash
for s in score.dat NotationMetadata container.xml application/vnd.makemusic.notation.dat.1; do
  scripts/finale-env.sh sh -c 'rea search "$FINALE_ANALYSIS_EXECUTABLE" "$1" --provider ghidra --json' sh "$s"
done
```

Check the installed `rea search --help` for the string-search kind and query
syntax. Use only identifiers actually returned. Each answer cites the
procedures and addresses it relies on. Bring in Hopper (section 1) only for a
specific function whose Ghidra output does not settle the question.

### Step 6: Write experiments

Work only on **new copies** in `$FINALEREV_WORK/experiments`. Never modify a
corpus original or the app bundle.

| ID | Experiment | Tests |
| --- | --- | --- |
| W1 | Re-zip the unchanged entries, keeping entry order and compression | container tolerance |
| W2 | Decode and re-encode an unchanged `score.dat` | the encoder |
| W3 | Re-serialize unchanged EnigmaXML (formatting, attribute order) | XML tolerance |
| W4 | Make one semantic edit per step 4 row, such as changing one pitch | editing |
| W5 | Leave `NotationMetadata.xml` disagreeing with the score | metadata trust |
| W6 | Create a new document from a stock default file by replacing its musical content | creation from a template |
| W7 | Synthesize a minimal document with no template | creation from scratch |
| W8 | Feed in malformed inputs: truncated, bad lengths, missing entries | failure behavior |

For each experiment, record:

- whether the oracle opens the file;
- any warning or repair it reports;
- whether the edit appears as intended;
- after Finale re-saves the file, whether the decoded EnigmaXML matches the
  expected document apart from the edit.

Opening alone is not a pass. Issue #10 found that removing inter-element
whitespace produced a file Finale opened but re-saved with **zero entries**.
Pretty-printed XML survived the same experiment. Retain failed cases, isolate
formatting from attribute-order changes, and compare the complete ordered XML
tree after saving; see [the experiment results](PROCESS-RESULTS.md#write-experiments).

### Step 7: Decide

| Part | Feasible when | Otherwise |
| --- | --- | --- |
| A. Import | Every step 4 row the first release needs reads as **done** | Feasible for the declared subset that reads, with the missing rows listed |
| B. Edit | W1–W4 pass in the oracle for those rows, and step 5 finds no unhandled validation | Feasible for the subset whose W4 passed; not feasible if W1 or W2 fails |
| C. Create | W6 passes; W7 passing is a stretch result | Not feasible if W6 fails, citing the blocking evidence |

Record each answer in section 4 with links to its evidence. Claim compatibility
only for the Finale versions and features that were actually tested.

### Step 8: Choose the implementation path

Issue #40 adopts C++ and Objective-C with CMake/Ninja; the application
structure will be decided through coord. The earlier comparison below and the
issue #13 proof describe the [archived Swift prototype](../archive/swift/README.md).
The format-preservation and acceptance gates still apply to a future native
implementation.

The original comparison considered three options:

1. reuse musxdom through Swift's C++ interoperability;
2. reimplement the reader and writer in Swift, using musxdom and denigma as
   references;
3. ship a MusicXML-only product, if part A fails.

For each option, weigh step 4's coverage, the writing that step 6 requires
(musxdom is read-only), the build cost (C++17, `cmake`) and the licence terms.
Feed the decision into SETUP.md section 2.

### Tuplet integration proof (issue #13)

The [pinned package decision and ownership boundary](SETUP.md#21-package-decision-for-tuplets-issue-13)
describe the archived Swift reader. Build its inventory target and run its proof
mode on copies outside Git:

```bash
scripts/finale-env.sh swift build --package-path archive/swift --product musx-inventory
RUN="$FINALEREV_WORK/issue-12/run-thki2svz"
archive/swift/.build/debug/musx-inventory --tuplets "$RUN/I12-tutorial-baseline.musx" \
  "$RUN/I12-tuplet-edited.musx"
```

This emits one JSON object per file. For the verified edited fixture, find
`startEntry=352`, `incident=0`, `symbolicNumber=3`, `symbolicDuration=512`,
`referenceNumber=2`, `referenceDuration=512`. Its active context is staff 3,
measure 2, layer 1; `layerContinuation` starts with entries 352–354, each
written duration 512, followed by entry 355. The baseline has no definition.
The continuation deliberately includes the rest of the layer: it is **not a
computed tuplet span**. Empty contexts identify definitions outside the displayed
score. Linked-part overrides remain in the source XML. Failed file reads or
score diagnostics make proof mode exit nonzero; valid empty-tuplet files pass.

For acceptance, check all six core files in **each** verified issue #12 run,
plus all seven copies selected by the issue-10 owner manifest. Compare the
projection's ordered identities/four fields against decoded XML and the
continuations against the existing entry chain, and pin input/output hashes.
Use `archive/swift/tools/fixture-decode.swift` for byte extraction and the archived model;
do not introduce a second codec. Re-run `finale-fixtures.py verify` to retain
the native pitch/key/time/tuplet pair and no-op controls.

Separately retry the eight recorded failing stock copies with the pinned
denigma executable, writing both `--enigmaxml output.enigmaxml` and
`--mss output.mss` to a fresh external directory. Its XML output requires the
`.enigmaxml` extension. Record exit status, stderr, XML-byte comparison, and
MSS existence separately. Swift loading or equal XML bytes do not repair or
pass the independent model/export gate. The [issue #13 results](PROCESS-RESULTS.md#issue-13-integration-boundary)
record the commands, evidence and known failures. Effective timing needs its
own span/nesting/voice/grace-note tests and Finale comparisons in the next issue.

### Repeatable core Finale GUI fixtures (issue #12)

This is an attended macOS/Finale 27 investigation, not an application writer or
an unattended desktop service. Run one case at a time. The checked-in helpers
prepare copies, record Computer Use observations, guard cleanup, and validate
decoded differences. They do not generate the musical edits.

#### Prepare and preflight

From the repo root:

```bash
scripts/finale-env.sh scripts/verify-tools.sh
RUN="$(scripts/finale-env.sh python3 scripts/finale-fixtures.py prepare)"
printf '%s\n' "$RUN"
```

`prepare` creates a unique `$FINALEREV_WORK/issue-12/run-*` directory. It checks
the two stock-source SHA-256 pins, copies Tutorial 2a and Finale Maestro Font
Default, and writes `source-manifest.json`. A changed/missing stock source is a
failure; investigate it instead of relaxing the pins. Do not reuse an old run
directory for another execution or open the stock originals in Finale.

Bind Computer Use to **`/Applications/Finalecopy.app`**, not the display name
“Finale” (multiple installed versions share it). `verify-tools.sh` checks this
bundle's executable hash and architecture. Confirm `com.makemusic.Finale27`,
version 27.4.1.146, and inspect its actual document URL before claiming a copy.
Keep the app bound throughout the case; do not target another Finale process.

The local operator must enable desktop capture and accessibility/input access
for the active Computer Use host in macOS Privacy & Security. A permission
switch is not proof that the current session has access: inspect a screenshot,
read the accessibility tree, and operate/cancel the app's Open dialog. If the
OS requests a restart, the operator restarts the host and reruns this preflight.
Report a permission denial or authorization dialog verbatim as **blocked**;
do not click through it or continue editing.

Record the Window menu's existing documents before opening any fixture. Preserve
their names and any visible unsaved state. If a modal dialog already exists,
stop before opening a test; it is not owned by the test. Reject name collisions
with existing documents. On this host, a Finale instance with zero document
windows can return `screen capture size is invalid: (0.0, 0.0)`. This alone is
not a permission denial: use a neutral Open dialog to inspect the Window menu,
then cancel it. If the initial app binding itself fails, have the local operator
open File → Open in that instance and bind again. If that fails, report the
exact remaining state as blocked.

In the Computer Use JavaScript REPL, after its required API initialization:

```javascript
// Substitute the absolute repo path and the new RUN path printed above.
var app = await cua.getApp('/Applications/Finalecopy.app');
var helpers = await import('/absolute/repo/scripts/finale-gui.mjs');
var gui = await helpers.createSession(app, '/private/tmp/unique-issue12-evidence');
var preexisting = await gui.inventory();
await gui.event({status: 'running', preexistingWindows: preexisting});
```

Use a fresh evidence directory for each session: observations and screenshots
refuse overwrites. The optional `/private/tmp` staging directory is needed when
the UI tool cannot write `$FINALEREV_WORK`; copy it into `RUN/evidence` before
completion. Keep AX text and images private, outside Git. Images are JPEG bytes.

Open a prepared copy with Cmd-O, Cmd-Shift-G, **set** the `PathTextField` to
`RUN/`, press Return, select the file by its complete URL, and click Open. The
Go To dialog can retain its old folder; pasting a path without checking it is
insufficient. Then call `gui.claim(absoluteCopyPath, preexisting)`. This requires
the exact document title and URL. Capture the baseline, Cmd-S to author the
baseline in Finale, and Save As the case's `I12-<case>-edited.musx` in the same
run directory. Claim that new path too. Save As replaces the active baseline
window; record that transition in `gui.event` rather than closing a window by
its old title.

Every helper action takes a fresh full accessibility snapshot and derives new
element indexes. Pass regexes matching **one** enabled control, for example
`await gui.click(/button OK$/)` and
`await gui.set(/text field .*ID: txtMeasure$/, '#1')`. Ambiguous matches fail
before input. Top-level menus expose submenu items directly in the AX tree;
click the actual command, not each submenu heading. Inspect screenshots at the
selection and result checkpoints; AX exposes menus but not the notes themselves.
Do not reuse screen coordinates or assume a click changed the score.

#### The four recipes

For the pitch, key and time cases, Escape selects the Selection tool. Use
Edit → Select Region, set both measure fields to **`#1`** (absolute measure,
including the tutorial pickup), and both staff fields to Voice or Staff 1.
Check the beat-range checkboxes remain off. Confirm the highlighted target.

| Output | Saved baseline | One intentional edit and visible checkpoint |
| --- | --- | --- |
| `I12-pitch-edited.musx` | `I12-tutorial-baseline.musx` | Utilities → Transpose: Up, Diatonically, Second, Plus 0, Preserve Original Notes off. Only the voice pickup moves up one step (entry 129, note 1). |
| `I12-key-edited.musx` | `I12-default-baseline.musx` | Tools → Key Signature, Return. Select the first Measure radio, from 1 through 1, Major Key, Hold Notes to Original Pitches / Enharmonically. Increment from C to G major once. First measure has one sharp; measure 2 cancels it back to C. |
| `I12-time-edited.musx` | `I12-default-baseline.musx` | Tools → Time Signature, Return. First Measure radio, 1 through 1, Number of Beats 3, Quarter Note, Rebar Music off. First measure shows 3/4, next measure 4/4. |
| `I12-tuplet-edited.musx` | `I12-tutorial-baseline.musx` | Tools → Simple Entry → Eighth note. Use Simple → Simple Navigation Commands to select the **second bass eighth** in the first full measure, entry 352. Simple → Simple Edit Commands → Change Duration → Create User-Defined Tuplet: 3 Use Current in space of 2 Use Current; Save as Default off. A “3” bracket spans entries 352–354. |

For the tuplet, starting from the opening caret, Selection Right One Entry,
Selection Down twice, and Selection Right One Entry reached the target in the
accepted runs. Selection state can persist: inspect the purple notehead and
adjust with Selection Left/Right One Entry before applying the edit. The first
bass eighth is entry **351**, an explicitly rejected target. A visible bracket
alone cannot establish the correct fixture; the decoded target must be 352.
The [Finale Simple Entry documentation](https://usermanuals.finalemusic.com/FinaleMac/Content/Finale/Simple_Entry.htm)
describes the selection/edit distinction. No synthesized score-canvas clicks
are necessary for these recipes.

Capture each settings dialog, apply it, capture the visible result, Cmd-S, then
call `await gui.closeOwned(absoluteEditedPath)`. It verifies the URL before
closing, handles only that disposable document's save alert, and verifies its
absence in the Window menu. It never quits Finale or uses Close All. Record the
visual observation and any warning explicitly; a screenshot file's existence
is not visual acceptance.

#### Failure and interruption cleanup

Use a maximum **30-second Computer Use call**, at most one recovery attempt
after a fresh observation, and no repeated blind clicks or sleeps. A missed
selection, no-op, wrong target, or unexpected data change is **failed**. An
unavailable permission, unknown modal dialog, ambiguous window identity, or
incomplete cleanup is **blocked**. Preserve failed evidence, including the
remaining document/dialog and the local action needed. Do not call a run passed
until both the GUI observations and decoder checks pass and cleanup is verified.

For a dialog that may be left open by an interrupted test, record ownership at
creation, for example:

```javascript
await gui.openDialog(ownedPath, 'Select Region', async () => {
  await gui.click(/^\s*\d+ Edit$/);
  await gui.click(/Select Region…$/);
});
try {
  throw new Error('intentional interruption');
} catch (error) {
  await gui.event({status: 'failed', error: String(error)});
} finally {
  await gui.closeOwned(ownedPath);
}
```

The cleanup helper cancels only a known dialog opened through `openDialog`,
rechecks the owning document URL, and stops on unknown/system prompts. If a
dialog was handled manually, do not leave a stale `openDialog` registration;
use a new session or complete that case through the cleanup path.

Demonstrate interruption with a separate disposable sentinel opened **before**
the failed case. Make an unsaved edit in it, record it in `preexisting`, and
leave it unclaimed by the interrupted session. After cleanup, its window and
visible edit must remain; a native save prompt followed by Cancel confirms
that the unsaved state survived. Finally close the sentinel through its own
owning session, discarding only this explicitly disposable test document.
Real user documents are never used as the sentinel.

#### Decode, compare, repeat

```bash
scripts/finale-env.sh python3 scripts/finale-fixtures.py verify "$RUN"
scripts/finale-env.sh sh scripts/check.sh --with-swift-archive
```

`verify` creates a fresh `verification-*` directory, compiles
`archive/swift/tools/fixture-decode.swift` with the archived MusxKit sources (120-second
limit), and decodes each saved input through `MusxArchive`, `MusxFile` and
`ScoreDatCodec` (30 seconds each). It writes raw decoded XML, reader-model logs,
commands, all unfiltered ordered XML/container differences, and `result.json`.
It exits nonzero on failure and independently rejects all four unchanged-save
controls. The checker allows only these recipes' explained ancillary changes;
it is not a general-purpose normalization policy for a future writer.

Review `*-changes.json` alongside screenshots. ZIP payloads other than
`score.dat` and `NotationMetadata.xml` must remain unchanged; metadata changes
are listed separately. After accounting for the exact musical edits, expected
cached-entry changes and named spacing fields, every remaining QName, attribute,
significant text and child order must match. Original stock hashes are rechecked.
The small synthetic Python and Node tests in `check.sh` do not operate the GUI
or require proprietary fixtures.

Archive the observation directory and executed helper versions under the run;
record SHA-256 hashes of the score files, reports and visual evidence. Repeat
`prepare` and the four recipes in a new directory, then verify again. Existing
outputs and yesterday's screenshots do not count as the repeat run. See the
[recorded runs](PROCESS-RESULTS.md#issue-12-controlled-edit-runs) for actual paths,
outcomes, cleanup evidence and limitations.

## 4. Results log

| Step | Status | Date | Result and evidence location |
| --- | --- | --- | --- |
| 0. Preconditions | primary oracle verified; secondary limits | 2026-10-25 | Tool verification has no FAIL; Finale 27 opened and saved stock copies. 2014/2014.5 cannot launch; 25 score acceptance unverified. [Preconditions](PROCESS-RESULTS.md#preconditions) |
| 1. Corpus | pass for selected corpus | 2026-10-25 | 641 copies, 378 distinct hashes, including all seven selected owner files; complete manifest. [Corpus](PROCESS-RESULTS.md#corpus-and-container-survey) |
| 2. Container survey | pass; preset payload semantics open | 2026-10-25 | Nine layouts; additional `presets/*.preset` entries explicitly recorded. [Survey](PROCESS-RESULTS.md#corpus-and-container-survey) |
| 3. Decode `score.dat` | decode and codec pass; model-load gate partial | 2026-10-25 | 641 valid XML documents, identical Swift/denigma bytes; exact recompression after matching the gzip OS byte. Eight denigma model-export failures. [Decode](PROCESS-RESULTS.md#decoding-and-re-encoding) |
| 4. Feature inventory | four core pairs verified twice; matrix partial | 2026-10-25 | Finale-authored pitch, key, time and simple-tuplet pairs pass visible/decoded checks; safe cleanup and negative controls demonstrated. Other rows remain incomplete. [Issue #12](PROCESS-RESULTS.md#issue-12-controlled-edit-runs) |
| 5. Static analysis | targeted analysis complete; bounded conclusions | 2026-10-25 | REA/Ghidra addresses and dossiers for ZIP, gzip, XML and metadata paths, with runtime probes. [Analysis](PROCESS-RESULTS.md#targeted-static-analysis) |
| 6. Write experiments | W1–W8 attempted; mixed results | 2026-10-25 | Successful lossless and pretty-printed cases; compact XML loses data; minimal scratch document repairs; malformed inputs reject. [Experiments](PROCESS-RESULTS.md#write-experiments) |
| 7. Decision (A / B / C) | subset evidence; release acceptance incomplete | 2026-10-25 | Structural import and limited template creation supported; full-feature edit/create acceptance remains gated. [Decisions](PROCESS-RESULTS.md#decisions) |
| 8. Implementation path | retain Swift; tuplet boundary proved | 2026-10-25 | Issue #13 pins candidate roles/licenses, retains native bytes separately, and exposes tuplet definitions/entry contexts on both fixture runs and all seven owner copies. Eight reference model/export failures remain. [Results](PROCESS-RESULTS.md#issue-13-integration-boundary) and [architecture](SETUP.md#21-package-decision-for-tuplets-issue-13) |

## 5. Constraints

- Work only on copies. Never modify the Finale app bundle or a user's original
  score.
- Keep corpus files, decoded EnigmaXML and experiment outputs under
  `$FINALEREV_WORK`. Do not commit them. Record paths and hashes instead.
- Do not circumvent copy protection on the Finale application. The format work
  here reads and writes score files.
- Redistributing MakeMusic-supplied files, distributing a `.musx` writer, and
  legal clearance are owner decisions. This document does not establish them.
