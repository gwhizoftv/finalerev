# Finale's score structure, from pages to editing tools

This reference groups names observed in **Finale 27.4.1.146**, using its existing
arm64 analysis copy. The universal executable SHA-256 is
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`; the arm64
slice SHA-256 is
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
The extraction is `nm -jU` followed by `xcrun llvm-cxxfilt`, through the
[project environment](TOOLING.md). `-U` excludes undefined imports; local
symbols are retained. Plain `nm -j` has 91,687 rows including 1,392 undefined
imports, so those rows must not be described as defined Finale functions.
There is no exact symbol named `StaffCount`; the observed staff-list vocabulary
is `INSTUSED` and `IULIST`, discussed in the Staff chapter.

The observations below are **name evidence**, not decompiled behavior. A setter
name identifies a likely responsibility; it does not establish units, ownership,
validation, call order, or the precise mutation performed. XML associations
come from the existing [roadmap](ROADMAP.md), and the previously corroborated
load path remains in [PROCESS-RESULTS.md](PROCESS-RESULTS.md#targeted-static-analysis).
No new Ghidra analysis or runtime score experiment was performed here.

The companion [live score memory graph](SCORE-MEMORY-GRAPH.md) records separate
runtime captures, instruction correlations and edit/Undo/view experiments,
with explicit evidence levels and unresolved mappings.

Read the chapters in visual order: page → system/staff → signatures → measure →
entry/note → editing tool. This is a reading order, not a claim that persistent
music is owned by a page. The existing model keeps a staff's identity across
measures; pagination and displayed staff occurrences should be considered
separately. Likewise, a note is a member of an entry, while an entry can be a
chord or rest. Those distinctions matter when planning an independent editor.

```text
Page formatting ── system placement ── displayed staff/measure geometry
                                      ↕ references, not ownership proof
Score staff identity × measure ── frame/layer ── entry ── notes
                                     ↑              ↕ attachments
                     selection/position ── editing tool handlers
```

**How to read the groups.** A family row assigns every defined symbol whose
qualified name begins with that exact owner to its chapter. The narrative
prints important examples; expandable inventories list the
complete operational-method sets described below. Qualified citations omit parameter lists,
collapse overloads and cold clones, and retain the exact spelling. A bare type
names a family, not a promise that Finale exports a symbol consisting solely
of that type's name. Objective-C selectors retain their brackets and colons.
The reproduced inventory retains full demangled names, including overloads.

Nine record families expand methods beginning with Set, Get, Create, Delete,
Load, Save, Exist, Count, Insert, Append, Is, Do, or Handle followed by an
uppercase letter. That narrative expansion excludes markup, FX, Font, EDT,
Convert, SetterFromTag, operator, LibRecord and LibIO names. These exclusions
only shorten the printed method lists: the complete family still belongs to
its chapter and remains in the reproducible inventory. Flag adjustment and
beam calculation families have their own expansions below.

**Scope relative to the selected plan.** This reference deliberately extends
the selected Cursor plan's placements while keeping its four-file scope and
top-down outline. The comparison ballot selected this fuller implementation;
these differences are explicit so maintaining the original plan alone does
not silently remove the additional coverage:

- `GFHOLD` and `FRAMESPEC` connect staff/measure slots to frames and entries;
  `HENTRY` methods are grouped with notes, stems and beams rather than left
  unplaced. The [glossary](GLOSSARY.md#records-and-types) now records
  `HENTRY` as the stored entry record and `TENTRY` as the working entry built
  from it; what the H prefix stands for remains unresolved. `TieSpec`, the `edb` entry families, and the other
  named owners in the chapter tables are also explicit additions.
- Page text/graphics/ossia drawing methods and the flag renderer supplement
  the plan's examples. Handler coverage extends to every listed primary tool,
  not only Simple Entry, Speedy Entry, Note Mover, Staff and Measure.
- Whole-owner tables, regenerated counts and `--inventory` account for the
  named families and expose the remainder. Defined-only `nm -jU` extraction
  replaces the plan's `nm -j` membership source. Section-local required
  citations and nonempty chapter introductions are part of this reference's
  validation contract; the checker validates this guide, not arbitrary
  documents implementing only the original plan.

Repeated `FX_LoadEData`, `FX_SaveEData`, `m_markupMap`, and `GenerateMarkup`
names suggest database/markup adapters alongside record operations. They are
not identical APIs on every type. Their presence is grouped by owner rather
than repeated as separate explanatory rows. Exact persistence semantics remain
with the existing format investigation.

Reproduce and verify with Apple LLVM 21.0.0 `nm` and `llvm-cxxfilt` (observed
2026-10-25), using the pinned analysis copy:

```bash
# Hermetic: reads repository text only, also called by scripts/check.sh.
python3 scripts/test_score_structure.py --structure-only

# Explicit source check: refuses a missing or differently hashed slice.
scripts/finale-env.sh python3 scripts/test_score_structure.py

# The extraction used by the checker; keep any captured output outside Git.
scripts/finale-env.sh sh -c 'nm -jU "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'

# Reproduce EVERY defined symbol's group, not just printed examples.
# Columns: group and full demangled symbol; includes an explicit remainder.
structure_report="$(mktemp -d)"
scripts/finale-env.sh python3 scripts/test_score_structure.py --inventory > "$structure_report/symbol-groups.tsv"
```

The [checker](../scripts/test_score_structure.py) contains the exact owner map
and canonicalization rules, so the grouping does not depend on an uncommitted
analysis program. It checks each namespace-qualified citation against the
source, method-family coverage within the proper chapter, individual tool
handlers and children, and the counts at the end. It does not prove behavioral
claims. `--inventory` is an evidence export using those same rules.
The hermetic mode requires both page-margin dialog types and all seven
controller selectors in their own subsection, rejects unrelated property-sheet
dialogs in the Page chapter, and runs three focused negative controls for
missing dialog citations and misplaced property-sheet pages.


## Page

Page records expose dimensions, margins and scaling; drawing objects expose page views and attached objects. Grouping the record, options, drawing and dialog names together makes their separate responsibilities visible.

| Complete family membership | Normalized names |
| --- | --- |
| `PageSpec` | 35 |
| `PageFormatOptions` | 53 |
| `PageTextAssign` | 68 |
| `PageOssiaAssign` | 21 |
| `edraw::EPageMgr` | 166 |
| `edraw::Page_Object` | 5 |
| `edraw::Page_Table` | 10 |
| `edraw::Page_Att_Text_Object` | 5 |
| `edraw::Page_Att_Ossia_Object` | 5 |
| `fcdlg::FCPgLayoutEditPageMargins` | 20 |
| `fcdlg::FCPageLayoutEditSysMargins` | 20 |
| `FCPageFormatDlgController` | 70 |

### Object and page table

`edraw::EPageMgr` groups page clearing, numbering, drawing, initialization and retrieval. `edraw::Page_Object` and `edraw::Page_Table` name the page object/table side. This suggests a layout/view layer alongside the record below; it does not prove an object-ownership tree. The complete EPageMgr family is in the reproduced Page group without printing every draw helper here.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| edraw::EPageMgr | `edraw::EPageMgr::ClearEPage`, `edraw::EPageMgr::DoDrawPage`, `edraw::EPageMgr::GetEPageMgr`, `edraw::EPageMgr::InitPageIMT`, `edraw::EPageMgr::SetPageNum` |
| edraw | `edraw::Page_Object`, `edraw::Page_Table` |

</details>

### Size and margins

`PageSpec` names the page instance record; `PageFormatOptions` names formatting defaults. Width, height and four margin setters separate sheet geometry from `PageSpec::SetPercent` and `PageSpec::SetScaleContentOnly`. `PageSpec::SetFirstSystem` and `PageSpec::GetTotalSystemHeight` connect the page vocabulary to system placement. Distinct left/right/first-page and first-system option setters suggest different formatting cases; their precedence is not established by the names.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| PageFormatOptions | `PageFormatOptions::CreatePageFormatOptions`, `PageFormatOptions::SetAdjustPageScope`, `PageFormatOptions::SetAvoidSystemMarginCollisions`, `PageFormatOptions::SetDifferentFirstPageMargin`, `PageFormatOptions::SetDifferentFirstSysMargin`, `PageFormatOptions::SetFacingPages` |
| PageFormatOptions | `PageFormatOptions::SetFirstPageMarginTop`, `PageFormatOptions::SetFirstSysMarginDistance`, `PageFormatOptions::SetFirstSysMarginLeft`, `PageFormatOptions::SetFirstSysMarginTop`, `PageFormatOptions::SetLeftPageMarginBottom`, `PageFormatOptions::SetLeftPageMarginLeft` |
| PageFormatOptions | `PageFormatOptions::SetLeftPageMarginRight`, `PageFormatOptions::SetLeftPageMarginTop`, `PageFormatOptions::SetPageFormatParts`, `PageFormatOptions::SetPageFormatScore`, `PageFormatOptions::SetPageHeight`, `PageFormatOptions::SetPagePercent` |
| PageFormatOptions | `PageFormatOptions::SetPageWidth`, `PageFormatOptions::SetRawStaffHeight`, `PageFormatOptions::SetRightPageMarginBottom`, `PageFormatOptions::SetRightPageMarginLeft`, `PageFormatOptions::SetRightPageMarginRight`, `PageFormatOptions::SetRightPageMarginTop` |
| PageFormatOptions | `PageFormatOptions::SetSysDistanceBetween`, `PageFormatOptions::SetSysMarginBottom`, `PageFormatOptions::SetSysMarginLeft`, `PageFormatOptions::SetSysMarginRight`, `PageFormatOptions::SetSysMarginTop`, `PageFormatOptions::SetSysPercent` |
| PageSpec | `PageSpec::CountMaxPages`, `PageSpec::CountPages`, `PageSpec::CreatePageSpec`, `PageSpec::DeletePageSpec`, `PageSpec::ExistPageSpec`, `PageSpec::ExistPageSpecPart` |
| PageSpec | `PageSpec::GetLayoutSpace`, `PageSpec::GetMarginRect`, `PageSpec::GetOffsetMarginRect`, `PageSpec::GetOffsetPageRect`, `PageSpec::GetPageRect`, `PageSpec::GetPageSpec` |
| PageSpec | `PageSpec::GetTotalSystemHeight`, `PageSpec::IsPageBlank`, `PageSpec::LoadPageSpec`, `PageSpec::SavePageSpec`, `PageSpec::SetFirstSystem`, `PageSpec::SetHeight` |
| PageSpec | `PageSpec::SetMargBottom`, `PageSpec::SetMargLeft`, `PageSpec::SetMargRight`, `PageSpec::SetMargTop`, `PageSpec::SetPercent`, `PageSpec::SetScaleContentOnly` |
| PageSpec | `PageSpec::SetWidth` |

</details>

### Items attached to a page

`PageTextAssign` and `PageOssiaAssign` identify assignment families. Their drawing counterparts, `edraw::Page_Att_Text_Object` and `edraw::Page_Att_Ossia_Object`, are separate from the page record. The explicit text-block, graphics and ossia draw routines connect those attachments with `edraw::EPageMgr`. The names support separating page attachment location from the attached object's content.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `PageOssiaAssign`, `PageTextAssign` |
| edraw::EPageMgr | `edraw::EPageMgr::DrawPageBasedGraphics`, `edraw::EPageMgr::DrawPageBasedOssias`, `edraw::EPageMgr::DrawPageBasedTextBlocks` |
| edraw | `edraw::Page_Att_Ossia_Object`, `edraw::Page_Att_Text_Object` |

</details>

### Dialogs that edit page size and margins

These are editing UI names. `fcdlg::FCPgLayoutEditPageMargins` and `fcdlg::FCPageLayoutEditSysMargins` distinguish page and system margins. The controller selectors distinguish last-valid width, height, and several margin values. Other fcdlg property-sheet classes ending in “Page” are dialog pages, not evidence of a musical page; they are not routed here merely because of that word.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]`, `-[FCPageFormatDlgController lastValidLeftPageLeftMargin]`, `-[FCPageFormatDlgController lastValidPageHeight]`, `-[FCPageFormatDlgController lastValidPageWidth]`, `-[FCPageFormatDlgController lastValidSystemLeftMargin]`, `-[FCPageFormatDlgController setLastValidPageHeight:]` |
| Types / selectors | `-[FCPageFormatDlgController setLastValidPageWidth:]` |
| fcdlg | `fcdlg::FCPageLayoutEditSysMargins`, `fcdlg::FCPgLayoutEditPageMargins` |

</details>

## Staff

Staff identity, ordered instrument/staff lists, displayed systems and staff styles are distinct families. Start/end measure and EDU names describe ranges; their presence alone does not establish whether a range is inclusive or how hidden staves affect it.

