# Issue 17 plan review

Protocol version: 1. Reviewed the coordinator-exported files directly and
verified each file's SHA-256 against the bound manifest. Line references below
refer to `.plans/issue-17/plan.md` at the corresponding pin.

| Plan | Bound commit |
| --- | --- |
| muse | `37a0eb6868ebaa34f78d7be1ef15227f14e495f9` |
| claude | `2148253c3c6c35830dcfd788f24d09f609b229dc` |
| codex | `e52ab61de79ae563973903adc7538e003e7245e3` |
| cursor | `45b76ac9a45ae92945bcbf9e14a3efde7a913ba3` |
| antigravity | `19b30e8c9c10abc2c684eb69be364da7f0bddf5c` |

## Findings

### 1. muse — validate the analysis slice against its own identity [P2]

**Plan claim:** “Reuse and Scope,” lines 56–62, obtains the analysis path and
`FINALE_EXECUTABLE_SHA256` from `scripts/finale-env.sh`, forbids a hard-coded
hash in the classifier, and “Risks and Mitigations,” lines 153–155, says the
classifier verifies the dump's SHA-256 against that environment-script pin.

**Rule:** A source-identity check must compare the bytes being analyzed with
the expected hash for that same artifact. A textual extraction's integrity
hash, the universal executable hash, and the thin arm64 executable hash are
different identities.

