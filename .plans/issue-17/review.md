# Review: issue 17 plans

Bound pins reviewed, using the bound input copies:

- muse `37a0eb6868ebaa34f78d7be1ef15227f14e495f9`
- claude `2148253c3c6c35830dcfd788f24d09f609b229dc`
- codex `e52ab61de79ae563973903adc7538e003e7245e3`
- cursor `45b76ac9a45ae92945bcbf9e14a3efde7a913ba3`
- antigravity `19b30e8c9c10abc2c684eb69be364da7f0bddf5c`

Read-only evidence for this review: the pinned arm64 slice
`~/.local/share/finalerev/work/binaries/Finale-arm64`, examined with Xcode
`nm` and `c++filt`. `nm -U | c++filt` gives 90,295 defined symbols. `nm -m`
gives 91,687 rows, 1,392 of them `(undefined)`, and 54,669 rows in
`(__TEXT,__text)`. No product suite was run, because this action publishes
only coordination evidence.

All five plans stay within the issue (one document, no app change), reuse
`scripts/finale-env.sh` and the pins in `docs/TOOLING.md`, and keep the raw
dump out of Git (except codex's TSV, below). They differ on four points:

- whether the grouping is complete and accounted for;
- whether anything mechanical ties the document to the binary;
- whether new scripts and tests are justified;
- whether the extraction is correct.

## Findings

### F1. claude, "Exact file list to be created" §1 and Risks: the extraction prefix strip

- **Claim.** The fenced extraction strips the `nm -m` "address and section
  prefix with `sed`", and the rules then match owner names.
- **Rule.** Every code symbol must reach the classifier as a bare demangled
  name, or owner-anchored rules silently misclassify it.
- **Failure.** In this slice, `nm -m` writes 41,800 of the 54,669 text rows
  as `… (__TEXT,__text) non-external (was a private external) <name>`.
  Stripping only `(non-)external ` leaves the `(was a private external) `
  prefix in place. In my probe, the `^TENTRY::` owner count fell from 159 to
  39 because of it. Every owner-anchored ERE then undercounts, and the missing
  symbols fall into "unassigned". The stated per-unit counts would be wrong
  while still looking reproducible.
- **Smallest correction.** Extract with `nm -U -j` (names only, defined only)
  and pipe through `c++filt`, or strip the optional
  `(was a private external) ` as well. Add a step that asserts the extracted
  count equals the `(__TEXT,__text)` row count.

### F2. claude, "Rule table": EREs match the whole demangled signature

- **Claim.** The rule table holds one ERE per unit "over demangled names",
  with precedence deciding overlaps.
- **Rule.** A symbol's unit must be decided by its owner (the qualified name
  before the parameter list), not by the types of its parameters.
- **Failure.** 159 text symbols mention `TENTRY` only in their parameters,
  for example `DotCallBack(TENTRY const*, ENOTE const*, …)` and
  `CopyTGFDetails(…, TENTRY const*, …, LTGRAF&, …)`. Another 83 mention `Page`
  only in parameters. Whole-name matching puts all of them in the entry and
  page units. In addition, 96 symbols on 24 `fcdlg::FC…Page` owners are
  property-sheet pages, for example `FCBeamOptionsPage`, `FCFlagsPage` and
  `FCAccidentalsPage`. They match a `Page` rule unless excluded. The plan's
  precedence list has no `std`/`boost` pre-filter either: 31 `std::`/`boost::`
  rows contain `Staff` inside template arguments.
- **Smallest correction.** Apply each ERE to the text before the first `(`.
  Run an out-of-structure pre-filter (`std`, `boost`, `juce`, `icu`, playback
  namespaces) first. Exclude `fcdlg::FC\w*Page` from the page rule and route
  those dialog pages to the unit their prefix names.

### F3. claude, Tests: nothing re-verifies the document against the binary

- **Claim.** Validation is `sh scripts/check.sh` plus a manual rerun of the
  fenced block.
- **Rule.** Any count or name the document states must be checkable
  mechanically after the commit. Otherwise a later edit can drift from the
  binary without any failure.
- **Failure.** `check.sh` checks only links, so a mistyped owner, a stale
  count or a deleted unit row still passes. The "reproduction" is a reviewer
  convention, and F1 shows that a rerun of the same flawed block would agree
  with the flawed document.
- **Smallest correction.** Adopt cursor's split (F7): a hermetic check of
  structure and links in `check.sh`, and a binary-backed check run through
  `finale-env.sh` that compares every cited `Owner::member` and every stated
  count with the extraction.

### F4. antigravity, Tests §3 and Risks: a host-dependent binary check inside `scripts/check.sh`

- **Claim.** `check.sh` runs `nm -n "$FINALE_ANALYSIS_EXECUTABLE"` to check
  every cited address "when the binary is present".
