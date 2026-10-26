# Record layouts from Objective-C type encodings

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md#signatures-and-layouts) · [Objective-C classes](objective-c-classes.md)

The Objective-C runtime keeps a type encoding for each method, instance variable and property. When an encoding mentions a struct, it usually spells out the struct's field types in order. This page decodes the 101 named structs and unions defined that way. Field names appear only where an instance variable or property encoding included them; method encodings never do. Opaque structs, encoded without fields, are left out.

**Two layouts.** The encoding gives field types, not offsets, so offsets are computed. **Natural** alignment is arm64's default: each field aligned to its own size, a struct aligned to its largest field and padded to a multiple of it. **2-byte packed** caps every alignment at 2, as classic 68k Mac code and `#pragma pack(2)` do. Where the two differ, both are shown. Bitfield positions are approximate, because the encoding does not record their underlying type.

**Check against recorded sizes.** Instance variables record their real size. Of the 44 struct-typed instance variables, the recorded size matches both layouts for 34, only the natural layout for 7, only the 2-byte packed layout for 3, and neither for 0. Each record below says which layout its recorded size supports, where one exists.

**Differing encodings.** These names were encoded with more than one field list; the first complete one is shown: `FinVector<FCPartSpec>`.

| Record | Kind | Fields | Natural size | 2-byte packed size | Evidence | Used by |
| --- | --- | ---: | ---: | ---: | --- | ---: |
| [`__compressed_pair<CGPoint *, std::allocator<CGPoint>>`](#layout-__compressed_pair_CGPoint____std__allocator_CGPoint__) | struct | 1 | 8 | 8 | no recorded size | 1 |
| [`__compressed_pair<FCCommandTable *, std::allocator<FCCommandTable>>`](#layout-__compressed_pair_FCCommandTable____std__allocator_FCCommandTable__) | struct | 1 | 8 | 8 | no recorded size | 2 |
| [`__compressed_pair<FCPartSpec *, std::allocator<FCPartSpec>>`](#layout-__compressed_pair_FCPartSpec____std__allocator_FCPartSpec__) | struct | 1 | 8 | 8 | no recorded size | 3 |
| [`__compressed_pair<ftool::FINTOOLID *, std::allocator<ftool::FINTOOLID>>`](#layout-__compressed_pair_ftool__FINTOOLID____std__allocator_ftool__FINTOOLID__) | struct | 1 | 8 | 8 | no recorded size | 4 |
| [`__compressed_pair<PartMenuSetting *, std::allocator<PartMenuSetting>>`](#layout-__compressed_pair_PartMenuSetting____std__allocator_PartMenuSetting__) | struct | 1 | 8 | 8 | no recorded size | 3 |
| [`__compressed_pair<SPEEDYMIDIKEYTABLE *, std::allocator<SPEEDYMIDIKEYTABLE>>`](#layout-__compressed_pair_SPEEDYMIDIKEYTABLE____std__allocator_SPEEDYMIDIKEYTABLE__) | struct | 1 | 8 | 8 | no recorded size | 2 |
| [`__compressed_pair<TableRow *, std::allocator<TableRow>>`](#layout-__compressed_pair_TableRow____std__allocator_TableRow__) | struct | 1 | 8 | 8 | no recorded size | 1 |
| [`__compressed_pair<TIMER_INFO **, std::allocator<TIMER_INFO *>>`](#layout-__compressed_pair_TIMER_INFO_____std__allocator_TIMER_INFO____) | struct | 1 | 8 | 8 | no recorded size | 1 |
| [`_NSRange`](#layout-_NSRange) | struct | 2 | 16 | 16 | recorded size fits both | 29 |
| [`BASELINE_WINDOW`](#layout-BASELINE_WINDOW) | struct | 14 | 72 | 68 | no recorded size | 8 |
| [`CGPoint`](#layout-CGPoint) | struct | 2 | 16 | 16 | recorded size fits both | 159 |
| [`CGRect`](#layout-CGRect) | struct | 2 | 32 | 32 | recorded size fits both | 135 |
| [`CGSize`](#layout-CGSize) | struct | 2 | 16 | 16 | recorded size fits both | 137 |
| [`CLEFDEF`](#layout-CLEFDEF) | struct | 10 | 24 | 24 | no recorded size | 20 |
| [`ClefSelectionFrame`](#layout-ClefSelectionFrame) | struct | 5 | 40 | 36 | no recorded size | 6 |
| [`ComplexID`](#layout-ComplexID) | struct | 2 | 8 | 8 | no recorded size | 32 |
| [`CoreMIDIDeviceInfo`](#layout-CoreMIDIDeviceInfo) | struct | 4 | 20 | 16 | recorded size fits natural | 4 |
| [`CQuartzContext`](#layout-CQuartzContext) | struct | 1 | 8 | 8 | no recorded size | 23 |
| [`Document`](#layout-Document) | struct | 1 | 8 | 8 | no recorded size | 8 |
| [`DRAWITEMSTRUCT`](#layout-DRAWITEMSTRUCT) | struct | 9 | 88 | 80 | no recorded size | 4 |
| [`duration<long long, std::ratio<1, 1000000000>>`](#layout-duration_long_long__std__ratio_1__1000000000__) | struct | 1 | 8 | 8 | no recorded size | 2 |
| [`ECNTL`](#layout-ECNTL) | struct | 2 | 16 | 16 | no recorded size | 236 |
| [`EDC`](#layout-EDC) | struct | 3 | 24 | 20 | no recorded size | 68 |
| [`EDLG`](#layout-EDLG) | struct | 4 | 40 | 40 | no recorded size | 942 |
| [`EDTXT_FRAME_DATA`](#layout-EDTXT_FRAME_DATA) | struct | 2 | 48 | 48 | no recorded size | 3 |
| [`EHICommand`](#layout-EHICommand) | struct | 2 | 32 | 22 | no recorded size | 11 |
| [`EHPOINT`](#layout-EHPOINT) | struct | 2 | 8 | 8 | no recorded size | 293 |
| [`EHRECT`](#layout-EHRECT) | struct | 4 | 16 | 16 | recorded size fits both | 295 |
| [`EMASKTAGS`](#layout-EMASKTAGS) | struct | 3 | 28 | 26 | no recorded size | 4 |
| [`EMENU`](#layout-EMENU) | struct | 2 | 16 | 16 | no recorded size | 85 |
| [`ENIGMAFILE`](#layout-ENIGMAFILE) | struct | 14 | 104 | 90 | no recorded size | 222 |
| [`ENIGMAFONT`](#layout-ENIGMAFONT) | struct | 3 | 6 | 6 | no recorded size | 136 |
| [`ENTACTION`](#layout-ENTACTION) | struct | 12 | 32 | 30 | no recorded size | 8 |
| [`EPAGERANGE`](#layout-EPAGERANGE) | struct | 2 | 4 | 4 | no recorded size | 31 |
| [`EWND`](#layout-EWND) | struct | 1 | 8 | 8 | no recorded size | 475 |
| [`FCCommandShortcut`](#layout-FCCommandShortcut) | struct | 6 | 12 | 12 | recorded size fits both | 19 |
| [`FCInstrumentData`](#layout-FCInstrumentData) | struct | 25 | 560 | 422 | no recorded size | 36 |
| [`FCPartDefinition`](#layout-FCPartDefinition) | struct | 7 | 14 | 14 | no recorded size | 30 |
| [`FCTreeControlItem`](#layout-FCTreeControlItem) | struct | 3 | 16 | 12 | no recorded size | 27 |
| [`FIN_PATCH`](#layout-FIN_PATCH) | struct | 2 | 4 | 4 | recorded size fits both | 54 |
| [`FINMUSICPOINT`](#layout-FINMUSICPOINT) | struct | 4 | 12 | 10 | no recorded size | 58 |
| [`FINREGION`](#layout-FINREGION) | struct | 4 | 32 | 28 | recorded size fits 2-byte packed | 232 |
| [`FinString`](#layout-FinString) | struct | 4 | 32 | 24 | no recorded size | 680 |
| [`FinUString`](#layout-FinUString) | struct | 3 | 24 | 20 | recorded size fits natural | 623 |
| [`FinVector<FCCommandTable>`](#layout-FinVector_FCCommandTable_) | struct | 2 | 32 | 32 | recorded size fits both | 2 |
| [`FinVector<FCPartSpec>`](#layout-FinVector_FCPartSpec_) | struct | 2 | 32 | 32 | recorded size fits both | 3 |
| [`FinVector<SPEEDYMIDIKEYTABLE>`](#layout-FinVector_SPEEDYMIDIKEYTABLE_) | struct | 2 | 32 | 32 | recorded size fits both | 2 |
| [`FinVector<TableRow>`](#layout-FinVector_TableRow_) | struct | 2 | 32 | 32 | recorded size fits both | 1 |
| [`FinVector<TIMER_INFO *>`](#layout-FinVector_TIMER_INFO___) | struct | 2 | 32 | 32 | recorded size fits both | 1 |
| [`FinVersion`](#layout-FinVersion) | struct | 6 | 24 | 22 | no recorded size | 535 |
| [`HFSUniStr255`](#layout-HFSUniStr255) | struct | 2 | 512 | 512 | no recorded size | 20 |
| [`KEYFILTER`](#layout-KEYFILTER) | struct | 4 | 8 | 8 | no recorded size | 2 |
| [`KEYFILTER_OPTS`](#layout-KEYFILTER_OPTS) | struct | 4 | 8 | 8 | no recorded size | 2 |
| [`KeySignature`](#layout-KeySignature) | struct | 3 | 6 | 6 | no recorded size | 24 |
| [`LAYOUT_OPTIONS`](#layout-LAYOUT_OPTIONS) | struct | 13 | 36 | 34 | no recorded size | 18 |
| [`LYRBEAM_OPTIONS`](#layout-LYRBEAM_OPTIONS) | struct | 3 | 6 | 6 | no recorded size | 4 |
| [`MeasSpecData`](#layout-MeasSpecData) | struct | 14 | 32 | 32 | no recorded size | 11 |
| [`MIDIKEY`](#layout-MIDIKEY) | struct | 4 | 12 | 12 | no recorded size | 2 |
| [`MM_EXPLODE_OPTIONS`](#layout-MM_EXPLODE_OPTIONS) | struct | 3 | 8 | 8 | no recorded size | 3 |
| [`MMASKTAGS`](#layout-MMASKTAGS) | struct | 2 | 8 | 6 | no recorded size | 4 |
| [`MMEIT_CTRL`](#layout-MMEIT_CTRL) | struct | 2 | 4 | 4 | no recorded size | 7 |
| [`MMEIT_STUFF`](#layout-MMEIT_STUFF) | struct | 3 | 80 | 76 | no recorded size | 9 |
| [`MMMem`](#layout-MMMem) | struct | 17 | 736 | 658 | no recorded size | 36 |
| [`MMMITMData`](#layout-MMMITMData) | struct | 2 | 16 | 12 | no recorded size | 2 |
| [`MSATT_DATA`](#layout-MSATT_DATA) | struct | 10 | 64 | 58 | no recorded size | 2 |
| [`MSPEC`](#layout-MSPEC) | struct | 2 | 34 | 34 | no recorded size | 147 |
| [`MTrkSetStuff`](#layout-MTrkSetStuff) | struct | 2 | 4 | 4 | no recorded size | 2 |
| [`MULTIMEASREST`](#layout-MULTIMEASREST) | struct | 12 | 24 | 24 | no recorded size | 19 |
| [`MusicViewProperties`](#layout-MusicViewProperties) | struct | 18 | 80 | 72 | recorded size fits natural | 3 |
| [`NOTE_LISTEN_DATA`](#layout-NOTE_LISTEN_DATA) | struct | 4 | 8 | 8 | no recorded size | 2 |
| [`OverlayDrawing`](#layout-OverlayDrawing) | struct | 1 | 8 | 8 | no recorded size | 2 |
| [`PAGEFORMAT`](#layout-PAGEFORMAT) | struct | 25 | 56 | 54 | recorded size fits 2-byte packed | 6 |
| [`PrinterPaperDims`](#layout-PrinterPaperDims) | struct | 11 | 88 | 88 | recorded size fits both | 9 |
| [`Rect`](#layout-Rect) | struct | 4 | 8 | 8 | no recorded size | 4 |
| [`RulerPageInfo`](#layout-RulerPageInfo) | struct | 2 | 8 | 6 | recorded size fits natural | 2 |
| [`SETSEL_DATA`](#layout-SETSEL_DATA) | struct | 2 | 36 | 26 | no recorded size | 2 |
| [`SETSEL_POINT`](#layout-SETSEL_POINT) | struct | 5 | 16 | 12 | no recorded size | 3 |
| [`SETSEL_REGION`](#layout-SETSEL_REGION) | struct | 2 | 32 | 24 | no recorded size | 4 |
| [`ShapeDesignerControl`](#layout-ShapeDesignerControl) | struct | 8 | 120 | 98 | no recorded size | 4 |
| [`shared_ptr<edraw::EPageMgr>`](#layout-shared_ptr_edraw__EPageMgr_) | struct | 2 | 16 | 16 | no recorded size | 1 |
| [`shared_ptr<MusicGlobalsRec>`](#layout-shared_ptr_MusicGlobalsRec_) | struct | 2 | 16 | 16 | no recorded size | 1 |
| [`shared_ptr<PageDetailsListContainer>`](#layout-shared_ptr_PageDetailsListContainer_) | struct | 2 | 16 | 16 | recorded size fits both | 1 |
| [`SPEEDYKEY`](#layout-SPEEDYKEY) | struct | 7 | 20 | 18 | no recorded size | 4 |
| [`SPEEDYMIDIKEYTABLE`](#layout-SPEEDYMIDIKEYTABLE) | struct | 3 | 428 | 428 | no recorded size | 12 |
| [`TechniqueDefinition`](#layout-TechniqueDefinition) | struct | 15 | 80 | 72 | no recorded size | 25 |
| [`time_point<std::chrono::steady_clock, std::chrono::duration<long long, std::ratio<1, 1000000000>>>`](#layout-time_point_std__chrono__steady_clock__std__chrono__duration_long_long__std__ratio_1__1000000000___) | struct | 1 | 8 | 8 | recorded size fits both | 2 |
| [`TIMESIG`](#layout-TIMESIG) | struct | 3 | 6 | 6 | no recorded size | 122 |
| [`TM_MOUSECLICK_DATA`](#layout-TM_MOUSECLICK_DATA) | struct | 16 | 72 | 66 | recorded size fits natural | 115 |
| [`UDlgTable`](#layout-UDlgTable) | struct | 12 | 96 | 82 | no recorded size | 4 |
| [`UTableCell`](#layout-UTableCell) | struct | 2 | 4 | 4 | no recorded size | 34 |
| [`uuid`](#layout-uuid) | struct | 1 | 16 | 16 | no recorded size | 35 |
| [`vector<CGPoint, std::allocator<CGPoint>>`](#layout-vector_CGPoint__std__allocator_CGPoint__) | struct | 3 | 24 | 24 | recorded size fits both | 1 |
| [`vector<FCCommandTable, std::allocator<FCCommandTable>>`](#layout-vector_FCCommandTable__std__allocator_FCCommandTable__) | struct | 3 | 24 | 24 | no recorded size | 2 |
| [`vector<FCPartSpec, std::allocator<FCPartSpec>>`](#layout-vector_FCPartSpec__std__allocator_FCPartSpec__) | struct | 3 | 24 | 24 | no recorded size | 3 |
| [`vector<ftool::FINTOOLID, std::allocator<ftool::FINTOOLID>>`](#layout-vector_ftool__FINTOOLID__std__allocator_ftool__FINTOOLID__) | struct | 3 | 24 | 24 | recorded size fits both | 4 |
| [`vector<PartMenuSetting, std::allocator<PartMenuSetting>>`](#layout-vector_PartMenuSetting__std__allocator_PartMenuSetting__) | struct | 3 | 24 | 24 | recorded size fits both | 3 |
| [`vector<SPEEDYMIDIKEYTABLE, std::allocator<SPEEDYMIDIKEYTABLE>>`](#layout-vector_SPEEDYMIDIKEYTABLE__std__allocator_SPEEDYMIDIKEYTABLE__) | struct | 3 | 24 | 24 | no recorded size | 2 |
| [`vector<TableRow, std::allocator<TableRow>>`](#layout-vector_TableRow__std__allocator_TableRow__) | struct | 3 | 24 | 24 | no recorded size | 1 |
| [`vector<TIMER_INFO *, std::allocator<TIMER_INFO *>>`](#layout-vector_TIMER_INFO____std__allocator_TIMER_INFO____) | struct | 3 | 24 | 24 | no recorded size | 1 |
| [`ViewStyle`](#layout-ViewStyle) | struct | 2 | 8 | 8 | no recorded size | 28 |
| [`WindowSnappingRec`](#layout-WindowSnappingRec) | struct | 3 | 40 | 34 | recorded size fits natural | 3 |

<a id="layout-__compressed_pair_CGPoint____std__allocator_CGPoint__"></a>

## `__compressed_pair<CGPoint *, std::allocator<CGPoint>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct CGPoint *` | `__value_` |

Instance variables (1): [`ToolPaletteMatrix.availableSizes`](objective-c-classes.md#class-ToolPaletteMatrix).

<a id="layout-__compressed_pair_FCCommandTable____std__allocator_FCCommandTable__"></a>

## `__compressed_pair<FCCommandTable *, std::allocator<FCCommandTable>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct FCCommandTable *` | `__value_` |

Instance variables (2): [`FCKeyboardShortsDlgController.tables`](objective-c-classes.md#class-FCKeyboardShortsDlgController), [`FCSimpleEntryOptionsDlgController.tables`](objective-c-classes.md#class-FCSimpleEntryOptionsDlgController).

<a id="layout-__compressed_pair_FCPartSpec____std__allocator_FCPartSpec__"></a>

## `__compressed_pair<FCPartSpec *, std::allocator<FCPartSpec>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct FCPartSpec *` | `__value_` |

Objective-C methods (2): `-[FinCocoaPrintingPartSelectionController linkedParts]` ([38](038-CMSYS.cpp.md)), `-[FinCocoaPrintingPartSelectionController setLinkedParts:]` ([38](038-CMSYS.cpp.md)).
Instance variables (1): [`FinCocoaPrintingPartSelectionController._linkedParts`](objective-c-classes.md#class-FinCocoaPrintingPartSelectionController).

<a id="layout-__compressed_pair_ftool__FINTOOLID____std__allocator_ftool__FINTOOLID__"></a>

## `__compressed_pair<ftool::FINTOOLID *, std::allocator<ftool::FINTOOLID>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `int *` | `__value_` |

Objective-C methods (3): `-[ToolPaletteMatrix useToolSet:]` ([26](026-MCPreferences.mm.md)), `-[ToolPaletteMatrix getTools]` ([26](026-MCPreferences.mm.md)), `-[ToolPaletteMatrix getDefaultTools]` ([26](026-MCPreferences.mm.md)).
Instance variables (1): [`ToolPaletteMatrix.defaultTools`](objective-c-classes.md#class-ToolPaletteMatrix).

<a id="layout-__compressed_pair_PartMenuSetting____std__allocator_PartMenuSetting__"></a>

## `__compressed_pair<PartMenuSetting *, std::allocator<PartMenuSetting>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct PartMenuSetting *` | `__value_` |

Objective-C methods (2): `-[FCPartSelectionControls partSettingList]` ([6](006-MCMWindowController.mm.md)), `-[FCPartSelectionControls setPartSettingList:]` ([6](006-MCMWindowController.mm.md)).
Instance variables (1): [`FCPartSelectionControls.partSettingList`](objective-c-classes.md#class-FCPartSelectionControls).

<a id="layout-__compressed_pair_SPEEDYMIDIKEYTABLE____std__allocator_SPEEDYMIDIKEYTABLE__"></a>

## `__compressed_pair<SPEEDYMIDIKEYTABLE *, std::allocator<SPEEDYMIDIKEYTABLE>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct SPEEDYMIDIKEYTABLE *` | `__value_` |

Instance variables (2): [`FCMidiModifiersDlgController.speedyKeyTables`](objective-c-classes.md#class-FCMidiModifiersDlgController), [`FCSpeedyOptionsDlgController.speedyKeyTables`](objective-c-classes.md#class-FCSpeedyOptionsDlgController).

<a id="layout-__compressed_pair_TableRow____std__allocator_TableRow__"></a>

## `__compressed_pair<TableRow *, std::allocator<TableRow>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct TableRow *` | `__value_` |

Instance variables (1): [`FCListBoxController.listData`](objective-c-classes.md#class-FCListBoxController).

<a id="layout-__compressed_pair_TIMER_INFO_____std__allocator_TIMER_INFO____"></a>

## `__compressed_pair<TIMER_INFO **, std::allocator<TIMER_INFO *>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct TIMER_INFO * *` | `__value_` |

Instance variables (1): [`EDLGController.timerList`](objective-c-classes.md#class-EDLGController).

<a id="layout-_NSRange"></a>

## `_NSRange`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `unsigned long long` | `location` |
| 2 | 8 | 8 | `unsigned long long` | `length` |

Objective-C methods (24): `-[MusView insertText:replacementRange:]` ([27](027-MusView.mm.md)), `-[MusView setMarkedText:selectedRange:replacementRange:]` ([27](027-MusView.mm.md)), `-[MusView selectedRange]` ([27](027-MusView.mm.md)), `-[MusView markedRange]` ([27](027-MusView.mm.md)), `-[MusView attributedSubstringForProposedRange:actualRange:]` ([27](027-MusView.mm.md)), `-[MusView firstRectForCharacterRange:actualRange:]` ([27](027-MusView.mm.md)), `-[MusView setMarkedRange:]` ([27](027-MusView.mm.md)), `-[FCPartSpecObject pageRangeToPrint]` ([38](038-CMSYS.cpp.md)), `-[FCPartSpecObject setPageRangeToPrint:]` ([38](038-CMSYS.cpp.md)), `-[FinCocoaPrintView knowsPageRange:]` ([56](056-SnappyPalette.mm.md)), `-[MSWindowsControl insertText:replacementRange:]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl setMarkedText:selectedRange:replacementRange:]` ([283](283-EDLGController.mm.md)), ….
Instance variables (4): [`EDLGShapeDesignerUserPane.markedRange`](objective-c-classes.md#class-EDLGShapeDesignerUserPane), [`FCPartSpecObject._pageRangeToPrint`](objective-c-classes.md#class-FCPartSpecObject), [`MSWindowsControl.markedRange`](objective-c-classes.md#class-MSWindowsControl), [`MusView.markedRange`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (1): `NSRangeToCFRange` ([24](024-MDSYS.CPP.md)).

<a id="layout-BASELINE_WINDOW"></a>

## `BASELINE_WINDOW`

Struct: 72 bytes natural, aligned to 8; 68 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `short` | not recorded |
| 2 | 4 | 2 | 4 | `int` | not recorded |
| 3 | 8 | 6 | 4 | `int` | not recorded |
| 4 | 12 | 10 | 4 | `int` | not recorded |
| 5 | 16 | 14 | 4 | `int` | not recorded |
| 6 | 20 | 18 | 4 | `int` | not recorded |
| 7 | 24 | 22 | 4 | `int` | not recorded |
| 8 | 28 | 26 | 1 | `bool` | not recorded |
| 9 | 30 | 28 | 2 | `short` | not recorded |
| 10 | 32 | 30 | 8 | `id` | not recorded |
| 11 | 40 | 38 | 4 | `int` | not recorded |
| 12 | 44 | 42 | 16 | [`struct EHRECT`](#layout-EHRECT) | not recorded |
| 13 | 60 | 58 | 2 | `short` | not recorded |
| 14 | 64 | 60 | 8 | `double` | not recorded |

Objective-C methods (3): `-[MusicWindowController createBaselineTrianglesView:inFrame:]` ([13](013-MusicWindowController.mm.md)), `-[FCBaselineView portableWind]` ([35](035-FCBaselineView.mm.md)), `-[FCBaselineView setPortableWind:]` ([35](035-FCBaselineView.mm.md)).
Instance variables (1): [`FCBaselineView.portableWind`](objective-c-classes.md#class-FCBaselineView).
C++ functions naming it in their signature (4): `BASELINE_WINDOW::GetDisplacement` ([432](432-EMROTS.CPP.md)), `BASELINE_WINDOW::BumpBaseLineDisp` ([432](432-EMROTS.CPP.md)), `BASELINE_WINDOW::CalculateTrianglePosition` ([432](432-EMROTS.CPP.md)), `BASELINE_WINDOW::DisplayBaseLineMessage` ([432](432-EMROTS.CPP.md)).

<a id="layout-CGPoint"></a>

## `CGPoint`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `double` | `x` |
| 2 | 8 | 8 | `double` | `y` |

Objective-C methods (142): `-[FCTableView dragImageForRowsWithIndexes:tableColumns:event:offset:]` ([2](002-findata.cpp.md)), `-[FCPlaybackCursorShapeLayer setBounds:]` ([4](004-InternalSound.cpp.md)), `-[FCPlaybackCursorShapeLayer setPosition:]` ([4](004-InternalSound.cpp.md)), `+[NSScreen(FCExtensions) screenThatContainsPoint:]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[NSScreen(FCExtensions) visibleFrameInsideSnappedPalettes]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[NSView(FCExtensions) addOverlayWindowForRect:withContentViewClass:]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[CaretOverlayWindowContentView drawRect:]` ([9](009-FINFOCUS.CPP.md)), `-[StatusBar drawRect:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindow initWithContentRect:styleMask:backing:defer:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindow initWithContentRect:styleMask:backing:defer:screen:]` ([13](013-MusicWindowController.mm.md)), `+[MusicWindowController defaultWindowRect]` ([13](013-MusicWindowController.mm.md)), `+[MusicWindowController setDefaultWindowRect:]` ([13](013-MusicWindowController.mm.md)), ….
Instance variables (13): [`DragRectOverlayContentView.draggedBox`](objective-c-classes.md#class-DragRectOverlayContentView), [`FCBaselineView.minBox`](objective-c-classes.md#class-FCBaselineView), [`FCBaselineView.triangleBoxes`](objective-c-classes.md#class-FCBaselineView), [`MusView.lastDirtyRect`](objective-c-classes.md#class-MusView), [`MusView.prevDragMouse`](objective-c-classes.md#class-MusView), [`MusView.prevKnownMouse`](objective-c-classes.md#class-MusView), [`MusicDocument.m_origin`](objective-c-classes.md#class-MusicDocument), [`MusicWindow.snappingData`](objective-c-classes.md#class-MusicWindow), [`MusicWindowController.mainContainerViewOriginalOrigin`](objective-c-classes.md#class-MusicWindowController), [`SnappyPalette.snappingData`](objective-c-classes.md#class-SnappyPalette), [`ToolPaletteMatrix.availableSizes`](objective-c-classes.md#class-ToolPaletteMatrix), [`ToolPaletteMatrix.mouseOverCell`](objective-c-classes.md#class-ToolPaletteMatrix), ….
C++ functions naming it in their signature (4): `RotatePoint` ([15](015-FCMixerWindowController.mm.md)), `egraf::StSaveRestoreGStateForText::StSaveRestoreGStateForText` ([66](066-HardwareRoutines.mm.md)), `Mixer::InstallGlobals` ([293](293-Mixer.cpp.md)), `Mixer::ArchiveGlobals` ([293](293-Mixer.cpp.md)).

<a id="layout-CGRect"></a>

## `CGRect`

Struct: 32 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 16 | [`struct CGPoint`](#layout-CGPoint) | `origin` |
| 2 | 16 | 16 | [`struct CGSize`](#layout-CGSize) | `size` |

Objective-C methods (112): `-[FCPlaybackCursorShapeLayer setBounds:]` ([4](004-InternalSound.cpp.md)), `-[NSScreen(FCExtensions) visibleFrameInsideSnappedPalettes]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[NSView(FCExtensions) addOverlayWindowForRect:withContentViewClass:]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[CaretOverlayWindowContentView drawRect:]` ([9](009-FINFOCUS.CPP.md)), `-[StatusBar drawRect:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindow initWithContentRect:styleMask:backing:defer:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindow initWithContentRect:styleMask:backing:defer:screen:]` ([13](013-MusicWindowController.mm.md)), `+[MusicWindowController defaultWindowRect]` ([13](013-MusicWindowController.mm.md)), `+[MusicWindowController setDefaultWindowRect:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController windowWillUseStandardFrame:defaultFrame:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController getCGBounds]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController createBaselineTrianglesView:inFrame:]` ([13](013-MusicWindowController.mm.md)), ….
Instance variables (4): [`DragRectOverlayContentView.draggedBox`](objective-c-classes.md#class-DragRectOverlayContentView), [`FCBaselineView.minBox`](objective-c-classes.md#class-FCBaselineView), [`FCBaselineView.triangleBoxes`](objective-c-classes.md#class-FCBaselineView), [`MusView.lastDirtyRect`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (19): `CGRectToEHRECT` ([27](027-MusView.mm.md)), `SnapToItem::SnapRect` ([54](054-WindowUtilities.cpp.md)), `CQuartzContextImpl::CQuartzContextImpl` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::CQuartzContextImpl` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::CQuartzContextImpl_Bitmap` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::InitForNSView` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::FillRect` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::StrokeRect` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::StrokeRectWithWidth` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::ClearRect` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::ClipToRect` ([60](060-GlobalDocState.cpp.md)), `CQuartzContextImpl::GetClipBoundingBox` ([60](060-GlobalDocState.cpp.md)), ….

<a id="layout-CGSize"></a>

## `CGSize`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `double` | `width` |
| 2 | 8 | 8 | `double` | `height` |

Objective-C methods (130): `-[FCPlaybackCursorShapeLayer setBounds:]` ([4](004-InternalSound.cpp.md)), `-[NSScreen(FCExtensions) visibleFrameInsideSnappedPalettes]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[NSView(FCExtensions) addOverlayWindowForRect:withContentViewClass:]` ([8](008-AudioSetupMacDlg.cpp.md)), `-[CaretOverlayWindowContentView drawRect:]` ([9](009-FINFOCUS.CPP.md)), `-[StatusBar drawRect:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindow initWithContentRect:styleMask:backing:defer:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindow initWithContentRect:styleMask:backing:defer:screen:]` ([13](013-MusicWindowController.mm.md)), `+[MusicWindowController defaultWindowRect]` ([13](013-MusicWindowController.mm.md)), `+[MusicWindowController setDefaultWindowRect:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController windowWillUseStandardFrame:defaultFrame:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController window:willUseFullScreenContentSize:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController getCGBounds]` ([13](013-MusicWindowController.mm.md)), ….
Instance variables (6): [`DragRectOverlayContentView.draggedBox`](objective-c-classes.md#class-DragRectOverlayContentView), [`FCBaselineView.minBox`](objective-c-classes.md#class-FCBaselineView), [`FCBaselineView.triangleBoxes`](objective-c-classes.md#class-FCBaselineView), [`FCPartSpecObject._partPaperSize`](objective-c-classes.md#class-FCPartSpecObject), [`MusView.lastDirtyRect`](objective-c-classes.md#class-MusView), [`MusView.lastTileSizePoints`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (1): `GetExpectedNumberOfTiles` ([563](563-EESEARCH.CPP.md)).

<a id="layout-CLEFDEF"></a>

## `CLEFDEF`

Struct: 24 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `unsigned short` | not recorded |
| 3 | 4 | 2 | `unsigned short` | not recorded |
| 4 | 6 | 2 | `short` | not recorded |
| 5 | 8 | 2 | `short` | not recorded |
| 6 | 10 | 2 | `short` | not recorded |
| 7 | 12 | 6 | [`struct ENIGMAFONT`](#layout-ENIGMAFONT) | not recorded |
| 8 | 18 | 2 | `unsigned short` | not recorded |
| 9 | 20 | 2 | `short` | not recorded |
| 10 | 22 | 2 | `short` | not recorded |

Objective-C methods (6): `-[MMClefSelectionCollectionViewController activeFrameData]` ([4](004-InternalSound.cpp.md)), `-[MMClefSelectionCollectionViewController setActiveFrameData:]` ([4](004-InternalSound.cpp.md)), `-[MMClefObject clefSelectionFrameData]` ([33](033-MMClefObject.mm.md)), `+[NSImage(MMExtensions) clefImage:size:usingClefDef:]` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)), `+[NSImage(MMExtensions) drawClef:InContext:size:usingClefDef:]` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)), `-[MMClefDesignerController activeClefDef]` ([187](187-MMClefDesignerController.mm.md)).
Instance variables (1): [`MMClefSelectionCollectionViewController._activeFrameData`](objective-c-classes.md#class-MMClefSelectionCollectionViewController).
C++ functions naming it in their signature (13): `CLEFDEF::LoadClefDefList` ([171](171-HPPreferencesMarkup.cpp.md)), `CLEFDEF::SaveClefDefList` ([171](171-HPPreferencesMarkup.cpp.md)), `DrawClef` ([375](375-BeamChartMarkup.cpp.md)), `CLEFDEF::SetAdjust` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetClefChar` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetClefYDisp` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetBaseAdjust` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetShapeID` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetFont` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetIsShape` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetUseOwnFont` ([401](401-ClefOptions.cpp.md)), `CLEFDEF::SetScaleToStaffHeight` ([401](401-ClefOptions.cpp.md)), ….

<a id="layout-ClefSelectionFrame"></a>

## `ClefSelectionFrame`

Struct: 40 bytes natural, aligned to 8; 36 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `struct ClefSelectionControl *` | not recorded |
| 2 | 8 | 8 | 2 | `short` | not recorded |
| 3 | 10 | 10 | 1 | `bool` | not recorded |
| 4 | 11 | 11 | 1 | `bool` | not recorded |
| 5 | 12 | 12 | 24 | [`struct CLEFDEF`](#layout-CLEFDEF) | not recorded |

Objective-C methods (3): `-[MMClefSelectionCollectionViewController activeFrameData]` ([4](004-InternalSound.cpp.md)), `-[MMClefSelectionCollectionViewController setActiveFrameData:]` ([4](004-InternalSound.cpp.md)), `-[MMClefObject clefSelectionFrameData]` ([33](033-MMClefObject.mm.md)).
Instance variables (1): [`MMClefSelectionCollectionViewController._activeFrameData`](objective-c-classes.md#class-MMClefSelectionCollectionViewController).
C++ functions naming it in their signature (2): `std::__1::__tree<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ClefSelectionFrame>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ClefSelectionFrame>>>::destroy` ([33](033-MMClefObject.mm.md)), `std::__1::__tree<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ClefSelectionFrame>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ClefSelectionFrame>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>` ([503](503-emath.cpp.md)).

<a id="layout-ComplexID"></a>

## `ComplexID`

Struct: 8 bytes natural, aligned to 4; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `int` | `primary` |
| 2 | 4 | 4 | `int` | `secondary` |

Objective-C methods (2): `-[FCCoreMIDIDeviceInfo coreMIDIDeviceInfo]` ([18](018-CMSERVC.cpp.md)), `-[FCCoreMIDIDeviceInfo setCoreMIDIDeviceInfo:]` ([18](018-CMSERVC.cpp.md)).
Instance variables (1): [`FCCoreMIDIDeviceInfo._coreMIDIDeviceInfo`](objective-c-classes.md#class-FCCoreMIDIDeviceInfo).
C++ functions naming it in their signature (29): `UCoreMIDIDevicePopupMenu::SetByUniqueID` ([18](018-CMSERVC.cpp.md)), `UCoreMIDIPatchPopupMenu::SetDeviceInfo` ([18](018-CMSERVC.cpp.md)), `UCoreMIDIPatchPopupMenu::NeedsRebuild` ([18](018-CMSERVC.cpp.md)), `MIDI_SYS::GetFirstDeviceIDForVirtChan` ([24](024-MDSYS.CPP.md)), `GetFirstDeviceIDForVirtChan` ([46](046-ENIGMAMIDI.CPP.md)), `IsVirtInstPluginAvailable` ([132](132-VirtualInstrumentHost.cpp.md)), `LoadVirtualInstrumentOnBank` ([132](132-VirtualInstrumentHost.cpp.md)), `LoadFxOnBank` ([132](132-VirtualInstrumentHost.cpp.md)), `LoadFxOnFinalMix` ([132](132-VirtualInstrumentHost.cpp.md)), `ScoreManagerTreeNode::AreDevicesDifferent` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerTreeNode::GetDevice` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerInstrumentNode::GetDevice` ([256](256-ScoreManagerTree.cpp.md)), ….

<a id="layout-CoreMIDIDeviceInfo"></a>

## `CoreMIDIDeviceInfo`

Struct: 20 bytes natural, aligned to 4; 16 bytes 2-byte packed. Evidence: recorded size fits natural.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `short` | `midiSystemID` |
| 2 | 4 | 2 | 4 | `int` | `coreMIDIDevID` |
| 3 | 8 | 6 | 8 | [`struct ComplexID`](#layout-ComplexID) | `auPluginID` |
| 4 | 16 | 14 | 2 | `short` | `midiChannel` |

Objective-C methods (2): `-[FCCoreMIDIDeviceInfo coreMIDIDeviceInfo]` ([18](018-CMSERVC.cpp.md)), `-[FCCoreMIDIDeviceInfo setCoreMIDIDeviceInfo:]` ([18](018-CMSERVC.cpp.md)).
Instance variables (1): [`FCCoreMIDIDeviceInfo._coreMIDIDeviceInfo`](objective-c-classes.md#class-FCCoreMIDIDeviceInfo).
C++ functions naming it in their signature (1): `UCoreMIDIDevicePopupMenu::SetSelectedData` ([18](018-CMSERVC.cpp.md)).

<a id="layout-CQuartzContext"></a>

## `CQuartzContext`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | not recorded |

Objective-C methods (10): `+[FCIconUtilities drawIcon:inRect:usingContext:]` ([30](030-MusicDocumentManager.cpp.md)), `-[MSWindowsControl drawQuartzContext]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl setDrawQuartzContext:]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl oldQuartzContext]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl setOldQuartzContext:]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane pShapeDesignerControl]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane setPShapeDesignerControl:]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView drawItemStruct]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView setDrawItemStruct:]` ([283](283-EDLGController.mm.md)).
Instance variables (4): [`EDLGCustomNotationView.drawItemStruct`](objective-c-classes.md#class-EDLGCustomNotationView), [`EDLGShapeDesignerUserPane.pShapeDesignerControl`](objective-c-classes.md#class-EDLGShapeDesignerUserPane), [`MSWindowsControl.drawQuartzContext`](objective-c-classes.md#class-MSWindowsControl), [`MSWindowsControl.oldQuartzContext`](objective-c-classes.md#class-MSWindowsControl).
C++ functions naming it in their signature (9): `egraf::EGraphicsContextHardCG::SetQuartzContext` ([66](066-HardwareRoutines.mm.md)), `egraf::SetTextPositionHunitDouble` ([66](066-HardwareRoutines.mm.md)), `DrawCellText` ([260](260-PercLayoutDesigner.cpp.md)), `BackgroundSettings::Draw` ([435](435-newlook.cpp.md)), `BackgroundSettings::DrawTiled` ([435](435-newlook.cpp.md)), `FCGrid::DrawGuideSelects` ([456](456-LyricOnPageEdit.cpp.md)), `SELTABLE::DrawForOverlay` ([459](459-SELECTRO.CPP.md)), `SelectionGroup::DrawHandlesForOverlay` ([566](566-XSELGRP.CPP.md)), `GraphicSelection::DrawHandlesForOverlay` ([610](610-TabAlterMarkup.cpp.md)).

<a id="layout-Document"></a>

## `Document`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `id` | not recorded |

Objective-C methods (2): `-[MusicDocument bridgeDocument]` ([63](063-MusicDocument.mm.md)), `-[MusicDocument setBridgeDocument:]` ([63](063-MusicDocument.mm.md)).
Instance variables (1): [`MusicDocument.bridgeDocument`](objective-c-classes.md#class-MusicDocument).
C++ functions naming it in their signature (5): `Document::OpenDocument` ([32](032-UDOCUMENT.CPP.md)), `MusicViewProperties::KeyDownForNonEditText` ([49](049-UMUSICVIEW.CPP.md)), `GetExtractPartsOutputFolder` ([532](532-ExtractParts.cpp.md)), `Document::OpenDocument` ([32](032-UDOCUMENT.CPP.md)), `Document::OpenDocument` ([32](032-UDOCUMENT.CPP.md)).

<a id="layout-DRAWITEMSTRUCT"></a>

## `DRAWITEMSTRUCT`

Struct: 88 bytes natural, aligned to 8; 80 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `unsigned int` | not recorded |
| 2 | 4 | 4 | 4 | `unsigned int` | not recorded |
| 3 | 8 | 8 | 4 | `unsigned int` | not recorded |
| 4 | 12 | 12 | 4 | `unsigned int` | not recorded |
| 5 | 16 | 16 | 4 | `unsigned int` | not recorded |
| 6 | 24 | 20 | 16 | [`struct ECNTL`](#layout-ECNTL) | not recorded |
| 7 | 40 | 36 | 24 | [`struct EDC`](#layout-EDC) | not recorded |
| 8 | 64 | 56 | 16 | [`struct EHRECT`](#layout-EHRECT) | not recorded |
| 9 | 80 | 72 | 8 | `long long` | not recorded |

Objective-C methods (2): `-[EDLGCustomNotationView drawItemStruct]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView setDrawItemStruct:]` ([283](283-EDLGController.mm.md)).
Instance variables (1): [`EDLGCustomNotationView.drawItemStruct`](objective-c-classes.md#class-EDLGCustomNotationView).
C++ functions naming it in their signature (1): `fcdlg::FCPercussionLayoutDesignerDlg::OnDrawItem` ([260](260-PercLayoutDesigner.cpp.md)).

<a id="layout-duration_long_long__std__ratio_1__1000000000__"></a>

## `duration<long long, std::ratio<1, 1000000000>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `long long` | `__rep_` |

Instance variables (2): [`MusicWindowController.horizontalScrollActiveUntil`](objective-c-classes.md#class-MusicWindowController), [`MusicWindowController.verticalScrollActiveUntil`](objective-c-classes.md#class-MusicWindowController).

<a id="layout-ECNTL"></a>

## `ECNTL`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct OpaqueControlRef *` | `theControl` |
| 2 | 8 | 8 | `struct OpaqueCocoaView *` | `theCocoaView` |

Objective-C methods (11): `-[MusView doHandGrabberClick:]` ([27](027-MusView.mm.md)), `-[FCListBoxController setDlgTable:]` ([35](035-FCBaselineView.mm.md)), `+[FCEDLGUndoManager useEDLGUndoManager]` ([283](283-EDLGController.mm.md)), `+[FCEDLGUndoManager useEDLGUndoManager:]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane pShapeDesignerControl]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane setPShapeDesignerControl:]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView drawItemStruct]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView setDrawItemStruct:]` ([283](283-EDLGController.mm.md)), `-[FCMeasureAttributesDlgController setMeasureAttributeData:]` ([567](567-FCMeasureAttributesDlgController.mm.md)).
Instance variables (5): [`EDLGCustomNotationView.drawItemStruct`](objective-c-classes.md#class-EDLGCustomNotationView), [`EDLGShapeDesignerUserPane.pShapeDesignerControl`](objective-c-classes.md#class-EDLGShapeDesignerUserPane), [`FCListBoxController.dlgTable`](objective-c-classes.md#class-FCListBoxController), [`FCMeasureAttributesDlgController.measureAttData`](objective-c-classes.md#class-FCMeasureAttributesDlgController), [`MusView.mouseDownClick`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (220): `NSVIEW_CARET::NSVIEW_CARET` ([9](009-FINFOCUS.CPP.md)), `NSVIEW_OVERLAYWINDOW_CARET::NSVIEW_OVERLAYWINDOW_CARET` ([9](009-FINFOCUS.CPP.md)), `CreateCaret` ([9](009-FINFOCUS.CPP.md)), `HideCaret` ([9](009-FINFOCUS.CPP.md)), `ShowCaret` ([9](009-FINFOCUS.CPP.md)), `SetECNTLFocus` ([9](009-FINFOCUS.CPP.md)), `edlg::SetEDLGFocus` ([9](009-FINFOCUS.CPP.md)), `TrackMouse` ([15](015-FCMixerWindowController.mm.md)), `TrackMouseGuts` ([15](015-FCMixerWindowController.mm.md)), `FinTrackMouse::FinTrackMouse` ([15](015-FCMixerWindowController.mm.md)), `TextEdit::TextEdit` ([16](016-StudioView.mm.md)), `IntegerTextEdit::IntegerTextEdit` ([16](016-StudioView.mm.md)), ….

<a id="layout-EDC"></a>

## `EDC`

Struct: 24 bytes natural, aligned to 8; 20 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `struct OpaqueGrafPtr *` | not recorded |
| 2 | 8 | 8 | 8 | `struct CQuartzContext *` | not recorded |
| 3 | 16 | 16 | 4 | `int` | not recorded |

Objective-C methods (5): `-[EDLGShapeDesignerUserPane hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane pShapeDesignerControl]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane setPShapeDesignerControl:]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView drawItemStruct]` ([283](283-EDLGController.mm.md)), `-[EDLGCustomNotationView setDrawItemStruct:]` ([283](283-EDLGController.mm.md)).
Instance variables (2): [`EDLGCustomNotationView.drawItemStruct`](objective-c-classes.md#class-EDLGCustomNotationView), [`EDLGShapeDesignerUserPane.pShapeDesignerControl`](objective-c-classes.md#class-EDLGShapeDesignerUserPane).
C++ functions naming it in their signature (61): `egraf::EGraphicsContextHardNull::SetupEnigmaPaint` ([2](002-findata.cpp.md)), `egraf::EGraphicsContextHardNull::SetupEnigmaPrint` ([2](002-findata.cpp.md)), `egraf::EGraphicsContextHardNull::ReleaseDrawContext` ([2](002-findata.cpp.md)), `CARET::Draw` ([9](009-FINFOCUS.CPP.md)), `DrawCaret` ([9](009-FINFOCUS.CPP.md)), `FSL_GetTextExtentPoint` ([35](035-FCBaselineView.mm.md)), `FSL_GetTextExtentPoint` ([35](035-FCBaselineView.mm.md)), `FSL_DrawText` ([35](035-FCBaselineView.mm.md)), `FSL_DrawLine` ([35](035-FCBaselineView.mm.md)), `egraf::EGraphicsContextHardCG::ReleaseDrawContext` ([66](066-HardwareRoutines.mm.md)), `egraf::EGraphicsContextHardCG::SetupEnigmaPaint` ([68](068-GRAPHICS.CPP.md)), `egraf::PushDC` ([68](068-GRAPHICS.CPP.md)), ….

<a id="layout-EDLG"></a>

## `EDLG`

Struct: 40 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct OpaqueWindowPtr *` | not recorded |
| 2 | 8 | 16 | [`struct ECNTL`](#layout-ECNTL) | not recorded |
| 3 | 24 | 8 | `void *` | not recorded |
| 4 | 32 | 8 | `struct FINDLGSTUFF *` | not recorded |

Objective-C methods (8): `-[FCListBoxController setDlgTable:]` ([35](035-FCBaselineView.mm.md)), `+[FCEDLGUndoManager useEDLGUndoManager]` ([283](283-EDLGController.mm.md)), `+[FCEDLGUndoManager useEDLGUndoManager:]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane pShapeDesignerControl]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane setPShapeDesignerControl:]` ([283](283-EDLGController.mm.md)), `-[FCMeasureAttributesDlgController setMeasureAttributeData:]` ([567](567-FCMeasureAttributesDlgController.mm.md)).
Instance variables (3): [`EDLGShapeDesignerUserPane.pShapeDesignerControl`](objective-c-classes.md#class-EDLGShapeDesignerUserPane), [`FCListBoxController.dlgTable`](objective-c-classes.md#class-FCListBoxController), [`FCMeasureAttributesDlgController.measureAttData`](objective-c-classes.md#class-FCMeasureAttributesDlgController).
C++ functions naming it in their signature (931): `edlg::SetEDLGItemFolder` ([7](007-DOPROGRAMOPTIONS.CPP.md)), `edlg::SetEDLGItemFullPath` ([7](007-DOPROGRAMOPTIONS.CPP.md)), `edlg::SetEDLGItemFullPath` ([7](007-DOPROGRAMOPTIONS.CPP.md)), `edlg::SetEDLGItemFullPath` ([7](007-DOPROGRAMOPTIONS.CPP.md)), `AudioSetupDlgSetupProc` ([8](008-AudioSetupMacDlg.cpp.md)), `UpdateDevicePopup` ([8](008-AudioSetupMacDlg.cpp.md)), `DrawLevelMeterProc` ([8](008-AudioSetupMacDlg.cpp.md)), `UpdateSampleRateLabel` ([8](008-AudioSetupMacDlg.cpp.md)), `edlg::IsEDLGItemFocused` ([9](009-FINFOCUS.CPP.md)), `edlg::GetFocusItem` ([9](009-FINFOCUS.CPP.md)), `edlg::GetEDLGFocusID` ([9](009-FINFOCUS.CPP.md)), `edlg::SetEDLGFocus` ([9](009-FINFOCUS.CPP.md)), ….

<a id="layout-EDTXT_FRAME_DATA"></a>

## `EDTXT_FRAME_DATA`

Struct: 48 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 40 | [`struct EDLG`](#layout-EDLG) | not recorded |
| 2 | 40 | 8 | `struct EDIT_TEXT_SCROLLER *` | not recorded |

Objective-C methods (3): `+[FCEDLGUndoManager useEDLGUndoManager]` ([283](283-EDLGController.mm.md)), `+[FCEDLGUndoManager useEDLGUndoManager:]` ([283](283-EDLGController.mm.md)), `-[MSWindowsControl hasOpenEditText]` ([283](283-EDLGController.mm.md)).

<a id="layout-EHICommand"></a>

## `EHICommand`

Struct: 32 bytes natural, aligned to 8; 22 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `int` | not recorded |
| 2 | 8 | 4 | 24 | `anonymous struct` | not recorded |

Objective-C methods (2): `-[FCCarbonMenuCell carbonMenuCell:carbonProcessCommand:]` ([411](411-FCCarbonMenuCell.mm.md)), `-[FCCarbonMenuCell carbonMenuCell:carbonUpdateCommandStatus:]` ([411](411-FCCarbonMenuCell.mm.md)).
C++ functions naming it in their signature (9): `UCoreMIDIDevicePopupMenu::ProcessCommand` ([18](018-CMSERVC.cpp.md)), `UCoreMIDIPatchPopupMenu::UpdateCommandStatus` ([18](018-CMSERVC.cpp.md)), `UCoreMIDIPatchPopupMenu::ProcessCommand` ([18](018-CMSERVC.cpp.md)), `PopupMenuCommandable::UpdateCommandStatus` ([18](018-CMSERVC.cpp.md)), `PopupMenuCommandable::ProcessCommand` ([18](018-CMSERVC.cpp.md)), `CocoaUpdateCommandStatus` ([44](044-CocoaFromCarbonUtilities.mm.md)), `CocoaProcessCommand` ([44](044-CocoaFromCarbonUtilities.mm.md)), `UFCMenuPopupMenu::ProcessCommand` ([166](166-InfoDynamic.cpp.md)), `UMidiPatchGroupForMCMMixer::UpdateCommandStatus` ([293](293-Mixer.cpp.md)).

<a id="layout-EHPOINT"></a>

## `EHPOINT`

Struct: 8 bytes natural, aligned to 4; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `int` | `v` |
| 2 | 4 | 4 | `int` | `h` |

Objective-C methods (4): `-[MusView doHandGrabberClick:]` ([27](027-MusView.mm.md)), `-[MusView getEHPOINTMouseLocation]` ([27](027-MusView.mm.md)), `-[FCBaselineView getNextMouseLocation:]` ([35](035-FCBaselineView.mm.md)), `-[FCCarbonMenuCell convertGlobalPointToCarbonPoint:]` ([411](411-FCCarbonMenuCell.mm.md)).
Instance variables (1): [`MusView.mouseDownClick`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (288): `ftool::FinaleTool::DoSetCursorHandler` ([2](002-findata.cpp.md)), `CARET::SetPosition` ([9](009-FINFOCUS.CPP.md)), `FinaleContextMenu` ([13](013-MusicWindowController.mm.md)), `UFinaleContextMenu::IFinaleContextMenu` ([13](013-MusicWindowController.mm.md)), `TrackMouse` ([15](015-FCMixerWindowController.mm.md)), `TrackMouseGuts` ([15](015-FCMixerWindowController.mm.md)), `TrackMouseWnd` ([15](015-FCMixerWindowController.mm.md)), `FinTrackMouse::TrackMouse` ([15](015-FCMixerWindowController.mm.md)), `ftool::ZoomTool::DoSetCursorHandler` ([25](025-midi_rots.cpp.md)), `TrackExpressionDrag` ([25](025-midi_rots.cpp.md)), `ftool::FinaleTool::DoSetCursor` ([27](027-MusView.mm.md)), `ftool::HandGrabberTool::DoSetCursorHandler` ([29](029-HANDGRABBERTOOLHANDLER.CPP.md)), ….

<a id="layout-EHRECT"></a>

## `EHRECT`

Struct: 16 bytes natural, aligned to 4; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `int` | `left` |
| 2 | 4 | 4 | `int` | `top` |
| 3 | 8 | 4 | `int` | `right` |
| 4 | 12 | 4 | `int` | `bottom` |

Objective-C methods (31): `-[FCPlaybackPaletteController windowRectIsValid:]` ([11](011-FCPlaybackPalette.mm.md)), `-[MusicWindowController getEHRECTBounds]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController getEHRECTVisibleRect]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController getEHRECTVisibleRectWithTileBoundaries]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController drawPageViewStyleBackgroundAndPaperInRect:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController drawPageViewStyleBackground:andPaper:inRect:inPageRange:]` ([13](013-MusicWindowController.mm.md)), `-[MusicWindowController createBaselineTrianglesView:inFrame:]` ([13](013-MusicWindowController.mm.md)), `-[MusView getEHRECTBounds]` ([27](027-MusView.mm.md)), `-[MusView getEHRECTVisibleRect]` ([27](027-MusView.mm.md)), `+[FCIconUtilities drawIcon:inRect:usingContext:]` ([30](030-MusicDocumentManager.cpp.md)), `-[FCListBoxController getControlBounds:]` ([35](035-FCBaselineView.mm.md)), `-[FCBaselineView portableWind]` ([35](035-FCBaselineView.mm.md)), ….
Instance variables (5): [`EDLGCustomNotationView.drawItemStruct`](objective-c-classes.md#class-EDLGCustomNotationView), [`EDLGShapeDesignerUserPane.pShapeDesignerControl`](objective-c-classes.md#class-EDLGShapeDesignerUserPane), [`FCBaselineView.portableWind`](objective-c-classes.md#class-FCBaselineView), [`FCBeatChartView.rectInDoc`](objective-c-classes.md#class-FCBeatChartView), [`ToolPaletteWindowController.windowRectPtr`](objective-c-classes.md#class-ToolPaletteWindowController).
C++ functions naming it in their signature (259): `fcdlg::FCFinPropertyPage::GetControlRect` ([2](002-findata.cpp.md)), `egraf::EGraphicsContextHardNull::DoDrawPaper` ([2](002-findata.cpp.md)), `DrawLevelMeter` ([8](008-AudioSetupMacDlg.cpp.md)), `DrawLevelMeterProc` ([8](008-AudioSetupMacDlg.cpp.md)), `SetPlaybackPaletteRect` ([11](011-FCPlaybackPalette.mm.md)), `UFinaleContextMenu::IFinaleContextMenu` ([13](013-MusicWindowController.mm.md)), `TrackMouse` ([15](015-FCMixerWindowController.mm.md)), `TrackMouseGuts` ([15](015-FCMixerWindowController.mm.md)), `TrackMouseWnd` ([15](015-FCMixerWindowController.mm.md)), `MusicGlobalsRec::MusicGlobalsRec` ([22](022-UMUSICGLOBALS.CPP.md)), `MusicGlobalsRec::MusicGlobalsRec` ([22](022-UMUSICGLOBALS.CPP.md)), `EHRECTToNSRect` ([24](024-MDSYS.CPP.md)), ….

<a id="layout-EMASKTAGS"></a>

## `EMASKTAGS`

Struct: 28 bytes natural, aligned to 4; 26 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `unsigned int` | not recorded |
| 2 | 4 | 4 | 2 | `unsigned short` | not recorded |
| 3 | 6 | 6 | 20 | `short[10]` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (2): `CopyTGFDetails` ([489](489-MASSEDIT.CPP.md)), `del_eEdetail` ([489](489-MASSEDIT.CPP.md)).

<a id="layout-EMENU"></a>

## `EMENU`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct OpaqueMenuRef *` | not recorded |
| 2 | 8 | 8 | `struct OpaqueCocoaMenu *` | not recorded |

Objective-C methods (2): `-[FCCarbonMenuCell carbonMenuCell:carbonProcessCommand:]` ([411](411-FCCarbonMenuCell.mm.md)), `-[FCCarbonMenuCell carbonMenuCell:carbonUpdateCommandStatus:]` ([411](411-FCCarbonMenuCell.mm.md)).
C++ functions naming it in their signature (83): `ftool::FinaleTool::DoAdjustMenusHandler` ([2](002-findata.cpp.md)), `MenuCheck` ([11](011-FCPlaybackPalette.mm.md)), `MenuEnable` ([11](011-FCPlaybackPalette.mm.md)), `SetEMenuItemText` ([11](011-FCPlaybackPalette.mm.md)), `CreateContextMenu` ([13](013-MusicWindowController.mm.md)), `UCoreMIDIDevicePopupMenu::SetByMenuInfo` ([18](018-CMSERVC.cpp.md)), `UCoreMIDIPatchPopupMenu::SetByMenuInfo` ([18](018-CMSERVC.cpp.md)), `CreateCoreMIDIDeviceSubMenu_Generic` ([18](018-CMSERVC.cpp.md)), `AppendPlaybackRouteItemsToMenu` ([18](018-CMSERVC.cpp.md)), `CreateCoreMIDIPatchPopupMenu` ([18](018-CMSERVC.cpp.md)), `CreateCoreMIDIPatchPopupMenu` ([18](018-CMSERVC.cpp.md)), `BuildCoreMIDIPatchMenu` ([18](018-CMSERVC.cpp.md)), ….

<a id="layout-ENIGMAFILE"></a>

## `ENIGMAFILE`

Struct: 104 bytes natural, aligned to 8; 90 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | not recorded |
| 2 | 8 | 8 | 4 | `int` | not recorded |
| 3 | 12 | 12 | 4 | `int` | not recorded |
| 4 | 16 | 16 | 24 | [`struct FinVersion`](#layout-FinVersion) | not recorded |
| 5 | 40 | 38 | 2 | `short` | not recorded |
| 6 | 42 | 40 | 2 | `short` | not recorded |
| 7 | 44 | 42 | 1 | `bool` | not recorded |
| 8 | 45 | 43 | 1 | `bool` | not recorded |
| 9 | 48 | 44 | 8 | `struct __CFURL *` | not recorded |
| 10 | 56 | 52 | 8 | `void *` | not recorded |
| 11 | 64 | 60 | 1 | `bool` | not recorded |
| 12 | 68 | 62 | 4 | `unsigned int` | not recorded |
| 13 | 72 | 66 | 4 | `unsigned int` | not recorded |
| 14 | 80 | 70 | 24 | [`struct FinUString`](#layout-FinUString) | not recorded |

Objective-C methods (3): `-[FCRunPutFilePanel prepareForRunningPanel:fileTypes:defaultLoc:prompt:useThisPanelInstead:]` ([39](039-CURSORHANDLER.CPP.md)), `-[FCRunPutFilePanel run:fileTypes:]` ([39](039-CURSORHANDLER.CPP.md)), `-[FCRunGetFilePanel run:chosenFiles:link:]` ([53](053-FCMultiMeasureRestDlgController.mm.md)).
C++ functions naming it in their signature (219): `SOFTSYNTH_DEV::GetMidnamNameDoc` ([3](003-SSDRVROUT.CPP.md)), `ReportEnigmaFileError` ([11](011-FCPlaybackPalette.mm.md)), `ReportEnigmaFileError` ([11](011-FCPlaybackPalette.mm.md)), `Document::OpenDocument` ([32](032-UDOCUMENT.CPP.md)), `OpenFinaleFile` ([34](034-FINALEFILER.CPP.md)), `SaveFinaleFile` ([34](034-FINALEFILER.CPP.md)), `PromoteTempFile` ([34](034-FINALEFILER.CPP.md)), `GetDefaultFile` ([34](034-FINALEFILER.CPP.md)), `FinaleFileOpenDlg` ([34](034-FINALEFILER.CPP.md)), `doFinaleFileOpenDlg` ([34](034-FINALEFILER.CPP.md)), `FinaleFileOpenDlg` ([34](034-FINALEFILER.CPP.md)), `FinaleMultiFileOpenDlg` ([34](034-FINALEFILER.CPP.md)), ….

<a id="layout-ENIGMAFONT"></a>

## `ENIGMAFONT`

Struct: 6 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `unsigned short` | not recorded |

Objective-C methods (6): `-[MMClefSelectionCollectionViewController activeFrameData]` ([4](004-InternalSound.cpp.md)), `-[MMClefSelectionCollectionViewController setActiveFrameData:]` ([4](004-InternalSound.cpp.md)), `-[MMClefObject clefSelectionFrameData]` ([33](033-MMClefObject.mm.md)), `+[NSImage(MMExtensions) clefImage:size:usingClefDef:]` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)), `+[NSImage(MMExtensions) drawClef:InContext:size:usingClefDef:]` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)), `-[MMClefDesignerController activeClefDef]` ([187](187-MMClefDesignerController.mm.md)).
Instance variables (1): [`MMClefSelectionCollectionViewController._activeFrameData`](objective-c-classes.md#class-MMClefSelectionCollectionViewController).
C++ functions naming it in their signature (129): `FontDialog` ([32](032-UDOCUMENT.CPP.md)), `FontDialog` ([32](032-UDOCUMENT.CPP.md)), `MultipleFontDialog` ([32](032-UDOCUMENT.CPP.md)), `MultipleFontDialog` ([32](032-UDOCUMENT.CPP.md)), `edlg::SetEDLGItemFont` ([53](053-FCMultiMeasureRestDlgController.mm.md)), `STYLED_TEXT_STREAM::SwapFont` ([90](090-STYTEXT.CPP.md)), `STYLED_TEXT_STREAM::ScaleFont` ([90](090-STYTEXT.CPP.md)), `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock` ([90](090-STYTEXT.CPP.md)), `KEYSATTRIB::ReplaceFonts` ([105](105-MKCHSTUP.CPP.md)), `KEYSATTRIB::ScaleFonts` ([105](105-MKCHSTUP.CPP.md)), `RealizedInstalledFontManager::realizeFont` ([108](108-AlternateNotationOptions.cpp.md)), `edlg::SetShapeDesignerCaretFont` ([114](114-SHDESDLG.CPP.md)), ….

<a id="layout-ENTACTION"></a>

## `ENTACTION`

Struct: 32 bytes natural, aligned to 8; 30 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 1 | `bool` | not recorded |
| 2 | 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 4 | 2 | `short` | not recorded |
| 4 | 8 | 6 | 8 | `struct PercussionTransposeInfo *` | not recorded |
| 5 | 16 | 14 | 1 | `bool` | not recorded |
| 6 | 17 | 15 | 1 | `bool` | not recorded |
| 7 | 18 | 16 | 1 | `bool` | not recorded |
| 8 | 19 | 17 | 1 | `bool` | not recorded |
| 9 | 20 | 18 | 1 | `bool` | not recorded |
| 10 | 21 | 19 | 1 | `bool` | not recorded |
| 11 | 22 | 20 | 6 | [`struct TIMESIG`](#layout-TIMESIG) | not recorded |
| 12 | 28 | 26 | 4 | `int` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (6): `ENTACTION::ENTACTION` ([275](275-MMROTS.CPP.md)), `ENTACTION::ENTACTION` ([275](275-MMROTS.CPP.md)), `ENTACTION::operator=` ([275](275-MMROTS.CPP.md)), `edit_eEnts` ([489](489-MASSEDIT.CPP.md)), `edit_eEnts` ([489](489-MASSEDIT.CPP.md)), `edit_eEnts` ([489](489-MASSEDIT.CPP.md)).

<a id="layout-EPAGERANGE"></a>

## `EPAGERANGE`

Struct: 4 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |

Objective-C methods (2): `-[MusicWindowController drawPageViewStyleBackground:andPaper:inRect:inPageRange:]` ([13](013-MusicWindowController.mm.md)), `-[MusView getCachedEPageMgrForPageRange:]` ([27](027-MusView.mm.md)).
C++ functions naming it in their signature (29): `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::destroy` ([27](027-MusView.mm.md)), `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::find<EPAGERANGE>` ([27](027-MusView.mm.md)), `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__emplace_unique_key_args<EPAGERANGE, std::__1::piecewise_construct_t const&, std::__1::tuple<EPAGERANGE const&>, std::__1::tuple<>>` ([27](027-MusView.mm.md)), `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__find_equal<EPAGERANGE>` ([27](027-MusView.mm.md)), `std::__1::__tree<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::__map_value_compare<EPAGERANGE, std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>, std::__1::less<EPAGERANGE>, true>, std::__1::allocator<std::__1::__value_type<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>>::__emplace_unique_key_args<EPAGERANGE, std::__1::pair<EPAGERANGE, std::__1::shared_ptr<edraw::EPageMgr>>>` ([27](027-MusView.mm.md)), `FinaleMusicView_LegacyMacImpl::DrawBackgroundAndPaperIfNeeded` ([35](035-FCBaselineView.mm.md)), `DrawPageViewStyle_SinglePageCaching` ([131](131-DrawFinView.cpp.md)), `DrawFinViewGuts` ([131](131-DrawFinView.cpp.md)), `GetExportGraphicSettings` ([174](174-EXPGRAF.CPP.md)), `edraw::EPageMgr::DrawPage` ([296](296-DRAWPAGE.CPP.md)), `edraw::EPageMgr::DrawPage` ([296](296-DRAWPAGE.CPP.md)), `edraw::EPageMgr::GoToPage` ([296](296-DRAWPAGE.CPP.md)), ….

<a id="layout-EWND"></a>

## `EWND`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct OpaqueCocoaWindow *` | `theCocoaWindow` |

Objective-C methods (2): `-[MusView doHandGrabberClick:]` ([27](027-MusView.mm.md)), `-[FCFinaleDlgController eWnd]` ([476](476-FlagOptions.cpp.md)).
Instance variables (1): [`MusView.mouseDownClick`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (472): `egraf::EGraphicsContext::SetupEnigmaPaint` ([2](002-findata.cpp.md)), `FinMessageBox` ([11](011-FCPlaybackPalette.mm.md)), `MenuEnableSelf` ([11](011-FCPlaybackPalette.mm.md)), `FinaleContextMenu` ([13](013-MusicWindowController.mm.md)), `UFinaleContextMenu::IFinaleContextMenu` ([13](013-MusicWindowController.mm.md)), `UFinaleContextMenu::IFinaleContextMenu` ([13](013-MusicWindowController.mm.md)), `TrackMouseGuts` ([15](015-FCMixerWindowController.mm.md)), `TrackMouseWnd` ([15](015-FCMixerWindowController.mm.md)), `TrackExpressionDrag` ([25](025-midi_rots.cpp.md)), `MakeEDLG` ([28](028-FINDLG.CPP.md)), `edlg::FindFinDlgStuff` ([28](028-FINDLG.CPP.md)), `edlg::FinaleModalDialogBool` ([28](028-FINDLG.CPP.md)), ….

<a id="layout-FCCommandShortcut"></a>

## `FCCommandShortcut`

Struct: 12 bytes natural, aligned to 4; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `unsigned int` | `commandID` |
| 2 | 4 | 4 | `int` | `key` |
| 3 | 8 | 1 | `bool` | `ctrl` |
| 4 | 9 | 1 | `bool` | `alt` |
| 5 | 10 | 1 | `bool` | `shift` |
| 6 | 11 | 1 | `bool` | `macCtrl` |

Objective-C methods (2): `-[FCShortcutDefineDlgController initWithCommandShortcut:andCommandMode:]` ([62](062-INITAPP.CPP.md)), `-[FCShortcutDefineDlgController getShortcut]` ([62](062-INITAPP.CPP.md)).
Instance variables (2): [`FCKeyboardShortsDlgController.addEditShortcut`](objective-c-classes.md#class-FCKeyboardShortsDlgController), [`FCShortcutDefineDlgController.currentShortcut`](objective-c-classes.md#class-FCShortcutDefineDlgController).
C++ functions naming it in their signature (15): `FCCommandShortcut::FCCommandShortcut` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandShortcut::operator=` ([172](172-MetaTimeSigMarkup.cpp.md)), `operator==` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandTable::CheckForConflicts` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandTable::AddShortcut` ([172](172-MetaTimeSigMarkup.cpp.md)), `FinVector<FCCommandShortcut>::AddItem` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandTable::DeleteShortcut` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandTable::SearchTableByKey` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandTable::SearchTableByCommand` ([172](172-MetaTimeSigMarkup.cpp.md)), `FCCommandTable::GetShortcutByIndex` ([172](172-MetaTimeSigMarkup.cpp.md)), `FinVector<FCCommandShortcut>::GetItem` ([172](172-MetaTimeSigMarkup.cpp.md)), `std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::vector` ([172](172-MetaTimeSigMarkup.cpp.md)), ….

<a id="layout-FCInstrumentData"></a>

## `FCInstrumentData`

Struct: 560 bytes natural, aligned to 8; 422 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | not recorded |
| 2 | 8 | 8 | 16 | [`struct uuid`](#layout-uuid) | not recorded |
| 3 | 24 | 24 | 16 | [`struct uuid`](#layout-uuid) | not recorded |
| 4 | 40 | 40 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 5 | 72 | 64 | 8 | `struct FCInstrumentManager *` | not recorded |
| 6 | 80 | 72 | 4 | `int` | not recorded |
| 7 | 88 | 76 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 8 | 120 | 100 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 9 | 152 | 124 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 10 | 184 | 148 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 11 | 216 | 172 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 12 | 248 | 196 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 13 | 280 | 220 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 14 | 312 | 244 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 15 | 344 | 268 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 16 | 376 | 292 | 1 | `bool` | not recorded |
| 17 | 380 | 294 | 4 | `int` | not recorded |
| 18 | 384 | 298 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 19 | 416 | 322 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 20 | 448 | 346 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 21 | 480 | 370 | 1 | `bool` | not recorded |
| 22 | 481 | 371 | 1 | `bool` | not recorded |
| 23 | 488 | 372 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 24 | 520 | 396 | 32 | [`struct FinString`](#layout-FinString) | not recorded |
| 25 | 552 | 420 | 1 | `bool` | not recorded |

Objective-C methods (9): `+[FCInstrumentBrowserNode nodeWithFilter:filteredByInstrument:allowUnknown:addToArray:]` ([117](117-ChordOptions.cpp.md)), `+[FCInstrumentBrowserNode nodeWithFamily:filteredByInstrument:allowUnknown:]` ([117](117-ChordOptions.cpp.md)), `+[FCInstrumentBrowserNode nodeWithInstrument:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserNode instrument]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController filterByInstrument:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController selectInstrument:inFamily:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController _findInstrumentToSelect:inFamily:usingFilterIndex:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController selectedInstrument]` ([117](117-ChordOptions.cpp.md)), `-[ChangeInstrumentsController filterByInstrument:]` ([167](167-ChangeInstrumentsController.mm.md)).
Instance variables (1): [`FCInstrumentBrowserNode.instrument`](objective-c-classes.md#class-FCInstrumentBrowserNode).
C++ functions naming it in their signature (26): `ScoreManagerInstrumentsView::AddStaffToInstrumentNode` ([86](086-ScoreManagerInstrumentsView.cpp.md)), `ScoreManagerInstrumentsView::AddInstrumentChangeToStaffNode` ([86](086-ScoreManagerInstrumentsView.cpp.md)), `ScoreManagerTreeNode::ScoreManagerTreeNode` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerTreeNode::ScoreManagerTreeNode` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerInstrumentNode::ScoreManagerInstrumentNode` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerStaffNode::ScoreManagerStaffNode` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerInstrumentChangeNode::ScoreManagerInstrumentChangeNode` ([256](256-ScoreManagerTree.cpp.md)), `ScoreManagerLayerNode::ScoreManagerLayerNode` ([256](256-ScoreManagerTree.cpp.md)), `PlaybackRouteHandler::MakePlaybackRouteHandler` ([304](304-PlaybackRouteHandler.cpp.md)), `ScoreManagerInstrumentsController::AddInstrument` ([321](321-ScoreManagerInstrumentsController.cpp.md)), `ScoreManagerInstrumentsController::AddMultiStaffInstrument` ([321](321-ScoreManagerInstrumentsController.cpp.md)), `ScoreManagerInstrumentsController::CreateMultiStaffInstrumentNode` ([321](321-ScoreManagerInstrumentsController.cpp.md)), ….

<a id="layout-FCPartDefinition"></a>

## `FCPartDefinition`

Struct: 14 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `unsigned short` | not recorded |
| 4 | 6 | 2 | `short` | not recorded |
| 5 | 8 | 2 | `unsigned short` | not recorded |
| 6 | 10 | 2 | `short` | not recorded |
| 7 | 12 | 2 | `short` | not recorded |

Objective-C methods (1): `-[FinCocoaPrintingPartSelectionController addPart:toListWithOffset:]` ([38](038-CMSYS.cpp.md)).
C++ functions naming it in their signature (29): `fcdlg::StaffListPartsTable::AddPartToList` ([82](082-PartFormatting.cpp.md)), `fcdlg::FCPrintPartsTable::AddPartToList` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCPartsTable::AddPartToList` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCExtractPartsTable::AddPartToList` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCPartSpacingTable::AddPartToList` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCPrintPartsTable::HandleCheckboxState` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCExtractPartsTable::HandleCheckboxState` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCPartSpacingTable::HandleCheckboxState` ([350](350-LinkedPartsTables.cpp.md)), `fcdlg::FCPartsTable::SaveCheckboxState` ([350](350-LinkedPartsTables.cpp.md)), `FCPartDefinition::SetPartNameID` ([364](364-FCPartDefinitionMarkup.cpp.md)), `FCPartDefinition::SetPartOrder` ([364](364-FCPartDefinitionMarkup.cpp.md)), `FCPartDefinition::SetNumCopies` ([364](364-FCPartDefinitionMarkup.cpp.md)), ….

<a id="layout-FCTreeControlItem"></a>

## `FCTreeControlItem`

Struct: 16 bytes natural, aligned to 8; 12 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | not recorded |
| 2 | 8 | 8 | 2 | `short` | not recorded |
| 3 | 10 | 10 | 2 | `short` | not recorded |

Objective-C methods (6): `-[FCOutlineViewController insertItemAtEnd:text:data:newGroup:isChild:isUTF8:]` ([13](013-MusicWindowController.mm.md)), `-[FCOutlineViewController getSelection:cell:]` ([13](013-MusicWindowController.mm.md)), `-[FCOutlineViewController getNextItem:row:wantChild:]` ([13](013-MusicWindowController.mm.md)), `-[FCOutlineViewController getPrevItem:row:wantParent:]` ([13](013-MusicWindowController.mm.md)), `-[FCOutlineViewController findItem:findProc:data:]` ([13](013-MusicWindowController.mm.md)), `-[FCOutlineViewController getItem:atRow:]` ([13](013-MusicWindowController.mm.md)).
C++ functions naming it in their signature (21): `fcdlg::FindMatchingPath` ([211](211-SetupWizardTemplate.cpp.md)), `FCTreeControl::InsertItemAtEnd` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::GetColumn1Data` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::SetColumn1Data` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::IsParentItem` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::GetNextItem` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::ExpandGroup` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::IsGroupExpanded` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::GetItemData` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::GetSelection` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::MoveDataBrowserItem` ([296](296-DRAWPAGE.CPP.md)), `FCTreeControl::CopyAndInsertSelectedItem` ([296](296-DRAWPAGE.CPP.md)), ….

<a id="layout-FIN_PATCH"></a>

## `FIN_PATCH`

Struct: 4 bytes natural, aligned to 2; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | `patchAndPatchType` |
| 2 | 2 | 2 | `short` | `bankData` |

Objective-C methods (4): `-[FCFinPatch finPatch]` ([18](018-CMSERVC.cpp.md)), `-[FCFinPatch setFinPatch:]` ([18](018-CMSERVC.cpp.md)), `-[FCCarbonMenuCell setFinPatch:]` ([411](411-FCCarbonMenuCell.mm.md)), `-[FCCarbonMenuCell finPatch]` ([411](411-FCCarbonMenuCell.mm.md)).
Instance variables (2): [`FCCarbonMenuCell.finPatch`](objective-c-classes.md#class-FCCarbonMenuCell), [`FCFinPatch._finPatch`](objective-c-classes.md#class-FCFinPatch).
C++ functions naming it in their signature (48): `UCoreMIDIPatchPopupMenu::SetByFinPatch` ([18](018-CMSERVC.cpp.md)), `UCoreMIDIPatchPopupMenu::GetFinPatch` ([18](018-CMSERVC.cpp.md)), `ProcessPatchNameList` ([18](018-CMSERVC.cpp.md)), `FindAndProcessPatchNameList` ([18](018-CMSERVC.cpp.md)), `FIN_PATCH::operator=` ([84](084-AudioInputSignalProcessor.cpp.md)), `Xmit` ([84](084-AudioInputSignalProcessor.cpp.md)), `edlg::SetEDLGItemsFinPatch` ([84](084-AudioInputSignalProcessor.cpp.md)), `edlg::GetEDLGItemsFinPatch` ([84](084-AudioInputSignalProcessor.cpp.md)), `MidiExprs::SetFinPatch` ([84](084-AudioInputSignalProcessor.cpp.md)), `MidiExprs::GetFinPatch` ([84](084-AudioInputSignalProcessor.cpp.md)), `UMidiLogger::GetLastFinPatchProcessed` ([84](084-AudioInputSignalProcessor.cpp.md)), `UMidiLogger::IsFullBankSelectMessage` ([84](084-AudioInputSignalProcessor.cpp.md)), ….

<a id="layout-FINMUSICPOINT"></a>

## `FINMUSICPOINT`

Struct: 12 bytes natural, aligned to 4; 10 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `unsigned short` | `IUlist` |
| 2 | 2 | 2 | 2 | `short` | `IUslot` |
| 3 | 4 | 4 | 2 | `short` | `meas` |
| 4 | 8 | 6 | 4 | `int` | `duraPos` |

Objective-C methods (3): `-[MusView getDragRgn]` ([27](027-MusView.mm.md)), `-[MusView setDragRgn:]` ([27](027-MusView.mm.md)), `-[MusView setupUpdateEnigmaRegion:]` ([27](027-MusView.mm.md)).
Instance variables (2): [`MusView.dragRgn`](objective-c-classes.md#class-MusView), [`MusView.drawFinRegion`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (53): `ftool::CopyDraggedMIDIData` ([25](025-midi_rots.cpp.md)), `midi_window` ([25](025-midi_rots.cpp.md)), `ExplodeMusic` ([160](160-LOGINPLA.CPP.md)), `eedit::emove_layers` ([198](198-StaffStyleAssignMarkup.cpp.md)), `eedit::emover` ([198](198-StaffStyleAssignMarkup.cpp.md)), `eedit::ncross_layers` ([198](198-StaffStyleAssignMarkup.cpp.md)), `eedit::ncrosser` ([198](198-StaffStyleAssignMarkup.cpp.md)), `fcdlg::CDetailedTENTRY::Add` ([270](270-ChordSuffixEditorDlg.cpp.md)), `std::__1::__split_buffer<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>&>::__split_buffer` ([270](270-ChordSuffixEditorDlg.cpp.md)), `FinVector<FINMUSICPOINT>::InsertItem` ([270](270-ChordSuffixEditorDlg.cpp.md)), `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::push_back` ([270](270-ChordSuffixEditorDlg.cpp.md)), `std::__1::vector<FINMUSICPOINT, std::__1::allocator<FINMUSICPOINT>>::insert` ([270](270-ChordSuffixEditorDlg.cpp.md)), ….

<a id="layout-FINREGION"></a>

## `FINREGION`

Struct: 32 bytes natural, aligned to 4; 28 bytes 2-byte packed. Evidence: recorded size fits 2-byte packed.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 12 | [`struct FINMUSICPOINT`](#layout-FINMUSICPOINT) | `start` |
| 2 | 12 | 10 | 12 | [`struct FINMUSICPOINT`](#layout-FINMUSICPOINT) | `end` |
| 3 | 24 | 20 | 4 | `int` | `hExtType` |
| 4 | 28 | 24 | 4 | `int` | `vExtType` |

Objective-C methods (3): `-[MusView getDragRgn]` ([27](027-MusView.mm.md)), `-[MusView setDragRgn:]` ([27](027-MusView.mm.md)), `-[MusView setupUpdateEnigmaRegion:]` ([27](027-MusView.mm.md)).
Instance variables (2): [`MusView.dragRgn`](objective-c-classes.md#class-MusView), [`MusView.drawFinRegion`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (227): `PROGRESSDATA::StartMassEdit` ([11](011-FCPlaybackPalette.mm.md)), `doColAvoidForMeasStack` ([91](091-MetatoolOptions.cpp.md)), `SMART_TOOL_VARS::GetAttachmentRegion` ([129](129-SMRTROTS.CPP.md)), `SMART_TOOL_VARS::HiliteAttachmentRegion` ([129](129-SMRTROTS.CPP.md)), `SMART_TOOL_VARS::GetSlurAttachmentRegion` ([129](129-SMRTROTS.CPP.md)), `CSmartFindCommand::DeselectSourceRegionIfShortened` ([134](134-UniversalString.cpp.md)), `ExplodeMusic` ([160](160-LOGINPLA.CPP.md)), `humanplayback::HumanPlaybackWrapper::ProcessScore` ([180](180-HumanPlaybackWrapper.cpp.md)), `humanplayback::HumanPlaybackWrapper::InvokeHumanPlayback` ([180](180-HumanPlaybackWrapper.cpp.md)), `humanplayback::HumanPlaybackWrapper::CreateHumanPlayback` ([180](180-HumanPlaybackWrapper.cpp.md)), `WriteMidiFile` ([185](185-MIDIFILE.CPP.md)), `CreateClefChange` ([210](210-CLEFROTS.CPP.md)), ….

<a id="layout-FinString"></a>

## `FinString`

Struct: 32 bytes natural, aligned to 8; 24 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | not recorded |
| 2 | 8 | 8 | 4 | `int` | not recorded |
| 3 | 16 | 12 | 8 | `char *` | not recorded |
| 4 | 24 | 20 | 4 | `int` | not recorded |

Objective-C methods (14): `+[NSString(FCExtensions) stringWithFinString:]` ([1](001-SCPTUTIL.CPP.md)), `-[NSString(FCExtensions) getFinString:]` ([1](001-SCPTUTIL.CPP.md)), `-[FCOutlineViewController insertItemAtEnd:text:data:newGroup:isChild:isUTF8:]` ([13](013-MusicWindowController.mm.md)), `-[FCListBoxController getCellText:outText:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setColumnTitleText:withFinString:]` ([35](035-FCBaselineView.mm.md)), `+[FCInstrumentBrowserNode nodeWithFilter:filteredByInstrument:allowUnknown:addToArray:]` ([117](117-ChordOptions.cpp.md)), `+[FCInstrumentBrowserNode nodeWithFamily:filteredByInstrument:allowUnknown:]` ([117](117-ChordOptions.cpp.md)), `+[FCInstrumentBrowserNode nodeWithInstrument:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserNode instrument]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController filterByInstrument:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController selectInstrument:inFamily:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController _findInstrumentToSelect:inFamily:usingFilterIndex:]` ([117](117-ChordOptions.cpp.md)), ….
Instance variables (1): [`FCInstrumentBrowserNode.instrument`](objective-c-classes.md#class-FCInstrumentBrowserNode).
C++ functions naming it in their signature (665): `fcdlg::FCFinPropertyPage::SetFCDlgItemText` ([2](002-findata.cpp.md)), `fcdlg::FCFinPropertyPage::GetFCDlgItemText` ([2](002-findata.cpp.md)), `HardGetString` ([11](011-FCPlaybackPalette.mm.md)), `FinalePopupAppendString` ([13](013-MusicWindowController.mm.md)), `SetFinalePopupItemString` ([13](013-MusicWindowController.mm.md)), `fcdlg::FCFinaleDialog::SetFCDlgItemText` ([32](032-UDOCUMENT.CPP.md)), `fcdlg::FCFinaleDialog::GetFCDlgItemText` ([32](032-UDOCUMENT.CPP.md)), `ENIGMAFILE::SetFileName` ([35](035-FCBaselineView.mm.md)), `OpenHelpItem` ([42](042-Utilities.cpp.md)), `CompareFilePaths` ([44](044-CocoaFromCarbonUtilities.mm.md)), `operator==` ([44](044-CocoaFromCarbonUtilities.mm.md)), `SetInstrumentUUIDAtSlot` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)), ….

<a id="layout-FinUString"></a>

## `FinUString`

Struct: 24 bytes natural, aligned to 8; 20 bytes 2-byte packed. Evidence: recorded size fits natural.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | `_vptr$FinUString` |
| 2 | 8 | 8 | 4 | `int` | `m_allocSize` |
| 3 | 16 | 12 | 8 | `anonymous union` | not recorded |

Objective-C methods (15): `+[NSString(FCExtensions) stringWithFinUString:]` ([1](001-SCPTUTIL.CPP.md)), `-[NSString(FCExtensions) getFinUString:]` ([1](001-SCPTUTIL.CPP.md)), `-[FCListBoxController getListBoxString:text:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setColumnTitleText:withFinUString:]` ([35](035-FCBaselineView.mm.md)), `-[FCRunPutFilePanel prepareForRunningPanel:fileTypes:defaultLoc:prompt:useThisPanelInstead:]` ([39](039-CURSORHANDLER.CPP.md)), `-[FCRunPutFilePanel run:fileTypes:]` ([39](039-CURSORHANDLER.CPP.md)), `-[FCRunGetFilePanel run:chosenFiles:link:]` ([53](053-FCMultiMeasureRestDlgController.mm.md)), `-[HP_Techniques_Tab_Controller WriteCurrentTechParams:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[HP_Techniques_Tab_Controller WriteCurrentAction1Params:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[HP_Techniques_Tab_Controller WriteCurrentAction2Params:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[HP_Techniques_Tab_Controller WriteCurrentAction3Params:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[TechniqueDataNode initWithTechDef:]` ([315](315-HP_Options_Techniques.cpp.md)), ….
Instance variables (2): [`MusicDocument.origName`](objective-c-classes.md#class-MusicDocument), [`TechniqueDataNode.techniqueDef`](objective-c-classes.md#class-TechniqueDataNode).
C++ functions naming it in their signature (606): `GetFontNameScript` ([1](001-SCPTUTIL.CPP.md)), `fcdlg::FCFinPropertyPage::SetFCDlgItemText` ([2](002-findata.cpp.md)), `fcdlg::FCFinPropertyPage::GetFCDlgItemText` ([2](002-findata.cpp.md)), `HardGetString` ([11](011-FCPlaybackPalette.mm.md)), `ReportEnigmaMarkupError` ([11](011-FCPlaybackPalette.mm.md)), `FinDebugString` ([11](011-FCPlaybackPalette.mm.md)), `FinUString_to_HFSUniStr255` ([13](013-MusicWindowController.mm.md)), `SetFinalePopupByString` ([13](013-MusicWindowController.mm.md)), `GetFinalePopupString` ([13](013-MusicWindowController.mm.md)), `GetFinalePopupItemString` ([13](013-MusicWindowController.mm.md)), `FinalePopupAppendString` ([13](013-MusicWindowController.mm.md)), `FinalePopupInsertString` ([13](013-MusicWindowController.mm.md)), ….

<a id="layout-FinVector_FCCommandTable_"></a>

## `FinVector<FCCommandTable>`

Struct: 32 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | `_vptr$FinVector` |
| 2 | 8 | 24 | [`struct vector<FCCommandTable, std::allocator<FCCommandTable>>`](#layout-vector_FCCommandTable__std__allocator_FCCommandTable__) | `v` |

Instance variables (2): [`FCKeyboardShortsDlgController.tables`](objective-c-classes.md#class-FCKeyboardShortsDlgController), [`FCSimpleEntryOptionsDlgController.tables`](objective-c-classes.md#class-FCSimpleEntryOptionsDlgController).

<a id="layout-FinVector_FCPartSpec_"></a>

## `FinVector<FCPartSpec>`

Struct: 32 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | `_vptr$FinVector` |
| 2 | 8 | 24 | [`struct vector<FCPartSpec, std::allocator<FCPartSpec>>`](#layout-vector_FCPartSpec__std__allocator_FCPartSpec__) | `v` |

Objective-C methods (2): `-[FinCocoaPrintingPartSelectionController linkedParts]` ([38](038-CMSYS.cpp.md)), `-[FinCocoaPrintingPartSelectionController setLinkedParts:]` ([38](038-CMSYS.cpp.md)).
Instance variables (1): [`FinCocoaPrintingPartSelectionController._linkedParts`](objective-c-classes.md#class-FinCocoaPrintingPartSelectionController).

<a id="layout-FinVector_SPEEDYMIDIKEYTABLE_"></a>

## `FinVector<SPEEDYMIDIKEYTABLE>`

Struct: 32 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | `_vptr$FinVector` |
| 2 | 8 | 24 | [`struct vector<SPEEDYMIDIKEYTABLE, std::allocator<SPEEDYMIDIKEYTABLE>>`](#layout-vector_SPEEDYMIDIKEYTABLE__std__allocator_SPEEDYMIDIKEYTABLE__) | `v` |

Instance variables (2): [`FCMidiModifiersDlgController.speedyKeyTables`](objective-c-classes.md#class-FCMidiModifiersDlgController), [`FCSpeedyOptionsDlgController.speedyKeyTables`](objective-c-classes.md#class-FCSpeedyOptionsDlgController).

<a id="layout-FinVector_TableRow_"></a>

## `FinVector<TableRow>`

Struct: 32 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | `_vptr$FinVector` |
| 2 | 8 | 24 | [`struct vector<TableRow, std::allocator<TableRow>>`](#layout-vector_TableRow__std__allocator_TableRow__) | `v` |

Instance variables (1): [`FCListBoxController.listData`](objective-c-classes.md#class-FCListBoxController).

<a id="layout-FinVector_TIMER_INFO___"></a>

## `FinVector<TIMER_INFO *>`

Struct: 32 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | `_vptr$FinVector` |
| 2 | 8 | 24 | [`struct vector<TIMER_INFO *, std::allocator<TIMER_INFO *>>`](#layout-vector_TIMER_INFO____std__allocator_TIMER_INFO____) | `v` |

Instance variables (1): [`EDLGController.timerList`](objective-c-classes.md#class-EDLGController).

<a id="layout-FinVersion"></a>

## `FinVersion`

Struct: 24 bytes natural, aligned to 4; 22 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `unsigned int` | not recorded |
| 2 | 4 | 4 | 4 | `unsigned int` | not recorded |
| 3 | 8 | 8 | 4 | `unsigned int` | not recorded |
| 4 | 12 | 12 | 4 | `int` | not recorded |
| 5 | 16 | 16 | 4 | `unsigned int` | not recorded |
| 6 | 20 | 20 | 1 | `bool` | not recorded |

Objective-C methods (3): `-[FCRunPutFilePanel prepareForRunningPanel:fileTypes:defaultLoc:prompt:useThisPanelInstead:]` ([39](039-CURSORHANDLER.CPP.md)), `-[FCRunPutFilePanel run:fileTypes:]` ([39](039-CURSORHANDLER.CPP.md)), `-[FCRunGetFilePanel run:chosenFiles:link:]` ([53](053-FCMultiMeasureRestDlgController.mm.md)).
C++ functions naming it in their signature (532): `StemAdjust::FX_LoadEData` ([76](076-MeasSpecMarkup.cpp.md)), `StemAdjust::FX_SaveEData` ([76](076-MeasSpecMarkup.cpp.md)), `StemAdjust::FX_CreateEData` ([76](076-MeasSpecMarkup.cpp.md)), `StemAdjust::FX_DeleteEData` ([76](076-MeasSpecMarkup.cpp.md)), `StemAdjust::FX_PreviousEData` ([76](076-MeasSpecMarkup.cpp.md)), `StemAdjust::FX_NextEData` ([76](076-MeasSpecMarkup.cpp.md)), `RAW_TEXT_STREAM::LoadRawTextBlockForDiff` ([90](090-STYTEXT.CPP.md)), `FORMATTED_TEXT_BLOCK::ReloadTextBlock` ([90](090-STYTEXT.CPP.md)), `TieOptions::FX_LoadEData` ([92](092-TieOptions.cpp.md)), `TieOptions::FX_SaveEData` ([92](092-TieOptions.cpp.md)), `StaffOptions::FX_LoadEData` ([96](096-StaffOptions.cpp.md)), `StaffOptions::FX_SaveEData` ([96](096-StaffOptions.cpp.md)), ….

<a id="layout-HFSUniStr255"></a>

## `HFSUniStr255`

Struct: 512 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `unsigned short` | not recorded |
| 2 | 2 | 510 | `unsigned short[255]` | not recorded |

Objective-C methods (1): `+[NSString(FCExtensions) stringWithHFSUniStr255:]` ([1](001-SCPTUTIL.CPP.md)).
C++ functions naming it in their signature (19): `edlg::SetEDLGItemFullPath` ([7](007-DOPROGRAMOPTIONS.CPP.md)), `edlg::SetEDLGItemFullPath` ([7](007-DOPROGRAMOPTIONS.CPP.md)), `CreateFullPath` ([13](013-MusicWindowController.mm.md)), `CFString_to_HFSUniStr255` ([13](013-MusicWindowController.mm.md)), `UnicodeString_to_HFSUniStr255` ([13](013-MusicWindowController.mm.md)), `FinUString_to_HFSUniStr255` ([13](013-MusicWindowController.mm.md)), `GetDefaultFileName` ([34](034-FINALEFILER.CPP.md)), `GetDefaultFile` ([34](034-FINALEFILER.CPP.md)), `ENIGMAFILE::ENIGMAFILE` ([35](035-FCBaselineView.mm.md)), `ENIGMAFILE::ENIGMAFILE` ([35](035-FCBaselineView.mm.md)), `ENIGMAFILE::GetFileName` ([35](035-FCBaselineView.mm.md)), `ENIGMAFILE::SetFSRef` ([35](035-FCBaselineView.mm.md)), ….

<a id="layout-KEYFILTER"></a>

## `KEYFILTER`

Struct: 8 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 2 | `unsigned short` | not recorded |

Objective-C methods (2): `+[MCPreferences copyToKeyFilterOptionsWithDestination:andSource:]` ([26](026-MCPreferences.mm.md)), `+[MCPreferences copyToKeyFilterWithDestination:andSource:]` ([26](026-MCPreferences.mm.md)).

<a id="layout-KEYFILTER_OPTS"></a>

## `KEYFILTER_OPTS`

Struct: 8 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 2 | `unsigned short` | not recorded |

Objective-C methods (2): `+[MCPreferences copyToKeyFilterOptionsWithDestination:andSource:]` ([26](026-MCPreferences.mm.md)), `+[MCPreferences copyToKeyFilterWithDestination:andSource:]` ([26](026-MCPreferences.mm.md)).

<a id="layout-KeySignature"></a>

## `KeySignature`

Struct: 6 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |

Objective-C methods (1): `-[FCMeasureAttributesDlgController setupOneMSPEC:reset:]` ([567](567-FCMeasureAttributesDlgController.mm.md)).
C++ functions naming it in their signature (23): `EKeySig::SetupKeySig` ([105](105-MKCHSTUP.CPP.md)), `EKeySig::EKeySig` ([105](105-MKCHSTUP.CPP.md)), `cancelkey` ([157](157-EnclosureSpecMarkup.cpp.md)), `SetMIDIOptionsKeySig` ([191](191-TMOPTDLG.CPP.md)), `KeySignature::SetKey` ([281](281-KeySignatureMarkup.cpp.md)), `KeySignature::SetKeyless` ([281](281-KeySignatureMarkup.cpp.md)), `KeySignature::SetHideKeySigShowAccis` ([281](281-KeySignatureMarkup.cpp.md)), `KeySignature::operator=` ([422](422-MeasureExpPositioningPage.cpp.md)), `operator==` ([422](422-MeasureExpPositioningPage.cpp.md)), `operator!=` ([422](422-MeasureExpPositioningPage.cpp.md)), `KeySignature::GetShowKeyChange` ([422](422-MeasureExpPositioningPage.cpp.md)), `EKeySig::ShouldCancelOldKey` ([457](457-DRAWKEY.CPP.md)), ….

<a id="layout-LAYOUT_OPTIONS"></a>

## `LAYOUT_OPTIONS`

Struct: 36 bytes natural, aligned to 4; 34 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 6 | 2 | `short` | not recorded |
| 5 | 8 | 8 | 2 | `short` | not recorded |
| 6 | 10 | 10 | 2 | `unsigned short` | not recorded |
| 7 | 12 | 12 | 4 | `int` | not recorded |
| 8 | 16 | 16 | 4 | `int` | not recorded |
| 9 | 20 | 20 | 4 | `int` | not recorded |
| 10 | 24 | 24 | 2 | `short` | not recorded |
| 11 | 26 | 26 | 2 | `short` | not recorded |
| 12 | 28 | 28 | 4 | `int` | not recorded |
| 13 | 32 | 32 | 2 | `short` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (16): `doColAvoidForMeasStack` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoid` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoidVoice` ([91](091-MetatoolOptions.cpp.md)), `LAYOPTLIB::LAYOPTLIB` ([584](584-LibPacket.CPP.md)), `ApplyBeatSpacing` ([597](597-BeatAttachment.cpp.md)), `ApplyNoteSpacing` ([597](597-BeatAttachment.cpp.md)), `doColAvoidForMeasStack` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoid` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoidVoice` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoidVoice` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoidVoice` ([91](091-MetatoolOptions.cpp.md)), `LAColAvoidVoice` ([91](091-MetatoolOptions.cpp.md)), ….

<a id="layout-LYRBEAM_OPTIONS"></a>

## `LYRBEAM_OPTIONS`

Struct: 6 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 1 | `bool` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (2): `edlg::BeamToLyricsDialog` ([488](488-EntrySizeMarkup.cpp.md)), `RebeamEntriesToLyrics` ([629](629-CNVTSUBS.CPP.md)).

<a id="layout-MeasSpecData"></a>

## `MeasSpecData`

Struct: 32 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 2 | `short` | not recorded |
| 5 | 8 | 2 | `unsigned short` | not recorded |
| 6 | 10 | 2 | `unsigned short` | not recorded |
| 7 | 12 | 2 | `short` | not recorded |
| 8 | 14 | 2 | `short` | not recorded |
| 9 | 16 | 2 | `unsigned short` | not recorded |
| 10 | 18 | 2 | `short` | not recorded |
| 11 | 20 | 2 | `short` | not recorded |
| 12 | 22 | 2 | `short` | not recorded |
| 13 | 24 | 2 | `short` | not recorded |
| 14 | 26 | 6 | [`struct KeySignature`](#layout-KeySignature) | not recorded |

Objective-C methods (1): `-[FCMeasureAttributesDlgController setupOneMSPEC:reset:]` ([567](567-FCMeasureAttributesDlgController.mm.md)).
C++ functions naming it in their signature (10): `edb::MeasSpecListMgr::LoadMeasSpec` ([147](147-MarkupMaps.cpp.md)), `edb::MeasSpecListMgr::LoadMeasSpec` ([147](147-MarkupMaps.cpp.md)), `edb::MeasSpecListMgr::SaveMeasSpec` ([147](147-MarkupMaps.cpp.md)), `edb::MeasSpecListMgr::doSaveMeasSpec` ([147](147-MarkupMaps.cpp.md)), `edb::MeasSpecListMgr::CreateMeasSpec` ([147](147-MarkupMaps.cpp.md)), `edb::MeasSpecListMgr::InsertMeasSpec` ([147](147-MarkupMaps.cpp.md)), `MeasSpecData::MeasSpecData` ([147](147-MarkupMaps.cpp.md)), `MeasSpecData::DeepCopy` ([502](502-MSPEC.CPP.md)), `MeasSpecData::SetTimeSig` ([502](502-MSPEC.CPP.md)), `MeasSpecData::SetDispTimeSig` ([502](502-MSPEC.CPP.md)).

<a id="layout-MIDIKEY"></a>

## `MIDIKEY`

Struct: 12 bytes natural, aligned to 4; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `int` | not recorded |
| 2 | 4 | 4 | `int` | not recorded |
| 3 | 8 | 2 | `short` | not recorded |
| 4 | 10 | 2 | `short` | not recorded |

Objective-C methods (1): `-[FCMidiModifiersDlgController initWithKeyTable:tableList:]` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)).
Instance variables (1): [`FCMidiModifiersDlgController.keyTable`](objective-c-classes.md#class-FCMidiModifiersDlgController).

<a id="layout-MM_EXPLODE_OPTIONS"></a>

## `MM_EXPLODE_OPTIONS`

Struct: 8 bytes natural, aligned to 4; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `int` | not recorded |
| 2 | 4 | 2 | `short` | not recorded |
| 3 | 6 | 2 | `short` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (1): `edlg::ExplodeMusicDialog` ([160](160-LOGINPLA.CPP.md)).

<a id="layout-MMASKTAGS"></a>

## `MMASKTAGS`

Struct: 8 bytes natural, aligned to 4; 6 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `int` | not recorded |
| 2 | 4 | 4 | 1 | `bool` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (2): `CopyPartialOthers` ([489](489-MASSEDIT.CPP.md)), `DeletePartialOthers` ([489](489-MASSEDIT.CPP.md)).

<a id="layout-MMEIT_CTRL"></a>

## `MMEIT_CTRL`

Struct: 4 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |

Objective-C methods (7): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController validateEntryItems:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController updateMMMemArrayItemFromCheckbox:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController updateSubgroupCheckboxes:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController checkAllGroupHeaders:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController setMMEITAll:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController setMMEITNone:]` ([26](026-MCPreferences.mm.md)).

<a id="layout-MMEIT_STUFF"></a>

## `MMEIT_STUFF`

Struct: 80 bytes natural, aligned to 8; 76 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `int` | not recorded |
| 2 | 4 | 4 | 64 | `struct MMEIT_CTRL[16]` | not recorded |
| 3 | 72 | 68 | 8 | `struct MMMem *` | not recorded |

Objective-C methods (8): `-[FCEditFilterDlgController setScoreItemsData:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController validateEntryItems:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController updateMMMemArrayItemFromCheckbox:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController updateSubgroupCheckboxes:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController checkAllGroupHeaders:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController setMMEITAll:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController setMMEITNone:]` ([26](026-MCPreferences.mm.md)).
Instance variables (1): [`FCEditFilterDlgController.scoreItemsData`](objective-c-classes.md#class-FCEditFilterDlgController).

<a id="layout-MMMem"></a>

## `MMMem`

Struct: 736 bytes natural, aligned to 8; 658 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 24 | `bool[24]` | not recorded |
| 2 | 24 | 24 | 32 | [`struct ENTACTION`](#layout-ENTACTION) | not recorded |
| 3 | 56 | 54 | 24 | `bool[24]` | not recorded |
| 4 | 80 | 78 | 24 | `bool[24]` | not recorded |
| 5 | 104 | 102 | 1 | `bool` | not recorded |
| 6 | 105 | 103 | 1 | `bool` | not recorded |
| 7 | 106 | 104 | 1 | `bool` | not recorded |
| 8 | 107 | 105 | 1 | `bool` | not recorded |
| 9 | 108 | 106 | 1 | `bool` | not recorded |
| 10 | 112 | 108 | 4 | `int` | not recorded |
| 11 | 116 | 112 | 8 | [`struct MM_EXPLODE_OPTIONS`](#layout-MM_EXPLODE_OPTIONS) | not recorded |
| 12 | 124 | 120 | 1 | `bool` | not recorded |
| 13 | 126 | 122 | 6 | [`struct LYRBEAM_OPTIONS`](#layout-LYRBEAM_OPTIONS) | not recorded |
| 14 | 132 | 128 | 36 | [`struct LAYOUT_OPTIONS`](#layout-LAYOUT_OPTIONS) | not recorded |
| 15 | 168 | 162 | 392 | `struct EMASKTAGS[14]` | not recorded |
| 16 | 560 | 526 | 104 | `struct MMASKTAGS[13]` | not recorded |
| 17 | 664 | 604 | 72 | `struct MMASKTAGS[9]` | not recorded |

Objective-C methods (8): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController validateEntryItems:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController updateMMMemArrayItemFromCheckbox:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController updateSubgroupCheckboxes:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController checkAllGroupHeaders:MMEIT:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController setMMEITAll:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController setMMEITNone:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (28): `DoInsertMergeMusic` ([224](224-CCPIROTS.CPP.md)), `PasteMeasures` ([224](224-CCPIROTS.CPP.md)), `DoPasteMultiple` ([224](224-CCPIROTS.CPP.md)), `NoteAlterMgr::PasteEntryDetails` ([224](224-CCPIROTS.CPP.md)), `PasteNoteAlters` ([224](224-CCPIROTS.CPP.md)), `PercussionNoteCodeMgr::PasteEntryDetails` ([224](224-CCPIROTS.CPP.md)), `ReadAndPasteEntriesForStack` ([224](224-CCPIROTS.CPP.md)), `PasteEntryDetails` ([224](224-CCPIROTS.CPP.md)), `PasteOther` ([224](224-CCPIROTS.CPP.md)), `PasteMeasureExpressions` ([224](224-CCPIROTS.CPP.md)), `PasteMeasureRecords` ([224](224-CCPIROTS.CPP.md)), `SetMMMem` ([275](275-MMROTS.CPP.md)), ….

<a id="layout-MMMITMData"></a>

## `MMMITMData`

Struct: 16 bytes natural, aligned to 8; 12 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `int` | not recorded |
| 2 | 8 | 4 | 8 | `struct MMEIT_STUFF *` | not recorded |

Objective-C methods (1): `-[FCEditFilterDlgController setScoreItemsData:]` ([26](026-MCPreferences.mm.md)).
Instance variables (1): [`FCEditFilterDlgController.scoreItemsData`](objective-c-classes.md#class-FCEditFilterDlgController).

<a id="layout-MSATT_DATA"></a>

## `MSATT_DATA`

Struct: 64 bytes natural, aligned to 8; 58 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 40 | [`struct EDLG`](#layout-EDLG) | not recorded |
| 2 | 40 | 40 | 2 | `short` | not recorded |
| 3 | 42 | 42 | 2 | `short` | not recorded |
| 4 | 44 | 44 | 2 | `short` | not recorded |
| 5 | 46 | 46 | 2 | `short` | not recorded |
| 6 | 48 | 48 | 2 | `short` | not recorded |
| 7 | 50 | 50 | 2 | `short` | not recorded |
| 8 | 52 | 52 | 2 | `short` | not recorded |
| 9 | 54 | 54 | 2 | `short` | not recorded |
| 10 | 56 | 56 | 1 | `bool` | not recorded |

Objective-C methods (1): `-[FCMeasureAttributesDlgController setMeasureAttributeData:]` ([567](567-FCMeasureAttributesDlgController.mm.md)).
Instance variables (1): [`FCMeasureAttributesDlgController.measureAttData`](objective-c-classes.md#class-FCMeasureAttributesDlgController).

<a id="layout-MSPEC"></a>

## `MSPEC`

Struct: 34 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 32 | [`struct MeasSpecData`](#layout-MeasSpecData) | not recorded |

Objective-C methods (1): `-[FCMeasureAttributesDlgController setupOneMSPEC:reset:]` ([567](567-FCMeasureAttributesDlgController.mm.md)).
C++ functions naming it in their signature (146): `MSPEC::SetWidth` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetKeyPre18` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetKeySig` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetTimeSigBeats` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetTimeSigDivbeat` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetDispTimeSigBeats` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetDispTimeSigDivbeat` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetPosMode` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetCustomBarShape` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetCustomLeftBarShape` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetFrontSpaceExtra` ([76](076-MeasSpecMarkup.cpp.md)), `MSPEC::SetBackSpaceExtra` ([76](076-MeasSpecMarkup.cpp.md)), ….

<a id="layout-MTrkSetStuff"></a>

## `MTrkSetStuff`

Struct: 4 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |

Objective-C methods (1): `-[FCSetDistancesDlgController setStuffData:]` ([62](062-INITAPP.CPP.md)).
Instance variables (1): [`FCSetDistancesDlgController.setStuffData`](objective-c-classes.md#class-FCSetDistancesDlgController).

<a id="layout-MULTIMEASREST"></a>

## `MULTIMEASREST`

Struct: 24 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 2 | `short` | not recorded |
| 5 | 8 | 2 | `short` | not recorded |
| 6 | 10 | 2 | `short` | not recorded |
| 7 | 12 | 2 | `short` | not recorded |
| 8 | 14 | 2 | `short` | not recorded |
| 9 | 16 | 2 | `short` | not recorded |
| 10 | 18 | 2 | `short` | not recorded |
| 11 | 20 | 2 | `short` | not recorded |
| 12 | 22 | 2 | `unsigned short` | not recorded |

Objective-C methods (1): `-[FCMultiMeasureRestDlgController setMultiMeasureRestData:]` ([53](053-FCMultiMeasureRestDlgController.mm.md)).
Instance variables (1): [`FCMultiMeasureRestDlgController.multiMeasureRestData`](objective-c-classes.md#class-FCMultiMeasureRestDlgController).
C++ functions naming it in their signature (17): `edlg::MeasureRestDialog` ([93](093-MRESTDLG.CPP.md)), `eplay::FC_NewPlaybackCursor::InMultiMeasRest` ([337](337-PLAYDISK.CPP.md)), `MULTIMEASREST::IsMeasureInAnyRest` ([521](521-ChordSuffixMarkup.cpp.md)), `MULTIMEASREST::IsMusicPointInAnyRest` ([521](521-ChordSuffixMarkup.cpp.md)), `MULTIMEASREST::SetMeaSpace` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetNextMeas` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetNumdec` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetShapeDef` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetNumStart` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetThreshold` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetSpacing` ([562](562-MultimeasureRestOptions.cpp.md)), `MULTIMEASREST::SetNumAdjX` ([562](562-MultimeasureRestOptions.cpp.md)), ….

<a id="layout-MusicViewProperties"></a>

## `MusicViewProperties`

Struct: 80 bytes natural, aligned to 8; 72 bytes 2-byte packed. Evidence: recorded size fits natural.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `short` | `currentMeasure` |
| 2 | 2 | 2 | 2 | `short` | `currentPage` |
| 3 | 4 | 4 | 4 | `int` | `horizPageMax` |
| 4 | 8 | 8 | 4 | `int` | `horizPageOffset` |
| 5 | 12 | 12 | 4 | `int` | `vertScrollMax` |
| 6 | 16 | 16 | 4 | `int` | `vertOffset` |
| 7 | 20 | 20 | 2 | `short` | `maxMeasure` |
| 8 | 22 | 22 | 2 | `short` | `maxPage` |
| 9 | 24 | 24 | 8 | `void *` | `itsMusicWindowController` |
| 10 | 32 | 32 | 8 | [`struct ViewStyle`](#layout-ViewStyle) | `m_viewStyle` |
| 11 | 40 | 40 | 2 | `short` | `fScoreViewPercent` |
| 12 | 42 | 42 | 2 | `short` | `fPartViewPercent` |
| 13 | 44 | 44 | 2 | `short` | `fPreviousViewPercent` |
| 14 | 48 | 46 | 4 | `int` | `fnScrollViewStyleFirstStaffDrop` |
| 15 | 52 | 50 | 1 | `bool` | `fRedrawAtActivate` |
| 16 | 56 | 52 | 16 | [`struct shared_ptr<MusicGlobalsRec>`](#layout-shared_ptr_MusicGlobalsRec_) | `m_musicGlobalsPointer` |
| 17 | 72 | 68 | 2 | `short` | `m_nCurrPartID` |
| 18 | 74 | 70 | 2 | `short` | `m_nLastPartID` |

Instance variables (1): [`MusicWindowController.musicViewProperties`](objective-c-classes.md#class-MusicWindowController).
C++ functions naming it in their signature (2): `GlobalDocState::push` ([60](060-GlobalDocState.cpp.md)), `GlobalDocState::GlobalDocState` ([60](060-GlobalDocState.cpp.md)).

<a id="layout-NOTE_LISTEN_DATA"></a>

## `NOTE_LISTEN_DATA`

Struct: 8 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 1 | `bool` | not recorded |

Objective-C methods (1): `-[FCListenDlgController setListenData:]` ([25](025-midi_rots.cpp.md)).
Instance variables (1): [`FCListenDlgController.listenData`](objective-c-classes.md#class-FCListenDlgController).

<a id="layout-OverlayDrawing"></a>

## `OverlayDrawing`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `function pointer *` | not recorded |

Objective-C methods (2): `-[MusView addOverlayDrawHelper:]` ([27](027-MusView.mm.md)), `-[MusView removeOverlayDrawHelper:]` ([27](027-MusView.mm.md)).

<a id="layout-PAGEFORMAT"></a>

## `PAGEFORMAT`

Struct: 56 bytes natural, aligned to 4; 54 bytes 2-byte packed. Evidence: recorded size fits 2-byte packed.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 4 | `int` | `pageHeight` |
| 2 | 4 | 4 | 4 | `int` | `pageWidth` |
| 3 | 8 | 8 | 2 | `short` | `pagePercent` |
| 4 | 10 | 10 | 2 | `short` | `leftPageMarginTop` |
| 5 | 12 | 12 | 2 | `short` | `leftPageMarginLeft` |
| 6 | 14 | 14 | 2 | `short` | `leftPageMarginBottom` |
| 7 | 16 | 16 | 2 | `short` | `leftPageMarginRight` |
| 8 | 18 | 18 | 2 | `short` | `rightPageMarginTop` |
| 9 | 20 | 20 | 2 | `short` | `rightPageMarginLeft` |
| 10 | 22 | 22 | 2 | `short` | `rightPageMarginBottom` |
| 11 | 24 | 24 | 2 | `short` | `rightPageMarginRight` |
| 12 | 26 | 26 | 2 | `short` | `sysMarginTop` |
| 13 | 28 | 28 | 2 | `short` | `sysMarginLeft` |
| 14 | 30 | 30 | 2 | `short` | `sysMarginBottom` |
| 15 | 32 | 32 | 2 | `short` | `sysMarginRight` |
| 16 | 34 | 34 | 2 | `short` | `sysDistanceBetween` |
| 17 | 36 | 36 | 2 | `short` | `facingPages` |
| 18 | 38 | 38 | 2 | `short` | `bDifferentFirstSysMargin` |
| 19 | 40 | 40 | 2 | `short` | `bDifferentFirstPageMargin` |
| 20 | 42 | 42 | 2 | `short` | `nFirstPageMarginTop` |
| 21 | 44 | 44 | 2 | `short` | `nFirstSysMarginTop` |
| 22 | 46 | 46 | 2 | `short` | `nFirstSysMarginLeft` |
| 23 | 48 | 48 | 2 | `short` | `nFirstSysMarginDistance` |
| 24 | 50 | 50 | 2 | `short` | `sysPercent` |
| 25 | 52 | 52 | 2 | `short` | `staffHeight` |

Objective-C methods (2): `-[FCPageFormatDlgController gatherDlgUserItems:]` ([64](064-CAMusicViewLayer.mm.md)), `-[FCPageFormatDlgController setDlgUserItems:]` ([64](064-CAMusicViewLayer.mm.md)).
Instance variables (1): [`FCPageFormatDlgController.m_pPageFormat`](objective-c-classes.md#class-FCPageFormatDlgController).
C++ functions naming it in their signature (3): `StaffSystemSpec::InitToDefault` ([306](306-ScoreCanvas.cpp.md)), `PAGEFORMAT::PAGEFORMAT` ([342](342-Wizard.cpp.md)), `PageSpec::InitToDefault` ([547](547-pagespec.cpp.md)).

<a id="layout-PrinterPaperDims"></a>

## `PrinterPaperDims`

Struct: 88 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `double` | `paperWidth` |
| 2 | 8 | 8 | `double` | `paperHeight` |
| 3 | 16 | 8 | `double` | `fudgeFactor` |
| 4 | 24 | 8 | `double` | `topMargin` |
| 5 | 32 | 8 | `double` | `leftMargin` |
| 6 | 40 | 8 | `double` | `bottomMargin` |
| 7 | 48 | 8 | `double` | `rightMargin` |
| 8 | 56 | 8 | `double` | `printableLeft` |
| 9 | 64 | 8 | `double` | `printableTop` |
| 10 | 72 | 8 | `double` | `printableWidth` |
| 11 | 80 | 8 | `double` | `printableHeight` |

Instance variables (1): [`FinCocoaPrintInfo.paperDims`](objective-c-classes.md#class-FinCocoaPrintInfo).
C++ functions naming it in their signature (8): `TPrintSettings::getJobPages` ([13](013-MusicWindowController.mm.md)), `DoPaperSizeWarning` ([242](242-PaperSizeWarning.cpp.md)), `PageMatchesPaperSize` ([242](242-PaperSizeWarning.cpp.md)), `TPrintSettings::PrintJobPages::PrintJobPages` ([398](398-TPrintSettings.cpp.md)), `TPrintSettings::PrintJobPages::assignPagesToPaper` ([398](398-TPrintSettings.cpp.md)), `TPrintSettings::PrintJobPages::PrintJobPages` ([398](398-TPrintSettings.cpp.md)), `TPrintSettings::PrintJobPages::addTiledAssignments` ([398](398-TPrintSettings.cpp.md)), `TPrintSettings::PrintJobPages::getTileDimsForPage` ([398](398-TPrintSettings.cpp.md)).

<a id="layout-Rect"></a>

## `Rect`

Struct: 8 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `short` | not recorded |
| 4 | 6 | 2 | `short` | not recorded |

Objective-C methods (1): `-[NSScreen(FCExtensions) visibleFrameQD]` ([8](008-AudioSetupMacDlg.cpp.md)).
C++ functions naming it in their signature (3): `edlg::GetDialogItemRect` ([53](053-FCMultiMeasureRestDlgController.mm.md)), `UMacFloatingWindow::BoundsChanged` ([71](071-UFloatingWindow.cpp.md)), `UDurationPalette::AddPaletteButton` ([223](223-DURATION.CPP.md)).

<a id="layout-RulerPageInfo"></a>

## `RulerPageInfo`

Struct: 8 bytes natural, aligned to 4; 6 bytes 2-byte packed. Evidence: recorded size fits natural.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `short` | `page` |
| 2 | 4 | 2 | 4 | `int` | `offset` |

Objective-C methods (1): `-[FCRuler scroll:pageInfo:]` ([40](040-MACFILE.CPP.md)).
Instance variables (1): [`FCRuler.pageInfo_`](objective-c-classes.md#class-FCRuler).

<a id="layout-SETSEL_DATA"></a>

## `SETSEL_DATA`

Struct: 36 bytes natural, aligned to 4; 26 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 32 | [`struct SETSEL_REGION`](#layout-SETSEL_REGION) | not recorded |
| 2 | 32 | 24 | 1 | `bool` | not recorded |

Objective-C methods (1): `-[FCSelectRegionDlgController setSelectionData:]` ([28](028-FINDLG.CPP.md)).
Instance variables (1): [`FCSelectRegionDlgController.selectionData`](objective-c-classes.md#class-FCSelectRegionDlgController).

<a id="layout-SETSEL_POINT"></a>

## `SETSEL_POINT`

Struct: 16 bytes natural, aligned to 4; 12 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 2 | `unsigned short` | not recorded |
| 2 | 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 4 | 2 | `short` | not recorded |
| 4 | 8 | 6 | 4 | `int` | not recorded |
| 5 | 12 | 10 | 1 | `bool` | not recorded |

Objective-C methods (1): `-[FCSelectRegionDlgController setSelectionData:]` ([28](028-FINDLG.CPP.md)).
Instance variables (1): [`FCSelectRegionDlgController.selectionData`](objective-c-classes.md#class-FCSelectRegionDlgController).
C++ functions naming it in their signature (1): `edlg::SETSEL_DATA::CountPointBeats` ([403](403-MMBOXES.CPP.md)).

<a id="layout-SETSEL_REGION"></a>

## `SETSEL_REGION`

Struct: 32 bytes natural, aligned to 4; 24 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 16 | [`struct SETSEL_POINT`](#layout-SETSEL_POINT) | not recorded |
| 2 | 16 | 12 | 16 | [`struct SETSEL_POINT`](#layout-SETSEL_POINT) | not recorded |

Objective-C methods (1): `-[FCSelectRegionDlgController setSelectionData:]` ([28](028-FINDLG.CPP.md)).
Instance variables (1): [`FCSelectRegionDlgController.selectionData`](objective-c-classes.md#class-FCSelectRegionDlgController).
C++ functions naming it in their signature (2): `edlg::SETSEL_DATA::FINREGION_to_SETSEL_REGION` ([403](403-MMBOXES.CPP.md)), `edlg::SETSEL_DATA::SETSEL_REGION_to_FINREGION` ([403](403-MMBOXES.CPP.md)).

<a id="layout-ShapeDesignerControl"></a>

## `ShapeDesignerControl`

Struct: 120 bytes natural, aligned to 8; 98 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 1 | `bool` | not recorded |
| 2 | 8 | 2 | 40 | [`struct EDLG`](#layout-EDLG) | not recorded |
| 3 | 48 | 42 | 2 | `short` | not recorded |
| 4 | 56 | 44 | 16 | [`struct ECNTL`](#layout-ECNTL) | not recorded |
| 5 | 72 | 60 | 16 | [`struct EHRECT`](#layout-EHRECT) | not recorded |
| 6 | 88 | 76 | 24 | [`struct EDC`](#layout-EDC) | not recorded |
| 7 | 112 | 96 | 1 | `bool` | not recorded |
| 8 | 113 | 97 | 1 | `bool` | not recorded |

Objective-C methods (3): `-[EDLGShapeDesignerUserPane hasOpenEditText]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane pShapeDesignerControl]` ([283](283-EDLGController.mm.md)), `-[EDLGShapeDesignerUserPane setPShapeDesignerControl:]` ([283](283-EDLGController.mm.md)).
Instance variables (1): [`EDLGShapeDesignerUserPane.pShapeDesignerControl`](objective-c-classes.md#class-EDLGShapeDesignerUserPane).

<a id="layout-shared_ptr_edraw__EPageMgr_"></a>

## `shared_ptr<edraw::EPageMgr>`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct EPageMgr *` | not recorded |
| 2 | 8 | 8 | `struct __shared_weak_count *` | not recorded |

Objective-C methods (1): `-[MusView getCachedEPageMgrForPageRange:]` ([27](027-MusView.mm.md)).

<a id="layout-shared_ptr_MusicGlobalsRec_"></a>

## `shared_ptr<MusicGlobalsRec>`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct MusicGlobalsRec *` | `__ptr_` |
| 2 | 8 | 8 | `struct __shared_weak_count *` | `__cntrl_` |

Instance variables (1): [`MusicWindowController.musicViewProperties`](objective-c-classes.md#class-MusicWindowController).

<a id="layout-shared_ptr_PageDetailsListContainer_"></a>

## `shared_ptr<PageDetailsListContainer>`

Struct: 16 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct PageDetailsListContainer *` | `__ptr_` |
| 2 | 8 | 8 | `struct __shared_weak_count *` | `__cntrl_` |

Instance variables (1): [`FinCocoaPrintView.pageDetailsList`](objective-c-classes.md#class-FinCocoaPrintView).

<a id="layout-SPEEDYKEY"></a>

## `SPEEDYKEY`

Struct: 20 bytes natural, aligned to 4; 18 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 1 | `bool` | not recorded |
| 2 | 4 | 2 | 4 | `int` | not recorded |
| 3 | 8 | 6 | 2 | `short` | not recorded |
| 4 | 10 | 8 | 2 | `short` | not recorded |
| 5 | 12 | 10 | 2 | `short` | not recorded |
| 6 | 14 | 12 | 2 | `short` | not recorded |
| 7 | 16 | 14 | 4 | `int` | not recorded |

Objective-C methods (2): `+[FCSpeedyKeymapObject keymapObjectWithSPEEDYKEY:]` ([35](035-FCBaselineView.mm.md)), `-[FCSpeedyKeymapObject speedyKeyForCurrentValues]` ([35](035-FCBaselineView.mm.md)).
C++ functions naming it in their signature (2): `FinVector<SPEEDYKEY>::AddItem` ([35](035-FCBaselineView.mm.md)), `std::__1::__split_buffer<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>&>::__split_buffer` ([35](035-FCBaselineView.mm.md)).

<a id="layout-SPEEDYMIDIKEYTABLE"></a>

## `SPEEDYMIDIKEYTABLE`

Struct: 428 bytes natural, aligned to 4; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 168 | `struct MIDIKEY[14]` | not recorded |
| 2 | 168 | 4 | `int` | not recorded |
| 3 | 172 | 256 | `char[256]` | not recorded |

Objective-C methods (1): `-[FCMidiModifiersDlgController initWithKeyTable:tableList:]` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)).
Instance variables (3): [`FCMidiModifiersDlgController.keyTable`](objective-c-classes.md#class-FCMidiModifiersDlgController), [`FCMidiModifiersDlgController.speedyKeyTables`](objective-c-classes.md#class-FCMidiModifiersDlgController), [`FCSpeedyOptionsDlgController.speedyKeyTables`](objective-c-classes.md#class-FCSpeedyOptionsDlgController).
C++ functions naming it in their signature (8): `FinVector<SPEEDYMIDIKEYTABLE>::AddItem` ([38](038-CMSYS.cpp.md)), `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__swap_out_circular_buffer` ([38](038-CMSYS.cpp.md)), `std::__1::__split_buffer<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>&>::__split_buffer` ([38](038-CMSYS.cpp.md)), `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::assign<SPEEDYMIDIKEYTABLE*>` ([45](045-Test_ScoreManagerInstrumentsController.cpp.md)), `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE` ([515](515-SPWIND.CPP.md)), `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE` ([515](515-SPWIND.CPP.md)), `SPEEDYMIDIKEYTABLE::operator=` ([515](515-SPWIND.CPP.md)), `FinVector<SPEEDYMIDIKEYTABLE>::AddItem` ([38](038-CMSYS.cpp.md)).

<a id="layout-TechniqueDefinition"></a>

## `TechniqueDefinition`

Struct: 80 bytes natural, aligned to 8; 72 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | not recorded |
| 2 | 8 | 8 | 24 | [`struct FinUString`](#layout-FinUString) | not recorded |
| 3 | 32 | 28 | 2 | `short` | not recorded |
| 4 | 34 | 30 | 2 | `short` | not recorded |
| 5 | 36 | 32 | 2 | `short` | not recorded |
| 6 | 38 | 34 | 2 | `short` | not recorded |
| 7 | 40 | 36 | 2 | `short` | not recorded |
| 8 | 42 | 38 | 2 | `short` | not recorded |
| 9 | 44 | 40 | 2 | `short` | not recorded |
| 10 | 46 | 42 | 2 | `short` | not recorded |
| 11 | 48 | 44 | 2 | `short` | not recorded |
| 12 | 50 | 46 | 2 | `short` | not recorded |
| 13 | 52 | 48 | 2 | `short` | not recorded |
| 14 | 54 | 50 | 2 | `unsigned short` | not recorded |
| 15 | 56 | 52 | 24 | [`struct FinUString`](#layout-FinUString) | not recorded |

Objective-C methods (7): `-[HP_Techniques_Tab_Controller WriteCurrentTechParams:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[HP_Techniques_Tab_Controller WriteCurrentAction1Params:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[HP_Techniques_Tab_Controller WriteCurrentAction2Params:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[HP_Techniques_Tab_Controller WriteCurrentAction3Params:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[TechniqueDataNode initWithTechDef:]` ([315](315-HP_Options_Techniques.cpp.md)), `-[TechniqueDataNode techniqueDef]` ([315](315-HP_Options_Techniques.cpp.md)), `-[TechniqueDataNode setTechniqueDef:]` ([315](315-HP_Options_Techniques.cpp.md)).
Instance variables (1): [`TechniqueDataNode.techniqueDef`](objective-c-classes.md#class-TechniqueDataNode).
C++ functions naming it in their signature (17): `humanplayback::TechniqueDefinition::TechniqueDefinition` ([130](130-Technique.cpp.md)), `humanplayback::TechniqueDefinition::TechniqueDefinition` ([130](130-Technique.cpp.md)), `humanplayback::TechniqueDefinition::operator=` ([130](130-Technique.cpp.md)), `humanplayback::TechniqueDefinition::isPrioritaryOverThisTechnique` ([130](130-Technique.cpp.md)), `FC_HPTechnique_Data::SaveTechniqueData` ([130](130-Technique.cpp.md)), `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::operator=` ([206](206-HPPreferences.cpp.md)), `humanplayback::Preferences::appendTechnique` ([206](206-HPPreferences.cpp.md)), `TreeStructure_Base<humanplayback::TechniqueDefinition, TreeItem_Base<humanplayback::TechniqueDefinition>>::push_back` ([206](206-HPPreferences.cpp.md)), `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::insert` ([206](206-HPPreferences.cpp.md)), `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::__move_range` ([206](206-HPPreferences.cpp.md)), `std::__1::vector<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::__swap_out_circular_buffer` ([206](206-HPPreferences.cpp.md)), `TreeItem_Base<humanplayback::TechniqueDefinition>::TreeItem_Base` ([206](206-HPPreferences.cpp.md)), ….

<a id="layout-time_point_std__chrono__steady_clock__std__chrono__duration_long_long__std__ratio_1__1000000000___"></a>

## `time_point<std::chrono::steady_clock, std::chrono::duration<long long, std::ratio<1, 1000000000>>>`

Struct: 8 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | [`struct duration<long long, std::ratio<1, 1000000000>>`](#layout-duration_long_long__std__ratio_1__1000000000__) | `__d_` |

Instance variables (2): [`MusicWindowController.horizontalScrollActiveUntil`](objective-c-classes.md#class-MusicWindowController), [`MusicWindowController.verticalScrollActiveUntil`](objective-c-classes.md#class-MusicWindowController).

<a id="layout-TIMESIG"></a>

## `TIMESIG`

Struct: 6 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |
| 3 | 4 | 2 | `unsigned short` | not recorded |

Objective-C methods (2): `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` ([26](026-MCPreferences.mm.md)), `-[FCEditFilterDlgController initMeasureItems:MMMem:]` ([26](026-MCPreferences.mm.md)).
C++ functions naming it in their signature (120): `LAColAvoidVoice` ([91](091-MetatoolOptions.cpp.md)), `STGRAF::DoSecondsAndUnisonAvoidance` ([91](091-MetatoolOptions.cpp.md)), `MeasureAndEduToFinString` ([102](102-STRUTIL.CPP.md)), `MeasureAndEduToFinUString` ([102](102-STRUTIL.CPP.md)), `escrb::entr` ([111](111-BeamMarkup.cpp.md)), `escrb::ProcessHyperScribe` ([119](119-HYROTS.CPP.md)), `escrb::HyperUpdate` ([119](119-HYROTS.CPP.md)), `escrb::TranscribeHyperMeasure` ([119](119-HYROTS.CPP.md)), `STGRAF::CalculateBeamGroup` ([120](120-SmartShapeOptions.cpp.md)), `STGRAF::DrawBeamGroup` ([120](120-SmartShapeOptions.cpp.md)), `LTGRAF::DrawBeams` ([120](120-SmartShapeOptions.cpp.md)), `LTGRAF::ApplyFrameAttributes` ([127](127-TGF.CPP.md)), ….

<a id="layout-TM_MOUSECLICK_DATA"></a>

## `TM_MOUSECLICK_DATA`

Struct: 72 bytes natural, aligned to 8; 66 bytes 2-byte packed. Evidence: recorded size fits natural.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | `_vptr$TM_DATA` |
| 2 | 8 | 8 | 8 | [`struct EWND`](#layout-EWND) | `hWnd` |
| 3 | 16 | 16 | 16 | [`struct ECNTL`](#layout-ECNTL) | `hCntl` |
| 4 | 32 | 32 | 1 | `bool` | `doubleClick` |
| 5 | 36 | 34 | 8 | [`struct EHPOINT`](#layout-EHPOINT) | `where` |
| 6 | 44 | 42 | 4 | `int` | `keyDown` |
| 7 | 48 | 46 | 1 | `bool` | `optionDown` |
| 8 | 49 | 47 | 1 | `bool` | `shiftDown` |
| 9 | 50 | 48 | 1 | `bool` | `caplockDown` |
| 10 | 51 | 49 | 1 | `bool` | `contextualMenuClick` |
| 11 | 52 | 50 | 1 | `bool` | `commandDown` |
| 12 | 53 | 51 | 1 | `bool` | `controlDown` |
| 13 | 54 | 52 | 2 | `short` | `code` |
| 14 | 56 | 54 | 8 | `struct OpaqueCocoaEvent *` | `cocoaEvent` |
| 15 | 64 | 62 | 2 | `short` | `virtKeyCode` |
| 16 | 66 | 64 | 1 | `bool` | `letOSHandleDragAndDrop` |

Objective-C methods (1): `-[MusView doHandGrabberClick:]` ([27](027-MusView.mm.md)).
Instance variables (1): [`MusView.mouseDownClick`](objective-c-classes.md#class-MusView).
C++ functions naming it in their signature (113): `ftool::FinaleTool::DoMouseClickHandler` ([2](002-findata.cpp.md)), `ftool::FinaleTool::DoRightMouseUpHandler` ([2](002-findata.cpp.md)), `CreateMouseClickDataFromNSEvent` ([15](015-FCMixerWindowController.mm.md)), `ftool::ZoomTool::DoMouseClickHandler` ([25](025-midi_rots.cpp.md)), `ftool::MIDITool::DoMouseClickHandler` ([25](025-midi_rots.cpp.md)), `ftool::FinaleTool::DoRightMouseUp` ([27](027-MusView.mm.md)), `TM_MOUSECLICK_DATA::TM_MOUSECLICK_DATA` ([27](027-MusView.mm.md)), `ftool::HandGrabberTool::DoMouseClickHandler` ([29](029-HANDGRABBERTOOLHANDLER.CPP.md)), `MusicViewProperties::MouseDown` ([49](049-UMUSICVIEW.CPP.md)), `ftool::FinaleTool::DoMouseClick` ([49](049-UMUSICVIEW.CPP.md)), `ftool::ArticulationTool::DoMouseClickHandler` ([78](078-IMRKROTS.CPP.md)), `ftool::ArticulationTool::DoRightMouseUpHandler` ([78](078-IMRKROTS.CPP.md)), ….

<a id="layout-UDlgTable"></a>

## `UDlgTable`

Struct: 96 bytes natural, aligned to 8; 82 bytes 2-byte packed. Evidence: no recorded size.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 8 | `function pointer *` | not recorded |
| 2 | 8 | 8 | 4 | `int` | not recorded |
| 3 | 12 | 12 | 1 | `bool` | not recorded |
| 4 | 13 | 13 | 1 | `bool` | not recorded |
| 5 | 16 | 14 | 8 | `unsigned long long` | not recorded |
| 6 | 24 | 22 | 4 | `unsigned int` | not recorded |
| 7 | 28 | 26 | 4 | `unsigned int` | not recorded |
| 8 | 32 | 30 | 1 | `bool` | not recorded |
| 9 | 40 | 32 | 40 | [`struct EDLG`](#layout-EDLG) | not recorded |
| 10 | 80 | 72 | 2 | `short` | not recorded |
| 11 | 84 | 74 | 4 | `int` | not recorded |
| 12 | 88 | 78 | 4 | `int` | not recorded |

Objective-C methods (1): `-[FCListBoxController setDlgTable:]` ([35](035-FCBaselineView.mm.md)).
Instance variables (1): [`FCListBoxController.dlgTable`](objective-c-classes.md#class-FCListBoxController).
C++ functions naming it in their signature (2): `AddMenuItemsToDataBrowser` ([32](032-UDOCUMENT.CPP.md)), `FinDlgTableItemDataCallback` ([296](296-DRAWPAGE.CPP.md)).

<a id="layout-UTableCell"></a>

## `UTableCell`

Struct: 4 bytes natural, aligned to 2; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 2 | `short` | not recorded |
| 2 | 2 | 2 | `short` | not recorded |

Objective-C methods (12): `-[FCOutlineViewController getSelection:cell:]` ([13](013-MusicWindowController.mm.md)), `-[FCListBoxController getCellUserData:data:length:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setCellUserData:data:length:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController getCellUserDataLength:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setCellNSImageID:nsImageResID:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController getCellNSImageID:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController getCellText:outText:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setCellText:text:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setCellText:text:newRow:isUTF8:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setCell:italic:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController setCellCheckbox:checked:]` ([35](035-FCBaselineView.mm.md)), `-[FCListBoxController getCellChecked:]` ([35](035-FCBaselineView.mm.md)).
C++ functions naming it in their signature (22): `FCEditableTable::SetCellText` ([123](123-RepeatBack.cpp.md)), `FCEditableTable::SetCellText` ([123](123-RepeatBack.cpp.md)), `FCEditableTable::SetCellText` ([123](123-RepeatBack.cpp.md)), `FCEditableTable::SetCellText` ([123](123-RepeatBack.cpp.md)), `UDlgTable::GetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::GetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::GetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::SetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::SetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::SetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::SetCellText` ([296](296-DRAWPAGE.CPP.md)), `UDlgTable::SetCellText` ([296](296-DRAWPAGE.CPP.md)), ….

<a id="layout-uuid"></a>

## `uuid`

Struct: 16 bytes natural, aligned to 1; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 16 | `unsigned char[16]` | not recorded |

Objective-C methods (9): `+[FCInstrumentBrowserNode nodeWithFilter:filteredByInstrument:allowUnknown:addToArray:]` ([117](117-ChordOptions.cpp.md)), `+[FCInstrumentBrowserNode nodeWithFamily:filteredByInstrument:allowUnknown:]` ([117](117-ChordOptions.cpp.md)), `+[FCInstrumentBrowserNode nodeWithInstrument:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserNode instrument]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController filterByInstrument:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController selectInstrument:inFamily:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController _findInstrumentToSelect:inFamily:usingFilterIndex:]` ([117](117-ChordOptions.cpp.md)), `-[FCInstrumentBrowserController selectedInstrument]` ([117](117-ChordOptions.cpp.md)), `-[ChangeInstrumentsController filterByInstrument:]` ([167](167-ChangeInstrumentsController.mm.md)).
Instance variables (1): [`FCInstrumentBrowserNode.instrument`](objective-c-classes.md#class-FCInstrumentBrowserNode).
C++ functions naming it in their signature (25): `SqliteStatement::BindNameToUUID` ([164](164-MarkupFileWrite.cpp.md)), `SqliteStatement::GetColumnNameUUID` ([164](164-MarkupFileWrite.cpp.md)), `DoInstFamiliesMatch` ([178](178-LockMeasMarkup.cpp.md)), `ScoreManagerInstrumentsController::ProcessMultiStaffInstrument` ([321](321-ScoreManagerInstrumentsController.cpp.md)), `ScoreManagerInstrumentsController::ProcessSingleStaffInstrument` ([321](321-ScoreManagerInstrumentsController.cpp.md)), `ScoreManagerInstrumentsController::CheckForIncompleteMultiStaffGroup` ([321](321-ScoreManagerInstrumentsController.cpp.md)), `FCRangeCheck::TransposeToBestOctaveWithUUID` ([387](387-MeasNumbIndivPosMarkup.cpp.md)), `boost::uuids::to_chars<char*>` ([418](418-EDTEXT.CPP.md)), `std::__1::__tree<std::__1::__value_type<short, boost::uuids::uuid>, std::__1::__map_value_compare<short, std::__1::__value_type<short, boost::uuids::uuid>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, boost::uuids::uuid>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>, std::__1::tuple<>>` ([442](442-ScoreManagerViewMac.mm.md)), `FCInstrumentManager::GetInstrumentByUUID` ([491](491-TieSpec.cpp.md)), `FCInstrumentManager::GetSoundByUUID` ([491](491-TieSpec.cpp.md)), `FCInstrumentManager::IsUnknownInstrument` ([491](491-TieSpec.cpp.md)), ….

<a id="layout-vector_CGPoint__std__allocator_CGPoint__"></a>

## `vector<CGPoint, std::allocator<CGPoint>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct CGPoint *` | `__begin_` |
| 2 | 8 | 8 | `struct CGPoint *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<CGPoint *, std::allocator<CGPoint>>`](#layout-__compressed_pair_CGPoint____std__allocator_CGPoint__) | `__end_cap_` |

Instance variables (1): [`ToolPaletteMatrix.availableSizes`](objective-c-classes.md#class-ToolPaletteMatrix).

<a id="layout-vector_FCCommandTable__std__allocator_FCCommandTable__"></a>

## `vector<FCCommandTable, std::allocator<FCCommandTable>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct FCCommandTable *` | `__begin_` |
| 2 | 8 | 8 | `struct FCCommandTable *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<FCCommandTable *, std::allocator<FCCommandTable>>`](#layout-__compressed_pair_FCCommandTable____std__allocator_FCCommandTable__) | `__end_cap_` |

Instance variables (2): [`FCKeyboardShortsDlgController.tables`](objective-c-classes.md#class-FCKeyboardShortsDlgController), [`FCSimpleEntryOptionsDlgController.tables`](objective-c-classes.md#class-FCSimpleEntryOptionsDlgController).

<a id="layout-vector_FCPartSpec__std__allocator_FCPartSpec__"></a>

## `vector<FCPartSpec, std::allocator<FCPartSpec>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct FCPartSpec *` | `__begin_` |
| 2 | 8 | 8 | `struct FCPartSpec *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<FCPartSpec *, std::allocator<FCPartSpec>>`](#layout-__compressed_pair_FCPartSpec____std__allocator_FCPartSpec__) | `__end_cap_` |

Objective-C methods (2): `-[FinCocoaPrintingPartSelectionController linkedParts]` ([38](038-CMSYS.cpp.md)), `-[FinCocoaPrintingPartSelectionController setLinkedParts:]` ([38](038-CMSYS.cpp.md)).
Instance variables (1): [`FinCocoaPrintingPartSelectionController._linkedParts`](objective-c-classes.md#class-FinCocoaPrintingPartSelectionController).

<a id="layout-vector_ftool__FINTOOLID__std__allocator_ftool__FINTOOLID__"></a>

## `vector<ftool::FINTOOLID, std::allocator<ftool::FINTOOLID>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `int *` | `__begin_` |
| 2 | 8 | 8 | `int *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<ftool::FINTOOLID *, std::allocator<ftool::FINTOOLID>>`](#layout-__compressed_pair_ftool__FINTOOLID____std__allocator_ftool__FINTOOLID__) | `__end_cap_` |

Objective-C methods (3): `-[ToolPaletteMatrix useToolSet:]` ([26](026-MCPreferences.mm.md)), `-[ToolPaletteMatrix getTools]` ([26](026-MCPreferences.mm.md)), `-[ToolPaletteMatrix getDefaultTools]` ([26](026-MCPreferences.mm.md)).
Instance variables (1): [`ToolPaletteMatrix.defaultTools`](objective-c-classes.md#class-ToolPaletteMatrix).

<a id="layout-vector_PartMenuSetting__std__allocator_PartMenuSetting__"></a>

## `vector<PartMenuSetting, std::allocator<PartMenuSetting>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: recorded size fits both.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct PartMenuSetting *` | `__begin_` |
| 2 | 8 | 8 | `struct PartMenuSetting *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<PartMenuSetting *, std::allocator<PartMenuSetting>>`](#layout-__compressed_pair_PartMenuSetting____std__allocator_PartMenuSetting__) | `__end_cap_` |

Objective-C methods (2): `-[FCPartSelectionControls partSettingList]` ([6](006-MCMWindowController.mm.md)), `-[FCPartSelectionControls setPartSettingList:]` ([6](006-MCMWindowController.mm.md)).
Instance variables (1): [`FCPartSelectionControls.partSettingList`](objective-c-classes.md#class-FCPartSelectionControls).

<a id="layout-vector_SPEEDYMIDIKEYTABLE__std__allocator_SPEEDYMIDIKEYTABLE__"></a>

## `vector<SPEEDYMIDIKEYTABLE, std::allocator<SPEEDYMIDIKEYTABLE>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct SPEEDYMIDIKEYTABLE *` | `__begin_` |
| 2 | 8 | 8 | `struct SPEEDYMIDIKEYTABLE *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<SPEEDYMIDIKEYTABLE *, std::allocator<SPEEDYMIDIKEYTABLE>>`](#layout-__compressed_pair_SPEEDYMIDIKEYTABLE____std__allocator_SPEEDYMIDIKEYTABLE__) | `__end_cap_` |

Instance variables (2): [`FCMidiModifiersDlgController.speedyKeyTables`](objective-c-classes.md#class-FCMidiModifiersDlgController), [`FCSpeedyOptionsDlgController.speedyKeyTables`](objective-c-classes.md#class-FCSpeedyOptionsDlgController).

<a id="layout-vector_TableRow__std__allocator_TableRow__"></a>

## `vector<TableRow, std::allocator<TableRow>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct TableRow *` | `__begin_` |
| 2 | 8 | 8 | `struct TableRow *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<TableRow *, std::allocator<TableRow>>`](#layout-__compressed_pair_TableRow____std__allocator_TableRow__) | `__end_cap_` |

Instance variables (1): [`FCListBoxController.listData`](objective-c-classes.md#class-FCListBoxController).

<a id="layout-vector_TIMER_INFO____std__allocator_TIMER_INFO____"></a>

## `vector<TIMER_INFO *, std::allocator<TIMER_INFO *>>`

Struct: 24 bytes natural, aligned to 8; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 8 | `struct TIMER_INFO * *` | `__begin_` |
| 2 | 8 | 8 | `struct TIMER_INFO * *` | `__end_` |
| 3 | 16 | 8 | [`struct __compressed_pair<TIMER_INFO **, std::allocator<TIMER_INFO *>>`](#layout-__compressed_pair_TIMER_INFO_____std__allocator_TIMER_INFO____) | `__end_cap_` |

Instance variables (1): [`EDLGController.timerList`](objective-c-classes.md#class-EDLGController).

<a id="layout-ViewStyle"></a>

## `ViewStyle`

Struct: 8 bytes natural, aligned to 4; the same packed. Evidence: no recorded size.

| # | Offset | Size | Type | Field name |
| ---: | ---: | ---: | --- | --- |
| 1 | 0 | 4 | `int` | `m_style` |
| 2 | 4 | 4 | `int` | `m_pageSubstyle` |

Instance variables (1): [`MusicWindowController.musicViewProperties`](objective-c-classes.md#class-MusicWindowController).
C++ functions naming it in their signature (27): `ftool::FinaleTool::DoChangeViewStyleHandler` ([2](002-findata.cpp.md)), `MusicViewProperties::SetViewStyle` ([49](049-UMUSICVIEW.CPP.md)), `MusicViewProperties::SetupScrollingType` ([49](049-UMUSICVIEW.CPP.md)), `MusicViewProperties::DoViewStyleSetup` ([49](049-UMUSICVIEW.CPP.md)), `ftool::FinaleTool::DoChangeViewStyle` ([49](049-UMUSICVIEW.CPP.md)), `SetViewStyle` ([60](060-GlobalDocState.cpp.md)), `MeasNumbRegion::AreMeasureNumbersVisible` ([96](096-StaffOptions.cpp.md)), `CalcPageViewStyleSize` ([131](131-DrawFinView.cpp.md)), `PartOptions::GetViewStyleIUlist` ([230](230-PartOptions.cpp.md)), `ViewStyle::setStyle` ([259](259-GFHoldMarkup.cpp.md)), `ViewStyle::ViewStyle` ([259](259-GFHoldMarkup.cpp.md)), `ViewStyle::operator=` ([259](259-GFHoldMarkup.cpp.md)), ….

<a id="layout-WindowSnappingRec"></a>

## `WindowSnappingRec`

Struct: 40 bytes natural, aligned to 8; 34 bytes 2-byte packed. Evidence: recorded size fits natural.

| # | Natural offset | Packed offset | Size | Type | Field name |
| ---: | ---: | ---: | ---: | --- | --- |
| 1 | 0 | 0 | 1 | `bool` | `draggingWindow` |
| 2 | 8 | 2 | 16 | [`struct CGPoint`](#layout-CGPoint) | `dragStartLoc` |
| 3 | 24 | 18 | 16 | [`struct CGPoint`](#layout-CGPoint) | `originAtDragStart` |

Objective-C methods (1): `-[NSWindow(Snapping) snappingSendEvent:snappingData:]` ([429](429-JuceAudioRecorder.cpp.md)).
Instance variables (2): [`MusicWindow.snappingData`](objective-c-classes.md#class-MusicWindow), [`SnappyPalette.snappingData`](objective-c-classes.md#class-SnappyPalette).
