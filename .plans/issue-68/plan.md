# Issue 68 plan: Stage 5A production score layout and macOS score view

Baseline: `904b16afccd77297ee8a897aa501f66a0128d2c5` (main after PR #67).
Agent: claude. The plan adds a portable `finalerev-layout` library, which
produces paginated, positioned, identity-tagged display lists from the current
`DocumentSnapshot`. It also adds a macOS `MusView` that draws those lists in
place of the summary text. Selection, note-entry UI, editing menus and palettes
(5B, #69) and printing/PDF (5C, #70) are out of scope. This issue adds no
mutation API, and Stage 4's supported-edit boundary does not change.

## Exact File List to be changed or deleted

Nothing is deleted.

| Path | Change |
| --- | --- |
| `app/CMakeLists.txt` | Add `add_subdirectory(layout)` after `editing`, before the Apple-only `macos`. |
| `app/document/MusicDocument.h` | Add one read-only accessor: `std::shared_ptr<const integration::Model> DocumentSnapshot::model() const;`. It returns null for a default or closed snapshot. Nothing else in the API changes. |
| `app/document/MusicDocument.cpp` | Implement `DocumentSnapshot::model()`. It returns `state_->model` only while the control block is alive and the token matches, the same liveness rule as `entries()`. |
| `app/document/import/MusxImport.h` | Add `const std::shared_ptr<musx::dom::Document>& Model::musx() const noexcept`. A comment states that published models are immutable: callers read only and must hold `musxLogMutex()` around musxdom calculations. |
| `app/macos/CMakeLists.txt` | Add `MusView.mm` and `CoreTextFontMetrics.mm` to `finalerev-macos-ui`. Link `finalerev-layout`, plus the `CoreText` and `CoreGraphics` frameworks via `find_library`. Give the opt-in `finalerev-mac-editing-tests` the compile definition `FINALEREV_LAYOUT_FIXTURE` (the pinned public `notAscii-其れ.musx` under `${FINALEREV_DEPENDENCIES}/src/denigma/tests/data/inputs`). |
| `app/macos/MusicWindowController.h` | Declare the view actions `zoomIn:`, `zoomOut:`, `zoomToActualSize:`, `fitPage:`, `fitWidth:`, `showDiagnostics:` and `selectPart:`. Add the read-only `scoreView` property, which the opt-in AppKit test uses. |
| `app/macos/MusicWindowController.mm` | Replace the `NSTextView` summary with a scroll view hosting `MusView`. Add a top bar with three controls: a part pop-up (Score plus linked parts), a zoom pop-up and a Diagnostics button. A bottom status line combines save state with an "incomplete notation" notice. The window owns a `layout::LayoutSession`. The existing subscription now also invalidates the session and view. The new actions get `validateMenuItem:` support. The diagnostics sheet shows import diagnostics, the capability reason and layout diagnostics. Save, Save As, autosave, recovery, close and undo/redo code paths are unchanged. `windowWillClose:` resets the session before the history and document. |
| `app/macos/ApplicationMenus.mm` | Add a View menu with Zoom In (⌘+), Zoom Out (⌘−), Actual Size (⌘0), Fit Page, Fit Width, a separator and Show Diagnostics. Each item targets the first responder. The menu adds no editing items. |
| `app/localization/Localization.h` | Add the text IDs listed under Reuse and Scope → Localization. |
| `app/localization/resources/root.txt` | English messages for every new ID. |
| `app/localization/resources/es.txt` | Spanish messages for every new ID. |
| `app/localization/resources/it.txt` | Italian messages for every new ID. |
| `tests/MusicDocumentTests.cpp` | Add `--layout INPUTS_DIR` (the `layout-core` group) and the opt-in `--layout-corpus DIR` timing mode, together with a controlled `TestMetrics` implementation of `layout::FontMetrics`. |
| `tests/MacEditingTests.mm` | Extend the existing opt-in AppKit test to cover the score view. See Tests. |
| `.github/workflows/core.yml` | Extend the CTest filter to `^(document-core|document-export|editing-core|layout-core|native-toolchain)$`. |
| `docs/ROADMAP.md` | Stage 5 row: 5A is implemented, with a link to LAYOUT.md; 5B (#69) and 5C (#70) are pending. |
| `docs/EDITING.md` | The introduction no longer says windows "still display a summary". It points to LAYOUT.md for the score view; 5B owns interactive entry. |
| `docs/APP-STARTUP.md` | Update the summary-window statements (lines 18, 39 and 86 at baseline), and the CI-scope paragraph (line 66) to name `layout-core`. |
| `docs/SETUP.md` | Line 366's statement that "Editing, undo, serialization … remain future work" now points to EDITING.md and LAYOUT.md. It keeps playback as future work. |
| `docs/source-tree/design.json` | `finalerev-layout` target → `existing`. These files become `existing`, with responsibilities updated: `app/layout/{CMakeLists.txt, DisplayList.h, FontMetrics.h, GlyphMapping.{h,cpp}, PageLayout.{h,cpp}, SystemLayout.{h,cpp}, NotationLayout.{h,cpp}}`, `app/macos/MusView.{h,mm}` and `app/macos/CoreTextFontMetrics.{h,mm}`. The `finalerev-macos-ui` responsibility now mentions the score view. `HitTesting.{h,cpp}` and `ScorePrinting.*` stay `proposed`, for 5B and 5C. |
| `docs/SOURCE-TREE.md` | Generated section only, regenerated by `python3 scripts/source_tree.py --write`. Observed/decision prose gains one "Observed after issue 68" paragraph. |
| `docs/source-tree/CROSSWALK.md` | Regenerated by `scripts/source_tree.py --write`. |
| `docs/source-tree/finale-crosswalk.tsv` | Regenerated by `scripts/source_tree.py --write`, for rows whose target files change status. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerated by `scripts/source_tree.py --write`. The `use` of `smufl_mapping` `src/smufl_mapping.h` and its `src/detail` headers changes from proposed to current. |

If `--write` leaves one of the four generated files byte-identical, that file
goes unchanged. Nothing outside this table is changed.

## Exact file list to be created

| Path | Purpose |
| --- | --- |
| `app/layout/CMakeLists.txt` | Declares `finalerev-layout` (STATIC): `GlyphMapping.cpp PageLayout.cpp SystemLayout.cpp NotationLayout.cpp`. It links PUBLIC `finalerev-document` and PRIVATE `musx`, `smufl_mapping`. Warning flags mirror `finalerev-editing`: `/W4 /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor` plus `NOMINMAX` on MSVC, and `-Wall -Wextra -Wpedantic` elsewhere. Under `BUILD_TESTING` it links `finalerev-layout` into `finalerev-document-tests` and registers `add_test(NAME layout-core COMMAND finalerev-document-tests --layout "${FINALEREV_DEPENDENCIES}/src/denigma/tests/data/inputs")`. This is the same pattern `app/editing/CMakeLists.txt` uses for `editing-core`. |
| `app/layout/DisplayList.h` | Header-only portable contract: coordinates, units, font references, drawable items, element identities, hit regions, pages, `ScoreLayout` and `LayoutDiagnostic`. Platform drawing consumes only this. |
| `app/layout/FontMetrics.h` | Header-only abstract interface implemented by `CoreTextFontMetrics`, and by the test-only `TestMetrics`. |
| `app/layout/GlyphMapping.h` | SMuFL glyph identities used by layout, plus the adapter over `smufl_mapping`: legacy/SMuFL character → SMuFL name → codepoint, and music-font selection with explicit substitution reporting. |
| `app/layout/GlyphMapping.cpp` | Implementation. |
| `app/layout/PageLayout.h` | Public entry points: `availableParts`, `layoutScore`, and `LayoutSession` (current-revision cache, invalidation, stale-publication guard). Also covers page size and margins, system stacking, pagination and page text. |
| `app/layout/PageLayout.cpp` | Implementation. |
| `app/layout/SystemLayout.h` | Internal to the library. Measure-to-system assignment (honored or computed), staff vertical placement and horizontal music spacing within a system. |
| `app/layout/SystemLayout.cpp` | Implementation. |
| `app/layout/NotationLayout.h` | Internal to the library. Converts one laid-out system to display items and hit regions for the supported notation (see Supported notation), and counts omitted notation. |
| `app/layout/NotationLayout.cpp` | Implementation. |
| `app/macos/MusView.h` | `NSView` subclass interface: the layout session it draws, zoom, fit modes, and the displayed part and revision. |
| `app/macos/MusView.mm` | Draws `ScoreLayout` pages with Core Graphics and Core Text. Covers scrolling geometry, zoom, fit, Retina/backing-scale changes and accessibility. It has no musical logic and no mouse or key editing. |
| `app/macos/CoreTextFontMetrics.h` | Core Text implementation of `layout::FontMetrics`. |
| `app/macos/CoreTextFontMetrics.mm` | Implementation. Also creates the cached `CTFontRef`s that `MusView` uses to draw. |
| `docs/LAYOUT.md` | Stage 5A contracts and support boundary for 5B/5C (see Reuse and Scope → Documentation). Also records fonts and licensing, honored versus computed settings, invalidation, limits and budget, Finale comparisons and validation evidence, keeping local, CI and coordinator results separate. |

`.plans/issue-68/plan.md` is this artifact.

## Reuse and Scope

### Existing production APIs reused (unchanged unless listed above)

- **Document, snapshots, identities.** `MusicDocument::{open, create,
  snapshot, token, diagnostics, capabilities, subscribe, isDirty,
  needsSave}`; `DocumentSnapshot::{token, revision, entries}`; and the types
  `DocumentToken`, `MusicalContext`, `EntryHandle`, `NoteHandle`, `EntryView`,
  `NoteView`, `WrittenPitch`, `Rational`, `Subscription` and `DocumentChange`.
  Layout gets entry and note identities from `DocumentSnapshot::entries(context)`,
  so hit regions carry exactly the handles that Stage 4's `Selection::select`
  and `NoteEntry` factories accept. Layout never creates handles of its own.
- **Model.** `integration::Model::staffIds(part)` gives score and part staff
  order. `integration::musxLogMutex()` serializes musxdom calculations, the
  same rule Import and Export follow. The new `DocumentSnapshot::model()` and
  `Model::musx()` accessors are the only way into the immutable published
  musxdom document. Layout copies values out and keeps no model pointer in its
  output. Legacy MUS documents come through the same path: the model is
  `finale_mus_reader`'s actual import, and no source XML is needed.
- **musxdom (pinned `cfbc896e3375`), used directly, as SOURCE-TREE decides.**
  - Page and system records: `others::Page` (size, margins, `percent`,
    `isLayoutCalculated()`) and `others::StaffSystem` (`startMeas`/`endMeas`,
    margins, `distanceToPrev`, `calcSystemScaling()`,
    `calcStaffScaling()`).
  - `Document::calcScrollViewCmper`/`getScrollViewStaves`, and
    `util::Layout::calcSystemStavesOrScrollView` for each system's staff list
    and distances.
  - Measures and staves: `others::Measure` (width, `barlineType`, key and time
    creation, show flags) and `others::StaffComposite::createCurrent` (clef,
    transposition, notation style).
  - Entries and notes: `details::GFrameHoldContext`/`EntryFrame`,
    `EntryInfoPtr::{calcUpStem, calcIsBeamStart, calcNumberOfBeams,
    calcUnbeamed, calcBeamStubIsLeft, calcBeamContinuesRightOverBarline,
    calcIsFullMeasureRest, calcDisplaysAsRest}`, `NoteInfoPtr::{calcNoteProperties,
    calcHasTieStart, calcTieTo}`, and the `Note::showAcci`/`parenAcci` flags.
  - Tuplets: `frame->tupletInfo`.
  - Options: `options::{PageFormatOptions, MusicSpacingOptions,
    LineCurveOptions, StemOptions, BeamOptions, ClefOptions, FontOptions,
    TimeSignatureOptions, TieOptions, TupletOptions}`.
  - Text: `others::Staff::{getFullInstrumentName, getAbbreviatedName}`,
    `others::PageTextAssign` + `TextBlock::getRawTextCtx`, and
    `others::PartDefinition` names.
- **smufl_mapping (pinned `0d40955ab3d7`).** `getGlyphInfo`,
  `getGlyphNameForFont`, `getSmuflFontInfo`, `getLegacyFontInfo` and
  `LegacyFontInfo::smuflSuccessorFont` are wrapped by `GlyphMapping`. The
  `smufl_mapping` CMake target already exists in the resolved-target inventory
  (`cmake/AppDependencies.cmake`), so this is no new dependency, pin or patch.
  THIRD-PARTY-NOTICES.md already carries its notice.
- **Editing (tests only).** `editing::UndoHistory::{attach, execute, undo,
  redo}` and `editing::NoteEntry::{insertNote, changePitch, deleteEntry}`
  drive the refresh tests. Layout itself does not link `finalerev-editing`.
- **Saving (tests only).** `saving::saveDocument` and `MusicDocument::open`
  provide the native-reopen case.
- **macOS.** `FCText`, `FCStringWithUTF8`, the window's existing
  `_subscription`, `_history`, save and recovery code, `FCMusicUndoManager` and
  `ApplicationMenus`.
- **Tests and fixtures.** `require`, `read`, `Scratch`, `take`/`applied`, the
  `main` mode dispatch, and the `--export-corpus` pattern (reused for
  `--layout-corpus`) in `tests/MusicDocumentTests.cpp`. Fixtures are the pinned
  public Denigma inputs already used by `document-export` (`notAscii-其れ.musx`,
  `large_orchestra.musx`, `legacy-mus/*.mus`) plus the existing
  `transposition`, `piano3staff`, `voices`, `secbeams`, `tie_continuation`,
  `tuplet_dotted_reference`, `timesigs_changing`, `clef_changes`, `page_text`
  and `grace_beamed` files in the same directory. No fixture is copied into Git.
  No private score content is committed.

### Why each new file exists

The library files are exactly the `finalerev-layout` responsibilities that
`docs/source-tree/design.json` already plans and the issue names (`PageLayout`,
`SystemLayout`, `NotationLayout`, `DisplayList`, `GlyphMapping`, `FontMetrics`,
plus the target's `CMakeLists.txt`). `MusView` and `CoreTextFontMetrics` are the
planned macOS adapters.

`docs/LAYOUT.md` is the counterpart of `docs/EDITING.md`. The issue requires
documented public contracts for 5B and 5C, recorded limitations, fonts and
licensing, measured budgets and Finale comparisons. Spreading those across
EDITING/SETUP would bury the 5A boundary.

The plan adds no `HitTesting.{h,cpp}`. 5A generates hit regions inside the
display list, and a point query is 5B's responsibility. The plan adds no
`ScorePrinting`; that is 5C. It adds no `render/` layer and no second score
model.

### Contracts (in `DisplayList.h` and `FontMetrics.h`, documented in LAYOUT.md)

- **Coordinates.** Page space has its origin at the page's top-left corner,
  with +x right and +y down. The unit is the EVPU (1/288 inch) as `double`. The
  conversion constants are `kEvpuPerInch = 288` and `kEvpuPerPoint = 4`. One
  staff space at 100% equals 24 EVPU, and one EFIX equals 1/64 EVPU.
  - Finale stores y upward. Layout negates once, while reading records, and
    nowhere else.
  - The staff scale is `system scaling × staff scaling × page percent`,
    calculated by musxdom. Layout applies it to all music in that staff. Text
    point sizes scale with page percent only.
  - Screen transforms (zoom, scroll, backing scale) live only in `MusView` and
    never change `ScoreLayout` values.
- **Fonts.** A `FontRef` holds `{family (UTF-8), sizeEvpu, bold, italic,
  role: Music|Text}`. `ScoreLayout::fonts` is a deduplicated table that items
  index.
  - The music font size is one em = 4 staff spaces, the SMuFL convention.
  - Glyph identity is `{fontIndex, codepoint, smuflName}`. `smuflName` is empty
    only for text-role glyphs.
  - The metric unit is the em fraction with y down. Bounds are relative to the
    glyph origin on the baseline. The SMuFL anchors `stemUpSE`/`stemDownNW` are
    not available from the OS, so stems attach at the right or left edge of the
    notehead's bounding box. LAYOUT.md records this as a limitation.
- **Items.** A `std::variant` of:
  - `Glyph`
  - `Text`: UTF-8 with a baseline origin.
  - `Line`: from/to and thickness, butt caps.
  - `Quad`: a filled four-point polygon, used for beams.
  - `Tie`: a filled lens made of two cubic Béziers sharing their endpoints.
  - `Placeholder`: a stroked rectangle shown where a font or glyph is missing.

  Every item carries `Rect bounds` and an `ElementId`. Drawing order is item
  order. Nothing is clipped except at the page rectangle, and page bounds are
  `{0, 0, width, height}`.
- **Identity and hit regions.** `ElementKind` lists `Staff`, `Barline`, `Clef`,
  `KeySignature`, `TimeSignature`, `Note`, `Rest`, `Accidental`, `Dot`, `Stem`,
  `Flag`, `Beam`, `Tie`, `Tuplet`, `LedgerLine`, `StaffName`, `PageText`,
  `Placeholder`.
  - `Target` is `std::variant<std::monostate, StaffMeasure{DocumentToken,
    part, staff, measure}, EntryHandle, NoteHandle>`. `HitRegion{Rect bounds;
    ElementKind kind; Target target;}` lives in each page.
    - Noteheads, accidentals and dots target their `NoteHandle`.
    - Stems, flags, beams, rests and tuplets target the owning `EntryHandle`.
    - Staves, barlines, clefs, keys and times target `StaffMeasure`.
  - Legacy documents whose `entries()` reject ambiguous identities still draw.
    Their entry and note regions fall back to `StaffMeasure`, and LAYOUT.md
    records this.
- **Output binding.** `ScoreLayout{DocumentToken token; std::uint64_t revision;
  std::uint16_t part; std::vector<FontRef> fonts; std::vector<Page> pages;
  std::vector<LayoutDiagnostic> diagnostics; bool complete;}` where
  `Page{double width, height; std::vector<Item> items; std::vector<HitRegion>
  regions;}`.
  - `complete` is false whenever any notation was omitted or substituted by
    placeholders.
  - Values only: no pointers or references into the document. Output is
    deterministic, so `operator==` is defaulted.
  - The paginated `pages` vector is the 5C input.
- **FontMetrics.**
  ```cpp
  class FontMetrics {
  public:
    virtual ~FontMetrics() = default;
    // Exact family match only; nullopt means not installed (no OS fallback).
    virtual std::optional<FontFace> face(std::string_view family) const = 0;   // {family, version}
    // Em-relative, y-down; nullopt means the font lacks the glyph.
    virtual std::optional<GlyphMetrics> glyph(const FontRef&, char32_t) const = 0; // {advance, bounds}
    virtual std::optional<TextMetrics> text(const FontRef&, std::string_view utf8) const = 0; // {advance, ascent, descent}
  };
  ```
  Layout receives `const FontMetrics&` for the duration of one
  `layoutScore` call. `LayoutSession` holds a
  `std::shared_ptr<const FontMetrics>`.
- **Entry points (`PageLayout.h`).**
  - `std::vector<PartChoice> availableParts(const DocumentSnapshot&)` returns
    the score (part 0) plus the linked parts, in `PartDefinition` order, with
    their score-content names.
  - `Result<ScoreLayout> layoutScore(const DocumentSnapshot&, std::uint16_t
    part, const FontMetrics&, const LayoutLimits& = {})` is a pure function.
    Errors use the existing `EditError`/`Result`:
    - `Closed` for a dead snapshot;
    - `Invalid` for an absent part;
    - `Dependency` when musxdom throws while reading, with a
      `LayoutInvalid` diagnostic.
  - `LayoutSession`:
    - `attach(std::shared_ptr<MusicDocument>, std::shared_ptr<const
      FontMetrics>, part)` stores a `weak_ptr` to the document and subscribes.
      The callback only marks the session stale and calls the optional
      `onInvalidate`.
    - `current()` returns the cached `std::shared_ptr<const ScoreLayout>`.
      When the document's revision or part differs, it first rebuilds the whole
      document synchronously on the owner thread. It returns `Closed` after the
      document dies.
    - `publish(std::shared_ptr<const ScoreLayout>)` returns false, keeping the
      cache, unless the token matches, the part matches and the revision equals
      the document's current revision.
    - `setPart(part)`.

    The destructor resets the subscription. Invalidation is whole-document in
    5A. `DocumentChange::contexts` is not used for partial rebuilds, and
    LAYOUT.md records that.

### Supported notation (exact 5A cases)

Drawn:
- Ordinary pitched five-line staves in Standard notation style, with the
  staff-line count from the staff record. Different line counts are drawn as
  stored.
- Staff and instrument names: full names on the first system and abbreviated
  names afterwards. `StaffSystem::noNames` is honored.
- System-start barlines.
- Barline types `Normal`, `Double`, `Final` and `None`.
- Clefs: the start-of-system clef and mid-measure or measure-start clef changes
  from `gfhold` clef lists. Each is mapped through `ClefOptions` →
  `GlyphMapping`, and change clefs are drawn at `ClefOptions` change percent.
- Key signatures: linear keys from −7 to +7, including the written key of
  key-signature-transposing staves, with cancellation naturals on key change.
- Time signatures: simple and compound displays (display time when present),
  and common/cut abbreviations per `TimeSignatureOptions`.
- Layers 1–4, voices 1 and 2.
- Notes and chords: the black, half, whole and double-whole noteheads chosen by
  duration.
- Accidentals where musxdom's `showAcci` is set: sharp, flat, natural, double
  sharp and double flat, with parentheses. Chord accidentals use the column
  rule in LAYOUT.md.
- Ledger lines, augmentation dots, and stems with direction from
  `calcUpStem`.
- Flags from the 8th to the 128th for unbeamed entries.
- In-measure primary and secondary beams, with beam stubs.
- Rests from whole to 128th: floating rests at their default positions, fixed
  rests at their stored positions, and full-measure rests centered.
- Simple non-nested tuplets: number and bracket per the `TupletDef` show flags.
- Ties within a system, as half-ties at system breaks.
- Page text from `PageTextAssign`. Single-font plain text is drawn with the
  `^page`, `^totpages`, `^title`, `^composer` and `^copyright` inserts
  resolved through musxdom's parsing context.
- Written pitch per musxdom `PitchMode::CurrentView` for the displayed part.
  Linked parts get part-scoped overrides through `createCurrent` and `gfhold`
  lookups with that part id.

Hidden entries (`isHidden`) are not drawn and have no hit region, which matches
Finale.

Omitted, with counted `LayoutDiagnostic`s and `complete = false`:

| Category | What is omitted |
| --- | --- |
| `NotationGraceNotes` | Grace notes. |
| `NotationCrossStaff` | Cross-staff notes. |
| `NotationSmartShapes` | Slurs, hairpins, ottavas, trills and other smart shapes. |
| `NotationExpressions` | Expressions. |
| `NotationArticulations` | Articulations. |
| `NotationLyrics` | Lyrics. |
| `NotationChordSymbols` | Chord symbols. |
| `NotationPercussionTab` | Percussion and tablature staves. Their entries are not drawn. |
| `NotationNestedTuplets` | Nested tuplets. Notes are drawn; the brackets are not. |
| `NotationComplexBeams` | Beams over barlines, cross-staff beams and feathered beams. Those entries get flags instead. |
| `NotationRepeatsEndings` | Repeat barlines, endings and text repeats. Barlines fall back to normal. |
| `NotationMultimeasureRests` | Multimeasure rests. Measures are drawn individually. |
| `NotationKeyTime` | Nonlinear or custom keys and composite or independent time signatures. |
| `NotationGroups` | Staff groups, braces and brackets. |
| `NotationOther` | Measure text, page graphics, multi-font text blocks and custom noteheads that `GlyphMapping` cannot map. |

A missing font or glyph produces a `Placeholder` and a diagnostic. Layout never
draws a silently substituted glyph.

### Honored versus computed settings

**Honored when the part's pages report `Page::isLayoutCalculated()`:**
- Page size, margins and percent.
- Each system's measure range, left and right margins, `distanceToPrev`/`top`,
  and system and staff scaling.
- Staff top distances from the system's `StaffUsed` list.
- Stored `Measure::width` as the natural measure width.
- Page text placement.

**Computed otherwise** (New, legacy imports without a calculated layout, and
uncalculated parts):
- Page size, margins and staff height from `PageFormatOptions` (score or parts
  format) when present.
- Otherwise the constants documented in LAYOUT.md: US Letter (2448×3168 EVPU),
  144 EVPU margins, staff top-to-top distance 288 EVPU, system gap 288 EVPU and
  100% scaling.
- Systems are filled greedily by natural measure width.

**Always computed:**
- Horizontal positions inside measures, from duration-proportional spacing over
  the union of onsets on all staves and layers of the system. Widths use the
  `MusicSpacingOptions` reference width, reference duration and scaling factor
  when present, with documented constants otherwise, and `minDistance` padding.
- Justification to the system width. Every honored system is justified. Among
  computed systems, all except the last are justified.

Finale beat charts, manual note positions and name-position offsets are not
honored in 5A, and LAYOUT.md records this.

### Fonts and licensing

**Music-font selection** (`GlyphMapping::selectMusicFont`) tries these in order:
1. The document's default music font from `FontOptions`, if SMuFL and
   installed.
2. Its `smufl_mapping` successor, if the font is legacy and the successor is
   installed (info diagnostic `LayoutFontSuccessor`).
3. `Finale Maestro`.
4. `Bravura`.

Steps 3 and 4 each emit warning `LayoutFontSubstituted`. If none is installed,
layout emits error `LayoutMissingMusicFont` and draws every music glyph as a
placeholder.

New documents name no font and start at step 3. Text uses the record's font
family when installed. Otherwise it uses the system font, with info
`LayoutTextFontSubstituted`; text substitution does not misrepresent music.

No font is bundled or downloaded in 5A, and no dependency is added. LAYOUT.md
records:
- the selected families and the versions Core Text reports on the
  verification machine;
- that Finale Maestro is MakeMusic-installed with Finale and is not
  redistributed by us;
- that Bravura is SIL OFL 1.1 from Steinberg and is only used when installed;
- that bundling a font is release/distribution work.

Portable tests never touch real fonts.

### Localization (exact new `TextId`s; English, Spanish and Italian entries for each)

**View menu:** `MenuView`, `MenuZoomIn`, `MenuZoomOut`, `MenuActualSize`,
`MenuFitPage`, `MenuFitWidth`, `MenuShowDiagnostics`.

**View controls:** `ViewPartScore`, `ViewPartAccessibility`,
`ViewZoomAccessibility`, `ViewZoomPercent` (`{0, number, percent}`),
`ViewZoomFitPage`, `ViewZoomFitWidth`, `ViewDiagnosticsButton`,
`ScoreViewAccessibility` (`Page {0} of {1}`), `DiagnosticsTitle`,
`DiagnosticsNone`, `LayoutIncompleteNotice`.

**Layout diagnostics:** `LayoutInvalid`, `LayoutLimitExceeded`,
`LayoutMissingMusicFont`, `LayoutFontSubstituted`, `LayoutFontSuccessor`,
`LayoutTextFontSubstituted`, `LayoutMissingGlyph`, `LayoutOmitted`
(`{0, plural, …}` count plus a `{1}` category).

**Omitted-notation categories:** the 15 `Notation*` category IDs in the table
above.

`LayoutDiagnostic` stores a `TextId`, numeric and string arguments, and a
severity. UI text is produced with `localization::format`. Category arguments
are themselves catalog text, so no English fragments are concatenated.
Font, glyph and part names are exempt score or format content.

### Bounded behavior

`LayoutLimits` defaults:
- `maxPages = 2000`
- `maxItemsPerPage = 200000`

Exceeding a limit stops pagination at the limit and adds `LayoutLimitExceeded`
with `complete = false`. A musxdom exception becomes a `Dependency` error.
`MusView` then shows the localized `LayoutInvalid` message in the view and in
the status line. It never shows an empty page as if the score were valid.

All layout runs on the document's owner thread under `musxLogMutex()`. It
performs no mutation. Viewing, zooming and part changes never call a mutating
API, and the tests assert this.

### Scope guards

No changes to:
- `NoteEntry`, `UndoHistory`, `Selection`, save/MUSX writers or export;
- `--inspect` in `main.mm`;
- the dependency pins, or any provisioned dependency source.

No new mouse or keyboard musical interaction, no editing menu items, palettes
or debug edit UI, no printing, and no MUSX writer.

## Tests

### Portable tests: `layout-core` in `tests/MusicDocumentTests.cpp`

`layout-core` is the new `--layout INPUTS_DIR` mode in the existing
`tests/MusicDocumentTests.cpp`. It runs in CI on Apple Clang and MSVC through
the extended `core.yml` filter. It uses `TestMetrics`, a fixed table of em
boxes and advances for the SMuFL names layout requests, plus text advance =
0.5 em per code point. Constructor switches make it report a missing family or
a missing named glyph. Each case fails on the baseline, where `--layout` and
`finalerev-layout` do not exist, and passes afterward.

1. **New, plus refresh, undo, redo and staleness.**
   - Setup: `MusicDocument::create`, then `layoutScore(snapshot, 0, metrics)`.
   - Expect one Letter page; one staff of five lines at the computed y; a
     `gClef`, `timeSig4` × 2 and a final barline; and a `StaffMeasure`
     region for (part 0, staff 1, measure 1).
   - Then `UndoHistory::execute(NoteEntry::insertNote(... C4 quarter))`.
     `session->current()` has `revision == document->snapshot().revision()`.
     It contains one `noteheadBlack` whose `NoteHandle` equals the handle
     from `snapshot().entries(context)`, at y = staff top + staffPosition × 12.
     There is a stem and a ledger line.
   - After `undo()` there is no notehead and the layout equals the pre-insert
     layout, apart from its revision. After `redo()` the same handle returns.
   - A layout built from the captured pre-edit snapshot is refused by
     `session->publish` and does not replace `current()`.
   - No source file is reopened.
2. **Determinism and no dirtying.** Two layouts of the same snapshot compare
   equal. For an imported score, `isDirty()` and `needsSave()` are unchanged
   after layouts of the score and every part, and after `setPart`.
3. **MUSX: transposition and written pitch.** On `transposition.musx`, every
   drawn notehead's staff position equals musxdom's `CurrentView` value. On
   the transposing staff it differs from concert pitch. The written key
   signature glyph count matches the staff's written key.
4. **Linked part.** For `notAscii-其れ.musx`, `availableParts` returns the
   score plus the "オボえ" part. The part layout contains only that part's
   staves, in `Model::staffIds(part)` order, and uses the part's page size.
   Its regions carry `part = 1`.
5. **Multi-system and multi-page pagination.** For `page_text.musx`, the page
   count equals the score's calculated `pageSpec` count. Each system's first
   and last measure regions equal `staffSystemSpec.startMeas/endMeas-1`.
   `^page` text resolves to the page number on two different pages.
6. **Multi-staff, layers, beams, ties, tuplets, key/time/clef changes.**
   - `piano3staff.musx`: staff order, and stems per `calcUpStem`.
   - `voices.musx`: noteheads in layers 1 and 2 carry `context.layer` 1/2.
   - `secbeams.musx`: primary plus secondary `Beam` quads, with counts from
     `calcNumberOfBeams`.
   - `tie_continuation.musx`: a `Tie` count per `calcHasTieStart`, and
     half-ties at breaks.
   - `tuplet_dotted_reference.musx`: one `Tuplet` number.
   - `timesigs_changing.musx`: time glyphs at every change measure.
   - `clef_changes.musx`: one clef glyph per change.

   Each is a count or relation, not a pixel snapshot.
7. **Native reopen.** Save New plus one note with `saving::saveDocument`, then
   `MusicDocument::open` the `.fluidic` file. Its layout equals the pre-save
   layout apart from the token.
8. **Legacy.** `legacy-mus/F2008-parts-voiced.mus` produces noteheads and
   staves from its actual model. Ambiguous identities fall back to
   `StaffMeasure` targets. `capabilities().editing` stays false.
9. **Missing fonts and glyphs.** With no music family, every music item is a
   `Placeholder`, `LayoutMissingMusicFont` is present and `complete` is false.
   With one glyph removed, that glyph becomes a placeholder with
   `LayoutMissingGlyph`. With the document font absent but `Bravura` present,
   `LayoutFontSubstituted` is reported.
10. **Unsupported notation is reported.**
    - `grace_beamed.musx` yields `LayoutOmitted` with `NotationGraceNotes` and
      a count > 0.
    - `large_orchestra.musx` lays out with `complete == false` and at least
      one omitted category.
    - The `LayoutOmitted` message formats in all three languages through the
      existing catalog checks.
11. **Lifetime and limits.**
    - After the document's last owner resets, `session->current()` returns
      `Closed` without dereferencing anything.
    - `LayoutLimits{maxPages = 1}` on `page_text.musx` yields one page plus
      `LayoutLimitExceeded`.

The existing `document-core` localization test automatically covers every new
catalog key in all three resource files: non-empty text, valid ICU patterns and
matching argument numbers.

### Opt-in local modes (not CI)

- `finalerev-document-tests --layout-corpus DIR` lays out every `.musx`/`.mus`
  file, for the score and each part, with `TestMetrics`. It prints pages,
  items, diagnostics, completeness and wall time per layout, and verifies that
  the source bytes are unchanged. Release-build runs on the owner corpus
  (`$FINALEREV_WORK/issue-10/corpus/owner`) and on the Denigma inputs supply
  the measurements recorded in LAYOUT.md.
- The proposed first-release budget is a full rebuild in ≤ 500 ms (Release,
  Apple Silicon) for the 47-staff/31-measure `large_orchestra.musx` and for
  each owner score. LAYOUT.md records the measured result and states the
  budget, or the exceedance and its follow-up, as measured. It is not assumed.
- `tests/MacEditingTests.mm` gains score-view cases in the existing attended
  `FINALEREV_APPKIT_EDITING_TESTS=ON` / `mac-editing` test:
  - two windows each own a `MusView`;
  - zoom in, zoom out, Fit Page and Fit Width change only that window's zoom;
  - live resizing in fit mode recomputes zoom;
  - after `executeCommand(insertNote)`, `undo:` and `redo:`, the view's
    displayed revision matches the document's;
  - opening `FINALEREV_LAYOUT_FIXTURE` and selecting its linked part leaves
    `needsSave()` false;
  - Show Diagnostics opens and closes its sheet;
  - Save and recovery assertions stay unchanged.
- Attended manual checks, recorded in LAYOUT.md:
  - navigation and scrolling;
  - Retina and non-Retina displays (moving the window between displays, or
    changing the scaled resolution);
  - multiple windows;
  - the diagnostics sheet;
  - English, Spanish and Italian layouts via `open -n build/debug/Fluidic.app
    --args -AppleLanguages '(es)'` and `'(it)'`.
- **Controlled Finale comparisons, recorded in LAYOUT.md.** Finale 27 PDFs of
  `transposition`, `piano3staff`, `page_text`, the `notAscii-其れ` part and
  `tuplet_dotted_reference` are compared with Fluidic screenshots at a fixed
  zoom.
  - Semantic correctness is recorded separately: notes, pitches and staff
    positions, accidentals, rests, beams, ties, tuplets, clefs, keys, times,
    staff order, system and page measure ranges.
  - Glyph and spacing differences are recorded separately, with these
    tolerances:
    - system and page membership must match exactly;
    - staff vertical distances within ±1 EVPU of the stored values;
    - horizontal positions are compared by order only.
  - Fixture provenance (the Denigma pin and path), font versions, commands and
    results are recorded. No private score content is committed.

### Required commands

These are run and reported as local results; CI and coordinator results are
reported separately:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
python3 scripts/source_tree.py --write && python3 scripts/source_tree.py
```

Focused development checks:
- `ctest --test-dir build/debug -R '^(document-core|editing-core|layout-core)$'`
- `sh scripts/check.sh`, according to hook and coordinator ownership.

MSVC execution is claimed only from the CI run.

## Alternatives Rejected

- **Draw Denigma or musxdom SVG output, or Finale-exported pages.** Denigma
  exports only Shape Designer SVGs. Retained original bytes would show stale
  music after edits, which the issue forbids. No portable identity or hit
  regions.
- **A portable `render/` layer, or Core Graphics types in layout.** Rejected by
  SOURCE-TREE and SETUP: the display list is the only contract, and platforms
  draw it.
- **Reuse Denigma's `denigma_textmetrics`.** It is an internal `src/utils`
  library, not a public include, and it requires a `DenigmaContext`. It
  measures only widths and ascents, not glyph bounds, and it would bind layout
  to Denigma's font resolver. A small `FontMetrics` interface with a Core Text
  implementation, plus a deterministic test implementation, meets the
  controlled-input requirement.
- **A portable FreeType metrics provider now.** It would need font files at
  test time, plus decisions about font distribution and licensing. Controlled
  test metrics are enough to make CI geometry deterministic. FreeType remains
  the open Windows option, recorded in design.json.
- **Bundle Bravura as a new pinned archive.** This adds a dependency, notices
  and bundle resources whose benefit is a release-distribution decision. 5A
  uses installed fonts and explicit diagnostics instead.
- **Incremental invalidation from `DocumentChange::contexts`.** The issue
  allows whole-document rebuilds. Incremental rebuilds need cross-measure
  dependencies (beams, ties, justification) that 5A does not yet model.
  Measured timings decide whether it is needed.
- **Background-thread layout.** musxdom calculations already serialize on
  `musxLogMutex()`, and session ownership is single-threaded. An asynchronous
  path would add cancellation and stale-publication races before any
  measurement justifies it. `publish()` keeps the guard for when it is added.
- **Add `HitTesting.{h,cpp}` now.** Point queries and selection gestures are
  5B. 5A supplies the regions.
- **Honor Finale beat charts and manual entry positions.** That needs
  a broader record model and tests. It is recorded as a limitation, with
  Finale comparisons separating spacing from semantics.
- **Expose a portable notation model from `finalerev-document`.** That would
  put a second score model in front of musxdom, which SOURCE-TREE rejects. A
  read-only accessor to the immutable published model is narrower.

## Risks and Mitigations

- **Exposing the musxdom document breaks immutability.**
  - Mitigation: the accessors return the already-immutable published model
    (`shared_ptr<const Model>`). The contract comment forbids mutation, and
    layout calls only `const` and `calc*` functions under `musxLogMutex()`.
  - Test 2 checks that `isDirty`, `needsSave` and the revision are unchanged
    after layout.
- **musxdom functions throw on unusual records.**
  - Mitigation: each staff/measure frame is laid out in a try block. A failing
    frame is counted as `NotationOther` and the rest continues.
  - A failure of the whole document returns `Dependency` with `LayoutInvalid`
    and is shown in the view. Nothing ever silently shows an empty score.
- **Omitted notation looks like complete music.**
  - Mitigation: every omission is counted and categorized, and
    `complete == false`.
  - The persistent bottom-line notice `LayoutIncompleteNotice` and the
    Diagnostics sheet show it, and test 10 asserts it.
- **Font substitution misleads.**
  - Mitigation: Core Text matching is exact-family only, with no cascade.
  - Every substitution is reported, and missing glyphs become visible
    placeholders.
  - The font versions used are recorded.
- **Stale or dangling output after edits or close.**
  - Mitigation: the output is values only.
  - The session holds a `weak_ptr` to the document and a token- and
    revision-checked `publish`.
  - `windowWillClose:` resets the session before the document.
  - Tests 1 and 11 cover these cases, and the AppKit test covers the window.
- **Performance on large scores (whole rebuild per edit, main thread).**
  - Mitigation: rebuilding is lazy, on the next draw after the invalidation
    callback, so multiple notifications coalesce.
  - Timings are measured with `--layout-corpus` in Release and recorded
    against the stated budget. Exceeding it becomes a documented follow-up,
    not a hidden claim.
- **Cross-compiler determinism (Apple Clang vs MSVC).**
  - Mitigation: the tests compare counts, identities, orders and positions
    computed from integer EVPU inputs and fixed test metrics, with an exact
    comparison where arithmetic is exact and a 1e-6 tolerance elsewhere.
  - No `long double` or locale-dependent formatting.
- **CI does not run the new group.**
  - Mitigation: `core.yml` names `layout-core` explicitly, and LAYOUT.md and
    APP-STARTUP.md describe the filter.
- **Localization drift.**
  - Mitigation: every new ID has three translations, and the existing
    `document-core` catalog test enforces this.
  - Zoom percentages use ICU number formatting, the views use Auto Layout, and
    Spanish and Italian are checked by attended launch.
- **Generated source-tree files drift.**
  - Mitigation: only `design.json` is hand-edited. The four generated files
    come from `scripts/source_tree.py --write` and are checked by
    `scripts/source_tree.py` (also run in `check.sh`).
- **Font licensing.**
  - Mitigation: nothing is redistributed in 5A.
  - LAYOUT.md records the Finale Maestro (MakeMusic, installed with Finale)
    and Bravura (OFL 1.1) assumptions for the later release decision.

## Conclusion

The plan implements the planned `finalerev-layout` responsibilities over the
existing immutable snapshot, using musxdom and smufl_mapping as-is. It adds two
read-only accessors in the document library and the planned macOS
`MusView`/`CoreTextFontMetrics` adapters.

- **Contracts.** Coordinates, fonts, display items, identities, hit regions,
  revision binding and pagination are fixed up front and documented in LAYOUT.md
  for 5B and 5C.
- **Correctness.** Whole-document invalidation is correct, and stale
  publication is refused. Unsupported notation and missing fonts are always
  reported. Viewing never dirties the document.
- **Tests.**
  - One new CI group (`layout-core`) in the existing test executable runs on
    Apple Clang and MSVC.
  - The opt-in corpus timing mode and the existing attended AppKit test are
    extended.
  - Finale comparisons, measurements and font provenance are recorded,
    keeping local, CI and coordinator evidence separate.
- **Scope.** 5B editing interaction and 5C printing stay out of scope.
