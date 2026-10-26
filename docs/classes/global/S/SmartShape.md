# `SmartShape`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 143, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 145 in 5 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (101), [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (28), [326](../../../source-files/326-MarkupTagMap.cpp.md) (10), [530](../../../source-files/530-EXDATA.CPP.md) (5), [129](../../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 133 functions; 12 commented out with a reason | |
| Fields | 42 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 20 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SmartShape::SetShapeType; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0000 xml: `shapeType` — Stored by SmartShape::SetShapeType; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0002 type: `int32_t` — Stored by SmartShape::SetEngraverSlurState, SmartShape::SetEntryBased, SmartShape::SetMakeHorz …; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0002 xml: `engraverSlurState[0x30], entryBased[0x40000000], makeHorz[0x400], makeVert[0x100], noPresetShape[0x8000], noPushEndStart[0x200], rotate[0x20000000], slurAvoidAcciState[0xc], yBreakType[0x3]` — Stored by SmartShape::SetEngraverSlurState, SmartShape::SetEntryBased, SmartShape::SetMakeHorz …; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x004c type: `int16_t` — Stored by SmartShape::SetStartNoteID; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x004c xml: `startNoteID` — Stored by SmartShape::SetStartNoteID; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x004e type: `int16_t` — Stored by SmartShape::SetEndNoteID; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x004e xml: `endNoteID` — Stored by SmartShape::SetEndNoteID; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0050 type: `uint16_t` — Stored by SmartShape::SetLineStyleID; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0050 xml: `lineStyleID` — Stored by SmartShape::SetLineStyleID; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0052 type: `int16_t` — Stored by SmartShape::SetDir, SmartShape::SetHidden; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0052 xml: `dir[0x3000], hidden[0x1], dir` — Stored by SmartShape::SetDir, SmartShape::SetHidden; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0054 type: `int16_t` — Stored by SmartShape::SetStartLyricNum; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0054 xml: `startLyricNum` — Stored by SmartShape::SetStartLyricNum; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0056 type: `int16_t` — Stored by SmartShape::SetEndLyricNum; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0056 xml: `endLyricNum` — Stored by SmartShape::SetEndLyricNum; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0058 type: `int16_t` — Stored by SmartShape::SetStartLyricTag; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x0058 xml: `startLyricTag` — Stored by SmartShape::SetStartLyricTag; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x005a type: `int16_t` — Stored by SmartShape::SetEndLyricTag; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md
- field 0x005a xml: `endLyricTag` — Stored by SmartShape::SetEndLyricTag; see docs/enigmaxml-fields/SmartShape.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×68; read 4×1; write 2×10; write 16×1; write 32×2 | 48 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `shapeType` |
| `0x0002` | 4 | read 2×4; read 4×55; write 4×26 | 48 | `int32_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `engraverSlurState[0x30], entryBased[0x40000000], makeHorz[0x400], makeVert[0x100], noPresetShape[0x8000], noPushEndStart[0x200], rotate[0x20000000], slurAvoidAcciState[0xc], yBreakType[0x3]` |
| `0x0006` | 2 | read 2×22; read 4×1; read 8×1; write 2×2; write 8×1; write 16×1 | 24 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×15; write 2×4 | 15 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 4 | read 4×20; write 4×4 | 20 | `int32_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000e` | 2 | read 2×3; write 2×1; write 4×1 | 3 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×5; write 2×1; write 32×1 | 6 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 32×2 | 3 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×13; read 4×3; read 8×1; write 2×2; write 8×1 | 16 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×14; write 2×4; write 16×1 | 15 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 4 | read 4×19; write 4×4 | 19 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 2 | read 2×2; read 4×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | read 2×2; write 2×1; write 32×1 | 3 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0040` | 2 | read 2×2; write 2×1; write 16×2 | 4 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 8 | read 2×2; read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x004a` | 2 | read 2×3; write 2×2 | 3 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×6; read 16×1; write 2×3; write 4×1 | 10 | `int16_t` | `field_0x004c` **slot** | observed accesses; EnigmaXML `startNoteID` |
| `0x004e` | 2 | read 2×6; write 2×3 | 9 | `int16_t` | `field_0x004e` **slot** | observed accesses; EnigmaXML `endNoteID` |
| `0x0050` | 2 | read 2×4; write 2×4; write 4×1 | 6 | `uint16_t` | `field_0x0050` **slot** | observed accesses; EnigmaXML `lineStyleID` |
| `0x0052` | 2 | read 1×3; read 2×15; write 2×5 | 18 | `int16_t` | `field_0x0052` **slot** | observed accesses; EnigmaXML `dir[0x3000], hidden[0x1], dir` |
| `0x0054` | 2 | read 2×8; write 2×1 | 8 | `int16_t` | `field_0x0054` **slot** | observed accesses; EnigmaXML `startLyricNum` |
| `0x0056` | 2 | read 2×9; write 2×1 | 9 | `int16_t` | `field_0x0056` **slot** | observed accesses; EnigmaXML `endLyricNum` |
| `0x0058` | 2 | read 2×5; write 2×1 | 6 | `int16_t` | `field_0x0058` **slot** | observed accesses; EnigmaXML `startLyricTag` |
| `0x005a` | 2 | read 2×4; write 2×1 | 4 | `int16_t` | `field_0x005a` **slot** | observed accesses; EnigmaXML `endLyricTag` |
| `0x005c` | 4 | read 4×1; write 1×1 | 2 | `int32_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10023f178` | `SmartShape::GetShapeClass() const` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100465108` | `SmartShape::LoadSmartShape(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465588` | `SmartShape::GetEndpointStaffData(StaffSpec&, StaffSpec&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465710` | `SmartShape::DeleteSmartShapeFromReportTables(SmartShape const&, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004667d8` | `SmartShape::GetSmartSegType(edraw::SSYSDISPINFO const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004668a8` | `SmartShape::DrawSmartShapeSegment(CenterShape const&, unsigned short, StaffSpec const&, StaffSpec const&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, bool, bool, SPAN_DATA*, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046910c` | `SmartShape::DeleteSmartShape(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004692e4` | `SmartShape::GetEntryStartPt(SS_ENTRY_ENDPT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469308` | `SmartShape::GetEntryEndPt(SS_ENTRY_ENDPT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004694c0` | `SmartShape::SetEntryStartPt(SS_ENTRY_ENDPT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004694e4` | `SmartShape::SetEntryEndPt(SS_ENTRY_ENDPT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469508` | `SmartShape::SaveSmartShape(unsigned short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469ca8` | `SmartShape::SmartShape(PRESET_SMART_SHAPE, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469ce4` | `SmartShape::NewSmartShapeNum()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046aba4` | `SmartShape::GetShapeClassFromPresetType(PRESET_SMART_SHAPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ac6c` | `SmartShape::Init(PRESET_SMART_SHAPE, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ae24` | `SmartShape::SmartShape(unsigned short)` | constructor | none | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ae6c` | `SmartShape::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046af50` | `SmartShape::ResetManualPositioning()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b28c` | `SmartShape::IsNoteBasedSmartShape() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b2b4` | `SmartShape::IsSmartShapeSlur() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b2e8` | `SmartShape::GetProperties(PROPERTIES_SLUR&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b36c` | `SmartShape::SetProperties(PROPERTIES_SLUR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b4a0` | `SmartShape::HasManualPositioning() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b530` | `SmartShape::CodeShapeValues(SS_CODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b5f8` | `SmartShape::SweepSmartShapes(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b654` | `SmartShape::SweepSmartShapesBack(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b6b0` | `SmartShape::ExistSmartShape(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b6c0` | `SmartShape::LoadSmartShape(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b74c` | `SmartShape::SaveSmartShape(bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b75c` | `SmartShape::GetHidden() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b768` | `SmartShape::SetLinkState(SET_LINK_STATE, unsigned short, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ba98` | `SmartShape::CopySmartShape(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bae0` | `SmartShape::IsLyricAndEntryBased() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb10` | `SmartShape::GetLyricStartPt(SS_LYRIC_ENDPT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb44` | `SmartShape::GetLyricEndPt(SS_LYRIC_ENDPT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb78` | `SmartShape::GetMeasStartPt(SS_MEAS_ENDPT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb94` | `SmartShape::GetMeasEndPt(SS_MEAS_ENDPT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bbb0` | `SmartShape::SetMeasStartPt(SS_MEAS_ENDPT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bbcc` | `SmartShape::SetMeasEndPt(SS_MEAS_ENDPT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bbe8` | `SmartShape::GetProperties(PROPERTIES_BEND&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bc08` | `SmartShape::SetProperties(PROPERTIES_BEND const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bc30` | `SmartShape::SetHidden(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bc44` | `SmartShape::SwapSmartShapeEnds()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bcc8` | `SmartShape::SmartShapeCanFreezeDir() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bd08` | `SmartShape::GetSmartShapeFreezeDir() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bd98` | `SmartShape::SyncVertical()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bf1c` | `SmartShape::NewSSDrawContext() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c09c` | `SmartShape::ResolveSmartShapeContext(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c450` | `SmartShape::NewSSDrawContext(edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c4b4` | `SmartShape::CalcMeasRange(edraw::SSYSDISPINFO const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c6b0` | `SmartShape::CalcSmartSegRange(edraw::SSYSDISPINFO const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c718` | `SmartShape::ResolveSmartShapeSegment(CenterShape const&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, STAFF_ASPECT&, SMARTDIR&, short&, StaffSpec const&, StaffSpec const&, SPAN_DATA*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c94c` | `SmartShape::DrawNewShape(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046cca4` | `SmartShape::ManipulateSegmentPointsForSlur(SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, SSDRAWCONTEXT*, StaffSpec const&, StaffSpec const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046cfc4` | `SmartShape::ResolveSmartShapeEnds(CenterShape const*, SMARTSEG_TYPE, SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, STAFF_ASPECT&, SPAN_DATA*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d33c` | `SmartShape::ResolveSmartShapeControls(CenterShape const&, SMARTSEG_TYPE, SSDRAWCONTEXT const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d44c` | `SmartShape::GetSmartShapeControls(SSDRAWCONTEXT const&, SSCTLPTADJ const&, EPOINT const&, EPOINT const&, EPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d53c` | `SmartShape::ScaleSmartShapeControlsDouble(DPOINT const&, DPOINT const&, DPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d610` | `SmartShape::ScaleSmartShapeControls(EPOINT const&, EPOINT const&, EPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d7b8` | `SmartShape::GetSmartShapeEnds(short, STAFF_ASPECT const&, SSDRAWCONTEXT&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d9a4` | `SmartShape::GetSmartShapeBreak(edraw::SSYSDISPINFO const&, STAFF_ASPECT const&, SMARTSEG_TYPE, SSDRAWCONTEXT const&, SSENDPTADJ const*, SSENDPTADJ const*, bool, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, SPAN_DATA const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ddb8` | `SmartShape::GetEntryBasedEnd(SSTERMSEG const&, EPOINT&, DPOINT&, short&, SEGMENT_POINTS&, SSDRAWCONTEXT&, bool, int, short, STAFF_ASPECT const&, StaffSpec const&, StaffSpec const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046e348` | `SmartShape::GetLyricBasedEnd(EPOINT&, SSDRAWCONTEXT const&, int&, STAFF_ASPECT const&, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046e5cc` | `SmartShape::GetMeasureBasedEnd(SSTERMSEG const&, EPOINT&, SEGMENT_POINTS&, bool, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ec8c` | `SmartShape::SetWordExtOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ed78` | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ef2c` | `SmartShape::SetHyphenOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f0b4` | `SmartShape::CalcYBreak(STAFF_ASPECT const&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, short, SPAN_DATA const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f2e0` | `SmartShape::GetVersePosition(edraw::IMTRACKER const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f604` | `SmartShape::IsEndptEntryFirstInSystem(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f790` | `SmartShape::GetSmartShapeControls(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, SSCTLPTADJ const&, EPOINT*, StaffSpec const&, StaffSpec const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f880` | `SmartShape::GetSmartShapeGlobalControls(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, EPOINT*, StaffSpec const&, StaffSpec const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fa00` | `SmartShape::GetSmartShapeGlobalControls(SSDRAWCONTEXT const&, EPOINT const&, EPOINT const&, EPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047076c` | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004711c4` | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100471b40` | `SmartShape::DrawNewHyphen(SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100471ea8` | `SmartShape::DrawNewHairpin(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004723e4` | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100472c30` | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004730bc` | `SmartShape::DrawNewSmartLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473328` | `SmartShape::DrawNewGlissando(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473590` | `SmartShape::DrawNewTabSlide(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004737f8` | `SmartShape::DrawNewBendHat(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473a78` | `SmartShape::DrawNewBendCurve(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473d94` | `SmartShape::GetLinkState() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474068` | `SmartShape::UpdateColorForLinkState() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004740d0` | `SmartShape::DrawBendCurveText(short, EPOINT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474560` | `SmartShape::DrawBendCurveTextHelper(FinUString const&, EFONTIDX const&, EPOINT const&, SmartShape::BendTextAlign) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004748dc` | `SmartShape::CreateSmartShape() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474a28` | `SmartShape::AlignSmartShape(SmartShape const&, SS_ALIGN)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474c30` | `SmartShape::CanForceHorizontal() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474c78` | `SmartShape::BendHatToBendCurve(SmartShape const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474dd8` | `SmartShape::BendHatToBendCurve(bool, TENTRY const&, TENTRY const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047500c` | `SmartShape::GetAttachmentRegion(FINREGION&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475118` | `SmartShape::GetSegmentAttachmentRegion(FINREGION&, edraw::SSYSDISPINFO const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475200` | `SmartShape::CalcStaffMeasToRedraw(SMARTSEG_TYPE, edraw::SSYSDISPINFO const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004752b4` | `SmartShape::CalcEduRangeForMeas(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047539c` | `SmartShape::CalcEduRangeForMeas_entryBased(short, FINREGION) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475780` | `SmartShape::GetHandlePoint(bool, FinVector<EPOINT> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004757ec` | `SmartShape::AreAttachmentLinesSupported() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475820` | `SmartShape::UpdateEndPtMeas(SSENDPT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1005ad13c` | `SmartShape::DrawNewSlur(short, unsigned short, FBezier const&, STAFF_ASPECT const&, SMARTDIR, bool, bool, FinVector<EPOINT>&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ad71c` | `SmartShape::GetSlurControlAdj(SSDRAWCONTEXT&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, SSCTLPTADJ&, StaffSpec const&, StaffSpec const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ad808` | `SmartShape::GetSlurControlAdj(SSDRAWCONTEXT const&, EPOINT const&, EPOINT const&, SSCTLPTADJ&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005adbd8` | `SmartShape::SetSlurOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005add40` | `SmartShape::SetEngraverSlurStatus(SS_ENGRAVER_SLUR_STATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005add54` | `SmartShape::GetEngraverSlurStatus() const` | method | `unknown_return_t` **slot** | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005add60` | `SmartShape::GetEngraverSlurDrawStatus() const` | method | `unknown_return_t` **slot** | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ade34` | `SmartShape::SetSlurAvoidAcciStatus(SS_SLUR_AVOID_ACCI_STATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ade48` | `SmartShape::GetSlurAvoidAcciStatus() const` | method | `unknown_return_t` **slot** | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ade54` | `SmartShape::GetSlurAvoidAcciDrawStatus() const` | method | `unknown_return_t` **slot** | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x100896100` | `SmartShape::FX_LoadEData(EDataID const&, SmartShape::SmartShapeData*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a6c0` | `SmartShape::FX_SaveEData(EDataID const&, SmartShape::SmartShapeData const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089cabc` | `SmartShape::FX_CreateEData(EDataID&, SmartShape::SmartShapeData const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f45c` | `SmartShape::FX_PreviousEData(EDataID&, SmartShape::SmartShapeData*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1160` | `SmartShape::FX_NextEData(EDataID&, SmartShape::SmartShapeData*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008da0d4` | `SmartShape::LoadMask(SmartShape&, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da1bc` | `SmartShape::GetSmartShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da23c` | `SmartShape::SetShapeType(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da2b4` | `SmartShape::SetEntryBased(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da2e4` | `SmartShape::SetRotate(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da30c` | `SmartShape::SetNoPresetShape(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da334` | `SmartShape::SetMakeHorz(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da35c` | `SmartShape::SetNoPushEndStart(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da384` | `SmartShape::SetMakeVert(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da3ac` | `SmartShape::SetEngraverSlurState(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da434` | `SmartShape::SetSlurAvoidAcciState(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da4bc` | `SmartShape::SetYBreakType(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da540` | `SmartShape::SetStartTermSeg(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da560` | `SmartShape::SetEndTermSeg(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da580` | `SmartShape::SetFullCtlPtAdj(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da5a0` | `SmartShape::SetStartNoteID(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da5d4` | `SmartShape::SetEndNoteID(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da608` | `SmartShape::SetLineStyleID(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da63c` | `SmartShape::SetDir(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da6dc` | `SmartShape::SetHidden(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da718` | `SmartShape::SetStartLyricNum(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da74c` | `SmartShape::SetEndLyricNum(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da780` | `SmartShape::SetStartLyricTag(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da7e0` | `SmartShape::SetEndLyricTag(SmartShape&, SmartShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008da840` | `SmartShape::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008db00c` | `SmartShape::CreateSmartShape(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008db348` | `SmartShape::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008db3ac` | `SmartShape::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959ba8` | `SmartShape::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc64d0` | `SmartShape::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6518` | `SmartShape::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartShape.h`.

<!-- header: global/S/SmartShape.h -->
```cpp
// Draft header for `SmartShape`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SmartShape {
public:
    // Nested types named in signatures.
    class BendTextAlign;
    class SmartShapeData;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML shapeType
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses; EnigmaXML engraverSlurState[0x30], entryBased[0x40000000], makeHorz[0x400], makeVert[0x100], noPresetShape[0x8000], noPushEndStart[0x200], rotate[0x20000000], slurAvoidAcciState[0xc], yBreakType[0x3]
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int32_t field_0x000a;  // +0xa, 4 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int64_t field_0x0042;  // +0x42, 8 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses; EnigmaXML startNoteID
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses; EnigmaXML endNoteID
    uint16_t field_0x0050;  // +0x50, 2 bytes, observed accesses; EnigmaXML lineStyleID
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses; EnigmaXML dir[0x3000], hidden[0x1], dir
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses; EnigmaXML startLyricNum
    int16_t field_0x0056;  // +0x56, 2 bytes, observed accesses; EnigmaXML endLyricNum
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses; EnigmaXML startLyricTag
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses; EnigmaXML endLyricTag
    int32_t field_0x005c;  // +0x5c, 4 bytes, observed accesses
    uint8_t unknown_0x0060[8];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Constructors and destructor.
    SmartShape(PRESET_SMART_SHAPE a1, unsigned short a2);
    SmartShape(unsigned short a1);
    // Methods.
    unknown_return_t AlignSmartShape(SmartShape const& a1, SS_ALIGN a2);
    unknown_return_t AreAttachmentLinesSupported() const;
    unknown_return_t BendHatToBendCurve(SmartShape const& a1);
    unknown_return_t BendHatToBendCurve(bool a1, TENTRY const& a2, TENTRY const& a3);
    unknown_return_t BuildSmartPath(EGraphicsPath& a1, SMARTSEG_TYPE a2, SEGMENT_POINTS const& a3, STAFF_ASPECT const& a4, EPOINT* a5) const;
    unknown_return_t CalcEduRangeForMeas(short a1) const;
    unknown_return_t CalcEduRangeForMeas_entryBased(short a1, FINREGION a2) const;
    unknown_return_t CalcMeasRange(edraw::SSYSDISPINFO const& a1) const;
    unknown_return_t CalcSmartSegRange(edraw::SSYSDISPINFO const& a1) const;
    unknown_return_t CalcStaffMeasToRedraw(SMARTSEG_TYPE a1, edraw::SSYSDISPINFO const& a2) const;
    unknown_return_t CalcYBreak(STAFF_ASPECT const& a1, bool a2, SMARTSEG_TYPE a3, SSDRAWCONTEXT const& a4, short a5, SPAN_DATA const* a6) const;
    unknown_return_t CanForceHorizontal() const;
    unknown_return_t CodeShapeValues(SS_CODE a1);
    unknown_return_t CopySmartShape(unsigned short a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSmartShape() const;
    unknown_return_t CreateSmartShape(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteSmartShape(unsigned short a1);
    unknown_return_t DeleteSmartShapeFromReportTables(SmartShape const& a1, bool a2, short a3);
    unknown_return_t DrawBendCurveText(short a1, EPOINT const& a2) const;
    unknown_return_t DrawBendCurveTextHelper(FinUString const& a1, EFONTIDX const& a2, EPOINT const& a3, SmartShape::BendTextAlign a4) const;
    // SmartShape::DrawNewBendCurve(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewBendHat(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewGlissando(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewHairpin(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t DrawNewHyphen(SEGMENT_POINTS const& a1, SMARTSEG_TYPE a2, STAFF_ASPECT const& a3, bool a4) const;
    // SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewShape(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewSlur(short, unsigned short, FBezier const&, STAFF_ASPECT const&, SMARTDIR, bool, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewSmartLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewTabSlide(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    // SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t DrawSmartShapeSegment(CenterShape const& a1, unsigned short a2, StaffSpec const& a3, StaffSpec const& a4, SMARTSEG_TYPE a5, edraw::SSYSDISPINFO const& a6, bool a7, bool a8, SPAN_DATA* a9, EOBJID a10) const;
    unknown_return_t ExistSmartShape(unsigned short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, SmartShape::SmartShapeData const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, SmartShape::SmartShapeData* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, SmartShape::SmartShapeData* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, SmartShape::SmartShapeData* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, SmartShape::SmartShapeData const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAttachmentRegion(FINREGION& a1) const;
    unknown_return_t GetEndpointStaffData(StaffSpec& a1, StaffSpec& a2) const;
    unknown_return_t GetEngraverSlurDrawStatus() const;
    unknown_return_t GetEngraverSlurStatus() const;
    unknown_return_t GetEntryBasedEnd(SSTERMSEG const& a1, EPOINT& a2, DPOINT& a3, short& a4, SEGMENT_POINTS& a5, SSDRAWCONTEXT& a6, bool a7, int a8, short a9, STAFF_ASPECT const& a10, StaffSpec const& a11, StaffSpec const& a12) const;
    unknown_return_t GetEntryEndPt(SS_ENTRY_ENDPT& a1) const;
    unknown_return_t GetEntryStartPt(SS_ENTRY_ENDPT& a1) const;
    // SmartShape::GetHandlePoint(bool, FinVector<EPOINT> const&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetHidden() const;
    unknown_return_t GetLinkState() const;
    unknown_return_t GetLyricBasedEnd(EPOINT& a1, SSDRAWCONTEXT const& a2, int& a3, STAFF_ASPECT const& a4, short a5, bool a6) const;
    unknown_return_t GetLyricEndPt(SS_LYRIC_ENDPT& a1) const;
    unknown_return_t GetLyricStartPt(SS_LYRIC_ENDPT& a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetMeasEndPt(SS_MEAS_ENDPT& a1) const;
    unknown_return_t GetMeasStartPt(SS_MEAS_ENDPT& a1) const;
    unknown_return_t GetMeasureBasedEnd(SSTERMSEG const& a1, EPOINT& a2, SEGMENT_POINTS& a3, bool a4, short a5) const;
    unknown_return_t GetProperties(PROPERTIES_BEND& a1) const;
    unknown_return_t GetProperties(PROPERTIES_SLUR& a1) const;
    unknown_return_t GetSegmentAttachmentRegion(FINREGION& a1, edraw::SSYSDISPINFO const& a2) const;
    unknown_return_t GetShapeClass() const;
    unknown_return_t GetShapeClassFromPresetType(PRESET_SMART_SHAPE a1);
    unknown_return_t GetSlurAvoidAcciDrawStatus() const;
    unknown_return_t GetSlurAvoidAcciStatus() const;
    unknown_return_t GetSlurControlAdj(SSDRAWCONTEXT const& a1, EPOINT const& a2, EPOINT const& a3, SSCTLPTADJ& a4) const;
    unknown_return_t GetSlurControlAdj(SSDRAWCONTEXT& a1, SMARTSEG_TYPE a2, edraw::SSYSDISPINFO const& a3, SSCTLPTADJ& a4, StaffSpec const& a5, StaffSpec const& a6) const;
    unknown_return_t GetSmartSegType(edraw::SSYSDISPINFO const& a1) const;
    unknown_return_t GetSmartShapeBreak(edraw::SSYSDISPINFO const& a1, STAFF_ASPECT const& a2, SMARTSEG_TYPE a3, SSDRAWCONTEXT const& a4, SSENDPTADJ const* a5, SSENDPTADJ const* a6, bool a7, SEGMENT_POINTS& a8, SEGMENT_POINTS_DOUBLE& a9, SPAN_DATA const* a10) const;
    unknown_return_t GetSmartShapeControls(SSDRAWCONTEXT const& a1, SSCTLPTADJ const& a2, EPOINT const& a3, EPOINT const& a4, EPOINT* a5) const;
    unknown_return_t GetSmartShapeControls(SSDRAWCONTEXT& a1, edraw::SSYSDISPINFO const& a2, SSCTLPTADJ const& a3, EPOINT* a4, StaffSpec const& a5, StaffSpec const& a6) const;
    unknown_return_t GetSmartShapeEnds(short a1, STAFF_ASPECT const& a2, SSDRAWCONTEXT& a3, StaffSpec const& a4, StaffSpec const& a5, SEGMENT_POINTS& a6, SEGMENT_POINTS_DOUBLE& a7, bool a8, bool a9) const;
    unknown_return_t GetSmartShapeFreezeDir() const;
    unknown_return_t GetSmartShapeGlobalControls(SSDRAWCONTEXT const& a1, EPOINT const& a2, EPOINT const& a3, EPOINT* a4) const;
    unknown_return_t GetSmartShapeGlobalControls(SSDRAWCONTEXT& a1, edraw::SSYSDISPINFO const& a2, EPOINT* a3, StaffSpec const& a4, StaffSpec const& a5) const;
    unknown_return_t GetSmartShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetVersePosition(edraw::IMTRACKER const& a1) const;
    unknown_return_t HasManualPositioning() const;
    unknown_return_t Init(PRESET_SMART_SHAPE a1, unsigned short a2);
    unknown_return_t IsEndptEntryFirstInSystem(short a1, short a2) const;
    unknown_return_t IsLyricAndEntryBased() const;
    unknown_return_t IsNoteBasedSmartShape() const;
    unknown_return_t IsSmartShapeSlur() const;
    unknown_return_t LoadMask(SmartShape& a1, unsigned short a2, short a3);
    unknown_return_t LoadSmartShape(unsigned short a1);
    unknown_return_t LoadSmartShape(unsigned short a1, short a2);
    unknown_return_t ManipulateSegmentPointsForSlur(SEGMENT_POINTS& a1, SEGMENT_POINTS_DOUBLE& a2, bool a3, SSDRAWCONTEXT* a4, StaffSpec const& a5, StaffSpec const& a6, bool a7) const;
    unknown_return_t NewSSDrawContext() const;
    unknown_return_t NewSSDrawContext(edraw::SSYSDISPINFO const& a1, StaffSpec const& a2, StaffSpec const& a3, bool a4) const;
    unknown_return_t NewSmartShapeNum();
    unknown_return_t ResetManualPositioning();
    unknown_return_t ResolveSmartShapeContext(SSDRAWCONTEXT& a1, edraw::SSYSDISPINFO const& a2, StaffSpec const& a3, StaffSpec const& a4, bool a5) const;
    unknown_return_t ResolveSmartShapeControls(CenterShape const& a1, SMARTSEG_TYPE a2, SSDRAWCONTEXT const& a3, SEGMENT_POINTS& a4, SEGMENT_POINTS_DOUBLE& a5) const;
    unknown_return_t ResolveSmartShapeEnds(CenterShape const* a1, SMARTSEG_TYPE a2, SSDRAWCONTEXT& a3, edraw::SSYSDISPINFO const& a4, StaffSpec const& a5, StaffSpec const& a6, SEGMENT_POINTS& a7, SEGMENT_POINTS_DOUBLE& a8, STAFF_ASPECT& a9, SPAN_DATA* a10) const;
    unknown_return_t ResolveSmartShapeSegment(CenterShape const& a1, SMARTSEG_TYPE a2, edraw::SSYSDISPINFO const& a3, SEGMENT_POINTS& a4, SEGMENT_POINTS_DOUBLE& a5, STAFF_ASPECT& a6, SMARTDIR& a7, short& a8, StaffSpec const& a9, StaffSpec const& a10, SPAN_DATA* a11) const;
    unknown_return_t ReverseBytes();
    unknown_return_t SaveSmartShape(bool a1, LINK_ITEMS_TYPE a2) const;
    unknown_return_t SaveSmartShape(unsigned short a1, bool a2, LINK_ITEMS_TYPE a3) const;
    unknown_return_t ScaleSmartShapeControls(EPOINT const& a1, EPOINT const& a2, EPOINT* a3) const;
    unknown_return_t ScaleSmartShapeControlsDouble(DPOINT const& a1, DPOINT const& a2, DPOINT* a3) const;
    unknown_return_t SetBendCurveOffset(EPOINT& a1, bool a2, bool a3, SSDRAWCONTEXT const& a4, edraw::IMTRACKER const& a5) const;
    unknown_return_t SetDir(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEndLyricNum(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEndLyricTag(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEndNoteID(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEndTermSeg(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEngraverSlurState(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEngraverSlurStatus(SS_ENGRAVER_SLUR_STATE a1);
    unknown_return_t SetEntryBased(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetEntryEndPt(SS_ENTRY_ENDPT const& a1);
    unknown_return_t SetEntryStartPt(SS_ENTRY_ENDPT const& a1);
    unknown_return_t SetFullCtlPtAdj(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(bool a1);
    unknown_return_t SetHyphenOffset(EPOINT& a1, bool a2, SMARTSEG_TYPE a3, SSDRAWCONTEXT const& a4, edraw::IMTRACKER const& a5) const;
    unknown_return_t SetLineStyleID(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, unsigned short a2, LINK_ITEMS_TYPE a3) const;
    unknown_return_t SetMakeHorz(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetMakeVert(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetMeasEndPt(SS_MEAS_ENDPT const& a1);
    unknown_return_t SetMeasStartPt(SS_MEAS_ENDPT const& a1);
    unknown_return_t SetNoPresetShape(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetNoPushEndStart(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetProperties(PROPERTIES_BEND const& a1);
    unknown_return_t SetProperties(PROPERTIES_SLUR const& a1);
    unknown_return_t SetRotate(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetShapeType(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetSlurAvoidAcciState(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetSlurAvoidAcciStatus(SS_SLUR_AVOID_ACCI_STATE a1);
    unknown_return_t SetSlurOffset(EPOINT& a1, bool a2, SMARTSEG_TYPE a3, SSDRAWCONTEXT const& a4, edraw::IMTRACKER const& a5) const;
    unknown_return_t SetStartLyricNum(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetStartLyricTag(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetStartNoteID(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetStartTermSeg(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SetWordExtOffset(EPOINT& a1, bool a2, SMARTSEG_TYPE a3, SSDRAWCONTEXT const& a4, edraw::IMTRACKER const& a5) const;
    unknown_return_t SetYBreakType(SmartShape& a1, SmartShape& a2, MarkupElement const& a3);
    unknown_return_t SmartShapeCanFreezeDir() const;
    unknown_return_t SwapSmartShapeEnds();
    unknown_return_t SweepSmartShapes(unsigned short& a1);
    unknown_return_t SweepSmartShapesBack(unsigned short& a1);
    unknown_return_t SyncVertical();
    unknown_return_t UpdateColorForLinkState() const;
    unknown_return_t UpdateEndPtMeas(SSENDPT& a1, short a2) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102959ba8`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc64d0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6518`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SmartShape, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SmartShape, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(SmartShape, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SmartShape, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(SmartShape, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(SmartShape, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(SmartShape, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(SmartShape, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(SmartShape, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(SmartShape, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(SmartShape, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(SmartShape, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(SmartShape, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(SmartShape, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(SmartShape, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(SmartShape, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(SmartShape, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
