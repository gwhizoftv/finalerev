# Plan: issue 17, a top-down structural map of Finale from its symbol table

The issue asks for a document. It should describe a score from the top down
(page, staff, key and time signature, measure, note with its stem, flag and
beam, then each entry tool). For each structural unit it should group the
related Finale binary symbols, so that their names show how Finale organizes
a score.

The deliverable is one new reference document. It does not change any code.
The classification is a small, ordered set of regular-expression rules
published in the document. The rules run over a symbol list extracted
deterministically from the pinned arm64 analysis copy, so any reviewer can
rerun them and get the same counts.

Read-only probe of the pinned slice, run while writing this plan (to be
re-measured by the implementation, not cited as final):

- `nm -m` on `$FINALE_ANALYSIS_EXECUTABLE`
  (SHA-256 `ae22f1b3…aec8c`, [TOOLING.md](../../docs/TOOLING.md)) lists 91,687
  symbols. 54,669 of them are in `(__TEXT,__text)`.
- Of the demangled code symbols, 44,726 are qualified C++ names (`Owner::member`).
  About 3,400 are Objective-C methods; the rest are free C/C++ functions.
- The largest owners include `ftool` (1,691), `edb` (1,348), `edraw` (924),
  `eedit` (206) and dialog namespaces (`fcdlg`, `edlg`). Record classes also
  appear: `PageSpec`, `PageFormatOptions`, `StaffSpec`, `StaffSpecBase`,
  `StaffStyle`, `StaffSystemSpec`, `EKeySig`, `METAKEYSIG`, `TIMESIG`,
  `METATIMESIG`, `COMPTIMESIG`, `MeasNumbRegion`, `MULTIMEASREST`, `TENTRY`,
  `HENTRY`, `StemOptions`, `StemAdjust`, `FlagOptions`, `BeamOptions`,
  `BeamAlt`, `BeamExtend`, `TupletDef` and `TieSpec`.
- `ftool` contains 93 distinct `*Tool` classes, for example `SimpleEntryTool`,
  `SpeedyEntryTool`, `HyperscribeTool`, `NoteMoverTool`, `MeasureTool`,
  `StaffTool`, `KeySignatureTool`, `TimeSignatureTool`, `PageLayoutTool`, the
  `Simple*` palette tools, `Smart*` shape tools and `Special*` tools.
- Per-record `*Markup` translation units (for example `BeamAltMarkup.cpp`)
  appear. They are the bridge between EnigmaXML tags and in-memory classes.

The table therefore carries enough names for the document the issue asks for.
Ghidra is not needed for the grouping. It stays available for a single
disputed function, as [PROCESS.md](../../docs/PROCESS.md) step 5 requires.

## Exact File List to be changed or deleted

- `README.md`: add one sentence to the "Next step" section, linking
  `docs/STRUCTURE.md` as the binary-organization companion to
  `docs/ROADMAP.md`. Nothing else changes. `README.md` is an allowlisted
  documentation path.

No files are deleted.

## Exact file list to be created