**Concrete failure:** `FINALE_EXECUTABLE_SHA256` is
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`, whereas the
actual `FINALE_ANALYSIS_EXECUTABLE` hashes to
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
Following the specified environment-pin comparison rejects the correct thin
slice; comparing the textual dump itself to either executable hash also
rejects a valid extraction. The planned successful grouping cannot pass its
own identity gate without an additional, unspecified source of the thin pin.

Smallest correction: explicitly supply the thin expected hash to the
classifier, check the source binary against it, and record the extraction's
hash separately. Add a valid-thin-source acceptance case beside the existing
mismatch case. This does not require changing `finale-env.sh`.

### 2. claude — include tools implemented as namespaces [P2]

**Plan claim:** “Exact file list to be created,” lines 101–107, requires one
tool subsection per `ftool::*Tool` class and calls `chord_tool`, `lyric_tool`,
and `expr_tool` helper namespaces. “Tests,” lines 172–174, requires the number
of tool subsections to equal exactly the number of `*Tool` owners.

**Rule:** The issue's one-tool-at-a-time coverage must include the discovered
editing tools regardless of whether their implementation uses a class ending
in `Tool` or a namespace of handler functions.

**Concrete failure:** The pinned binary contains
`ftool::chord_tool::ChordTool_MouseClickTask` at `0x10048c9f4` and
`ftool::chord_tool::ChordTool_KeyDownTask` at `0x100927e8c`, along with the
separate `lyric_tool` and `expr_tool` families. There are no corresponding
`ftool::ChordTool`, `LyricTool`, `LyricsTool`, `ExpressionTool`, or
`ExpressionsTool` owners in the inspected table. The exact subsection-count
test therefore permits all three tools to lack their own sections, and would
reject adding those sections without changing the rule. Listing their names
as helpers under an unrelated class does not explain each tool.

Smallest correction: derive the tool inventory from both class and namespace
implementations, distinguish internal tool infrastructure, and reconcile
sections with that inventory instead of the suffix-only count.

### 3. cursor — the prescribed whitelist omits directly relevant symbols [P2]

**Plan claim:** “Symbol placement,” line 108, allows only five `EPageMgr`
methods and explicitly says not to transcribe the remainder. Line 130 limits
the flag section to `FlagOptions` methods matching `SetUp` or `SetDown`.
Lines 138 and 151 define completeness checks over selected verb-method lists
and citations, rather than all related discovered families.

**Rule:** Issue #17 asks to group all related symbols into their structural
units. A concise narrative may use representative members, but directly
relevant omitted members must still have an accessible, reproducible grouped
inventory. A validator of a hand-selected subset cannot establish that
coverage.

**Concrete failure:** The prescribed page subset omits
`edraw::EPageMgr::DrawPageBasedTextBlocks` (`0x1005052d4`),
`DrawPageBasedGraphics` (`0x100505414`), and `DrawPageBasedOssias`
(`0x1005054a4`), all directly relevant to its own “Items attached to a page”
section. The flag whitelist omits `TENTRY::DrawFlag` (`0x1001cb47c`) entirely,
leaving adjustment options without the identified flag-rendering function.
All planned tests can pass with these omissions, and the plan supplies no
complete per-unit alternative to its curated lists.

Smallest correction: keep the readable examples but add reproducible complete
membership for each relevant family, either within the document or as a
documented generated companion. Reconcile the examples and exclusions against
that membership rather than defining relevance solely by the whitelist.

### 4. antigravity — keep the project check independent of installed binaries [P2]

**Plan claim:** “Tests,” lines 126–127, and “Risks and Mitigations,” lines
148–149, add an automatic `nm` lookup to `scripts/check.sh` whenever
`FINALE_ANALYSIS_EXECUTABLE` exists on the host.

**Rule:** The existing `scripts/check.sh` explicitly promises hermetic checks
that never touch a real installation. Source-dependent investigation checks
must have a separate explicit invocation and establish the source identity
before interpreting its symbols.

**Concrete failure:** The planned command
`scripts/finale-env.sh sh scripts/check.sh` exports the real analysis path and
therefore takes the installation-dependent branch. The same repository tree
passes the documentation check on a host without that binary but can fail on
a host whose environment override points at a different readable Finale slice.
The proposed conditional lookup does not first check the expected thin SHA,
so its result is neither hermetic nor reliably tied to the cited build.

Smallest correction: leave the ordinary project check hermetic and run the
binary evidence verification explicitly against the SHA-verified thin copy.
A documented one-off command is sufficient; a new maintained test file is
not necessary for this correction.

### 5. antigravity — address membership does not validate a symbol citation [P2]

**Plan claim:** “Tests,” lines 126–127, verifies that every cited address is
some address in `nm -n` and imposes a minimum distinct-address count. The
conclusion presents the result as a verified symbol-backed reference.

**Rule:** A binary citation must establish the association between its symbol
name and its address in the identified binary. Independent existence of an
address is insufficient evidence for that association.

**Concrete failure:** Citing `edraw::EPageMgr::DrawPage` at `0x10050240c`
passes the planned membership check, although that address belongs to
`edraw::EPageMgr::DoDrawPage`. The inspected `DrawPage` overloads instead
include `0x100501e78` and `0x100501f68`. An in-memory negative probe confirmed
that the wrong pair passes address membership and fails name-plus-address
membership. The proposed test would preserve a plausible but incorrect
navigation target in the reference document.

Smallest correction: validate each cited name/address pair against the
demangled source table, retaining overloads and address aliases, and include
a wrong-pair negative check. This concerns the planned verification contract;
the example does not allege that the current plan already swaps those two
addresses.

### 6. antigravity — derive the subtool totals from the actual inventory [P2]

**Plan claim:** “Planned top-down structure,” lines 76, 93 and 99, prescribes
25 Simple Entry subtools, 18 Smart Shapes subtools, and 17 Special Tools
subtools. The proposed section checks at lines 117–125 do not reconcile those
totals or individual members with the binary.

**Rule:** Counts presented as the complete inventory of discovered tools
must agree with the enumerated owners and distinguish each parent tool from
its children.

**Concrete failure:** The pinned table contains 30 distinct `Simple*Tool`
owners including `SimpleEntryTool`, 21 `Smart*Tool` owners including
`SmartShapesTool`, and 19 `Special*Tool` owners including `SpecialToolsTool`.
That yields 29, 20, and 18 child owners respectively. The plan's own explicit
Smart list has 20 names and Special list has 18. Implementing the prescribed
totals publishes an internally inconsistent tool inventory, and merely
checking for the parent headings cannot detect it.

Smallest correction: derive the lists and totals together from the identified
source, explain any intentionally excluded owners, and validate the resulting
section coverage. This does not imply that every class with a tool-like name
is a separate user-facing feature.

### Scope, reuse, new files, and test proportionality

| Plan | Assessment |
| --- | --- |
| muse | Stays within documentation and supporting analysis; reuses the environment, Python test conventions, model vocabulary and link checks. The classifier and its synthetic tests have a stated reproducibility purpose, although they add more maintained code than the documentation-only alternatives. The proposed cases are focused; the source-identity gate needs finding 1 corrected. The actual implementation must also ensure broad note/page keywords do not consume tool handlers before their per-tool rules. |
| claude | Smallest tracked footprint: the guide and README link. Reuses extraction tools, existing analysis evidence and link checks without modifying the app or test infrastructure. The new document is justified, and reproduction/count checks fit the change. Finding 2 blocks its claim of complete individual-tool coverage. Interpret the top-down sequence as a presentation order; any recommended persistent-ownership relationship still needs the evidence qualification the plan promises. |
| codex | No blocking finding. The guide, classified reference index and README link each have a defined purpose; no new executable abstraction or dependency is introduced. It reuses the environment, model types, existing analysis and fixture evidence, and link checks. Source-pair validation, family closure, disposition accounting and tool reconciliation address the main completeness risks. Its explicit distinction between layout containment and logical score structure avoids treating pagination as data ownership. The index may be large, so execution must preserve the narrative/index separation and retain reproducible classification rules as promised. |
| cursor | Reuses the environment, XML/model vocabulary and existing link checks. The new test module has a clear separation from unrelated fixture tests; its explicit binary mode and hermetic structure-only mode are appropriately separated. The exact-heading assertions alone are weak, but the binary membership check is useful. Finding 3 is a substantive issue-coverage gap despite those checks. No Swift or unrelated work is proposed. |
| antigravity | The guide is justified; README/roadmap cross-links are within scope. Reusing the existing link loop avoids a new helper. The added heading/keyword/minimum-address checks cannot establish the promised inventory and citation accuracy, and the optional real-binary read violates the current check's hermetic boundary. Correct findings 4–6 before implementation. Architectural claims about storage policy or virtual methods also need explicit inference labels or supporting evidence; symbol-address membership alone does not prove them. |

Verification actually performed for this review: all five bound-file hashes
checked against the manifest; the environment's executable pin inspected;
the arm64 file hashed; targeted read-only `nm`/demangling queries for tool
owners, the cited methods, and source-name membership; an in-memory wrong-pair
negative probe; and direct inspection of the existing project check. These
are finding investigations, not a product-suite run. No application tests,
GUI actions, or new Ghidra analysis were run or claimed.

## Conclusion

Approve the codex plan at `e52ab61de79ae563973903adc7538e003e7245e3` as written.
Request revision of the muse, claude, cursor and antigravity plans for the
numbered findings above before selecting them for implementation. Claude's
documentation-only approach remains a small alternative after its tool
inventory contract is corrected; no classifier framework or new application
code is required to resolve that finding.

This artifact reviews the plans only. It does not amend their approved file
maps, submit a selection ballot, or claim completion of issue #17's document.
