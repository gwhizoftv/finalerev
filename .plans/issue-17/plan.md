# Issue 17: a top-down structural guide to Finale's binary symbols

Protocol version: 1. Issue authority: the coordinator's frozen
`github-issue.json` for [issue #17](https://github.com/gwhizoftv/finalerev/issues/17).
Baseline: `e030a6149ccab877ea82381b5460924a17a6b90f`.

Produce a documented map from score structure to the symbols in the installed
Finale 27.4.1.146 arm64 binary. Explain the apparent organization of the musical
document and the tools that manipulate it, while separating observed names,
corroborated relationships, and implementation proposals. This is a
documentation investigation; it adds no application behavior.

## Exact File List to be changed or deleted

- `README.md`: add one link to the structural guide beside the existing roadmap
  and investigation links. Keep the existing app capability claims intact.

No files will be deleted. No app sources, tests, dependencies, hooks, toolchain
pins, or existing investigation results will change.

## Exact file list to be created

- `docs/FINALE-STRUCTURE.md`: the requested human-readable, top-down document,
  with source provenance, structural relationships, grouped function families,
  individual editing-tool sections, implementation implications, and unresolved
  questions. This deserves a separate document because `ROADMAP.md` describes
  the current parser and work order, while `PROCESS-RESULTS.md` records bounded
  experiments; neither is a binary architecture reference.
- `docs/FINALE-SYMBOLS.tsv`: the guide's complete classified symbol index for
  the musical-document and tool families identified in the pinned executable.
  This is authored reference material supporting the requested grouping, not
  an unfiltered binary dump. A tab-separated index preserves exact long C++
  signatures and Objective-C selectors, supports mechanical membership checks,
  and avoids thousands of repetitive signatures in the narrative.

The current action publishes only `.plans/issue-17/plan.md`. That coordination
artifact is not an additional product implementation file. Raw extraction,
classification audit, and analysis evidence belong in a fresh, agent-specific
directory under `$FINALEREV_WORK/issue-17/`, following the existing evidence
convention. They are not committed. Use an authorized work-directory override
if the default is not writable; never overwrite another agent's analysis.

## Reuse and Scope

### Existing sources inspected and reused

- `scripts/finale-env.sh` already supplies `FINALE_EXECUTABLE`,
  `FINALE_ANALYSIS_EXECUTABLE`, the analysis work directory, and the pinned
  REA/Ghidra environment. Reuse it and Xcode's existing `nm`; no installation,
  new extraction framework, or runtime dependency is needed.
- `docs/TOOLING.md` identifies Finale 27.4.1.146 and the existing arm64 copy.
  The planning inspection independently verified the thin-copy SHA-256 as
  `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
  The universal executable's recorded SHA-256 is
  `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`.
  Validate both identities when producing the final evidence.
- `docs/PROCESS-RESULTS.md` and the retained
  `$FINALEREV_WORK/issue-10/static/*-request.json` / `*.json` supply the existing
  `MarkupFileReader`, `MarkupFileWriter`, tag-dispatch, and metadata analysis.
  Reuse those addresses and bounded conclusions for persistence context.
  Do not repeat that investigation or infer a complete class layout from it.
- `docs/ROADMAP.md` supplies the established XML record names and current
  status: `pageSpec`, `staffSystemSpec`, `staffSpec`, `instUsed`, `measSpec`,
  `frameSpec`, `gfhold`, entries, attachments, options, and linked-part limits.
  Cross-reference it rather than reproducing its implementation roadmap.
- `Score`, `Staff`, `StaffMeasure`, `Measure`, `Key`, `Entry`, `Note`,
  `TupletDefinition`, `NoteRef`, `PitchEdit`, `Score.consumedElements`,
  `Score.init(root:)`, and `Score.apply(_:)` in
  `app/Sources/MusxKit/Score.swift` anchor comparisons with our current model.
  `MusxFile` / `SegmentInventory` retain native-source and inventory context;
  `ScoreCanvas.Layout` shows the current structural rendering boundary.
  These are references, not targets for edits.
- Existing synthetic coverage in
  `app/Tests/MusxKitTests/MusxKitTests.swift`, especially
  `testScoreBuilderReadsSyntheticDocument`,
  `testInventoryFlagsConsumedAndIgnoredElements`, `testEditAndUndo`, and
  `testSourceBytesAndOpaquePayloadSurviveProjectionAndPitchUndo`, explains
  which current-model claims already have tests. Existing issue-12 controlled
  fixtures and issue-13 tuplet evidence can corroborate XML associations.
  No score files or additional fixtures need to be created or committed.
- `scripts/check.sh` already checks repository Markdown links and runs the
  existing Python, Node, and Swift checks. Reuse the declared command under
  the verification ownership described below.

### Extraction and accountable grouping

1. Record executable version, architecture, SHA-256, `xcrun nm --version`,
   extraction command, and output hashes. Capture the complete symbol table
   once in raw and demangled form. Use the same `--no-sort` ordering and
   preserve addresses and symbol types; check alignment before pairing the
   outputs. The planning command `xcrun nm --defined-only --demangle` returned
   90,295 rows for this exact slice. This is a source-table count, not a count
   of musical functions or a completeness claim for the final grouping.
2. Consider local and external defined symbols, C++ methods/free functions,
   Objective-C methods, globals, markup maps, RTTI/vtables, and static
   initializers. Keep undefined imports identifiable in the source audit;
   they do not establish implementation in Finale. Separate functions from
   data, compiler variants, internal tests, and third-party/framework symbols.
3. Start with name searches, then expand by complete owner/class families,
   parameter types, free-function naming conventions, markup records, and
   related tool handlers. Document the exact queries and classification
   rules in the guide. Search case-insensitively and include abbreviations
   such as `MSPEC`, `GFHOLD`, `TIMESIG`, `Meas`, and `EDU`; a handful of English
   keywords is not sufficient coverage. Review the remaining families for
   missed musical subsystems, especially abbreviated legacy entry APIs.
4. Give every source row an auditable disposition: included in a structural
   unit/tool, cross-cutting infrastructure, excluded with a reason, or
   unresolved. Keep the full disposition ledger and raw tables in the local
   evidence directory; report totals and unresolved families in the guide.
   Broad hits such as generic flags, OS pages, or unrelated `std::` templates
   must not silently become notation evidence. Preserve relevant constructor,
   destructor, overload, alias, and cold variants in the index even when the
   narrative summarizes them as one family.
5. The committed index columns will be `group`, `related_groups`, `address`,
   `type`, `raw_symbol`, `demangled_symbol`, `role`, and `basis`. Each exact
   `(address, type, raw_symbol)` appears once, with cross-references for
   additional groups; preserve any genuine duplicate source rows in the local
   audit with their ordinals. Stable group identifiers resolve to explicit
   anchors in the guide. `basis` distinguishes name evidence from a cited
   analysis or existing fixture result. Record source addresses as static
   virtual addresses for this slice, not runtime addresses or file offsets.
6. Include every member of the discovered relevant families, not only the
   illustrative methods shown in the narrative. Report selected and excluded
   counts and reasons so omissions are reviewable. State that stripped,
   inlined, dynamically supplied, or unresolved behavior cannot be recovered
   solely from these names. Do not claim that every function in Finale has
   been semantically understood.

### Guide structure and required content

Open with provenance and a compact relationship diagram. Then follow the
user's top-down reading order below. Distinguish visual containment from
logical score structure: a persistent staff spans systems, and a measure is
shared across staves; a page is not necessarily the database owner of its
music. Include document/part/options context without turning that distinction
into an unverified memory-layout assertion.

| Unit | Required questions and observed starting families |
| --- | --- |
| Pages | Page count, page size, margins, scaling, page formatting, system placement, numbering and page text. Start with `PageSpec`, page-format options/controllers and `ftool::PageLayoutTool`; planning observed `PageSpec::CountPages`, `SetMargTop`, `SetPercent`, and `GetPageSpec`. |
| Systems | First/last measures, breaks, indentation, margins, scaling, spacing and staff visibility. Start with `StaffSystemSpec`, `edraw::StaffSystemInfo`, and related display-list markers; `StaffSystemSpec::SetEndMeas` and `LoadByMeas` are present. |
| Staves and groups | Staff identity/order/count, lines, vertical extent and placement within systems/pages, instruments, names, group brackets, start/end barlines, styles and hiding. Start with `StaffSpec`, staff/group/inst-used families and `ftool::StaffTool`; keep logical staff identity distinct from a displayed occurrence. |
| Clefs, keys and time | Clef changes; key transposition, standard/nonstandard keys and accidental rules; actual versus displayed/composite meter, beat division and propagation. Include `EKeySig`, key-signature families, `TIMESIG`, `COMPTIMESIG`, and their tools. Do not invent members for absent guessed classes. |
| Measures and positions | Width, numbering regions, barlines, repeats, spacing/beat charts, measure boundaries, staff-by-measure records, point/region attachments and time coordinates. Include `MSPEC`, `MeasPoint`, `FINREGION`, `GFHOLD` and frame/layer families. `MeasPoint::AddDuration` and `GFHOLD::LoadGFHOLD` are present. |
| Entries and notes | Entry identity, linked/frame organization, layers/voices, rests/grace notes, pitch, duration, tuplets, noteheads and accidentals. Explain the entry/note distinction and label unknown units or ownership. |
| Stems, flags, beams and attachments | Separate stem, flag and beam families, including grouping, secondary beams, positioning and overrides. Cover ties/slurs, articulations, expressions/dynamics, lyrics, chords, repeats and smart shapes as related attachments, with their placement scope and cross-links. Generic bit flags must be distinguished from musical flags. |
| Tools, one at a time | For each discovered user-facing tool and subtool: exact symbol group, likely target object/region, input handlers, edit operations and redraw/undo relationships where supported. Mark unknown effects instead of inventing them. |

Discover the tool set from `ftool` classes, `FinaleTool` /
`FinaleToolManager`, registry/dispatch evidence and relevant application
palette/resource definitions. Do not assume every class ending in `Tool` is
a user-facing tool, or that tools outside that naming pattern do not exist.
Planning found 114 distinct `ftool` owner names, including helpers and tests;
that number must not be published as 114 editing tools.

At minimum the tool review covers Selection/EditSelect, Simple Entry and each
note/rest/accidental/repitch/eraser/tie/tuplet subtool, Speedy Entry,
HyperScribe, Note Mover, Staff, Measure, Clef, Key Signature, Time Signature,
Tuplet, Articulation, Expression (`expr_tool`), Chord (`chord_tool`), Lyrics
(`lyric_tool`), Repeat, Smart Shapes and its individual shape tools, Special
Tools and its individual notehead/stem/beam/dot/tie/accidental adjustments,
Page Layout, Resize, Text, Graphics, Ossia, MIDI, Hand Grabber, and Zoom.
Document internal/unsupported entries separately. Resolve discrepancies with
the registry/resources or retain them as explicit open questions.

Each structural section will contain its responsibilities, grouped exact
symbol examples with addresses, a link to complete index membership,
evidence strength, relevant XML/current-model associations, and the resulting
implementation questions. The closing synthesis should explain candidate
boundaries between persistent musical data, layout/engraving, selection/edit
commands, and serialization, referencing our existing read-only/native-byte
boundary. Proposals must be labelled as proposals, not discovered Finale
class definitions. No application implementation is part of this issue.

Use the existing REA/Ghidra setup for targeted corroboration when a claimed
relationship cannot be established by names or existing evidence. Focus on
specific hierarchy or registry questions; retain requests/results and cite
addresses. If corroboration is unavailable, reduce the claim to a name-based
inference and record the question. Do not require full-program decompilation,
change the toolchain, launch or edit scores, or treat a symbol's signature
as proof of its behavior.

## Tests

No new executable feature or reusable test helper is proposed, so no new
product test or fixture file is justified. The focused acceptance checks are
on the two reference documents and their relationship to the actual binary:

1. **Source fidelity:** run the following existing commands through the project
   environment and retain stdout, stderr, exit codes and hashes in the fresh
   evidence directory. Use a complete raw and demangled capture, including
   undefined symbols for disposition accounting; select defined rows during
   classification.

   ```bash
   scripts/finale-env.sh sh -c 'shasum -a 256 "$FINALE_EXECUTABLE" "$FINALE_ANALYSIS_EXECUTABLE"'
   scripts/finale-env.sh sh -c 'file "$FINALE_ANALYSIS_EXECUTABLE"'
   scripts/finale-env.sh xcrun nm --version
   scripts/finale-env.sh sh -c 'xcrun nm --no-sort --no-demangle "$FINALE_ANALYSIS_EXECUTABLE"'
   scripts/finale-env.sh sh -c 'xcrun nm --no-sort --demangle "$FINALE_ANALYSIS_EXECUTABLE"'
   ```

2. **Index integrity and coverage:** use Python 3's existing standard-library
   `csv`, `subprocess`, and `collections` modules in a documented one-off
   `scripts/finale-env.sh python3 -` validation command. Verify exact headers,
   nonblank fields (except optional `related_groups`), unique symbol identity,
   source membership, exact demangling/address/type agreement, valid roles and
   evidence labels, and valid guide anchors. Reconcile every raw source row
   with the local disposition ledger; reconcile every included row with the
   committed index and every reported group count with actual membership.
   Assert closure over each documented included owner/family rather than
   checking only a few known examples. Keep and document the exact command in
   the evidence procedure so reviewers can reproduce it.
3. **Reader acceptance:** check that all structural rows above have substantive
   explanations and evidence or explicit unknowns, that pages cover margins
   and sizing, staves cover placement/count/start/end treatment, measures
   cover numbering and point attachments, and stems/flags/beams are distinct.
   Reconcile the individual tool sections with the discovered tool inventory,
   including subtools and documented exclusions. Validate every displayed
   symbol/address against the index, all relative links, and the README link.
   These acceptance conditions fail on the baseline because neither the guide
   nor the classified inventory exists; they must pass after implementation.
4. **Required repository check:** the frozen `start.json` declares
   `sh scripts/check.sh`. The documentation allowlist contains only
   `README.md` and `docs/SETUP.md`; the new documentation paths are therefore
   not exempt from the normal checks. Let commit/push hooks own their required
   invocation; do not manually duplicate the suite immediately before commit.
   If a later action enables coordinator verification, cite its recorded
   result instead of rerunning the coordinator-owned suite. Additional tests
   are warranted only for an actual failure or finding.

For this plan publication, validate the seven required headings, nonempty
bodies, explicit file map, cited identities and issue scope only. Do not run
the product suite for the plan or claim the future reference checks passed.

## Alternatives Rejected

- A prose-only list of representative functions cannot satisfy grouping all
  related discovered symbols; the companion index makes membership auditable.
- A raw 90,295-line symbol dump does not explain structure and conflates
  musical code, imports, data, helpers and unrelated libraries. Publish the
  classified musical index and retain the complete raw source/audit locally.
- Guessing object definitions from XML or treating keywords as proof of
  ownership would overstate the evidence. Link existing XML findings but
  ground binary statements in exact symbols and qualify relationships.
- Full-program decompilation, GUI editing experiments, new extraction
  libraries, and a general symbol-classification application add scope without
  being necessary for a name-driven structural guide.
- Putting the entire investigation in `SETUP.md` merely to use its docs-only
  check profile would obscure the guide's purpose. Use the appropriate new
  document and accept the declared checks for those paths.

## Risks and Mitigations

- **False positives or incomplete grouping:** names overlap, and legacy APIs
  use abbreviations. Expand complete families, review the unassigned tail,
  maintain an explicit disposition ledger and tool reconciliation, and report
  unresolved coverage. Never silently present a sampled list as exhaustive.
- **Misleading architecture claims:** symbols show names and signatures, not
  necessarily storage ownership, execution order or runtime behavior. Separate
  facts, supported relationships, hypotheses and proposed app boundaries; use
  targeted Ghidra evidence only when needed for a stronger statement.
- **Index volume obscures the answer:** keep the top-down explanation and
  selected evidence in Markdown, complete membership in the TSV, and stable
  group anchors/counts linking the two. Avoid duplicating full signatures in
  multiple groups.
- **Different versions or architecture:** pin source hashes and static address
  semantics. Do not blend Finale 2014/25 symbols or x86_64 addresses into the
  27.4.1.146 arm64 inventory. Record any mismatch before relying on evidence.
- **Confusing generated/test symbols with production tools:** classify symbol
  kinds and internal helpers separately; corroborate tool names with the
  registry and palette resources. Leave unsupported registry questions open.
- **Evidence portability and concurrent analysis:** commit the useful grouped
  reference, include reproducible commands and source hashes, and retain raw
  artifacts in a fresh per-agent location. Do not overwrite historical runs,
  redistribute binaries or decoded scores, or alter the installed Finale app.

## Conclusion

Implement a three-file documentation change: one README link, a top-down
structural guide, and a complete index of the discovered relevant symbol
families. The result should let a developer navigate from pages to individual
notation elements and editing tools, trace each claim to the pinned binary,
and distinguish useful implementation guidance from questions that still need
behavioral evidence. Application code and existing compatibility gates remain
outside this issue's scope.