| Complete family membership | Normalized names |
| --- | --- |
| `INSTUSED` | 35 |
| `IULIST` | 35 |
| `StaffSystemSpec` | 56 |
| `StaffSpec` | 41 |
| `StaffSpecBase` | 189 |
| `StaffGroup` | 96 |
| `MultiStaffInstGroup` | 38 |
| `StaffStyle` | 169 |
| `StaffStyleAssign` | 24 |
| `StaffStyleAssignList` | 38 |
| `ShowStaffList` | 41 |
| `CLEFDEF` | 35 |
| `ClefOptions` | 33 |
| `edraw::StaffSystemInfo` | 42 |
| `edraw::StaffName_Object` | 5 |

### How many staves and their order

There is no exact symbol named `StaffCount`. `INSTUSED` / `IULIST` is the observed list vocabulary: `IULIST::CountInstruments`, `IULIST::AppendIU`, `IULIST::InsertIU` and slot/instrument lookup methods. The roadmap associates score staff order with `instUsed`. Do not equate every instrument count with a visible staff count without checking multi-staff instruments and hiding. `INSTUSED::SetDistFromTop` names vertical placement; start/end measure and EDU setters name a range within the score.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| INSTUSED | `INSTUSED::CreateInstUsed`, `INSTUSED::DeleteRange`, `INSTUSED::ExistPart`, `INSTUSED::GetIUTrackType`, `INSTUSED::GetMatchingScrollViewStyleIUCmper`, `INSTUSED::GetMatchingStudioViewStyleIUCmper` |
| INSTUSED | `INSTUSED::IsScrollViewStyleIUCmper`, `INSTUSED::IsStudioViewStyleIUCmper`, `INSTUSED::LoadInstUsed`, `INSTUSED::SaveInstUsed`, `INSTUSED::SetDistFromTop`, `INSTUSED::SetEndEdu` |
| INSTUSED | `INSTUSED::SetEndMeas`, `INSTUSED::SetIUTrackType`, `INSTUSED::SetInst`, `INSTUSED::SetRange`, `INSTUSED::SetStartEdu`, `INSTUSED::SetStartMeas` |
| INSTUSED | `INSTUSED::SetTrackType` |
| IULIST | `IULIST::AppendIU`, `IULIST::CountInstruments`, `IULIST::GetAlterDistanceMaxValues`, `IULIST::GetBottomStaffRefLine`, `IULIST::GetDistanceFromTop`, `IULIST::GetDistanceFromTopStaffLineAbove` |
| IULIST | `IULIST::GetDistanceToTopStaffLineBelow`, `IULIST::GetIUSlotFromInst`, `IULIST::GetInstAtVertPos`, `IULIST::GetInstFromIUSlot`, `IULIST::GetInstrumentIDList`, `IULIST::GetLinkedPartsForInst` |
| IULIST | `IULIST::GetSlotAfterHiddenStaff`, `IULIST::GetSlotBeforeHiddenStaff`, `IULIST::GetStaffSystemBottom`, `IULIST::GetTopStaffDistanceFromTop`, `IULIST::GetVoicedLinkedPartsForInst`, `IULIST::InsertIU` |
| IULIST | `IULIST::LoadIUlist`, `IULIST::LoadIUlistPart`, `IULIST::SaveIUlist`, `IULIST::SetDistanceFromTop`, `IULIST::SetDistanceFromTopStaffLineAbove`, `IULIST::SetInstUsed` |

</details>

### Where a staff system starts and ends

`StaffSystemSpec` has start/end-measure setters, top/bottom/left/right geometry, distance-to-previous, staff height and scaling operations. `edraw::StaffSystemInfo` belongs to the drawing side. Page first-system and total-system-height operations above connect these groups. A displayed system may contain several staff occurrences; it should not replace the persistent staff identity. Boundary inclusion and coordinate units need evidence beyond these names.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| StaffSystemSpec | `StaffSystemSpec::CreateIUList`, `StaffSystemSpec::CreateIUListIfNecessary`, `StaffSystemSpec::CreateStaffSystemSpec`, `StaffSystemSpec::ExistPart`, `StaffSystemSpec::GetIUList`, `StaffSystemSpec::GetNewStaffSystemID` |
| StaffSystemSpec | `StaffSystemSpec::GetStaffHeight`, `StaffSystemSpec::GetStaffPerc`, `StaffSystemSpec::GetSystemHeight`, `StaffSystemSpec::LoadByMeas`, `StaffSystemSpec::LoadStaffSystemSpec`, `StaffSystemSpec::SaveStaffSystemSpec` |
| StaffSystemSpec | `StaffSystemSpec::SetBottom`, `StaffSystemSpec::SetDistanceToPrev`, `StaffSystemSpec::SetDoFreezeSplit`, `StaffSystemSpec::SetEndMeas`, `StaffSystemSpec::SetExtraEndSystemSpace`, `StaffSystemSpec::SetExtraStartSystemSpace` |
| StaffSystemSpec | `StaffSystemSpec::SetHasStaffScaling`, `StaffSystemSpec::SetHorzPercent`, `StaffSystemSpec::SetLeft`, `StaffSystemSpec::SetNoNames`, `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline`, `StaffSystemSpec::SetRight` |
| StaffSystemSpec | `StaffSystemSpec::SetScaleContentOnly`, `StaffSystemSpec::SetScaleVert`, `StaffSystemSpec::SetSsysPercent`, `StaffSystemSpec::SetStaffHeight`, `StaffSystemSpec::SetStaffPerc`, `StaffSystemSpec::SetStartMeas` |
| StaffSystemSpec | `StaffSystemSpec::SetTop` |

</details>

### Staff definition

`StaffSpec` and `StaffSpecBase` name staff definitions. `StaffSpec::GetStafflineRange` concerns the lines of one staff, not the number of staves in the score. The base methods distinguish clef/signature display, names, staff lines, stems, percussion/tab-related settings and other attributes. Version conversion methods such as `StaffSpec::ConvertToEDTStaffSpec2014` exist but are omitted from the operational list. `StaffSpec::ApplyStyles` and `StaffSpec::ApplyInstrumentChangeStyle` are additional evidence connecting definitions to styles; the names alone do not specify override order.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| StaffSpec | `StaffSpec::CreateStaffSpec`, `StaffSpec::CreateStaffSpecFromData`, `StaffSpec::CreateTapTempoStaff`, `StaffSpec::GetAlternateNotationRange`, `StaffSpec::GetInstUUIDAtMeas`, `StaffSpec::GetStaffNamePosition` |
| StaffSpec | `StaffSpec::GetStaffSpecInstUUID`, `StaffSpec::GetStafflineRange`, `StaffSpec::IsTextInUse`, `StaffSpec::LoadNextStaffSpec`, `StaffSpec::LoadPrevStaffSpec`, `StaffSpec::LoadShapeNoteList` |
| StaffSpec | `StaffSpec::LoadStaffSpec`, `StaffSpec::SaveStaffSpec` |
| StaffSpecBase | `StaffSpecBase::CountStaffLines`, `StaffSpecBase::DeleteStaffSpec`, `StaffSpecBase::DeleteStaffSpecAndCompanionRecords`, `StaffSpecBase::DoTransposedClef`, `StaffSpecBase::GetAlternateNotationStuff`, `StaffSpecBase::GetBarlineBottomEfix32` |
| StaffSpecBase | `StaffSpecBase::GetBarlineTopEfix32`, `StaffSpecBase::GetBottomBarlineOffset`, `StaffSpecBase::GetCustomStaffLineState`, `StaffSpecBase::GetCustomStaffLines`, `StaffSpecBase::GetCustomStaffMaxLines`, `StaffSpecBase::GetCustomStaffMaxLinesAboveRefLine` |
| StaffSpecBase | `StaffSpecBase::GetHarmonicMidLine`, `StaffSpecBase::GetIUTrackType`, `StaffSpecBase::GetInstrumentID`, `StaffSpecBase::GetInstrumentName`, `StaffSpecBase::GetInstrumentUUID`, `StaffSpecBase::GetLineOffsetForBottomStaffLine` |
| StaffSpecBase | `StaffSpecBase::GetLineOffsetForTopStaffLine`, `StaffSpecBase::GetNewStaffNumber`, `StaffSpecBase::GetNormalStaffLines`, `StaffSpecBase::GetRestAdjust`, `StaffSpecBase::GetStaffBottomEfix32`, `StaffSpecBase::GetStaffBottomEvpu32` |
| StaffSpecBase | `StaffSpecBase::GetStaffHeightEvpu32`, `StaffSpecBase::GetStaffLinePositionEfix32`, `StaffSpecBase::GetStaffLines`, `StaffSpecBase::GetStaffLocation`, `StaffSpecBase::GetStaffSetupType`, `StaffSpecBase::GetStaffTopEfix32` |
| StaffSpecBase | `StaffSpecBase::GetStaffTopEvpu32`, `StaffSpecBase::GetStemDirection`, `StaffSpecBase::GetTopBarlineOffset`, `StaffSpecBase::IsCloseGapStaff`, `StaffSpecBase::IsCutawayStaff`, `StaffSpecBase::IsInStaffWithPadding` |
| StaffSpecBase | `StaffSpecBase::IsMultiStaff`, `StaffSpecBase::IsOnLine`, `StaffSpecBase::IsOnStaffLine`, `StaffSpecBase::IsStaffLineVisible`, `StaffSpecBase::LoadStaffSpecBase`, `StaffSpecBase::SetAbbrvName` |
| StaffSpecBase | `StaffSpecBase::SetAltHideArtics`, `StaffSpecBase::SetAltHideExpressions`, `StaffSpecBase::SetAltHideLyrics`, `StaffSpecBase::SetAltHideOtherArtics`, `StaffSpecBase::SetAltHideOtherExpressions`, `StaffSpecBase::SetAltHideOtherLyrics` |
| StaffSpecBase | `StaffSpecBase::SetAltHideOtherNotes`, `StaffSpecBase::SetAltHideOtherSmartShapes`, `StaffSpecBase::SetAltHideSmartShapes`, `StaffSpecBase::SetAltLayer`, `StaffSpecBase::SetAltNotation`, `StaffSpecBase::SetAltRhythmStemsUp` |
| StaffSpecBase | `StaffSpecBase::SetAltSlashDots`, `StaffSpecBase::SetAlternateNotationStuff`, `StaffSpecBase::SetAutoNum`, `StaffSpecBase::SetBlankMeasure`, `StaffSpecBase::SetBlineBreak`, `StaffSpecBase::SetBotRepeatDotOff` |
| StaffSpecBase | `StaffSpecBase::SetBottomBarlineOffset`, `StaffSpecBase::SetBreakTabLinesAtNotes`, `StaffSpecBase::SetCapoPos`, `StaffSpecBase::SetCustomStaff`, `StaffSpecBase::SetCustomStaffLineState`, `StaffSpecBase::SetCustomStaffLines` |
| StaffSpecBase | `StaffSpecBase::SetDefaultClef`, `StaffSpecBase::SetDwRestOffset`, `StaffSpecBase::SetFlatBeams`, `StaffSpecBase::SetFloatKeys`, `StaffSpecBase::SetFloatTime`, `StaffSpecBase::SetForceClef` |
| StaffSpecBase | `StaffSpecBase::SetFretInstID`, `StaffSpecBase::SetFullName`, `StaffSpecBase::SetHRestOffset`, `StaffSpecBase::SetHasStaffStyles`, `StaffSpecBase::SetHideBarlines`, `StaffSpecBase::SetHideBeams` |
| StaffSpecBase | `StaffSpecBase::SetHideChords`, `StaffSpecBase::SetHideClefs`, `StaffSpecBase::SetHideDots`, `StaffSpecBase::SetHideFretboards`, `StaffSpecBase::SetHideKeySigs`, `StaffSpecBase::SetHideKeySigsShowAccis` |
| StaffSpecBase | `StaffSpecBase::SetHideLyrics`, `StaffSpecBase::SetHideMeasNums`, `StaffSpecBase::SetHideMode`, `StaffSpecBase::SetHideRehearsalMarks`, `StaffSpecBase::SetHideRepeatBottomDot`, `StaffSpecBase::SetHideRepeatTopDot` |
| StaffSpecBase | `StaffSpecBase::SetHideRepeats`, `StaffSpecBase::SetHideRests`, `StaffSpecBase::SetHideRptBars`, `StaffSpecBase::SetHideStaffLines`, `StaffSpecBase::SetHideStaffNameInScore`, `StaffSpecBase::SetHideStems` |
| StaffSpecBase | `StaffSpecBase::SetHideTies`, `StaffSpecBase::SetHideTimeSigsInParts`, `StaffSpecBase::SetHideTimeSigsInScore`, `StaffSpecBase::SetHideTuplets`, `StaffSpecBase::SetHorzStemOffDown`, `StaffSpecBase::SetHorzStemOffUp` |
| StaffSpecBase | `StaffSpecBase::SetIUTrackType`, `StaffSpecBase::SetInstrumentUUID`, `StaffSpecBase::SetIuTrackType`, `StaffSpecBase::SetKeySig`, `StaffSpecBase::SetLineSpacing`, `StaffSpecBase::SetLowestFret` |
| StaffSpecBase | `StaffSpecBase::SetNoKey`, `StaffSpecBase::SetNoOptimized`, `StaffSpecBase::SetNormalStaffLines`, `StaffSpecBase::SetNotationStyle`, `StaffSpecBase::SetOtherRestOffset`, `StaffSpecBase::SetRbarBreak` |
| StaffSpecBase | `StaffSpecBase::SetRedisplayLayerAccis`, `StaffSpecBase::SetShowNameParts`, `StaffSpecBase::SetShowNoteColors`, `StaffSpecBase::SetShowTabClefAllSys`, `StaffSpecBase::SetSimplifyKey`, `StaffSpecBase::SetStaffLine` |
| StaffSpecBase | `StaffSpecBase::SetStaffLines`, `StaffSpecBase::SetStaffSpecToTabDefaults`, `StaffSpecBase::SetStemDir`, `StaffSpecBase::SetStemDirection`, `StaffSpecBase::SetStemReversal`, `StaffSpecBase::SetStemStartFromStaff` |
| StaffSpecBase | `StaffSpecBase::SetStemsFixedEnd`, `StaffSpecBase::SetStemsFixedStart`, `StaffSpecBase::SetTopBarlineOffset`, `StaffSpecBase::SetTopRepeatDotOff`, `StaffSpecBase::SetTransposeChromatic`, `StaffSpecBase::SetTransposeChromaticAlterationPart` |
| StaffSpecBase | `StaffSpecBase::SetTransposeChromaticDiatonicPart`, `StaffSpecBase::SetTransposeClef`, `StaffSpecBase::SetTransposeIntervalAdjust`, `StaffSpecBase::SetTransposeKeySigAdjust`, `StaffSpecBase::SetTransposition`, `StaffSpecBase::SetUseAutoNum` |
| StaffSpecBase | `StaffSpecBase::SetUseNoteShapes`, `StaffSpecBase::SetUseTabLetters`, `StaffSpecBase::SetVertStemEndOffDown`, `StaffSpecBase::SetVertStemEndOffUp`, `StaffSpecBase::SetVertStemStartOffDown`, `StaffSpecBase::SetVertStemStartOffUp` |
| StaffSpecBase | `StaffSpecBase::SetVertTabNumOff`, `StaffSpecBase::SetWRestOffset` |

