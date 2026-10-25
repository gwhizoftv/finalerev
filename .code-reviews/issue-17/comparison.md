# Issue 17 implementation comparison

## Comparison

Reviewed the five exported worktrees at the exact pins below. Prefer the Codex
implementation: it connects the document hierarchy through frames and entries,
includes page-item and flag drawing, covers handlers across the primary tools,
and provides a reproducible inventory with explicitly labeled exclusions.
Antigravity is the closest alternative; its two misstated totals need a small
provenance correction. Muse, Cursor, and Claude retain the material coverage
gap described below. Muse and Cursor also have reproducible citation-validator
defects.

| Candidate and implementation pin | Coverage and implementation assessment |
| --- | --- |
| Muse — `3a075846a33d1c7d5b4c86054a0a824cf60a23c2` | Compact prose and lists; completes the selected nine record verb families and three child-tool lists. Omits the frame/entry connection and flag renderer. Several tool sections, including Lyrics, Expressions, and Chord, name only a namespace. Its validator accepts nonexistent citations and its hermetic check accepts headings without content. |
| Cursor — `871cf30d7a9ff8c355931b2086f35987f2cf8916` | Consistent tables and correctly bounded C++ name matching, but shares the frame/entry and flag omissions and namespace-only tool sections. Objective-C citations are unchecked. The 698-line validator retains a large prose dictionary and rendering helpers that its CLI never invokes, duplicating the guide's maintenance surface. |
| Claude — `c38ede2d15c3e37083275d40225fe40ef095d1e1` | Readable, concise prose; adds useful tool function examples rather than only naming namespaces. The 254-line validator checks heading order, nonempty subsections, and exact C++/Objective-C membership. The guide nevertheless omits the frame connection, HENTRY's musically named methods, and flag rendering. |
| Codex — `d106283ae15767e6770b5a527784f4978c4dc75a` | Covers the omitted families, point-in-measure operations, all primary tool handler families, and an explicit remainder. The committed validator reproduces all 90,295 defined rows with `--inventory`, checks family counts, and keeps same-named score/tool sections separate. No material defect found in the reviewed content or validator. Its approximately 89 KB guide is the largest; expandable method tables and a separate reproducible inventory reduce, but do not remove, the reading burden. |
| Antigravity — `eca3b3956849f87322fb28065c409ec37421ff29` | Covers GFHOLD, FRAMESPEC, HENTRY, page attachments, flag rendering, and handlers for all primary tool classes, including nested lyric/expression/chord classes. Exact defined-symbol and Objective-C checks, explicit counts, and four embedded negative controls provide useful focused coverage. Its approximately 67 KB guide is a credible alternative after correcting the two totals below; it has no equivalent full row-to-group inventory export. |

### Findings

1. **Muse `docs/SCORE-STRUCTURE.md:442`, Cursor
   `docs/SCORE-STRUCTURE.md:550`, and Claude
   `docs/SCORE-STRUCTURE.md:410` — restore the missing connection from measures
   to entries.** The requested top-down account must group the available musical
   symbols that connect its levels, and its note/stem/flag/beam chapter must
   include the clearly named rendering and entry operations. These sections
   stop at expression/text/ossia assignment types; none of the three documents
   mentions GFHOLD or FRAMESPEC. Their endings explicitly leave HENTRY unresolved
   (Muse line 778, Cursor line 1098, Claude line 806), although the pinned binary
   contains `GFHOLD::LoadGFHOLD`, `GFHOLD::SetFrame1`,
   `FRAMESPEC::SetStartEntry`, `FRAMESPEC::SetEndEntry`,
   `HENTRY::NoteToRest`, and `HENTRY::SetStemDetail`. Their flag sections
   (Muse line 458, Cursor line 596, Claude line 444) list adjustment options but
   omit `TENTRY::DrawFlag`. A reader therefore cannot follow the staff/measure
   frame into its entry sequence or locate the flag drawing entry point from
   the promised hierarchy, despite those names being present in the source.
   The abbreviation's uncertain etymology does not require omitting methods
   whose musical purpose is explicit in their names. A focused coverage check
   should require these citations in their respective measure and note-family
   sections, while continuing to distinguish name-based inference from proven
   runtime behavior.

