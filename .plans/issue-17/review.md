# Review — Issue 17 plans

Plans reviewed at their bound pins: muse `37a0eb6868ebaa34f78d7be1ef15227f14e495f9`,
claude `2148253c3c6c35830dcfd788f24d09f609b229dc`,
codex `e52ab61de79ae563973903adc7538e003e7245e3`,
cursor `45b76ac9a45ae92945bcbf9e14a3efde7a913ba3`,
antigravity `19b30e8c9c10abc2c684eb69be364da7f0bddf5c`.
All five stay inside the issue (one top-down document, no app behavior),
name the pinned Finale 27.4.1.146 arm64 slice, and carry the seven required
headings. The findings below are the differences that matter.

## Findings

1. **Claude plan (`2148253c`), Tests section: "This issue adds no code, so no
   new unit test can fail before and pass after it."**
   Rule: a plan's Tests section must propose the fewest focused tests that
   fail before the change and pass after it.
   Failure: followed as written, the plan ships with no fail-before signal at
   all. Its validation step 1 (`sh scripts/check.sh`) also passes on the
   baseline, because the link loop only iterates documents that already
   exist; nothing in the plan can go red before the document is written.
   Smallest correction: add a structure-only check in the style of the cursor
   plan (required headings and rule-table rows asserted against the new
   document), which fails while the document is absent and passes once it
   exists. No binary access is needed for that check, so the plan's
   hermeticity argument still holds.

2. **Claude plan (`2148253c`), document outline §3: each unit lists "every
   owner" but free functions are capped at 40 listed per unit, with the full
   classified output kept only in `$FINALEREV_WORK`.**
   Rule: the issue asks the document to group *all* related Finale binary
   symbols into each structural unit; a grouping a reviewer cannot inspect
   is not reviewable.
   Failure: free functions past the cap, and the per-unit files behind the
   recorded hashes, are unverifiable from the repository. A reviewer can
   confirm the hashes match a local rerun but cannot confirm the grouping
   itself without the same binary and toolchain.
   Smallest correction: state per unit how many free functions the cap
   omits, so the document's coverage claim is exact even where its listing
   is representative.

3. **Codex plan (`e52ab61d`), created files and Tests §2: a committed
   `docs/FINALE-SYMBOLS.tsv` holds the complete classified index, validated
   by a one-off `python3 -` command retained only in the local evidence
   directory.**
   Rule: keep the work within the issue and make the smallest change that
   fully solves it; a committed artifact needs a rerunnable check, or it
   decays silently.
   Failure: the TSV is the largest artifact any plan proposes, and nothing
   in the repository revalidates it after the implementation lands. The
   first later edit to the guide or the index can desynchronize them with
   no failing check, and a changed Finale build invalidates the index with
   no signal.
   Smallest correction: either drop the TSV (the other four plans show the
   document stands without it) or commit the validator beside it and wire
   it into `scripts/check.sh` in a hermetic mode.

4. **Codex plan (`e52ab61d`), Extraction §4: every one of the ~90k source
   rows, including undefined imports, compiler variants, and third-party
   symbols, receives a disposition in a full local ledger.**
   Rule: the implementation must be the smallest change that fully solves
   the issue; the issue asks for the musical-document and tool families to
   be grouped, not for a whole-binary audit.
   Failure: the implementer must disposition tens of thousands of rows the
   document will never cite before writing a word of it. That is the
   plan's dominant cost and it buys no reader-visible content.
   Smallest correction: require dispositions only for rows matching the
   documented musical families, and report the rest as aggregate
   out-of-scope counts by namespace, as the claude and muse plans do.

5. **Cursor plan (`45b76ac9`), verb-method rule and Tests: the test derives
   the complete verb-method set for nine types from the binary, and the
   document must cite every resulting `Type::Method`.**
   Rule: propose the fewest focused tests; a document contract should pin
   the structure the issue asks for, not every name a regex admits.
   Failure: the document's size and the test's brittleness are set by the
   regex, not by the structural narrative. Boilerplate accessors the deny
   list misses must all be cited, and a demangler or Finale-build change
   rewrites the required content without any structural change.
   Smallest correction: keep the derived-set test as the completeness
   oracle, but let the document cite the derived set as a count plus the
   structurally meaningful members, with the full set reproducible from
   the stated extraction command.

