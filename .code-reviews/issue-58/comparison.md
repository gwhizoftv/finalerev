# Issue 58 implementation comparison

Protocol version: 1. Read the complete worktrees supplied by the coordinator
at these exact product pins; used the action's changed-path inventory without
re-deriving a baseline diff.

## Comparison

| Implementation | Bound product pin | Assessment |
| --- | --- | --- |
| Muse | `0ed1b12156cb93aeb7f5ccaaa7ed27e39e8c14a8` | Runtime/build implementation matches the other candidates; two minor catalog corrections remain below. |
| Claude | `22353a7221e6f23e9421a4f337b12ef8a05d943d` | Runtime/build implementation matches the other candidates; one minor catalog correction remains below. |
| Codex | `b7916f141b6b9723b74bc6f989489d5a9972ef04` | Runtime/build implementation matches the other candidates; clearest current-versus-planned documentation and pin-specific local verification evidence. |

No blocking runtime or build defect was identified in any candidate. Direct
file reads show byte-identical root CMake, document CMake, macOS CMake, all
four document/import sources, `FinaleAppDelegate.mm` and `Info.plist.in`
across the three pins. Muse's parent `app/CMakeLists.txt` differs only by a
blank line. All now implement the selected Codex plan's actual naming and
split, rather than their earlier plans' differing choices:

- The project and macOS bundle/executable are Fluidic, with all four visible
  UI strings updated and `com.gwhizoftv.finalerev` preserved.
- `finalerev-document` and `finalerev-document-tests` have the requested names;
  both subsystem CMake files exist, and macOS inclusion remains Apple-only.
- The public include directory follows the move, private dependency links
  and compiler flags are preserved, and the optional fixture registration
  and existing CTest names remain intact.
- `finalerev` and `finalerev::integration` remain unchanged. The earlier
  proposed namespace mismatch in Claude's plan does not occur in its actual
  implementation.
- Every candidate updates currentFiles to include the moved paths and new
  CMake files. Muse's earlier stale-path and missing-macOS-file plan defects
  are corrected in its implementation.

The remaining findings are documentation issues, not build failures:

1. **[P3] Muse — `docs/source-tree/design.json:203`.** An implemented Stage 1
   catalog must record the settled namespace choice rather than present it
   as work to decide when the file moves. This entry still says the namespace
   may change when the file moves and that the rename belongs to Stage 1,
   while the file is already marked existing and Stage 1 is complete. The
   generated `docs/SOURCE-TREE.md:448` therefore publishes an obsolete open
   question instead of explaining the deliberate retained namespace. Record
   the decision to keep `finalerev::integration` and regenerate the page.
   Claude records that decision, and Codex records it in the responsibility
   text with no open question.

2. **[P3] Muse and Claude — `docs/source-tree/design.json:671` in each pin.**
   An existing build file's responsibility must distinguish current ownership
   from future architectural goals. Both entries claim that only the macOS
   folder enables Objective-C++ and Apple frameworks, but the unchanged root
   `CMakeLists.txt:9` enables `OBJC`/`OBJCXX`, and line 17 discovers Foundation
   for the root toolchain probe. This false ownership claim is published in
   the generated catalog (`docs/SOURCE-TREE.md:524` for Muse, line 503 for
   Claude), despite Stage 1 intentionally retaining that root setup. Describe
   the bundle/framework ownership and explicitly retain the root language
   setup and probe, then regenerate. Codex's catalog already makes that
   distinction. No runtime refactor is needed to correct the documentation.

All three stay within the requested rename, roadmap reconciliation and Stage 1
move. Their only new product files are the two justified CMake files and four
move destinations. They reuse the existing session/import logic and test
fixtures, introduce no dependency or speculative abstraction, and leave later
UI extraction, export, editing, layout, playback and Windows UI unimplemented.
The document test source, CI workflow, source-tree validator, both TSV
inventories and CROSSWALK are also byte-identical across the candidates.
There is no test-suite expansion to review.

The documentation distinguishes the candidates. Muse provides a condensed
architecture summary and names all remaining stages. Claude and Codex provide
the full seven-stage table and more detailed dependency/model decisions.
All preserve the owner-defined portability and playback gates and historical
Swift coverage. Codex most explicitly separates the existing session/import
layer from the proposed registry/export/UI libraries, explains why internal
names and bundle identity remain, and labels the generated dependency graph
as the planned architecture while describing the current direct bundle link.

Verification evidence was read rather than rerun. The action supplies no
coordinator verification results for these pins. Muse and Claude's checked
APP-STARTUP evidence and commit messages contain no pin-specific issue-58
test results; the older evidence there explicitly covers `9ba3c06` and is not
a pass for either new pin. Codex's `docs/APP-STARTUP.md:261` records the local
Debug configure/target build, 2/2 existing smoke CTests, bundle checks, full
and hermetic source-tree validation, dependency verification and documentation
link checks executed during implementation. Those results are also present
in this session's tool output. They do not claim a new Windows, attended GUI,
optional existing-MUSX or full coordinator project-check result. Identical
runtime code supports equivalence of the implementations, but is not a claim
that the other agents executed the same commands. No product tests were run
merely to publish this comparison.

Recommend **Codex `b7916f141b6b9723b74bc6f989489d5a9972ef04`** as the integration
candidate: it has the same implementation as its peers, the most complete
current-state documentation and explicit focused verification evidence.
Claude is a close alternative with the minor ownership-text correction above;
Muse additionally needs the namespace catalog note resolved. Final acceptance
remains subject to the coordinator's required checks at the selected pin.
