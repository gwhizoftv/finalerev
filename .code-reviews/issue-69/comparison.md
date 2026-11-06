## Comparison

Bound implementation pins reviewed from their exported worktrees
(`coord-runtime/issue-69/worktrees/<agent>-<sha>`), compared file-by-file
against each other and against the selected plan
(`d6d58757a7085cf2d58cc33badc2983309abd807` at `.plans/issue-69/plan.md`):

- claude: `a20e1ecb9b4102289be9e8ac19d776db8c9ea2b0`
- codex: `adaad8841e90d019af385ea3fe747b42d981a291`
- muse: `2a942654a3db23ef87b9bce279191065ef518a94`

All three implement the same Stage 5B file map (portable `HitTesting`,
`DisplayList` anchors, document tuplet/width queries, `Selection`
navigation, AppKit view/controller/menus, localization, docs, portable and
AppKit tests). All three keep hit testing stateless, value-based and
AppKit-independent, validate handles against the snapshot, and ship an
`--interaction-evidence` mode. The divergence is API shape and conformance
detail, not architecture.

| Area | claude `a20e1ecb` | codex `adaad884` | muse `2a94265` |
|---|---|---|---|
| Hit-test entry point | Free `hitTest` returning `HitResult` with `HitStatus` | Static `HitTesting` class returning target vectors | Free `hitTest` returning `Hit` with `HitKind` |
| Anchor `before` type | `EntryHandle` | `EntryHandle` (`InsertionBoundary`) | `EntryId` (`InsertionAnchor`) |
| Range-extension masks | Explicit `layerMask`/`voiceMask` params | Via `MusicalContext` fallback | Derived implicitly from anchor context |
| `TupletView` context | `start` only, no owning context | `members` only, no owning context | `context` + `start` + EDU fields |
| Anchor bound accounting | Not counted toward primitive bound | Counted (`primitives + insertions`) | Not counted toward primitive bound |
| Controller UI wiring | Menus for tuplet/width | Menus for tuplet/width | Menus plus inspector sheets and extra ratio item |
| Portable tests | Inline `editing()` + layout hit checks | Inline `editing()` + layout hit checks | Dedicated `editingInteraction()` + `hitTesting()` |

Scope and reuse: all three stay within the issue, reuse the existing
snapshot/command/selection/undo machinery, and add only focused coverage.
Muse wires the broadest UI surface (inspector tuplet/width sheets,
`applySheetTuplet`/`applySheetWidth`, an extra `MenuTupletRatio` item);
codex and claude expose the same commands through menus. Codex's
`MusicWindowController.mm` is the most compact (869 lines vs 1084 claude,
1682 muse) with equivalent menu/print behavior. The `CMakeLists.txt`
difference is source-order trivia only.

Tests: all three extend the existing `MusicDocumentTests.cpp` runner and
`MacEditingTests.mm` with click/key synthesis plus an
`--interaction-evidence` artifact. Muse's AppKit file is the largest (1075
lines vs 628/562) with gap-click and fixture-hash helpers; all three cover
hit ranking, selection geometry, tuplet inspection and width queries.

### Finding 1 — muse anchor uses `EntryId` where the plan requires a handle

`app/layout/DisplayList.h:46`: `std::optional<EntryId> before;`. The rule
(plan.md lines 26 and 146) requires insertion-boundary geometry carrying
"an optional before-entry handle"; codex and claude both use
`std::optional<EntryHandle>`. Hit results must validate entry/note handles
against the snapshot before returning (plan.md line 119), and the command
layer revalidates the before-entry/onset relationship against a fresh
snapshot (plan.md lines 151-152). An `EntryId` cannot travel the
snapshot-handle validation path: the controller must re-resolve id to
handle, and a reallocated id can resolve to the wrong entry where a stale
handle fails closed. Illustrative test: lay out a measure, delete the
before-entry, rebuild the snapshot, resolve the stored id, and show it
names a different entry (or nothing) with no validation error at
hit-test time.

### Finding 2 — muse range extension takes no explicit masks

`app/editing/Selection.cpp:59` (`extendEndpoint`) derives the range masks
from the anchor's own context at lines 67-68
(`1u << (anchor.context.layer - 1)`, `1u << (anchor.context.voice - 1)`).
The rule (plan.md line 25) requires "range extension with explicit
masks"; claude's `extend` takes `layerMask`/`voiceMask` parameters. A
caller cannot extend with masks differing from the anchor's own
layer/voice: the API silently substitutes the anchor's masks.
Illustrative test: anchor a voice-1 entry, request extension with a
voice-2 mask, and observe the resulting range carries the voice-1 mask.

### Finding 3 (minor) — muse and claude omit anchors from the layout bound

`app/layout/PageLayout.cpp:64` (identical in claude): the construction
bound counts `out.primitives` only. The rule (plan.md line 28) requires
insertion metadata in bounded construction; codex counts
`primitives + insertions` and clears them on failure/cancel like all other
output. Under maximum anchor density the muse/claude bound permits
unbounded anchor output past the primitive budget. Illustrative test:
publish a part-scale layer with the primitive bound set below the anchor
count and observe `anchors` exceeding the budget codex enforces.

## Conclusion

Codex `adaad8841e90d019af385ea3fe747b42d981a291` conforms most closely to
the selected plan (handle-typed anchors, bound-counted insertion output,
most compact controller with equal menu/print behavior) and is the
soundest base. Claude `a20e1ecb9b4102289be9e8ac19d776db8c9ea2b0` matches
codex on the two conformance points above with a differently shaped but
complete API. Muse `2a942654a3db23ef87b9bce279191065ef518a94` carries the
broadest UI and test surface but deviates on the anchor handle type and
mask plumbing (Findings 1-2) and shares the bound nuance (Finding 3);
adopting it should first convert `InsertionAnchor.before` to
`std::optional<EntryHandle>` and thread explicit masks through
`extendEndpoint`.