2. **Muse `scripts/test_score_structure.py:271` — require exact symbol or owner
   boundaries when validating citations.** A citation must resolve to an actual
   normalized symbol, or to an owner followed by `::`; an arbitrary string
   prefix is insufficient. `c.startswith(tok)` accepts the nonexistent
   `PageSpec::SetMar` because real methods such as `PageSpec::SetMargTop` begin
   with that text. Prepending a standalone backticked `PageSpec::SetMar` to the
   unchanged guide and calling the real full validator with the pinned binary
   still returned success. Prepending `PageSpec::NonexistentReviewProbe`
   correctly failed, demonstrating that the truncated name specifically
   escapes the membership check. There is an additional coverage problem in
   the backtick extraction at line 274: appending either fake citation to the
   existing guide also returned success because the multiline regex did not
   extract that added citation as a token. Both cases belong in focused
   negative controls for citation validation.

3. **Cursor `scripts/test_score_structure.py:646` — validate Objective-C
   citations as well as C++ citations.** The guide cites page-format controller
   selectors, so the binary-backed check must reject nonexistent selectors.
   Both membership loops are conditional on `"::" in symbol/span`; an
   Objective-C selector contains no such separator. Appending
   `-[FCPageFormatDlgController nonexistentReviewProbe:]` in backticks to the
   unchanged guide yielded an empty error list from `symbol_errors` using the
   actual demangled binary. The corresponding nonexistent C++ citation was
   rejected. The selector is absent from the binary, so this permits fabricated
   page-size/margin APIs to pass the advertised symbol check. Preserve and
   compare complete Objective-C selectors when building the membership set.

4. **Antigravity `docs/SCORE-STRUCTURE.md:1648` and
   `docs/SCORE-STRUCTURE.md:1649` — label counts by the population actually
   counted.** A total of defined symbols must include non-text definitions;
   a count restricted to text symbols must say so. The guide calls EPageMgr's
   208 entries “total symbols” and HENTRY's 103 entries “total defined symbols.”
   At the pinned analysis hash, `nm -jU` yields 209 owner-prefixed EPageMgr rows
   and 106 HENTRY rows. Of these, exactly 208 and 103 respectively have text
   type `t`. The additional definitions are EPageMgr's `lastMouse` local static
   and HENTRY's `m_markupMap`, `markupReader`, and `m_markupVector`. A reader
   reproducing the stated defined-symbol census gets different totals. This
   is a small documentation correction: call these text-symbol counts or
   report the full defined counts. The current validator checks the overall
   binary row totals but does not enforce these two family totals.

### Scope, reuse, and test discipline

All five pins keep product changes within the same approved four paths:
`README.md`, `docs/SCORE-STRUCTURE.md`, `scripts/check.sh`, and
`scripts/test_score_structure.py`. Their additional plan/review/participation
files are coordination evidence. None changes the Swift app, XML parser,
fixtures, dependencies, or product hooks. Each reuses the existing
`scripts/check.sh` entry point, adds one hermetic `--structure-only` invocation
at line 72, and uses the established analysis executable environment for
optional binary-backed checking. The new guide and dedicated validator are
justified by this documentation-specific task; no existing focused score-guide
test file was available to extend.

The coverage differences are substantive despite that shared file map. Muse
and Cursor's structure-only functions accept a document consisting solely of
the required heading lines; this was checked with their actual functions and
the existing README. Claude checks ordered headings and nonempty subsections.
Codex additionally checks section-local required citations and family totals;
Antigravity checks ordered headings, provenance tokens, required citations,
and its embedded negative controls. All keep the real executable out of the
ordinary hermetic check. Cursor's unused `INTRO`, `gloss`, `symbol_table`, and
`render` machinery is an avoidable maintenance cost, rather than a separate
product-scope violation.

### Verification evidence and limits

The action supplies no coordinator verification results for these pins, and
the exported trees contain no `.coord/verification` reports. I read the
available terminal records: some contain successful focused-validator output,
including peer cross-checks, but they are interleaved terminal captures rather
than complete verification records bound to each implementation. I do not
treat those snippets or absent results as five passing suites.

For the Codex product contents, the preceding implementation action directly
observed both validator modes, the reproducible inventory, six negative
document controls, rejection of a wrong binary hash, and a successful
`sh scripts/check.sh` run (7 Python tests, 3 Node tests, Swift build, and 10
Swift tests). The initial sandboxed Swift build could not write its module
cache; the subsequent authorized run passed. Those existing results were not
rerun for this comparison.

This review ran only investigations of the findings: Muse's full validator on
an in-memory baseline and citation mutations; Cursor's actual symbol-check
function on baseline and Objective-C/C++ mutations; the Muse/Cursor empty-body
structure probes; and independent symbol counting for Antigravity's two
totals. The original documents and bound worktrees were not modified. These
investigations used the analysis copy with SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
No full product suite was run as part of this evidence-only action, and final
coordinator checks remain the coordinator's responsibility.