- `docs/STRUCTURE.md`: the structural map. Fixed outline:
  1. **Source and method.** Executable and slice pins (from TOOLING.md), the
     `nm` and `c++filt` versions used, and the extraction and classification
     commands in one fenced shell block. It also states that symbol names are
     hypotheses about responsibility, not proof of behavior.
  2. **Rule table.** One row per structural unit, in precedence order:
     unit, ERE over demangled names, rationale. Precedence puts the most
     specific first, for example `StaffSystem` before `Staff`, `MeasNumb`
     before `Meas`, `KeySig` and `TimeSig` before `Meas`, `Stem`, `Flag`,
     `Beam` and `Tuplet` before `Entry`, and `ftool::…Tool` before every unit.
     A symbol that matches several rules belongs only to the first one.
  3. **Units, top down, in the issue's order.** Each unit gets a short
     narrative of the organizing principle the names reveal, and a table of
     **every owner** (class or namespace-qualified type) assigned to it, with
     columns *role*, *owner*, *symbol count* and *representative members*.
     The roles are: record/model, document options, layout/draw (`edraw`,
     `egraf`), edit/undo (`eedit`, `edb`), file markup (`*Markup`), UI
     dialog (`fcdlg`, `edlg`) and tool. Each unit also lists its matched free
     functions: every one if the unit has 40 or fewer, otherwise the count
     and the 40 most representative. Each unit ends with a row mapping it to
     the EnigmaXML records in [ROADMAP.md](../../docs/ROADMAP.md). The units
     are:
     - document and file (`ENIGMAFILE`, `edb` document lists,
       `DocumentOptions`, markup reader and writer), as the root that owns
       everything below;
     - page (`PageSpec`, `PageFormatOptions`, `edraw::Page_Object`,
       `EPageMgr`, `PageTextAssign`, `PageOssiaAssign`, `WizardPageSize`,
       print settings): size, margins, page text, page-attached items;
     - system (`StaffSystemSpec`, `edraw::StaffSystemInfo`): which staves and
       measures a system holds, and its margins and scaling;
     - staff (`StaffSpec`, `StaffSpecBase`, `StaffStyle`, `StaffStyleAssign`,
       `StaffGroup`, `MultiStaffInstGroup`, `StaffOptions`, `ShowStaffList`,
       staff names, `ScoreManager*`, clefs): number of staves, where a staff
       starts and ends, what it starts with (clef, key and time display,
       names, brackets) and what it ends with (barlines);
     - key signature (`EKeySig`, `METAKEYSIG`, `KeySignatureOptions`,
       display-key helpers) and time signature (`TIMESIG`, `METATIMESIG`,
       `COMPTIMESIG`, `TimeSignatureOptions`, `WizardTimeSig`) as two
       sub-units;
     - measure (`MeasSpec`/`MSPEC`, `MeasSpecData`, `MeasNumbRegion`,
       `MeasNumbIndivPos`, `MeasNumbScorePartData`, `MeasExprAssign`,
       `MeasTextAssign`, `MULTIMEASREST`, `MeasRange`, frames such as
       `SPEEDYFRAME`, and music positions such as `FINMUSICPOINT`):
       numbering, and assigning items to a point inside the measure;
     - note and entry (`TENTRY`, `HENTRY`, `ENTREPORT`), then the sub-units
       stem (`StemOptions`, `StemAdjust`, `StemDef`, `STEMCONNECT`), flag
       (`FlagOptions`), beam groups (`BeamOptions`, `BeamAlt`, `BeamExtend`,
       `BEAMINFO`) and, as attachments, tuplets (`TupletDef`) and ties
       (`TieSpec`);
     - tools: **one subsection per `ftool` `*Tool` class**, giving its
       handler set (`Do…Handler` members), its helper namespace if any (for
       example `ftool::chord_tool`, `ftool::lyric_tool`, `ftool::expr_tool`)
       and the structural units it edits, cross-referenced to the sections
       above. The note-entry and movement tools come first (Simple, Speedy,
       Hyperscribe, Note Mover, Edit/Select, Selection, Eraser, Repitch), then
       the rest in rule-table order.
  4. **Outside the score structure.** Counts only, grouped by owner: runtime
     libraries (`std`, `boost`, `juce`, `icu`, zlib and libxml2 internals),
     playback (`humanplayback`, `eplay`, `Plogue*`), and UI or platform code
     that matches no unit. It also gives the totals of assigned and
     unassigned code symbols, so the grouping visibly covers the whole table.
  5. **Implementation implications.** A short list, drawn only from the
     sections above, of the organizing principles the new app should mirror:
     the record/options/draw/edit/tool layering, the document → page →
     system → staff → measure → entry ownership, and the per-record markup
     bridge. Each point cites its unit section.

  Justification for a new file: ROADMAP.md maps file segments to app status,
  and PROCESS.md and PROCESS-RESULTS.md record feasibility evidence. Neither
  is a map of the binary's organization. Folding about 1,000 owner rows into
  either would bury their own purpose.

Extracted symbol lists and per-unit outputs stay outside Git in
`$FINALEREV_WORK/issue-17/symbols/`. The document records the SHA-256 of the
full code-symbol list and of each per-unit file, following the pattern of
PROCESS-RESULTS.md. No raw dump of all 54k names and no decompiled code is
committed.

## Reuse and Scope

Reused, not changed:

- `scripts/finale-env.sh` exports `FINALE_ANALYSIS_EXECUTABLE` and
  `FINALEREV_WORK`. The extraction command runs through it.
- The pinned arm64 slice and its SHA-256 from `docs/TOOLING.md`. The method
  verifies the hash (`shasum -a 256`) before extracting, and stops on a
  mismatch.
- Xcode's `nm -m` and `c++filt`, already on the host (Xcode 26.6 in
  TOOLING.md). No new tool or dependency.
- The procedure symbols already named in the "Targeted static analysis"
  section of `docs/PROCESS-RESULTS.md` (`MarkupFileReader::…`,
  `CreateEnigmaDatabaseItem`, `MarkupFileWriter::WriteNotationMetadata`).
  They anchor the document and file unit and corroborate the method against
  Ghidra-derived evidence.