</details>

### Groups and styles

`StaffGroup` and `MultiStaffInstGroup` separate grouping from an individual staff definition. `StaffStyle` and `StaffStyleAssign` distinguish a style from its assignment; `StaffStyleAssignList` and `ShowStaffList` add list/visibility responsibilities. These names suggest preserving group identity and style assignment separately. They do not reveal exactly which fields a style overrides or whether instrument grouping and bracket grouping coincide.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `MultiStaffInstGroup`, `ShowStaffList`, `StaffGroup`, `StaffStyle`, `StaffStyleAssign`, `StaffStyleAssignList` |

</details>

### Items at the start or end of a staff

`StaffSpecBase::SetFullName` and `edraw::StaffName_Object` connect staff names and drawing. `CLEFDEF` and `ClefOptions` name clef definition and configuration. Key/time display belongs with the next chapter. Group brackets and staff names should be treated as start-of-system presentation questions; the [barline names](#barlines) below distinguish single-staff, multiple-staff and system closing cases. No fixed left-to-right ordering is proved by this inventory.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `CLEFDEF`, `ClefOptions` |
| StaffSpecBase | `StaffSpecBase::SetFullName` |
| edraw | `edraw::StaffName_Object` |

</details>

## Key signature and time signature

The names distinguish key attributes from engraving options, and actual meter from display meter. These are different responsibilities even when measure records reference both.

| Complete family membership | Normalized names |
| --- | --- |
| `EKeySig` | 27 |
| `KEYSATTRIB` | 27 |
| `METAKEYSIG` | 18 |
| `KeySignatureOptions` | 30 |
| `TIMESIG` | 22 |
| `METATIMESIG` | 25 |
| `COMPTIMESIG` | 20 |
| `TimeSignatureOptions` | 47 |
| `FloatKeyTime` | 42 |

### Key signature

`EKeySig` exposes setup, selection and linear/nonlinear key families. `KEYSATTRIB` names key attributes, including a middle-C reference, while `KeySignatureOptions` names front/back and key-to-time spacing. `METAKEYSIG` is a separate related family. The current app's `Key` supports only its documented subset; these additional names are investigation targets, not evidence that those forms are already implemented.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| EKeySig | `EKeySig::GetNewLinearKey`, `EKeySig::GetNewNonLinearKey`, `EKeySig::SetKeySig`, `EKeySig::SetupKeySig`, `EKeySig::SweepLinearKeySigs`, `EKeySig::SweepNonLinearKeySigs` |
| KEYSATTRIB | `KEYSATTRIB::GetKeyAttributes`, `KEYSATTRIB::SetGotoKey`, `KEYSATTRIB::SetMiddleCKey` |
| KeySignatureOptions | `KeySignatureOptions::SetKeyBack`, `KeySignatureOptions::SetKeyFront`, `KeySignatureOptions::SetKeyTime` |

</details>

### Time signature

`MeasSpecData` separately sets/deletes actual and displayed time signatures. `TIMESIG` and `METATIMESIG` are related signature families; `COMPTIMESIG` explicitly names upper and lower groups for composite signatures. `TimeSignatureOptions` belongs to configuration. Keep written/display meter and timing interpretation distinct: the names do not supply a conversion formula or prove the meaning of every composite group.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| COMPTIMESIG | `COMPTIMESIG::AddLower`, `COMPTIMESIG::AddUpper`, `COMPTIMESIG::LoadCompositeTimeSig`, `COMPTIMESIG::countTLgroups`, `COMPTIMESIG::countTUgroups` |
| Types / selectors | `METATIMESIG`, `TIMESIG`, `TimeSignatureOptions` |
| MeasSpecData | `MeasSpecData::DeleteDispTimeSig`, `MeasSpecData::DeleteTimeSig`, `MeasSpecData::SetDispTimeSig`, `MeasSpecData::SetTimeSig` |

</details>

### A change of key or time inside the score

`FloatKeyTime` groups key, beats, beat division and displayed-signature operations, including separate presence flags. This is evidence of a key/time change family beyond default options. It does not, by itself, prove that every change can occur at an arbitrary mid-measure tick; placement and scope must be verified before implementation.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| FloatKeyTime | `FloatKeyTime::CreateFloatKeyTime`, `FloatKeyTime::DeleteDispTimeSig`, `FloatKeyTime::DeleteFloatKeyTime`, `FloatKeyTime::DeleteTimeSig`, `FloatKeyTime::ExistFloatKeyTime`, `FloatKeyTime::GetDispTimeSig` |
| FloatKeyTime | `FloatKeyTime::GetTimeSig`, `FloatKeyTime::LoadFloatKeyTime`, `FloatKeyTime::SaveFloatKeyTime`, `FloatKeyTime::SetAltDenTsig`, `FloatKeyTime::SetAltNumTsig`, `FloatKeyTime::SetBeats` |
| FloatKeyTime | `FloatKeyTime::SetDispBeats`, `FloatKeyTime::SetDispDivBeat`, `FloatKeyTime::SetDispTimeSig`, `FloatKeyTime::SetDisplayAbbrvTime`, `FloatKeyTime::SetDisplayAltDenTsig`, `FloatKeyTime::SetDisplayAltNumTsig` |
| FloatKeyTime | `FloatKeyTime::SetDivBeat`, `FloatKeyTime::SetHasDispTime`, `FloatKeyTime::SetHasKey`, `FloatKeyTime::SetHasTime`, `FloatKeyTime::SetKey`, `FloatKeyTime::SetKeySig` |
| FloatKeyTime | `FloatKeyTime::SetTimeSig` |

</details>

## Measure

Measure records and numbering regions describe different aspects of a bar. Position/region and frame families provide the connections needed to discuss music inside the measure, beyond its displayed barlines.

| Complete family membership | Normalized names |
| --- | --- |
| `MSPEC` | 69 |
| `MeasSpecData` | 17 |
| `MeasNumbRegion` | 67 |
| `MeasNumbIndivPos` | 40 |
| `BarlineOptions` | 32 |
| `MeasExprAssign` | 77 |
| `MeasTextAssign` | 47 |
| `MeasOssiaAssign` | 23 |
| `GFHOLD` | 42 |
| `FRAMESPEC` | 15 |
| `MeasPoint` | 9 |
| `FINREGION` | 63 |
| `MULTIMEASREST` | 35 |
| `MultimeasureRestOptions` | 19 |
| `edb::MeasSpecListMgr` | 33 |
| `edraw::Meas_Number_Object` | 6 |
| `edraw::IMTRACKER` | 31 |
| `edraw::IMT_Attached_Table` | 6 |
| `edraw::MultiPoint_Attached_Table` | 7 |

### Measure record

`MSPEC` is the record-family spelling observed in symbols; `MeasSpecData` is related but not a `MeasSpec` class alias. `edb::MeasSpecListMgr` provides create/insert/delete/copy/save names. Actual/displayed meter setters are grouped in the preceding chapter. `MULTIMEASREST` and `MultimeasureRestOptions` are separate related families, so a multi-measure rest should not be assumed to be an ordinary single-entry rest.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `MSPEC` |
| edb::MeasSpecListMgr | `edb::MeasSpecListMgr::CopyMeasSpec`, `edb::MeasSpecListMgr::CreateMeasSpec`, `edb::MeasSpecListMgr::DeleteMeasSpec`, `edb::MeasSpecListMgr::InsertMeasSpec`, `edb::MeasSpecListMgr::SaveMeasSpec` |

</details>

### Numbering

`MeasNumbRegion` groups range boundaries, count-from-one and number-style operations; `MeasNumbIndivPos` names individual positioning and `edraw::Meas_Number_Object` names the drawing object. A displayed measure number and a measure's internal identity are different concepts. The names suggest region-based numbering with local positioning, but do not specify formatting or pickup-bar rules.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `MeasNumbIndivPos` |
| MeasNumbRegion | `MeasNumbRegion::CreateMeasNumbRegion`, `MeasNumbRegion::CreateMeasureNumberString`, `MeasNumbRegion::GetMeasureNumberStyle`, `MeasNumbRegion::GetMeasureNumberTimeStyle`, `MeasNumbRegion::GetPrefix`, `MeasNumbRegion::GetScoreOrPartData` |
| MeasNumbRegion | `MeasNumbRegion::GetShowInViewStyle`, `MeasNumbRegion::GetSuffix`, `MeasNumbRegion::GetTimePrecision`, `MeasNumbRegion::LoadMeasNumbRegion`, `MeasNumbRegion::LoadMeasNumbRegionForMeas`, `MeasNumbRegion::SaveMeasNumbRegion` |
| MeasNumbRegion | `MeasNumbRegion::SetBase`, `MeasNumbRegion::SetCountFromOne`, `MeasNumbRegion::SetDoubleUp`, `MeasNumbRegion::SetEndMeas`, `MeasNumbRegion::SetHidePage`, `MeasNumbRegion::SetHideScroll` |
| MeasNumbRegion | `MeasNumbRegion::SetIncludeHours`, `MeasNumbRegion::SetMeasureNumberEnclosure`, `MeasNumbRegion::SetMeasureNumberStyle`, `MeasNumbRegion::SetMeasureNumberTimeStyle`, `MeasNumbRegion::SetNoZero`, `MeasNumbRegion::SetOffset` |
| MeasNumbRegion | `MeasNumbRegion::SetPartData`, `MeasNumbRegion::SetPrefix`, `MeasNumbRegion::SetRegion`, `MeasNumbRegion::SetScoreData`, `MeasNumbRegion::SetSmpteFrames`, `MeasNumbRegion::SetStartChar` |
| MeasNumbRegion | `MeasNumbRegion::SetStartMeas`, `MeasNumbRegion::SetSuffix`, `MeasNumbRegion::SetTime`, `MeasNumbRegion::SetTimePrecision`, `MeasNumbRegion::SetUseScoreInfoForPart` |
| edraw | `edraw::Meas_Number_Object` |

</details>

### Barlines

`BarlineOptions` distinguishes whether to draw barlines, left barlines for one or several staves, a final barline at the last measure, closing system barlines and double barlines before key changes. Width has its own setter. These names answer the structural question of which end/start conditions exist; the exact precedence of coincident conditions remains unverified.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| BarlineOptions | `BarlineOptions::SetBarlineWidth`, `BarlineOptions::SetDrawBarlines`, `BarlineOptions::SetDrawCloseSystemBarline`, `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges`, `BarlineOptions::SetDrawFinalBarlineOnLastMeas`, `BarlineOptions::SetDrawLeftBarlineMultipleStaves` |
| BarlineOptions | `BarlineOptions::SetDrawLeftBarlineSingleStaff` |

</details>

### Items at a point in the measure

`MeasExprAssign`, `MeasTextAssign` and `MeasOssiaAssign` are assignment families. `MeasPoint::AddDuration` and `FINREGION` add position and selection-range vocabulary. `GFHOLD` and `FRAMESPEC` are essential links: the existing roadmap identifies `gfhold` as staff × measure → layer frames and `frameSpec` as entry ranges. `FRAMESPEC::SetStartEntry` and `FRAMESPEC::SetEndEntry` agree with that vocabulary. `edraw::IMTRACKER`, `edraw::IMT_Attached_Table` and `edraw::MultiPoint_Attached_Table` group the drawing/attachment side. This distinguishes music placement from a measure's display number; do not infer tick units or endpoint inclusion from the setter names.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `FINREGION`, `FRAMESPEC`, `GFHOLD`, `MeasExprAssign`, `MeasOssiaAssign`, `MeasPoint` |
| Types / selectors | `MeasTextAssign` |
| GFHOLD | `GFHOLD::LoadGFHOLD` |
| MeasPoint | `MeasPoint::AddDuration` |
| edraw | `edraw::IMTRACKER`, `edraw::IMT_Attached_Table`, `edraw::MultiPoint_Attached_Table` |

</details>

## Note, stem, flag, and beam

Entry operations, note pitch fields, and engraving overrides form several families. Follow each attachment to its own group instead of treating every flag or stem name as a property directly stored on the note.

| Complete family membership | Normalized names |
| --- | --- |
| `ENOTE` | 37 |
| `TENTRY` | 112 |
| `HENTRY` | 105 |
| `NoteRestOptions` | 68 |
| `GraceNoteOptions` | 27 |
| `StemOptions` | 35 |
| `StemDef` | 26 |
| `StemAdjust` | 34 |
| `STEMCONNECT` | 16 |
| `FlagOptions` | 53 |
| `BeamOptions` | 33 |
| `BeamAlt` | 47 |
| `BeamExtend` | 43 |
| `BEAMINFO` | 24 |
| `TupletDef` | 74 |
| `TieSpec` | 90 |
| `edb::FinEntry` | 9 |
| `edb::EntryRecordList` | 17 |
| `edraw::ENTREPORT` | 30 |
| `edraw::NOTEREPORT` | 9 |
| `egraf::DLDATA_BEAM` | 6 |

### Entry and note

`ENOTE` separates harmonic level/alteration, accidental display and tie-start names. `TENTRY` exposes note deletion, note/rest conversion and copying; `HENTRY` also has explicit note/rest, note-count and grace-note operations, so it cannot be dismissed solely because its type name is abbreviated. `edb::FinEntry` and `edb::EntryRecordList` group database-side names, while `edraw::ENTREPORT` and `edraw::NOTEREPORT` group drawing/report names. `NoteRestOptions` and `GraceNoteOptions` are configuration families; rest-drop constants are kept out of the narrative. `TupletDef` and `TieSpec` are related attachment families. The current `Entry`, `Note` and raw `TupletDefinition` projection in the roadmap establish our implementation boundary, not Finale's full in-memory layout.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ENOTE | `ENOTE::SetHarmAlt`, `ENOTE::SetHarmLev`, `ENOTE::SetShowAcci`, `ENOTE::SetTieStart`, `ENOTE::enharmonic` |
| Types / selectors | `GraceNoteOptions`, `NoteRestOptions`, `TieSpec`, `TupletDef` |
| HENTRY | `HENTRY::NoteToRest`, `HENTRY::SetGraceNote`, `HENTRY::SetNumNotes` |
| NoteRestOptions | `NoteRestOptions::SetDoCrossStaff`, `NoteRestOptions::SetDoShapeNotes` |
| TENTRY | `TENTRY::CopyTGFNote`, `TENTRY::DeleteNote`, `TENTRY::NoteToRest`, `TENTRY::RestToNote` |
| edb | `edb::EntryRecordList`, `edb::FinEntry` |
| edraw | `edraw::ENTREPORT`, `edraw::NOTEREPORT` |

</details>

### Stem

`StemOptions` names default lift and width. `StemDef`, `StemAdjust` and `STEMCONNECT` distinguish definition, adjustment and connection vocabulary. `HENTRY::SetStemDetail`, `HENTRY::SetFreezeStem` and `HENTRY::SetDoubleStem` show entry-side controls, while `StaffSpecBase::SetStemDir` provides staff-side context. No precedence between these controls follows from their names. Special Tools below contains the user-facing adjustment families.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| HENTRY | `HENTRY::SetDoubleStem`, `HENTRY::SetFreezeStem`, `HENTRY::SetStemDetail` |
| Types / selectors | `STEMCONNECT`, `StemAdjust` |
| StaffSpecBase | `StaffSpecBase::SetStemDir` |
| StemDef | `StemDef::LoadStemDef` |
| StemOptions | `StemOptions::SetStemLift`, `StemOptions::SetStemWidth` |

</details>

### Flag

`TENTRY::DrawFlag` identifies rendering separately from the up/down horizontal/vertical adjustment methods in `FlagOptions`. These are musical flags; generic flags in runtime or font classes are not classified here by substring. The roadmap currently has no explicit FlagOptions XML row. A future renderer must investigate both the default/adjustment fields and entry-specific drawing behavior.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| FlagOptions | `FlagOptions::SetDownHAdj`, `FlagOptions::SetDownHAdj16`, `FlagOptions::SetDownHAdj2`, `FlagOptions::SetDownVAdj`, `FlagOptions::SetDownVAdj16`, `FlagOptions::SetDownVAdj2` |
| FlagOptions | `FlagOptions::SetUpHAdj`, `FlagOptions::SetUpHAdj16`, `FlagOptions::SetUpHAdj2`, `FlagOptions::SetUpVAdj`, `FlagOptions::SetUpVAdj16`, `FlagOptions::SetUpVAdj2` |
| TENTRY | `TENTRY::DrawFlag` |

</details>

### Beam group

`BeamOptions` names default slope and width. `BeamAlt` names duration, horizontal/vertical offsets, style and width overrides; `BeamExtend` is a related extension family. `BEAMINFO::calcbeam` and `BEAMINFO::IsCrossStaffBeam` name calculation and cross-staff cases. `TENTRY::CheckBeamStart`, `TENTRY::IsFlatBeams` and `TENTRY::DoSecBeamBreak` place grouping questions at entry level. `HENTRY::SetBeamExt` and `HENTRY::SetSecBeam` add entry-side controls, and `egraf::DLDATA_BEAM` names a graphics primitive. The inventory does not establish a beam algorithm or how tuplets affect it.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| BEAMINFO | `BEAMINFO::AdjustDownSlopeBeam`, `BEAMINFO::AdjustFlatBeam`, `BEAMINFO::AdjustProjectedBeamToAvoidArtics`, `BEAMINFO::AdjustUpSlopeBeam`, `BEAMINFO::AdjustWithinStaff`, `BEAMINFO::AdjustWithinStaffAfterArtics` |
| BEAMINFO | `BEAMINFO::ApplyManualAdjustments`, `BEAMINFO::ApplyManualAdjustmentsForArtics`, `BEAMINFO::CalcInnerMostBeamEdge`, `BEAMINFO::CalcProjectedInnerBeamEdge`, `BEAMINFO::GetPrimaryBeamOuterEdgeFromHorzPos`, `BEAMINFO::GetPrimaryBeamOuterEdges` |
| BEAMINFO | `BEAMINFO::GetScaledBeamSeparationForScaleFactor`, `BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor`, `BEAMINFO::GetScaledBeamThicknessForScaleFactor`, `BEAMINFO::GetVertDistanceFromOuterBeamEdgeToInnerBeamEdge`, `BEAMINFO::IsCrossStaffBeam`, `BEAMINFO::ModifyBeamHeightToAvoidArtics` |
| BEAMINFO | `BEAMINFO::PushOutDownSlopeBeam`, `BEAMINFO::PushOutUpSlopeBeam`, `BEAMINFO::calcbeam` |
| BeamAlt | `BeamAlt::SetBeamWidth`, `BeamAlt::SetDura`, `BeamAlt::SetStyle`, `BeamAlt::SetXAdd`, `BeamAlt::SetYAdd` |
| Types / selectors | `BeamExtend` |
| BeamOptions | `BeamOptions::SetBeamWidth`, `BeamOptions::SetMaxSlope` |
| HENTRY | `HENTRY::SetBeamExt`, `HENTRY::SetSecBeam` |
| TENTRY | `TENTRY::CheckBeamStart`, `TENTRY::DoSecBeamBreak`, `TENTRY::IsFlatBeams` |
| egraf | `egraf::DLDATA_BEAM` |

</details>

## Tools

Each primary tool has its own section. Child palette tools are listed individually under their parent. Handler names show available interaction entry points; they do not establish which record changes, whether undo is automatic, or what a particular gesture does. The inventory assigns the entire ftool namespace, including helpers and internal classes, plus SPEEDYFRAME to this chapter.

### How tools are selected

`ftool::FinaleTool` and `ftool::FinaleToolManager` provide the common tool vocabulary. Current-tool setters/getters, parent lookup, and Simple/Smart/Special predicates support a parent/child organization. Namespace-based families such as `ftool::chord_tool`, `ftool::lyric_tool` and `ftool::expr_tool` contain handlers and nested tool classes; they are included independently rather than lost by a top-level class-name suffix filter. Handler lists include Do/Handle entry points and named Task/Drag routines. These lists are not a claim that every listed member is virtual.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::FinaleTool`, `ftool::FinaleToolManager`, `ftool::GetCurrentTool`, `ftool::GetToolParent`, `ftool::IsSimpleTool`, `ftool::IsSmartTool` |
| ftool | `ftool::IsSpecialTool`, `ftool::SetCurrentTool` |

</details>

### Simple Entry

The Simple Entry family exposes keyboard, mouse, MIDI, menu and selection handlers. Its child types distinguish durations/rests and modifiers such as accidentals, grace notes, ties, tuplets, repitch and erasure. This separation suggests a tool state plus active palette choice; accepted key combinations and edit semantics require separate evidence.

29 child tool types are present; each row is an individual named child.

| Child tool | Name-derived operation |
| --- | --- |
| `ftool::Simple128thNoteTool` | 128th Note |
| `ftool::Simple128thRestTool` | 128th Rest |
| `ftool::Simple32ndNoteTool` | 32nd Note |
| `ftool::Simple32ndRestTool` | 32nd Rest |
| `ftool::Simple64thNoteTool` | 64th Note |
| `ftool::Simple64thRestTool` | 64th Rest |
| `ftool::SimpleDotTool` | Dot |
| `ftool::SimpleDoubleWholeNoteTool` | Double Whole Note |
| `ftool::SimpleDoubleWholeRestTool` | Double Whole Rest |
| `ftool::SimpleEighthNoteTool` | Eighth Note |
| `ftool::SimpleEighthRestTool` | Eighth Rest |
| `ftool::SimpleEraserTool` | Eraser |
| `ftool::SimpleFlatTool` | Flat |
| `ftool::SimpleGraceNoteTool` | Grace Note |
| `ftool::SimpleHalfNoteTool` | Half Note |
| `ftool::SimpleHalfRestTool` | Half Rest |
| `ftool::SimpleHalfStepDownTool` | Half Step Down |
| `ftool::SimpleHalfStepUpTool` | Half Step Up |
| `ftool::SimpleNaturalTool` | Natural |
| `ftool::SimpleQuarterNoteTool` | Quarter Note |
| `ftool::SimpleQuarterRestTool` | Quarter Rest |
| `ftool::SimpleRepitchTool` | Repitch |
| `ftool::SimpleSharpTool` | Sharp |
| `ftool::SimpleSixteenthNoteTool` | Sixteenth Note |
| `ftool::SimpleSixteenthRestTool` | Sixteenth Rest |
| `ftool::SimpleTieTool` | Tie |
| `ftool::SimpleTupletTool` | Tuplet |
| `ftool::SimpleWholeNoteTool` | Whole Note |
| `ftool::SimpleWholeRestTool` | Whole Rest |

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::SimpleEntryTool` |
| ftool::SimpleEntryTool | `ftool::SimpleEntryTool::DoActivateAppHandler`, `ftool::SimpleEntryTool::DoAdjustMenusHandler`, `ftool::SimpleEntryTool::DoAltToolExitHandler`, `ftool::SimpleEntryTool::DoAltToolInitHandler`, `ftool::SimpleEntryTool::DoChangeViewStyleHandler`, `ftool::SimpleEntryTool::DoClickPlayDoneHandler` |
| ftool::SimpleEntryTool | `ftool::SimpleEntryTool::DoClickPlayPrepareHandler`, `ftool::SimpleEntryTool::DoDeactivateAppHandler`, `ftool::SimpleEntryTool::DoExitMidiHandler`, `ftool::SimpleEntryTool::DoInitMidiHandler`, `ftool::SimpleEntryTool::DoKeyDownCommandHandler`, `ftool::SimpleEntryTool::DoKeyDownHandler` |
| ftool::SimpleEntryTool | `ftool::SimpleEntryTool::DoLayerChangeDoneHandler`, `ftool::SimpleEntryTool::DoLayerChangePrepareHandler`, `ftool::SimpleEntryTool::DoMenuDoneHandler`, `ftool::SimpleEntryTool::DoMenuHandler`, `ftool::SimpleEntryTool::DoMouseClickHandler`, `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler` |
| ftool::SimpleEntryTool | `ftool::SimpleEntryTool::DoMouseExitedWindowHandler`, `ftool::SimpleEntryTool::DoPaletteClickHandler`, `ftool::SimpleEntryTool::DoPostUpdateHandler`, `ftool::SimpleEntryTool::DoPreUpdateHandler`, `ftool::SimpleEntryTool::DoRedoPrepareHandler`, `ftool::SimpleEntryTool::DoRightMouseUpHandler` |
| ftool::SimpleEntryTool | `ftool::SimpleEntryTool::DoScrollHandler`, `ftool::SimpleEntryTool::DoSelectAllHandler`, `ftool::SimpleEntryTool::DoSelectItemHandler`, `ftool::SimpleEntryTool::DoSelectToolSwitchHandler`, `ftool::SimpleEntryTool::DoSetCursorHandler`, `ftool::SimpleEntryTool::DoTimerEventHandler` |
| ftool::SimpleEntryTool | `ftool::SimpleEntryTool::DoToolExitHandler`, `ftool::SimpleEntryTool::DoToolInitHandler`, `ftool::SimpleEntryTool::DoUndoPrepareHandler`, `ftool::SimpleEntryTool::DoUpdateBeginHandler`, `ftool::SimpleEntryTool::DoUpdateDoneHandler`, `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler` |

</details>

### Speedy Entry

The Speedy Entry family is paired here with `SPEEDYFRAME`, its editing-frame vocabulary. That frame is distinct from the persistent `FRAMESPEC`/`GFHOLD` link in the measure chapter. Keyboard, mouse and MIDI entry points must not be mistaken for a specification of timing or transcription behavior.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| Types / selectors | `SPEEDYFRAME` |
| ftool | `ftool::SpeedyEntryTool` |
| ftool::SpeedyEntryTool | `ftool::SpeedyEntryTool::DoActivateAppHandler`, `ftool::SpeedyEntryTool::DoAdjustMenusHandler`, `ftool::SpeedyEntryTool::DoClickPlayDoneHandler`, `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler`, `ftool::SpeedyEntryTool::DoDeactivateAppHandler`, `ftool::SpeedyEntryTool::DoExitMidiHandler` |
| ftool::SpeedyEntryTool | `ftool::SpeedyEntryTool::DoInitMidiHandler`, `ftool::SpeedyEntryTool::DoKeyDownHandler`, `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler`, `ftool::SpeedyEntryTool::DoMenuDoneHandler`, `ftool::SpeedyEntryTool::DoMenuHandler`, `ftool::SpeedyEntryTool::DoMouseClickHandler` |
| ftool::SpeedyEntryTool | `ftool::SpeedyEntryTool::DoPaletteClickHandler`, `ftool::SpeedyEntryTool::DoPostUpdateHandler`, `ftool::SpeedyEntryTool::DoRedoPrepareHandler`, `ftool::SpeedyEntryTool::DoScrollHandler`, `ftool::SpeedyEntryTool::DoSelectItemHandler`, `ftool::SpeedyEntryTool::DoToolExitHandler` |
| ftool::SpeedyEntryTool | `ftool::SpeedyEntryTool::DoToolInitHandler`, `ftool::SpeedyEntryTool::DoUndoPrepareHandler` |

</details>

### Note Mover

The Note Mover family has menu, key, mouse and drag-related entry points. Treat moving between positions, layers or staves as questions for these handlers and related helpers; the symbol names alone do not show whether a given gesture copies, moves or changes pitch.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::NoteMoverTool` |
| ftool::NoteMoverTool | `ftool::NoteMoverTool::DoAdjustMenusHandler`, `ftool::NoteMoverTool::DoKeyDownHandler`, `ftool::NoteMoverTool::DoMenuGetStateHandler`, `ftool::NoteMoverTool::DoMenuHandler`, `ftool::NoteMoverTool::DoMouseClickHandler`, `ftool::NoteMoverTool::DoPostUpdateHandler` |
| ftool::NoteMoverTool | `ftool::NoteMoverTool::DoRightMouseUpHandler`, `ftool::NoteMoverTool::DoScrollHandler`, `ftool::NoteMoverTool::DoSelectAllHandler`, `ftool::NoteMoverTool::DoToolExitHandler`, `ftool::NoteMoverTool::DoToolInitHandler` |

</details>

### Selection

Selection and EditSelect are related families, both represented here. They provide the context for region-oriented editing. The inventory does not establish which selections are persistent, how hit testing resolves overlaps or which edits create undo transactions.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::EditSelectTool`, `ftool::SelectionTool` |
| ftool::EditSelectTool | `ftool::EditSelectTool::DoAdjustMenusHandler`, `ftool::EditSelectTool::DoKeyDownHandler`, `ftool::EditSelectTool::DoMenuGetStateHandler`, `ftool::EditSelectTool::DoMenuHandler`, `ftool::EditSelectTool::DoMouseClickHandler`, `ftool::EditSelectTool::DoPostUpdateHandler` |
| ftool::EditSelectTool | `ftool::EditSelectTool::DoPostUpdateInactiveHandler`, `ftool::EditSelectTool::DoPreUpdateHandler`, `ftool::EditSelectTool::DoRegionChangeDoneHandler`, `ftool::EditSelectTool::DoRegionChangePrepareHandler`, `ftool::EditSelectTool::DoSelectAllHandler`, `ftool::EditSelectTool::DoStackSelectionHandler` |
| ftool::EditSelectTool | `ftool::EditSelectTool::DoToolExitHandler`, `ftool::EditSelectTool::DoToolInitHandler` |
| ftool::SelectionTool | `ftool::SelectionTool::DoAltToolExitHandler`, `ftool::SelectionTool::DoAltToolInitHandler`, `ftool::SelectionTool::DoDeleteHandler`, `ftool::SelectionTool::DoItemContextMenuCommandHandler`, `ftool::SelectionTool::DoItemContextMenuDisplayHandler`, `ftool::SelectionTool::DoKeyDownHandler` |
| ftool::SelectionTool | `ftool::SelectionTool::DoLayerChangeDoneHandler`, `ftool::SelectionTool::DoMouseClickHandler`, `ftool::SelectionTool::DoNudgeItemHandler`, `ftool::SelectionTool::DoPostUpdateHandler`, `ftool::SelectionTool::DoPreUpdateHandler`, `ftool::SelectionTool::DoRedoDoneHandler` |
| ftool::SelectionTool | `ftool::SelectionTool::DoRightMouseUpHandler`, `ftool::SelectionTool::DoScrollHandler`, `ftool::SelectionTool::DoSetCursorHandler`, `ftool::SelectionTool::DoToolExitHandler`, `ftool::SelectionTool::DoToolInitHandler`, `ftool::SelectionTool::DoUndoDoneHandler` |

</details>

### Staff

Staff-tool handlers are grouped separately from staff records and styles. They name the interactive editing entry points; the definition, range and visibility families in the Staff chapter identify likely subjects without proving a call graph.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::StaffTool` |
| ftool::StaffTool | `ftool::StaffTool::DoAdjustMenusHandler`, `ftool::StaffTool::DoClearHandler`, `ftool::StaffTool::DoDeleteHandler`, `ftool::StaffTool::DoDragItemDoneHandler`, `ftool::StaffTool::DoDragItemHandler`, `ftool::StaffTool::DoDragItemPrepareHandler` |
| ftool::StaffTool | `ftool::StaffTool::DoItemContextMenuCommandHandler`, `ftool::StaffTool::DoItemContextMenuDisplayHandler`, `ftool::StaffTool::DoKeyDownHandler`, `ftool::StaffTool::DoMenuGetStateHandler`, `ftool::StaffTool::DoMenuHandler`, `ftool::StaffTool::DoMouseClickHandler` |
| ftool::StaffTool | `ftool::StaffTool::DoNonSelectionHandleClick`, `ftool::StaffTool::DoNudgeItemHandler`, `ftool::StaffTool::DoPaletteClickHandler`, `ftool::StaffTool::DoPaletteDoubleClickHandler`, `ftool::StaffTool::DoPostUpdateHandler`, `ftool::StaffTool::DoPostUpdateInactiveHandler` |
| ftool::StaffTool | `ftool::StaffTool::DoPreUpdateHandler`, `ftool::StaffTool::DoRedoPrepareHandler`, `ftool::StaffTool::DoRightMouseUpHandler`, `ftool::StaffTool::DoSelectAllHandler`, `ftool::StaffTool::DoSelectItemHandler`, `ftool::StaffTool::DoSingleClick` |
| ftool::StaffTool | `ftool::StaffTool::DoToolExitHandler`, `ftool::StaffTool::DoToolInitHandler`, `ftool::StaffTool::DoUndoPrepareHandler`, `ftool::StaffTool::DoViewPercHandler` |

</details>

### Measure

Measure-tool handlers belong with interactive measure selection and manipulation. Measure records, numbering and attachments remain separate groups. A drag handler name does not establish whether its coordinate is measured in document, page or screen units.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::MeasureTool` |
| ftool::MeasureTool | `ftool::MeasureTool::DoAdjustMenusHandler`, `ftool::MeasureTool::DoClearHandler`, `ftool::MeasureTool::DoDeleteHandler`, `ftool::MeasureTool::DoDragItemDoneHandler`, `ftool::MeasureTool::DoDragItemHandler`, `ftool::MeasureTool::DoDragItemPrepareHandler` |
| ftool::MeasureTool | `ftool::MeasureTool::DoItemContextMenuCommandHandler`, `ftool::MeasureTool::DoItemContextMenuDisplayHandler`, `ftool::MeasureTool::DoKeyDownHandler`, `ftool::MeasureTool::DoMS_ContextMenuRegionCommand`, `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand`, `ftool::MeasureTool::DoMenuHandler` |
| ftool::MeasureTool | `ftool::MeasureTool::DoMouseClickHandler`, `ftool::MeasureTool::DoNudgeItemHandler`, `ftool::MeasureTool::DoPaletteClickHandler`, `ftool::MeasureTool::DoPaletteDoubleClickHandler`, `ftool::MeasureTool::DoPostUpdateHandler`, `ftool::MeasureTool::DoRedoPrepareHandler` |
| ftool::MeasureTool | `ftool::MeasureTool::DoRegionChangeDoneHandler`, `ftool::MeasureTool::DoRegionChangePrepareHandler`, `ftool::MeasureTool::DoRightMouseUpHandler`, `ftool::MeasureTool::DoScrollHandler`, `ftool::MeasureTool::DoSelectItemHandler`, `ftool::MeasureTool::DoSetCursorHandler` |
| ftool::MeasureTool | `ftool::MeasureTool::DoToolExitHandler`, `ftool::MeasureTool::DoToolInitHandler`, `ftool::MeasureTool::DoUndoPrepareHandler`, `ftool::MeasureTool::HandleUndoRedo` |

</details>

### Page Layout

Page Layout is the interactive counterpart to page/system geometry. Handler names connect menu, key, item and region interactions with this tool family; they do not determine page reflow or spacing algorithms.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::PageLayoutTool` |
| ftool::PageLayoutTool | `ftool::PageLayoutTool::DoAdjustMenusHandler`, `ftool::PageLayoutTool::DoAltToolExitHandler`, `ftool::PageLayoutTool::DoAltToolInitHandler`, `ftool::PageLayoutTool::DoKeyDownHandler`, `ftool::PageLayoutTool::DoMenuGetStateHandler`, `ftool::PageLayoutTool::DoMenuHandler` |
| ftool::PageLayoutTool | `ftool::PageLayoutTool::DoMouseClickHandler`, `ftool::PageLayoutTool::DoRightMouseUpHandler`, `ftool::PageLayoutTool::DoToolExitHandler`, `ftool::PageLayoutTool::DoToolInitHandler`, `ftool::PageLayoutTool::DoUndoDoneHandler`, `ftool::PageLayoutTool::DoUnitsChangedHandler` |
| ftool::PageLayoutTool | `ftool::PageLayoutTool::DoUpdateDoneHandler`, `ftool::PageLayoutTool::DoViewPercChangeDoneHandler` |

</details>

### Key Signature

The key-signature tool is distinct from EKeySig and key options. Its handlers name the interactive route into changing a signature; transposition and accidental treatment remain questions for behavioral investigation.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::KeySignatureTool` |
| ftool::KeySignatureTool | `ftool::KeySignatureTool::DoItemContextMenuCommandHandler`, `ftool::KeySignatureTool::DoItemContextMenuDisplayHandler`, `ftool::KeySignatureTool::DoKeyDownHandler`, `ftool::KeySignatureTool::DoMouseClickHandler`, `ftool::KeySignatureTool::DoPaletteClickHandler`, `ftool::KeySignatureTool::DoRightMouseUpHandler` |
| ftool::KeySignatureTool | `ftool::KeySignatureTool::DoSelectItemHandler`, `ftool::KeySignatureTool::DoToolExitHandler`, `ftool::KeySignatureTool::DoToolInitHandler`, `ftool::KeySignatureTool::DoUpdateBeginHandler`, `ftool::KeySignatureTool::DoUpdateDoneHandler` |

</details>

### Time Signature

The time-signature tool is distinct from actual/displayed meter records. Its handler list identifies user-interaction entry points, not the rules for rebar, pickup measures or composite-meter interpretation.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::TimeSignatureTool` |
| ftool::TimeSignatureTool | `ftool::TimeSignatureTool::DoItemContextMenuCommandHandler`, `ftool::TimeSignatureTool::DoItemContextMenuDisplayHandler`, `ftool::TimeSignatureTool::DoKeyDownHandler`, `ftool::TimeSignatureTool::DoMouseClickHandler`, `ftool::TimeSignatureTool::DoRightMouseUpHandler`, `ftool::TimeSignatureTool::DoSelectItemHandler` |
| ftool::TimeSignatureTool | `ftool::TimeSignatureTool::DoToolExitHandler`, `ftool::TimeSignatureTool::DoToolInitHandler`, `ftool::TimeSignatureTool::DoUpdateBeginHandler`, `ftool::TimeSignatureTool::DoUpdateDoneHandler` |

</details>

### Clef

The clef tool has its own handler family. It should be considered alongside clef definitions and staff/measure placement, with mid-measure timing and display behavior verified independently.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::ClefTool` |
| ftool::ClefTool | `ftool::ClefTool::DoItemContextMenuCommandHandler`, `ftool::ClefTool::DoItemContextMenuDisplayHandler`, `ftool::ClefTool::DoKeyDownHandler`, `ftool::ClefTool::DoMenuHandler`, `ftool::ClefTool::DoMouseClickHandler`, `ftool::ClefTool::DoPostUpdateHandler` |
| ftool::ClefTool | `ftool::ClefTool::DoPreUpdateHandler`, `ftool::ClefTool::DoRegionChangeDoneHandler`, `ftool::ClefTool::DoRegionChangePrepareHandler`, `ftool::ClefTool::DoRightMouseUpHandler`, `ftool::ClefTool::DoScrollHandler`, `ftool::ClefTool::DoSelectItemHandler` |
| ftool::ClefTool | `ftool::ClefTool::DoToolExitHandler`, `ftool::ClefTool::DoToolInitHandler`, `ftool::ClefTool::DoUpdateDoneHandler` |

</details>

### Tuplet

The tuplet tool is associated by name with `TupletDef`; the [roadmap](ROADMAP.md) already maps `tupletDef` to the partial `TupletDefinition` projection. Its handlers do not prove tuplet span, nesting, voice traversal or effective timing.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::TupletTool` |
| ftool::TupletTool | `ftool::TupletTool::DoClearHandler`, `ftool::TupletTool::DoDeleteHandler`, `ftool::TupletTool::DoDragItemDoneHandler`, `ftool::TupletTool::DoDragItemHandler`, `ftool::TupletTool::DoDragItemPrepareHandler`, `ftool::TupletTool::DoItemContextMenuCommandHandler` |
| ftool::TupletTool | `ftool::TupletTool::DoItemContextMenuDisplayHandler`, `ftool::TupletTool::DoKeyDownHandler`, `ftool::TupletTool::DoLayerChangeDoneHandler`, `ftool::TupletTool::DoMenuHandler`, `ftool::TupletTool::DoMouseClickHandler`, `ftool::TupletTool::DoNudgeItemHandler` |
| ftool::TupletTool | `ftool::TupletTool::DoPaletteDoubleClickHandler`, `ftool::TupletTool::DoRightMouseUpHandler`, `ftool::TupletTool::DoScrollHandler`, `ftool::TupletTool::DoSelectItemHandler`, `ftool::TupletTool::DoSetCursorHandler`, `ftool::TupletTool::DoToolExitHandler` |
| ftool::TupletTool | `ftool::TupletTool::DoToolInitHandler`, `ftool::TupletTool::DoUpdateDoneHandler`, `ftool::TupletTool::DoViewPercChangeDoneHandler` |

</details>

### Articulation

Articulation handlers include selection, drag, context-menu and editing entry points. Treat articulation definitions, assignments and per-placement adjustment as separate questions; the tool class itself does not define their serialized layout.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::ArticulationTool` |
| ftool::ArticulationTool | `ftool::ArticulationTool::DoAdjustMenusHandler`, `ftool::ArticulationTool::DoArticContextMenuCommand`, `ftool::ArticulationTool::DoClearHandler`, `ftool::ArticulationTool::DoDeleteHandler`, `ftool::ArticulationTool::DoDragItemDoneHandler`, `ftool::ArticulationTool::DoDragItemHandler` |
| ftool::ArticulationTool | `ftool::ArticulationTool::DoDragItemPrepareHandler`, `ftool::ArticulationTool::DoItemContextMenuCommandHandler`, `ftool::ArticulationTool::DoItemContextMenuDisplayHandler`, `ftool::ArticulationTool::DoKeyDownHandler`, `ftool::ArticulationTool::DoKeyUpHandler`, `ftool::ArticulationTool::DoLayerChangeDoneHandler` |
| ftool::ArticulationTool | `ftool::ArticulationTool::DoMenuGetStateHandler`, `ftool::ArticulationTool::DoMenuHandler`, `ftool::ArticulationTool::DoMouseClickHandler`, `ftool::ArticulationTool::DoNudgeItemHandler`, `ftool::ArticulationTool::DoPostUpdateHandler`, `ftool::ArticulationTool::DoPreUpdateHandler` |
| ftool::ArticulationTool | `ftool::ArticulationTool::DoRightMouseUpHandler`, `ftool::ArticulationTool::DoScrollHandler`, `ftool::ArticulationTool::DoSelectItemHandler`, `ftool::ArticulationTool::DoSetCursorHandler`, `ftool::ArticulationTool::DoToolExitHandler`, `ftool::ArticulationTool::DoToolGUICallbackHandler` |
| ftool::ArticulationTool | `ftool::ArticulationTool::DoToolInitHandler`, `ftool::ArticulationTool::HandleMenuId`, `ftool::ArticulationTool::HandleSingleKeyPress` |

</details>

### Lyrics

The lyric_tool namespace includes lyric text editing, baseline, selection, nudge and task handlers, including a nested tool implementation. This is a primary tool family even though its outer owner is a namespace. Syllable assignment and text storage are separate responsibilities.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::lyric_tool` |
| ftool::lyric_tool | `ftool::lyric_tool::DoAlignJustifySettingsMatch`, `ftool::lyric_tool::DoEditLyricSelectAll`, `ftool::lyric_tool::DoEditLyricTextClick`, `ftool::lyric_tool::DoEditLyricTextCopy`, `ftool::lyric_tool::DoEditLyricTextCut`, `ftool::lyric_tool::DoEditLyricTextKey` |
| ftool::lyric_tool | `ftool::lyric_tool::DoEditLyricTextPaste`, `ftool::lyric_tool::DoLyricClearDelete`, `ftool::lyric_tool::DoLyricContextMenu`, `ftool::lyric_tool::DoLyricMenuCommand`, `ftool::lyric_tool::DoLyricNudge`, `ftool::lyric_tool::DoWordExtensionDelete` |
| ftool::lyric_tool | `ftool::lyric_tool::LYAdjust_RMouseUpTask`, `ftool::lyric_tool::LY_KeyDownTask`, `ftool::lyric_tool::LY_KeyUpTask`, `ftool::lyric_tool::LY_MouseClickTask`, `ftool::lyric_tool::LY_SelectItemTask`, `ftool::lyric_tool::LyAdjust_KeyDownTask` |
| ftool::lyric_tool | `ftool::lyric_tool::LyAdjust_KeyUpTask`, `ftool::lyric_tool::LyClone_KeyDownTask`, `ftool::lyric_tool::LyOnPage_KeyDownTask`, `ftool::lyric_tool::LyOnPage_MouseClickTask`, `ftool::lyric_tool::LyWordExt_KeyDownTask`, `ftool::lyric_tool::UndoRedoPrepareTask` |
| ftool::lyric_tool::EDIT_LYRIC_INFO | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoCut`, `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextClick`, `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextKey`, `ftool::lyric_tool::EDIT_LYRIC_INFO::DoPaste`, `ftool::lyric_tool::EDIT_LYRIC_INFO::DoSelectAll` |
| ftool::lyric_tool::LyricAttachmentLine | `ftool::lyric_tool::LyricAttachmentLine::DoDrawAttachmentLine` |
| ftool::lyric_tool::LyricTool | `ftool::lyric_tool::LyricTool::DoAdjustMenusHandler`, `ftool::lyric_tool::LyricTool::DoClearHandler`, `ftool::lyric_tool::LyricTool::DoDeleteHandler`, `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler`, `ftool::lyric_tool::LyricTool::DoDragItemHandler`, `ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler` |
| ftool::lyric_tool::LyricTool | `ftool::lyric_tool::LyricTool::DoItemContextMenuCommandHandler`, `ftool::lyric_tool::LyricTool::DoItemContextMenuDisplayHandler`, `ftool::lyric_tool::LyricTool::DoKeyDownHandler`, `ftool::lyric_tool::LyricTool::DoKeyUpHandler`, `ftool::lyric_tool::LyricTool::DoLayerChangePrepareHandler`, `ftool::lyric_tool::LyricTool::DoMenuGetStateHandler` |
| ftool::lyric_tool::LyricTool | `ftool::lyric_tool::LyricTool::DoMenuHandler`, `ftool::lyric_tool::LyricTool::DoMouseClickHandler`, `ftool::lyric_tool::LyricTool::DoMouseExitedWindowHandler`, `ftool::lyric_tool::LyricTool::DoNudgeItemHandler`, `ftool::lyric_tool::LyricTool::DoPostUpdateHandler`, `ftool::lyric_tool::LyricTool::DoPreUpdateHandler` |
| ftool::lyric_tool::LyricTool | `ftool::lyric_tool::LyricTool::DoRedoDoneHandler`, `ftool::lyric_tool::LyricTool::DoRedoPrepareHandler`, `ftool::lyric_tool::LyricTool::DoRightMouseUpHandler`, `ftool::lyric_tool::LyricTool::DoScrollHandler`, `ftool::lyric_tool::LyricTool::DoSelectItemHandler`, `ftool::lyric_tool::LyricTool::DoSetCursorHandler` |
| ftool::lyric_tool::LyricTool | `ftool::lyric_tool::LyricTool::DoTimerEventHandler`, `ftool::lyric_tool::LyricTool::DoToolExitHandler`, `ftool::lyric_tool::LyricTool::DoToolInitHandler`, `ftool::lyric_tool::LyricTool::DoUndoDoneHandler`, `ftool::lyric_tool::LyricTool::DoUndoPrepareHandler`, `ftool::lyric_tool::LyricTool::DoViewPercChangeDoneHandler` |
| ftool::lyric_tool::ULyricWindow | `ftool::lyric_tool::ULyricWindow::DoLyricWindowMenuCommand`, `ftool::lyric_tool::ULyricWindow::DoLyricWindowTimer`, `ftool::lyric_tool::ULyricWindow::DoTimer` |

</details>

### Expressions

The expr_tool namespace includes expression application, selection, positioning, context-menu and task handlers. Its nested tool belongs here. Definition reuse and measure/entry assignment should be investigated independently of the interaction code.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::expr_tool` |
| ftool::expr_tool | `ftool::expr_tool::DoDragApplyExpr`, `ftool::expr_tool::DoExprContextMenuCommand`, `ftool::expr_tool::DoExprDoubleClickHandle`, `ftool::expr_tool::DoExprResetPosition`, `ftool::expr_tool::DoMeasExprOutsideHandleClick`, `ftool::expr_tool::DoProcessMetaKey` |
| ftool::expr_tool | `ftool::expr_tool::DoProcessNormalKey`, `ftool::expr_tool::DoQuickChange`, `ftool::expr_tool::ExprLayerChangeDoneTask`, `ftool::expr_tool::ExprSelectItemTask` |
| ftool::expr_tool::ExpressionTool | `ftool::expr_tool::ExpressionTool::DoAdjustMenusHandler`, `ftool::expr_tool::ExpressionTool::DoClearHandler`, `ftool::expr_tool::ExpressionTool::DoDeleteHandler`, `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler`, `ftool::expr_tool::ExpressionTool::DoDragItemHandler`, `ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler` |
| ftool::expr_tool::ExpressionTool | `ftool::expr_tool::ExpressionTool::DoItemContextMenuCommandHandler`, `ftool::expr_tool::ExpressionTool::DoItemContextMenuDisplayHandler`, `ftool::expr_tool::ExpressionTool::DoKeyDownHandler`, `ftool::expr_tool::ExpressionTool::DoKeyUpHandler`, `ftool::expr_tool::ExpressionTool::DoLayerChangeDoneHandler`, `ftool::expr_tool::ExpressionTool::DoMenuGetStateHandler` |
| ftool::expr_tool::ExpressionTool | `ftool::expr_tool::ExpressionTool::DoMenuHandler`, `ftool::expr_tool::ExpressionTool::DoMouseClickHandler`, `ftool::expr_tool::ExpressionTool::DoMouseExitedWindowHandler`, `ftool::expr_tool::ExpressionTool::DoNudgeItemHandler`, `ftool::expr_tool::ExpressionTool::DoPostUpdateHandler`, `ftool::expr_tool::ExpressionTool::DoPreUpdateHandler` |
| ftool::expr_tool::ExpressionTool | `ftool::expr_tool::ExpressionTool::DoRightMouseUpHandler`, `ftool::expr_tool::ExpressionTool::DoScrollHandler`, `ftool::expr_tool::ExpressionTool::DoSelectItemHandler`, `ftool::expr_tool::ExpressionTool::DoSetCursorHandler`, `ftool::expr_tool::ExpressionTool::DoToolExitHandler`, `ftool::expr_tool::ExpressionTool::DoToolInitHandler` |

</details>

### Chord

The chord_tool namespace includes chord click, key, drag, baseline and task handlers and a nested ChordTool. It is included as a primary family. The names do not resolve chord-symbol spelling, suffix libraries, fretboard interpretation or playback.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::chord_tool` |
| ftool::chord_tool::ChordTool | `ftool::chord_tool::ChordTool::DoActivateAppHandler`, `ftool::chord_tool::ChordTool::DoAdjustMenusHandler`, `ftool::chord_tool::ChordTool::DoBaselineTrackDoneHandler`, `ftool::chord_tool::ChordTool::DoBaselineTrackPrepareHandler`, `ftool::chord_tool::ChordTool::DoClearHandler`, `ftool::chord_tool::ChordTool::DoDeleteHandler` |
| ftool::chord_tool::ChordTool | `ftool::chord_tool::ChordTool::DoDragItemDoneHandler`, `ftool::chord_tool::ChordTool::DoDragItemHandler`, `ftool::chord_tool::ChordTool::DoDragItemPrepareHandler`, `ftool::chord_tool::ChordTool::DoItemContextMenuCommandHandler`, `ftool::chord_tool::ChordTool::DoItemContextMenuDisplayHandler`, `ftool::chord_tool::ChordTool::DoKeyDownHandler` |
| ftool::chord_tool::ChordTool | `ftool::chord_tool::ChordTool::DoKeyDownSearchHandler`, `ftool::chord_tool::ChordTool::DoLayerChangeDoneHandler`, `ftool::chord_tool::ChordTool::DoMenuGetStateHandler`, `ftool::chord_tool::ChordTool::DoMenuHandler`, `ftool::chord_tool::ChordTool::DoMouseClickHandler`, `ftool::chord_tool::ChordTool::DoMouseExitedWindowHandler` |
| ftool::chord_tool::ChordTool | `ftool::chord_tool::ChordTool::DoNudgeItemHandler`, `ftool::chord_tool::ChordTool::DoPostUpdateHandler`, `ftool::chord_tool::ChordTool::DoRightMouseUpHandler`, `ftool::chord_tool::ChordTool::DoScrollHandler`, `ftool::chord_tool::ChordTool::DoSelectItemHandler`, `ftool::chord_tool::ChordTool::DoSetCursorHandler` |
| ftool::chord_tool::ChordTool | `ftool::chord_tool::ChordTool::DoTimerEventHandler`, `ftool::chord_tool::ChordTool::DoToolExitHandler`, `ftool::chord_tool::ChordTool::DoToolInitHandler`, `ftool::chord_tool::ChordTool::DoUpdateDoneHandler` |
| ftool::chord_tool | `ftool::chord_tool::ChordTool_Drag`, `ftool::chord_tool::ChordTool_DragBegin`, `ftool::chord_tool::ChordTool_DragEnd`, `ftool::chord_tool::ChordTool_KeyDownTask`, `ftool::chord_tool::ChordTool_MouseClickTask`, `ftool::chord_tool::ChordTool_PostUpdateTask` |
| ftool::chord_tool | `ftool::chord_tool::ChordTool_RightMouseUpTask`, `ftool::chord_tool::ChordTool_SelectItemTask`, `ftool::chord_tool::DoAnalyzeChord`, `ftool::chord_tool::DoChordAnalysis`, `ftool::chord_tool::DoChordDelete`, `ftool::chord_tool::DoChordKeydownSearch` |
| ftool::chord_tool | `ftool::chord_tool::DoChordTimer`, `ftool::chord_tool::DoClearChordPosition`, `ftool::chord_tool::DoSetChordCursor` |
| ftool::chord_tool::EDIT_CHORD_INFO | `ftool::chord_tool::EDIT_CHORD_INFO::DoCloseByKey`, `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextClick`, `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextKey` |

</details>

### Smart Shapes

Smart Shapes has a parent tool and individually named shape tools. Slurs, lines, brackets, hairpins and tablature bends/slides share this family. The shape names do not prove attachment semantics, endpoint constraints or how a shape continues across systems.

20 child tool types are present; each row is an individual named child.

| Child tool | Name-derived operation |
| --- | --- |
| `ftool::Smart15maBracketTool` | 15ma Bracket |
| `ftool::Smart8vaBracketTool` | 8va Bracket |
| `ftool::SmartCrescendoTool` | Crescendo |
| `ftool::SmartCustomLineTool` | Custom Line |
| `ftool::SmartDashedBracketTool` | Dashed Bracket |
| `ftool::SmartDashedCurveTool` | Dashed Curve |
| `ftool::SmartDashedDoubleBracketTool` | Dashed Double Bracket |
| `ftool::SmartDashedLineTool` | Dashed Line |
| `ftool::SmartDashedSlurTool` | Dashed Slur |
| `ftool::SmartDecrescendoTool` | Decrescendo |
| `ftool::SmartGlissandoTool` | Glissando |
| `ftool::SmartSolidBracketTool` | Solid Bracket |
| `ftool::SmartSolidDoubleBracketTool` | Solid Double Bracket |
| `ftool::SmartSolidLineTool` | Solid Line |
| `ftool::SmartSolidSlurTool` | Solid Slur |
| `ftool::SmartTabBendAngleTool` | Tab Bend Angle |
| `ftool::SmartTabBendCurveTool` | Tab Bend Curve |
| `ftool::SmartTabSlideTool` | Tab Slide |
| `ftool::SmartTrillNoTextTool` | Trill No Text |
| `ftool::SmartTrillTextTool` | Trill Text |

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::SmartShapesTool` |
| ftool::SmartShapesTool | `ftool::SmartShapesTool::DoAdjustMenusHandler`, `ftool::SmartShapesTool::DoClearHandler`, `ftool::SmartShapesTool::DoDeleteHandler`, `ftool::SmartShapesTool::DoDragItemDoneHandler`, `ftool::SmartShapesTool::DoDragItemHandler`, `ftool::SmartShapesTool::DoDragItemPrepareHandler` |
| ftool::SmartShapesTool | `ftool::SmartShapesTool::DoItemContextMenuCommandHandler`, `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler`, `ftool::SmartShapesTool::DoKeyDownHandler`, `ftool::SmartShapesTool::DoMenuGetStateHandler`, `ftool::SmartShapesTool::DoMenuHandler`, `ftool::SmartShapesTool::DoMouseClickHandler` |
| ftool::SmartShapesTool | `ftool::SmartShapesTool::DoNudgeItemHandler`, `ftool::SmartShapesTool::DoPaletteClickHandler`, `ftool::SmartShapesTool::DoPaletteDoubleClickHandler`, `ftool::SmartShapesTool::DoPostUpdateHandler`, `ftool::SmartShapesTool::DoPreUpdateHandler`, `ftool::SmartShapesTool::DoRightMouseUpHandler` |
| ftool::SmartShapesTool | `ftool::SmartShapesTool::DoSelectAllHandler`, `ftool::SmartShapesTool::DoSelectItemHandler`, `ftool::SmartShapesTool::DoSetCursorHandler`, `ftool::SmartShapesTool::DoToolExitHandler`, `ftool::SmartShapesTool::DoToolInitHandler`, `ftool::SmartShapesTool::DoUpdateBeginHandler` |
| ftool::SmartShapesTool | `ftool::SmartShapesTool::DoUpdateDoneHandler`, `ftool::SmartShapesTool::DoViewPercChangeDoneHandler`, `ftool::SmartShapesTool::DoWordExtDisplayInitHandler`, `ftool::SmartShapesTool::DoWordExtEditInitHandler` |

</details>

### Special Tools

Special Tools groups fine engraving adjustments. Its children distinguish entry/notehead positions and shapes, accidentals, dots, ties, stems and beams. These local adjustments should be investigated separately from the document-wide options named earlier.

18 child tool types are present; each row is an individual named child.

| Child tool | Name-derived operation |
| --- | --- |
| `ftool::SpecialAccidentalPositionTool` | Accidental Position |
| `ftool::SpecialBeamAdjustTool` | Beam Adjust |
| `ftool::SpecialBeamExtendTool` | Beam Extend |
| `ftool::SpecialBeamStemAdjustTool` | Beam Stem Adjust |
| `ftool::SpecialBeamWidthTool` | Beam Width |
| `ftool::SpecialCustomStemTool` | Custom Stem |
| `ftool::SpecialDotAdjustTool` | Dot Adjust |
| `ftool::SpecialDoubleStemTool` | Double Stem |
| `ftool::SpecialEntryPositionTool` | Entry Position |
| `ftool::SpecialFlipStubTool` | Flip Stub |
| `ftool::SpecialFreezeStemTool` | Freeze Stem |
| `ftool::SpecialNoteHeadPositionTool` | Note Head Position |
| `ftool::SpecialNoteHeadShapeTool` | Note Head Shape |
| `ftool::SpecialReverseStemTool` | Reverse Stem |
| `ftool::SpecialSecondaryBeamAdjustTool` | Secondary Beam Adjust |
| `ftool::SpecialSecondaryBeamBreakTool` | Secondary Beam Break |
| `ftool::SpecialStemAdjustTool` | Stem Adjust |
| `ftool::SpecialTieAdjustTool` | Tie Adjust |

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::SpecialToolsTool` |
| ftool::SpecialToolsTool | `ftool::SpecialToolsTool::DoAdjustMenusHandler`, `ftool::SpecialToolsTool::DoKeyDownHandler`, `ftool::SpecialToolsTool::DoLayerChangeDoneHandler`, `ftool::SpecialToolsTool::DoMenuDoneHandler`, `ftool::SpecialToolsTool::DoMenuGetStateHandler`, `ftool::SpecialToolsTool::DoMenuHandler` |
| ftool::SpecialToolsTool | `ftool::SpecialToolsTool::DoMouseClickHandler`, `ftool::SpecialToolsTool::DoPaletteClickHandler`, `ftool::SpecialToolsTool::DoPostUpdateHandler`, `ftool::SpecialToolsTool::DoPreUpdateHandler`, `ftool::SpecialToolsTool::DoRedoPrepareHandler`, `ftool::SpecialToolsTool::DoRightMouseUpHandler` |
| ftool::SpecialToolsTool | `ftool::SpecialToolsTool::DoScrollHandler`, `ftool::SpecialToolsTool::DoSelectAllHandler`, `ftool::SpecialToolsTool::DoToolExitHandler`, `ftool::SpecialToolsTool::DoToolInitHandler`, `ftool::SpecialToolsTool::DoUndoPrepareHandler` |

</details>

### Repeats

The Repeat tool has its own interaction family. Repeat signs/endings and playback traversal are related questions, but these handlers alone do not define repeat execution order.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::RepeatTool` |
| ftool::RepeatTool | `ftool::RepeatTool::DoAdjustMenusHandler`, `ftool::RepeatTool::DoClearHandler`, `ftool::RepeatTool::DoDeleteHandler`, `ftool::RepeatTool::DoDragItemDoneHandler`, `ftool::RepeatTool::DoDragItemHandler`, `ftool::RepeatTool::DoDragItemPrepareHandler` |
| ftool::RepeatTool | `ftool::RepeatTool::DoItemContextMenuCommandHandler`, `ftool::RepeatTool::DoItemContextMenuDisplayHandler`, `ftool::RepeatTool::DoKeyDownHandler`, `ftool::RepeatTool::DoMenuHandler`, `ftool::RepeatTool::DoMouseClickHandler`, `ftool::RepeatTool::DoNudgeItemHandler` |
| ftool::RepeatTool | `ftool::RepeatTool::DoRightMouseUpHandler`, `ftool::RepeatTool::DoScrollHandler`, `ftool::RepeatTool::DoSelectItemHandler`, `ftool::RepeatTool::DoSetCursorHandler`, `ftool::RepeatTool::DoToolExitHandler`, `ftool::RepeatTool::DoToolInitHandler` |
| ftool::RepeatTool | `ftool::RepeatTool::DoUpdateDoneHandler` |

</details>

### Text

The Text tool exposes text-oriented interaction entry points. A text tool is not evidence that all text attaches to pages; compare page and measure attachment families before choosing an ownership model.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::TextTool` |
| ftool::TextTool | `ftool::TextTool::DoAdjustMenusHandler`, `ftool::TextTool::DoDeleteHandler`, `ftool::TextTool::DoDragItemDoneHandler`, `ftool::TextTool::DoDragItemHandler`, `ftool::TextTool::DoDragItemPrepareHandler`, `ftool::TextTool::DoItemContextMenuCommandHandler` |
| ftool::TextTool | `ftool::TextTool::DoItemContextMenuDisplayHandler`, `ftool::TextTool::DoKeyDownHandler`, `ftool::TextTool::DoMenuGetStateHandler`, `ftool::TextTool::DoMenuHandler`, `ftool::TextTool::DoMouseClickHandler`, `ftool::TextTool::DoNudgeItemHandler` |
| ftool::TextTool | `ftool::TextTool::DoOptionClickHandler`, `ftool::TextTool::DoOptionSetCursorHandler`, `ftool::TextTool::DoPostUpdateHandler`, `ftool::TextTool::DoPreUpdateHandler`, `ftool::TextTool::DoRedoPrepareHandler`, `ftool::TextTool::DoRightMouseUpHandler` |
| ftool::TextTool | `ftool::TextTool::DoSaveFilePrepareHandler`, `ftool::TextTool::DoScrollHandler`, `ftool::TextTool::DoSelectItemHandler`, `ftool::TextTool::DoSetCursorHandler`, `ftool::TextTool::DoToolExitHandler`, `ftool::TextTool::DoToolInitHandler` |
| ftool::TextTool | `ftool::TextTool::DoUndoPrepareHandler`, `ftool::TextTool::DoViewPercChangeDoneHandler` |

</details>

### MIDI

The MIDI tool family is included because it is an editor tool. Broader playback, synthesis and audio infrastructure is outside this document; the handlers do not describe a playback engine.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::MIDITool` |
| ftool::MIDITool | `ftool::MIDITool::DoAdjustMenusHandler`, `ftool::MIDITool::DoKeyDownHandler`, `ftool::MIDITool::DoLayerChangeDoneHandler`, `ftool::MIDITool::DoMenuHandler`, `ftool::MIDITool::DoMouseClickHandler`, `ftool::MIDITool::DoPostUpdateHandler` |
| ftool::MIDITool | `ftool::MIDITool::DoSelectAllHandler`, `ftool::MIDITool::DoToolExitHandler`, `ftool::MIDITool::DoToolInitHandler` |

</details>

### Hyperscribe

Hyperscribe names real-time entry/transcription interaction. Quantization and timing behavior cannot be recovered from the short handler list, so they remain explicit investigation work rather than inferred musical rules.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::HyperscribeTool` |
| ftool::HyperscribeTool | `ftool::HyperscribeTool::DoAdjustMenusHandler`, `ftool::HyperscribeTool::DoMenuHandler`, `ftool::HyperscribeTool::DoMouseClickHandler`, `ftool::HyperscribeTool::DoToolExitHandler`, `ftool::HyperscribeTool::DoToolInitHandler` |

</details>

### Graphics

The Graphics tool names interactive graphics handling. Page placement, image contents and archive preservation are separate concerns; no asset format is established by this family alone.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::GraphicsTool` |
| ftool::GraphicsTool | `ftool::GraphicsTool::DoAdjustMenusHandler`, `ftool::GraphicsTool::DoDeleteHandler`, `ftool::GraphicsTool::DoDragItemDoneHandler`, `ftool::GraphicsTool::DoDragItemHandler`, `ftool::GraphicsTool::DoDragItemPrepareHandler`, `ftool::GraphicsTool::DoItemContextMenuCommandHandler` |
| ftool::GraphicsTool | `ftool::GraphicsTool::DoItemContextMenuDisplayHandler`, `ftool::GraphicsTool::DoKeyDownHandler`, `ftool::GraphicsTool::DoMenuHandler`, `ftool::GraphicsTool::DoMouseClickHandler`, `ftool::GraphicsTool::DoNudgeItemHandler`, `ftool::GraphicsTool::DoRightMouseUpHandler` |
| ftool::GraphicsTool | `ftool::GraphicsTool::DoScrollHandler`, `ftool::GraphicsTool::DoSelectItemHandler`, `ftool::GraphicsTool::DoSetCursorHandler`, `ftool::GraphicsTool::DoToolExitHandler`, `ftool::GraphicsTool::DoToolInitHandler`, `ftool::GraphicsTool::DoUpdateDoneHandler` |

</details>

### Resize

Resize has its own interaction family, separate from the percent/scale setters on page/system records. The handlers do not reveal which geometric values remain invariant during resizing.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::ResizeTool` |
| ftool::ResizeTool | `ftool::ResizeTool::DoMouseClickHandler`, `ftool::ResizeTool::DoRightMouseUpHandler`, `ftool::ResizeTool::DoToolExitHandler`, `ftool::ResizeTool::DoToolInitHandler` |

</details>

### Zoom

Zoom is a view/navigation tool. Its presence does not imply a persistent musical change or a serialized zoom field.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::ZoomTool` |
| ftool::ZoomTool | `ftool::ZoomTool::DoMouseClickHandler`, `ftool::ZoomTool::DoSetCursorHandler`, `ftool::ZoomTool::DoToolExitHandler`, `ftool::ZoomTool::DoToolInitHandler` |

</details>

### Hand Grabber

Hand Grabber is a view-navigation family. Its handler names support a separate interaction mode; they do not establish changes to page or score coordinates.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::HandGrabberTool` |
| ftool::HandGrabberTool | `ftool::HandGrabberTool::DoMouseClickHandler`, `ftool::HandGrabberTool::DoSetCursorHandler`, `ftool::HandGrabberTool::DoToolInitHandler` |

</details>

### Ossia

The Ossia tool is related to the page and measure ossia assignment families. Attachment location and the mini-score content should be investigated independently.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::OssiaTool` |
| ftool::OssiaTool | `ftool::OssiaTool::DoDeleteHandler`, `ftool::OssiaTool::DoDragItemDoneHandler`, `ftool::OssiaTool::DoDragItemHandler`, `ftool::OssiaTool::DoDragItemPrepareHandler`, `ftool::OssiaTool::DoItemContextMenuCommandHandler`, `ftool::OssiaTool::DoItemContextMenuDisplayHandler` |
| ftool::OssiaTool | `ftool::OssiaTool::DoKeyDownHandler`, `ftool::OssiaTool::DoMenuHandler`, `ftool::OssiaTool::DoMouseClickHandler`, `ftool::OssiaTool::DoNudgeItemHandler`, `ftool::OssiaTool::DoRightMouseUpHandler`, `ftool::OssiaTool::DoSelectItemHandler` |
| ftool::OssiaTool | `ftool::OssiaTool::DoSetCursorHandler`, `ftool::OssiaTool::DoToolExitHandler`, `ftool::OssiaTool::DoToolInitHandler`, `ftool::OssiaTool::DoUpdateBeginHandler`, `ftool::OssiaTool::DoUpdateDoneHandler` |

</details>

### Null

NullTool is retained for inventory completeness as internal tool state. It is not presented as an additional user-facing editing feature merely because its name ends in Tool.

<details>
<summary>Observed symbol names in this section</summary>

| Family | Names |
| --- | --- |
| ftool | `ftool::NullTool` |

</details>

## Crosswalk to the .musx model

These associations reuse the [roadmap](ROADMAP.md). They connect vocabulary,
not an asserted one-to-one memory layout or a new parser capability.

| Unit | Symbol types | EnigmaXML name in the roadmap | Current Swift type |
| --- | --- | --- | --- |
| Page | `PageSpec`, `PageFormatOptions` | `pageSpec`, `pageFormatOptions` | none |
| Staff identity/order | `StaffSpec`, `StaffSpecBase`, `INSTUSED`, `IULIST` | `staffSpec`, `instUsed` | `Staff` |
| System | `StaffSystemSpec` | `staffSystemSpec` | none |
| Key | `EKeySig`, `KEYSATTRIB` | `measSpec`, `keySig` | `Key`, `Measure` |
| Time | `TIMESIG`, `COMPTIMESIG`, `MeasSpecData` | `measSpec`, `timeUpper`, `beatChart` | `Measure` (`beats`, `divbeat`; composite behavior is not claimed) |
| Staff × measure / frames | `GFHOLD`, `FRAMESPEC` | `gfhold`, `frameSpec` | `StaffMeasure` and its layer entries |
| Entries / notes | `TENTRY`, `HENTRY`, `ENOTE` | `entry`, `note` | `Entry`, `Note` |
| Clefs | `CLEFDEF`, `ClefOptions` | `clefOptions`, `clefList` | clef IDs in `StaffMeasure`, positions in `Score` |
| Stem | `StemOptions`, `StemDef`, `StemAdjust` | none named there for these types | none |
| Flag | `FlagOptions` | none named there for this type | none |
| Beam | `BeamOptions`, `BeamAlt`, `BeamExtend` | `beamOptions` | none |
| Tuplet | `TupletDef` | `tupletDef` | `TupletDefinition` (raw timing/association only) |
| Tool editing | `ftool::FinaleTool` and tool families | no tool-state mapping claimed | `NoteRef`, `PitchEdit` provide only current in-memory pitch edits |

**Implementation implications, not recovered class definitions.** Keep musical
identity, staff/measure/frame associations and note contents separate from a
page/system layout projection. Treat document defaults, instance overrides,
and drawing reports as distinct questions. Route input through editing
operations with explicit selection and undo contracts instead of assuming that
an existing handler name supplies them. The current `Score` projection and
`MusxFile` native-source boundary already make a useful separation; this
reference proposes investigation targets, not a rewrite or an enabled writer.

## Names left out

The following counts are regenerated by the full checker. “Normalized” means
parameter lists and cold suffixes removed, simple return-type prefixes removed,
and duplicate resulting names collapsed. They include data names as well as
methods and must not be called procedure counts. Raw extraction keeps all
90,295 defined rows. Ghidra's previously recorded 52,455 analyzed procedures
is a different set.

| Inventory bucket | Count |
| --- | --- |
| Defined raw rows | 90295 |
| Distinct normalized names | 53076 |
| Outside selected families | 48202 |
| Note, stem, flag, and beam | 895 |
| Page | 478 |
| Measure | 638 |
| Key signature and time signature | 258 |
| Staff | 877 |
| Tools | 1728 |

The chapter counts plus “Outside selected families” equal the distinct
normalized-name total. Each whole family in the chapter tables is an explicit
inclusion; the export groups every one of its members even when not printed
above. `ftool` and `SPEEDYFRAME` are grouped before the record owners, so a
PageLayoutTool or NoteMoverTool cannot disappear into a page/note keyword
bucket. Argument types never determine the group. No undefined import is
accepted as an implemented Finale symbol.

The remainder is **not a claim that all its symbols are nonmusical**. It
includes libraries (`std`, `boost`, `icu`, `juce`, `Plogue`), playback/audio
families (`humanplayback`, `eplay`, `emidi`), platform/UI code, free functions,
other record families and compiler/runtime artifacts. The source export makes
this remainder inspectable instead of silently treating it as covered. This
reference establishes complete membership for its named families, not complete
behavioral understanding of the executable.

| Deliberately unexpanded area | Reason / next question |
| --- | --- |
| Other drawing/database/graphics/edit families (`edraw`, `edb`, `egraf`, `eedit`) | Selected structural owners are grouped above; general helpers and other attachments need their own behavioral investigation. Namespace names alone do not establish a complete architectural layering. |
| Transcription (`escrb`) and playback/audio namespaces | Hyperscribe and MIDI tool entry points are grouped; quantization and playback algorithms are beyond the page-to-note map. |
| Other fcdlg property-sheet pages | They are UI pages. Only the specifically identified page-margin dialogs and controller selectors are used in the Page chapter. |
| Markup, library IO, version migration and font accessors | Included in their assigned owner's exported family; most are suppressed in the operational lists to keep responsibilities readable. |
| Other EPageMgr members and NoteRestOptions rest-drop constants | Included in the exported Page or Note group, respectively; only relevant examples are printed in the narrative. |
| HENTRY storage representation | Its note/stem/beam operations are grouped above. The [glossary](GLOSSARY.md#records-and-types) records its relationship to TENTRY: HENTRY is the stored record, and TENTRY is the working entry built from it. What the H prefix denotes remains unresolved. |
| Tool infrastructure, drag/selection helpers and embedded tests | All remain in the exported Tools group. They are not counted as additional primary user-facing tools. NullTool is explicitly identified as internal. |

A source symbol's presence does not settle inclusive range boundaries, coordinate
units, engraving precedence, ownership, serialization rules, or virtual dispatch.
Those gaps are specific follow-up questions. The [feasibility process](PROCESS.md)
and [existing results](PROCESS-RESULTS.md) remain the authority for demonstrated
file behavior and the gates on writing scores.