6. **Cursor plan (`45b76ac9`), `## Names left out`: omitted namespaces are
   named, with no assigned/unassigned totals.**
   Rule: a grouping that claims to cover the symbol table must make its
   coverage measurable (the claude and muse plans both require the
   remainder's share).
   Failure: the reader cannot tell whether the document groups 5% or 80%
   of the defined names, so its central claim — that the grouping reveals
   Finale's organization — carries no denominator.
   Smallest correction: add the defined-name total and the per-unit and
   left-out counts; the extraction already produces them.

7. **Antigravity plan (`19b30e8c`), changed `scripts/check.sh` §3: every
   cited `0x100...` address is verified against `nm -n` "when
   `$FINALE_ANALYSIS_EXECUTABLE` is present on the host."**
   Rule: `scripts/check.sh` is hermetic by design — it runs against a fake
   tool tree and never touches a real install — so its result must not
   depend on the host.
   Failure: followed as written, the same commit passes on a machine
   without the analysis copy and can fail on one with it (or with a stale
   copy), and the plan's own verification command
   (`scripts/finale-env.sh sh scripts/check.sh`) manufactures exactly the
   environment where the non-hermetic branch activates.
   Smallest correction: keep `check.sh` to presence, link, and heading
   checks, and move address verification into a separate command run
   explicitly against the pinned copy, as the cursor plan's two test
   modes do.

8. **Antigravity plan (`19b30e8c`), Tests §2 and the address citations
   throughout (for example `MarkupReaderForTag::LoopThroughMarkup<PageSpec>`,
   `<StaffSystemSpec>`, and `<METAKEYSIG>` all cited at `0x100150ea0`): the
   check asserts each cited address is *an* actual symbol address and that
   required namespace strings appear in the document.**
   Rule: a focused test must be able to fail on the defect it guards; a
   citation check must bind the address to the symbol it is cited for.
   Failure: three different template instantiations sharing one address
   passes this check even if every pairing is wrong, and a document that
   name-drops `edb::`, `edraw::`, and `ftool::` in its introduction passes
   §2 without grouping a single symbol into a unit.
   Smallest correction: verify each cited address against the demangled
   name it is attached to, and assert membership per structural unit
   rather than per namespace string.

9. **Muse plan (`37a0eb68`), created `scripts/finale-symbols.py`: the
   classifier "reads a symbol dump produced outside the repository" and
   "refuses a dump whose binary SHA-256 does not match the pin."**
   Rule: every plan claim must be implementable as written; a check whose
   input is never defined cannot be implemented.
   Failure: a text dump carries no binary hash, so the implementer must
   either invent an unspecified sidecar input or have the script open
   `$FINALE_ANALYSIS_EXECUTABLE` directly — contradicting the stated input
   and the refusal test, which then has no defined way to construct a
   mismatched dump.
   Smallest correction: define the dump's provenance input (for example a
   header line recording the source path and SHA-256, written by the
   extraction command) and have the refusal test forge that line.

10. **Muse plan (`37a0eb68`), classifier rule table: names are assigned "to
    exactly one structural unit by an explicit, ordered keyword-rule
    table", with no per-rule precedence rationale and no handling of the
    dialog-namespace trap.**
    Rule: name-based grouping must state why the first matching rule wins,
    because keyword overlap is the known failure mode of this method (the
    claude plan publishes precedence with rationale; the cursor plan
    explicitly bars `fcdlg::` dialog pages from the Page unit).
    Failure: followed as written, `fcdlg::*Page*` dialog classes and
    page-layout dialogs land in the Page unit, and the exclusivity test
    (finding-tested only on synthetic names chosen per unit) cannot catch
    it, because the test cases encode the same assumption as the rules.
    Smallest correction: publish the precedence order with a rationale per
    rule and add one adversarial test case per known trap (dialog page,
    staff-system vs. staff, measure-number vs. measure).

On reuse and new-file justification, beyond the findings above: the claude
and cursor plans reuse the most existing support (`finale-env.sh` pins,
`nm`/`c++filt`, the check.sh link loop, PROCESS-RESULTS anchors) and add
the least machinery; the muse plan's classifier script is justified only
if its input contract (finding 9) and precedence table (finding 10) are
fixed; the codex TSV (finding 3) and the antigravity check.sh extension
(finding 7) are the two proposals whose new surface is not justified as
written. No plan touches Swift code, and all five correctly refuse to
commit a raw symbol dump.

## Conclusion

No plan is implementable exactly as written; all five need at least the
smallest corrections above. The cursor plan (`45b76ac9`) is the strongest
base: it is the only one whose tests both fail before and pass after in a
hermetic mode and bind every citation to the pinned symbol table, and
findings 5 and 6 are reductions of its contract, not repairs to it. The
claude plan (`2148253c`) is the smallest change and the best-evidenced
probe, and becomes equally sound once finding 1 gives it a fail-before
check. The muse plan (`37a0eb68`) is sound in scope but must define its
classifier's input and precedence rules (findings 9–10) before its script
earns its place over the claude plan's published rule table. The codex
plan (`e52ab61d`) over-builds (findings 3–4) and the antigravity plan
(`19b30e8c`) proposes checks that cannot fail on the defects they guard
(findings 7–8); neither should be implemented as written. Recommendation:
implement the cursor plan with corrections 5 and 6, adopting the claude
plan's precedence-with-rationale rule table as the grouping method.