- **Rule.** `scripts/check.sh` is the hermetic project check. Its header says
  it uses "a fake tool tree … and never touch[es] … a real install". Its
  result must not depend on whether the caller sourced the real environment.
- **Failure.** Plain `sh scripts/check.sh` (the declared check in
  `start.json`) never sets `FINALE_ANALYSIS_EXECUTABLE`, so the address check
  silently skips and passes. The plan's own command,
  `scripts/finale-env.sh sh scripts/check.sh`, sets it, so the same tree
  passes or fails depending on how it was invoked. When it does run, it
  executes `nm` on the 50 MB binary inside every commit and push hook.
- **Smallest correction.** Keep `check.sh` structure-only. Move the binary
  check to a separate command run through `finale-env.sh`, as cursor proposes.

### F5. antigravity, section 6 of `docs/STRUCTURE.md`: stems, flags and beams leave out their own record classes

- **Claim.** Under "Stems, flags, beam groups", flags are `TENTRY::DrawFlag`
  only. Stems are dialogs and Special Tools only. Beams are `TENTRY` helpers,
  `DoBeam`, `DLDATA_BEAM` and tools.
- **Rule.** The issue requires the note "stem, flag and beam groups" to group
  all related symbols. The classes named for each part must be in that part.
- **Failure.** The binary has `FlagOptions` (69 code symbols, for example
  `FlagOptions::SetUpHAdj2`), `StemOptions`, `StemAdjust`, `StemDef`
  (`StemDef::LoadStemDef`), `STEMCONNECT`, `BeamOptions`, `BeamAlt`,
  `BeamExtend` and `BEAMINFO` (`BEAMINFO::calcbeam`,
  `BEAMINFO::IsCrossStaffBeam`). None of them appears in the planned stem,
  flag or beam text, and the plan has no remainder or coverage accounting
  that would expose the gap. `TieSpec`, `MULTIMEASREST` and `TupletDef`
  (beyond tools) are also unplaced.
- **Smallest correction.** Name every owner whose name carries the unit's
  term, and add an "assigned / unassigned" coverage section.

### F6. antigravity, section 1 and the page/key bullets: one address cited for three different symbols

- **Claim.** `LoopThroughMarkup<PageSpec>`, `<StaffSystemSpec>` and
  `<METAKEYSIG>` are each cited at `0x100150ea0` as evidence for their units.
- **Rule.** An address cited as evidence must identify the cited symbol.
- **Failure.** `0x100150ea0` carries 192 identical-code-folded
  `LoopThroughMarkup<…>` instantiations, for example `<CROSSCHORD>`,
  `<CROSSSTAFF>` and `<ENIGMAFONT>`. The planned `nm -n` address check would
  pass for any of them, so the address proves nothing about pages or keys.
  The other 26 cited addresses I spot-checked resolve to the named
  symbols.
- **Smallest correction.** Cite symbols by name. When an address is shared,
  say so, or omit the address.

### F7. cursor, "Symbol placement" and "Names left out": no coverage accounting for owners left out

- **Claim.** Nine types get the complete verb-method rule. Other units cite
  exemplars or bare type names. "Names left out" lists only whole namespaces
  and the `EPageMgr`/`s_k*` decisions.
- **Rule.** The issue asks to group "all related Finale binary symbols".
  Musical owners that are deliberately excluded must be listed, so the reader
  can tell an omission from an exclusion.
- **Failure.** Several musical owners have no planned home and no listed
  exclusion:
  - `TieSpec` (87 code symbols) and `MULTIMEASREST` / `MultimeasureRestOptions`;
  - `MeasNumbIndivPos`, `ShowStaffList` and `StaffStyleAssignList`;
  - `StemAdjust` members, beyond the bare type name;
  - `GFHOLD` and `FRAMESPEC`, the staff × measure → frame link that
    `docs/ROADMAP.md` marks **modelled**.

  The full test checks only the symbols the plan names, so it passes even
  though these owners are missing, and the reader cannot tell whether they
  were considered.
- **Smallest correction.** Add one table under `## Names left out`: every
  owner matching the units' name terms that is not cited, with its count and
  reason. The full test derives that owner set from the binary and asserts
  each one is cited or listed.

  The rest of cursor's plan checks out. All 32 sampled citations exist in the
  binary, for example `INSTUSED::SetDistFromTop`, `FloatKeyTime::SetKey`,
  `KEYSATTRIB::SetGotoKey`, `BarlineOptions::SetDrawBarlines` and
  `ftool::GetToolParent`. Its hermetic and binary-backed split is the
  strongest validation design among the five.

### F8. cursor, Reuse and Scope: "91687 defined names"

