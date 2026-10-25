# Plan — Issue 17: Top-down structural plan from the Finale binary symbol table

Issue: [Create a top down structural plan using the symbol table in the existing Finale binary](https://github.com/gwhizoftv/finalerev/issues/17).
The deliverable is one document that outlines the musical document top-down
(page → staff → key/time signature → measure → note/stem/flag/beam → entry
tools, one tool at a time) and groups every related Finale binary symbol into
its structural unit, so the grouping reveals the organizational principles the
reverse-engineered app should follow.

## Exact File List to be changed or deleted

- `scripts/check.sh` — add one line running the new classifier tests
  (`PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_finale_symbols.py || fail "symbol classifier tests"`)
  next to the existing `scripts/test_finale_fixtures.py` invocation. No other
  check changes.
- `docs/ROADMAP.md` — add one link to the new structural document from the
  "Next steps, in order" preamble, so the segment table and the binary-derived
  structure stay cross-referenced. No status values change.
- Deleted: none.

## Exact file list to be created

- `docs/STRUCTURAL-PLAN.md` — the issue deliverable. Top-down sections, in
  order: (1) method and evidence rules; (2) Document and Page (sizing,
  margins, `pageSpec` counterparts); (3) Staff and System (staff count,
  extent within the page, starting/ending items, `staffSpec`/`staffSystemSpec`
  counterparts); (4) Key signature and Time signature; (5) Measure/Bar
  (numbering, assigning items to a position within the measure,
  `measSpec`/`gfhold` counterparts); (6) Entry and Note (note, stem, flag,
  beam groups; `entry`/`note` counterparts); (7) Entry tools, one subsection
  per tool (note entry, note moving, and each further tool the symbols
  support); (8) Ungrouped remainder with its share of the total, so coverage
  is explicit rather than implied; (9) What this means for the app: each unit
  mapped to the existing `MusxKit` types or to a named gap. Every symbol named
  in the document comes from the extraction below; REA follow-ups cite the
  procedure identifier and address actually returned, per PROCESS.md step 5.
- `scripts/finale-symbols.py` — stdlib-only Python classifier, following the
  `scripts/finale-fixtures.py` pattern (argparse CLI, `require()`-style hard
  failures, no third-party imports). It reads a symbol dump produced outside
  the repository from `$FINALE_ANALYSIS_EXECUTABLE`, normalizes each name
  (strip leading `_`, split C++-style `::`/camel-case tokens), assigns it to
  exactly one structural unit by an explicit, ordered keyword-rule table
  (page, staff, key, time, measure, note/stem/flag/beam, per-tool buckets),
  and emits the Markdown tables the document embeds plus a coverage summary
  (grouped vs. ungrouped counts). It refuses an empty dump or a dump whose
  binary SHA-256 does not match the pin, so a stale or wrong-binary dump
  cannot silently feed the document.
- `scripts/test_finale_symbols.py` — `unittest` suite loaded by path exactly
  like `scripts/test_finale_fixtures.py`, using synthetic symbol names only
  (no Finale or score data in Git).

## Reuse and Scope

Existing code and documents reused, by name:

- `scripts/finale-env.sh` — supplies `FINALE_ANALYSIS_EXECUTABLE` (the thin
  arm64 copy), `FINALE_EXECUTABLE_SHA256`, and the REA/Ghidra/JDK pins. The
  extraction runs through it; no binary path or hash is hard-coded in the new
  script. Binary identity: Finale 27.4.1.146, universal SHA-256
  `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`, thin
  arm64 copy `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`
  (both recorded in `docs/TOOLING.md`).
- REA 6.7.0 / Ghidra 12.1.4 procedure search, using the PROCESS.md step 5
  pattern verbatim: `scripts/finale-env.sh sh -c 'rea search "$FINALE_ANALYSIS_EXECUTABLE" <term> --kind procedures --provider ghidra --json'`,
  then `rea function` only on identifiers actually returned. Baseline scale
  from `docs/TOOLING.md`: 52,455 procedures, 100,161 strings; the literal
  Mach-O symbol table comes from `nm` on the same analysis copy.
- `scripts/finale-fixtures.py` and `scripts/test_finale_fixtures.py` — the
  structural template for the new script and test (path-loaded module,
  synthetic fixtures, `unittest`). No code is copied; the conventions are.
- `app/Sources/MusxKit/Score.swift` types `Score`, `Staff`, `Measure`,
  `StaffMeasure`, `Entry`, `Note`, `Key`, `TupletDefinition`, `NoteRef`,
  `PitchEdit` — the cross-reference targets in the document's final section.
  The plan changes no Swift code: where a binary unit has no model type, the
  document names the gap instead of inventing one.
- `docs/ROADMAP.md` segment table (`pageSpec`, `staffSpec`,
  `staffSystemSpec`, `measSpec`, `gfhold`, `entry`, `note`) and
  `app/Sources/musx-inventory/main.swift` segment names — the `.musx`-side
  vocabulary each binary unit is checked against.

Scope: one document, one classifier script, one test file, and the two
one-line wirings above. Out of scope: decompiling function bodies beyond the
REA follow-ups needed to confirm a grouping, any Swift/App change, any writer
work, and committing the raw symbol dump (it stays in `$FINALEREV_WORK`; the
document records the binary SHA, the dump command, and the resulting counts).

Every new file is justified: the document is the issue deliverable; the
classifier makes the grouping reproducible and reviewable instead of a
one-off manual sort of ~52k names; its test file is the only way the
grouping rules can fail-before/pass-after (see Tests).

## Tests

Fewest focused tests, all in the new `scripts/test_finale_symbols.py`, each
failing before the change (the classifier does not exist) and passing after:

1. Page grouping: synthetic names for page sizing/margins land in the Page
   unit and in no other unit.
2. Staff grouping: staff count/extent/start-end names land in Staff, not Page.
3. Key/Time grouping: key-signature and time-signature names are separated
   into their own units, not Measure.
4. Measure grouping: measure numbering and position-assignment names land in
   Measure, not Entry.
5. Note-part grouping: stem, flag, and beam names land with Note, distinct
   from whole-entry names.
6. Tool grouping: note-entry and note-move names land in separate per-tool
   subsections, one tool at a time as the issue requires.
7. Exclusivity and remainder: every input name appears in exactly one unit or
   in the explicit Ungrouped bucket, and the coverage summary's counts sum to
   the input count.
8. Refusal: an empty dump, and a dump with a mismatched binary SHA-256, both
   fail instead of emitting tables.

Gate: `sh scripts/check.sh` must pass end-to-end (it now includes the new
test plus the existing hermetic script tests, `swift build`, and
`swift test --package-path app`). The document's relative links are covered
by check.sh's existing link check. No coordinator-owned suite is claimed:
the coordinator validates the final pin against the frozen baseline.

## Alternatives Rejected

- **Manual grouping from interactive REA/Ghidra browsing, no script.**
  Rejected: ~52k procedures cannot be re-checked or re-run by a reviewer,
  and the grouping could not be tested.
- **Committing the raw symbol dump or a generated TSV.** Rejected: it is
  derived from a binary that lives outside the repository and cannot be
  redistributed; the document records identity, command, and counts instead.
- **Grouping by address ranges or segment layout.** Rejected: the issue asks
  what the *names* reveal about organization; addresses show linkage, not
  intent.
- **Extending `MusxKit` or the app to hold the classification.** Rejected:
  this is an analysis document, not a model change; Swift types are
  cross-referenced, not modified.
- **Hopper as a second view.** Rejected for this issue: Hopper is optional,
  not installed (`SKIP hopper installed` in `docs/TOOLING.md`), and grouping
  by name needs no disputed-function reading.

## Risks and Mitigations

- **Stripped or mangled names hide the structure.** Mitigation: classify the
  Mach-O symbol table and the Ghidra procedure list together, demangle
  C++-style names before tokenizing, and keep the Ungrouped bucket visible
  with its percentage so weak coverage reads as weak.
- **Name-based grouping states a hypothesis, not behavior.** Mitigation:
  the document labels each unit's confidence, cross-checks it against the
  `.musx` records in `docs/ROADMAP.md`, and uses REA `rea function`
  follow-ups (cited by returned identifier/address) only where a grouping is
  load-bearing. No runtime behavior is claimed from names alone.
- **Tool boundaries are ambiguous** (one function may serve two tools).
  Mitigation: the exclusivity rule forces one primary unit per name, and
  genuine cross-tool names are listed once with a cross-reference note
  rather than duplicated.
- **Wrong or stale binary analyzed.** Mitigation: the classifier verifies
  the dump's SHA-256 against the `scripts/finale-env.sh` pin and refuses on
  mismatch; the document records both hashes from `docs/TOOLING.md`.
- **Scale invites an unreadable name dump.** Mitigation: the document
  prints grouped tables with per-unit counts and representative symbols,
  and states the organizational principle each unit supports; the full
  classified list stays reproducible via the script, not pasted wholesale.

## Conclusion

Build `docs/STRUCTURAL-PLAN.md` from a reproducible, tested classification
of the Finale 27.4.1.146 arm64 symbol table: extract through
`scripts/finale-env.sh`, group with the new stdlib-only
`scripts/finale-symbols.py` into the issue's top-down units (Page, Staff,
Key, Time, Measure, Note/stem/flag/beam, then one subsection per entry
tool, plus an explicit Ungrouped remainder), cross-check each unit against
the `.musx` segment vocabulary and the existing `MusxKit` types, and gate
the whole change on `sh scripts/check.sh`. This is the smallest change that
fully answers the issue: it produces the structural insight document the
app's next implementation steps will be planned against, without touching
product code or redistributing binary-derived raw data.
