# Can this repository duplicate Finale? The feasibility process

This document gives the steps for deciding whether a new macOS app in this
repository can do three things with Finale `.musx` files:

- **A. Import:** read `.musx` files into an independent score model.
- **B. Edit:** change an imported score and save a `.musx` that Finale accepts.
- **C. Create:** write a new `.musx` that Finale accepts.

Each part ends with one of three answers, each stated with its evidence:
**feasible**, **feasible for a declared feature subset**, or **not feasible**.
Legacy `.mus` files are out of scope for now. Template files (`.ftmx`) are
included only where they are useful as corpus samples.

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
- **Prior art.** All of these are MIT-licensed, and all of them are read-only;
  none writes `.musx`.

  | Project | What it does |
  | --- | --- |
  | [openmusx/musxdom](https://github.com/openmusx/musxdom) | C++17 object model for EnigmaXML. Its README says it cannot write Finale files. |
  | [openmusx/denigma](https://github.com/openmusx/denigma) | CLI and libraries that extract EnigmaXML from `.musx` and convert it to MusicXML, MNX, SVG and MSS. Release v3.1 ships a macOS zip. |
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
3. Repeat the check with the older Finale apps that read `.musx`; these are
   secondary oracles.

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

### Step 7: Decide

| Part | Feasible when | Otherwise |
| --- | --- | --- |
| A. Import | Every step 4 row the first release needs reads as **done** | Feasible for the declared subset that reads, with the missing rows listed |
| B. Edit | W1–W4 pass in the oracle for those rows, and step 5 finds no unhandled validation | Feasible for the subset whose W4 passed; not feasible if W1 or W2 fails |
| C. Create | W6 passes; W7 passing is a stretch result | Not feasible if W6 fails, citing the blocking evidence |

Record each answer in section 4 with links to its evidence. Claim compatibility
only for the Finale versions and features that were actually tested.

### Step 8: Choose the implementation path

Compare three options:

1. reuse musxdom through Swift's C++ interoperability;
2. reimplement the reader and writer in Swift, using musxdom and denigma as
   references;
3. ship a MusicXML-only product, if part A fails.

For each option, weigh step 4's coverage, the writing that step 6 requires
(musxdom is read-only), the build cost (C++17, `cmake`) and the licence terms.
Feed the decision into SETUP.md section 2.

## 4. Results log

| Step | Status | Date | Result and evidence location |
| --- | --- | --- | --- |
| 0. Preconditions | not run | | |
| 1. Corpus | not run | | |
| 2. Container survey | not run | | |
| 3. Decode `score.dat` | not run | | |
| 4. Feature inventory | not run | | |
| 5. Static analysis | not run | | |
| 6. Write experiments | not run | | |
| 7. Decision (A / B / C) | not run | | |
| 8. Implementation path | not run | | |

## 5. Constraints

- Work only on copies. Never modify the Finale app bundle or a user's original
  score.
- Keep corpus files, decoded EnigmaXML and experiment outputs under
  `$FINALEREV_WORK`. Do not commit them. Record paths and hashes instead.
- Do not circumvent copy protection on the Finale application. The format work
  here reads and writes score files.
- Redistributing MakeMusic-supplied files, distributing a `.musx` writer, and
  legal clearance are owner decisions. This document does not establish them.