- **Claim.** "`nm -j` prints 91687 defined names."
- **Rule.** Counts published as provenance must describe the set they name.
- **Failure.** `nm -j` includes the 1,392 undefined imports; defined-only
  (`nm -jU`) is 90,295. If that sentence is copied into the document's opening
  paragraph, it misstates the source table. The membership check would also
  accept a citation that names only an imported (undefined) symbol, which is
  not Finale's code.
- **Smallest correction.** Use `nm -jU` in the extraction and state 90,295.

### F9. muse, Tests and "Exact file list to be created": tests prove the rules only on synthetic names

- **Claim.** `scripts/finale-symbols.py` emits the tables "the document
  embeds". `scripts/test_finale_symbols.py` exercises synthetic names, and
  `check.sh` runs it.
- **Rule.** A test must fail when the deliverable is wrong. A new script and
  test file are justified only if they guard the document.
- **Failure.**
  - No check compares the committed `docs/STRUCTURAL-PLAN.md` tables with a
    classifier run over the real binary. A stale or hand-edited table passes
    every planned test, so the two new files add maintenance without guarding
    the deliverable.
  - The "keyword-rule table" over camel-case tokens has no stated precedence.
    `page` tokens would also capture the 24 `fcdlg::FC…Page` property sheets
    (F2).
  - The refusal test ("a dump whose binary SHA-256 does not match") needs a
    dump format that carries the hash, and the plan never defines one.
  - Risks proposes classifying "the Mach-O symbol table and the Ghidra
    procedure list together". That requires a Ghidra import, which the rest
    of the plan scopes out.
- **Smallest correction.** Either drop the script, or add a binary-backed
  comparison of its output with the document's tables, run through
  `finale-env.sh`.

### F10. codex, "Exact file list to be created": a committed classified-symbol TSV with addresses and raw symbols

- **Claim.** `docs/FINALE-SYMBOLS.tsv` carries `address`, `raw_symbol` and
  `demangled_symbol` for "every member of the discovered relevant families".
- **Rule.** Repository practice keeps binary-derived bulk evidence in
  `$FINALEREV_WORK` with hash pins (`docs/PROCESS-RESULTS.md`, "Evidence and
  reproduction"). A committed artifact also needs a committed validator, or
  it drifts.
- **Failure.** Applying "complete families" to the observed owners (`ftool`
  1,691, `fcdlg` 2,655, `edlg` 1,761, `edb` 1,348, `edraw` 924) means a TSV of
  many thousands of rows of binary-derived signatures in Git. Its only
  validator is a "documented one-off `python3 -`" command that is never
  committed or wired into a check. After the first edit, nothing re-runs it.
  The open-ended scope (registry and palette "resource definitions", a
  disposition ledger for all 90k rows) also has no completion criterion a
  reviewer can apply.
- **Smallest correction.** Keep the TSV in `$FINALEREV_WORK` with a hash pin,
  commit owner-level tables in the guide, and use cursor's style of
  binary-backed check for cited names.

### F11. claude, "Exact file list to be created" §3 measure unit: `MeasSpec`

- **Claim.** The measure unit lists `MeasSpec`/`MSPEC`.
- **Rule.** Owner names in the plan must exist in the binary.
- **Failure.** No `MeasSpec::` owner exists. The measure record class is
  `MSPEC` (72 code symbols), with `MeasSpecData`, `MeasSpecTags` and
  `edb::MeasSpecListMgr`. A rule written for `MeasSpec::` alone matches
  nothing.
- **Smallest correction.** Name `MSPEC`, `MeasSpecData` and
  `edb::MeasSpecListMgr`.

## Conclusion

No plan is acceptable as written. The ones that need the least correction are
cursor and claude, and they are complementary.

- **cursor** has verified citations and the only validation that ties the
  document to the binary while keeping `check.sh` hermetic. It lacks coverage
  accounting for omitted musical owners (F7), and its defined-symbol count is
  wrong (F8).
- **claude** has assigned/unassigned coverage accounting and owner-level
  tables. Its extraction undercounts (F1), its rules misassign symbols by
  parameter types and dialog pages (F2), and nothing re-checks the document
  (F3).
- **muse** adds two files that do not guard the deliverable (F9).
- **codex** commits binary-derived bulk with no committed validator (F10).
- **antigravity** makes `check.sh` host-dependent (F4), leaves out the stem,
  flag and beam record classes (F5), and cites one shared address as evidence
  for three symbols (F6).

Recommended selection: **cursor's plan**, with these corrections:

1. Extract with `nm -jU | xcrun llvm-cxxfilt` and state 90,295 (F8).
2. Add a binary-derived owner-coverage table under `## Names left out`,
   asserted by the full test (F7).
3. Match on the qualified name before `(`, and keep `fcdlg::FC…Page` out of
   the page unit (F2).

Failing that, claude's plan with F1, F2, F3 and F11 applied.