- The EnigmaXML segment and record tables in `docs/ROADMAP.md`, for each
  unit's record-mapping row.
- The existing relative-link check in `scripts/check.sh`, which already
  iterates `docs/*.md` and `README.md`. It validates the new document's links
  without being edited.

Scope limits: no Swift, script, test or hook change; no Ghidra project, no
decompilation and no Hopper. No change to ROADMAP's next steps. Behavioral
claims stay labeled as name-derived unless the document cites existing
evidence for them. `docs/TOOLING.md` and `docs/PROCESS-RESULTS.md` are cited
only, not modified.

## Tests

This issue adds no code, so no new unit test can fail before and pass after
it. Adding a hermetic test of a document derived from a binary outside the
repository would require committing the binary or its full symbol dump, and
both are rejected below. Validation instead:

1. `sh scripts/check.sh`, the project check. Its existing loop over
   `docs/*.md` fails if `docs/STRUCTURE.md` or the new README sentence
   contains a broken relative link. It must pass with the new file.
2. Reproduction. Rerun the fenced extraction and classification block from
   `docs/STRUCTURE.md` against the pinned slice. Check that each SHA-256 and
   each per-unit and total count matches what the document states, and that
   assigned plus unassigned equals the `(__TEXT,__text)` total.
3. Spot cross-check. Each symbol `docs/PROCESS-RESULTS.md` already cites
   appears in the document and file unit, and the `ftool` tool subsections
   number exactly the distinct `ftool::*Tool` owners in the extracted list.

## Alternatives Rejected

- **A committed classifier script with unit tests** (`scripts/*.py` plus a
  test file and a `check.sh` line). It adds three changed or new files and a
  maintained tool for a one-time reference document. An ordered ERE table run
  by a few lines of `grep` in the document is just as reproducible and is
  reviewed in the same place as its output.
- **Committing the full demangled symbol list or per-unit dumps.** That is
  tens of thousands of lines of proprietary binary content, it duplicates
  what any reviewer regenerates in seconds, and it departs from the repository
  practice of keeping binary-derived bulk evidence in `$FINALEREV_WORK` with
  hash pins.
- **Grouping by Ghidra analysis (cross-references and decompilation).**
  Import alone takes about five minutes, results depend on the provider
  session, and the issue asks explicitly for grouping by name. Ghidra stays
  reserved for disputed functions.
- **Extending ROADMAP.md instead of a new file.** ROADMAP is organized by
  file segment and app status, not by binary structure. Mixing the two would
  make both harder to maintain.
- **Hand-picked groupings without rules.** They cannot be checked for
  completeness or rerun against a later Finale build.

## Risks and Mitigations

- **Names mislead or overlap** (for example a `Staff…` dialog that edits page
  layout). Mitigation: published precedence order, first match wins, a
  rationale per rule, and every claim labeled name-derived unless existing
  evidence is cited.
- **The wrong binary or a changed toolchain gives different counts.**
  Mitigation: verify the slice's SHA-256 first, record the `nm` and `c++filt`
  versions, and pin the SHA-256 of each output.
- **The document is too large to review.** Mitigation: owners in tables
  rather than members, free functions capped at 40 listed per unit, and
  bulk-only sections reduced to counts.
- **Objective-C names contain spaces and break field-based parsing.**
  Mitigation: the extraction strips the `nm -m` address and section prefix
  with `sed`, rather than taking the last whitespace field (a bug seen in this
  plan's own probe).
- **Proprietary content.** Mitigation: only symbol names and counts, a
  practice PROCESS-RESULTS.md already follows, and no decompiled code.
  Nothing in the app bundle is modified.
- **`check.sh` link failure.** Mitigation: `$FINALEREV_WORK` paths appear as
  code spans, never as relative Markdown links.

## Conclusion

Add `docs/STRUCTURE.md`, a top-down map (document, page, system, staff, key
and time signature, measure, note with stem, flag and beam, then each of the
93 `ftool` tools) that assigns every code symbol in the pinned Finale arm64
slice to a structural unit or to an explicit out-of-structure bucket. The
assignment uses a published, ordered ERE rule table over `nm -m` and
`c++filt` output, with hash-pinned outputs kept in `$FINALEREV_WORK`. Link it
from `README.md`. No code changes. Validation is `sh scripts/check.sh` plus
reproduction of the stated counts and hashes.
