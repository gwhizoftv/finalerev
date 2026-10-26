# `MeasExprAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 68, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 69 in 4 file ranges | [501](../../../source-files/501-ExprAssigns.cpp.md) (39), [188](../../../source-files/188-ExprAssignMarkup.cpp.md) (24), [530](../../../source-files/530-EXDATA.CPP.md) (5), [153](../../../source-files/153-DRAWDYNA.CPP.md) (1) |
| Declared in the header | 69 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 9 | data placement |
| Annotations applied | 22 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by MeasExprAssign::SetShapeExprID, MeasExprAssign::SetTextExprID; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0000 xml: `shapeExprID, textExprID` — Stored by MeasExprAssign::SetShapeExprID, MeasExprAssign::SetTextExprID; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MeasExprAssign::SetHorzEduOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0002 xml: `horzEduOff` — Stored by MeasExprAssign::SetHorzEduOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MeasExprAssign::SetHorzEvpuOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0004 xml: `horzEvpuOff` — Stored by MeasExprAssign::SetHorzEvpuOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by MeasExprAssign::SetVertOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0006 xml: `vertOff` — Stored by MeasExprAssign::SetVertOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by MeasExprAssign::SetStaffAssign; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0008 xml: `staffAssign` — Stored by MeasExprAssign::SetStaffAssign; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by MeasExprAssign::SetChannelSwitch, MeasExprAssign::SetCreatedByHp, MeasExprAssign::SetDontScaleWithEntry …; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md; width-based: setters disagree on sign
- field 0x000a xml: `channelSwitch[0x70], createdByHp[0x8000], dontScaleWithEntry[0x100], hidden[0x4000], layer[0x7], playbackStart[0x600], shapeExprID[0x2000], showStaffList[0x1800], textExprID[0x2000], v2[0x8]` — Stored by MeasExprAssign::SetChannelSwitch, MeasExprAssign::SetCreatedByHp, MeasExprAssign::SetDontScaleWithEntry …; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by MeasExprAssign::SetStaffGroup; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x000c xml: `staffGroup` — Stored by MeasExprAssign::SetStaffGroup; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by MeasExprAssign::SetStaffList; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x000e xml: `staffList` — Stored by MeasExprAssign::SetStaffList; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by MeasExprAssign::SetHorzEduOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0010 xml: `horzEduOff` — Stored by MeasExprAssign::SetHorzEduOff; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0012 type: `uint16_t` — Stored by MeasExprAssign::SetGraceNoteIndex; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0012 xml: `graceNoteIndex` — Stored by MeasExprAssign::SetGraceNoteIndex; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0014 type: `uint16_t` — Stored by MeasExprAssign::SetRehearsalMarkOffset; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md
- field 0x0014 xml: `rehearsalMarkOffset` — Stored by MeasExprAssign::SetRehearsalMarkOffset; see docs/enigmaxml-fields/MeasExprAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×23; write 2×5 | 17 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `shapeExprID, textExprID` |
| `0x0002` | 2 | read 2×15; write 2×5 | 12 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `horzEduOff` |
| `0x0004` | 2 | read 2×5; read 4×1; write 2×1 | 5 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `horzEvpuOff` |
| `0x0006` | 2 | read 2×4; write 2×1 | 5 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `vertOff` |
| `0x0008` | 2 | read 2×6; write 2×1 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `staffAssign` |
| `0x000a` | 2 | read 2×31; write 2×11 | 17 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `channelSwitch[0x70], createdByHp[0x8000], dontScaleWithEntry[0x100], hidden[0x4000], layer[0x7], playbackStart[0x600], shapeExprID[0x2000], showStaffList[0x1800], textExprID[0x2000], v2[0x8]` |
| `0x000c` | 2 | read 2×6; write 2×1 | 3 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `staffGroup` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `staffList` |
| `0x0010` | 2 | read 2×9; write 2×2 | 7 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `horzEduOff` |
| `0x0012` | 2 | read 2×5; write 2×1 | 4 | `uint16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `graceNoteIndex` |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `rehearsalMarkOffset` |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002cd74c` | `MeasExprAssign::DrawMeasExpr(ShapeExprDef const*, TextExpression const*, short, short, int, bool, int, int, int, double, double, unsigned short, short, EGraphicsPath*, int, double, int, int, int, int, ObjectPosition*, short, EOBJID*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19`, `a20`, `a21`, `a22`, `a23` **slots** | [153](../../../source-files/153-DRAWDYNA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x100344fa0` | `MeasExprAssign::LoadMask(MeasExprAssign&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034506c` | `MeasExprAssign::GetMeasExprAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003450d8` | `MeasExprAssign::SetTextExprID(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345134` | `MeasExprAssign::SetShapeExprID(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345190` | `MeasExprAssign::SetHorzEduOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003451cc` | `MeasExprAssign::SetHorzEvpuOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034520c` | `MeasExprAssign::SetVertOff(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345244` | `MeasExprAssign::SetStaffAssign(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034527c` | `MeasExprAssign::SetLayer(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003452c0` | `MeasExprAssign::SetV2(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003452ec` | `MeasExprAssign::SetChannelSwitch(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345378` | `MeasExprAssign::SetDontScaleWithEntry(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003453a4` | `MeasExprAssign::SetPlaybackStart(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034542c` | `MeasExprAssign::SetShowStaffList(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003454b8` | `MeasExprAssign::SetHidden(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003454e4` | `MeasExprAssign::SetCreatedByHp(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034550c` | `MeasExprAssign::SetStaffGroup(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345544` | `MeasExprAssign::SetStaffList(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034557c` | `MeasExprAssign::SetGraceNoteIndex(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003455b4` | `MeasExprAssign::SetRehearsalMarkOffset(MeasExprAssign&, MeasExprAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003455ec` | `MeasExprAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345c68` | `MeasExprAssign::CreateMeasExprAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345e74` | `MeasExprAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100345f04` | `MeasExprAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [188](../../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10083eedc` | `MeasExprAssign::LoadExprAssign(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083ef48` | `MeasExprAssign::GetSingleStaffWithIUList(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083eff4` | `MeasExprAssign::ShowOnCurrentLayer(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083f290` | `MeasExprAssign::SeqMeasExpr(IULIST const&, StaffSystemSpec const&, int, short, bool, int, int, short, int, int, double, short, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083f4c4` | `MeasExprAssign::DoSeqMeasExpr(ShapeExprDef const*, TextExpression const*, IULIST const&, StaffSystemSpec const&, int, short, bool, int, int, short, int, EGraphicsPath*, int, double, short, int, int, int, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840220` | `MeasExprAssign::GetLinkState(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008402b8` | `MeasExprAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840324` | `MeasExprAssign::MeasExprAssign(short, short)` | constructor | none | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084036c` | `MeasExprAssign::LoadExprAssign(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008403d8` | `MeasExprAssign::SaveExprAssign(short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008405f4` | `MeasExprAssign::SetHorzEDUOffsetMask()` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840604` | `MeasExprAssign::SetHorzEVPUOffset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084065c` | `MeasExprAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084079c` | `MeasExprAssign::CreateExprAssign(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840884` | `MeasExprAssign::IsPlaybackTypeForTimeChanged() const` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008408dc` | `MeasExprAssign::CreateExprAssignAndUpdateMeasFlag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840918` | `MeasExprAssign::UpdateMeasFlag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840998` | `MeasExprAssign::SetExprDefID(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008409f4` | `MeasExprAssign::SetHorzEDUOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ba8` | `MeasExprAssign::GetGraceNoteHorzOffset(edraw::IMTREPORT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840c70` | `MeasExprAssign::AllowHorzOffsetEDU() const` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840cec` | `MeasExprAssign::GetMeasExprAlign(MeasExprAlign&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840d5c` | `MeasExprAssign::MeasExprAssignIsTimeType(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840db4` | `MeasExprAssign::DeleteMeasExprAssigns(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840df8` | `MeasExprAssign::DeleteMeasExprAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840e64` | `MeasExprAssign::DeleteMeasExprAssignAndUpdateMeasFlag(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840e94` | `MeasExprAssign::ExistMeasExprAssigns(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ea4` | `MeasExprAssign::ExistMeasExprAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ec0` | `MeasExprAssign::CountMeasExprAssignIncis(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ee8` | `MeasExprAssign::SweepMeasExprAssigns(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840f84` | `MeasExprAssign::SweepMeasExprAssignsBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841014` | `MeasExprAssign::CopyMeasExprAssignInci(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008410b8` | `MeasExprAssign::MoveMeasExprAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008410fc` | `MeasExprAssign::SetPlaybackPosition(EXPR_PLAYBACK_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841180` | `MeasExprAssign::CheckMeasExprAssignCorruption(bool, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841248` | `MeasExprAssign::GetSingleStaffWithMeas(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841304` | `MeasExprAssign::GetNextGroupNumber(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841b64` | `MeasExprAssign::GetCategoryID() const` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841bb0` | `MeasExprAssign::IsAssignedToHiddenLayer(FINREGION const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100893088` | `MeasExprAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100897b48` | `MeasExprAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bd8c` | `MeasExprAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ea44` | `MeasExprAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a06d0` | `MeasExprAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102956b18` | `MeasExprAssign::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102959930` | `MeasExprAssign::playbackTimeChanged` | ≤ 8 | `__DATA,__data` |
| `0x102959938` | `MeasExprAssign::countInstruments` | ≤ 8 | `__DATA,__data` |
| `0x102959940` | `MeasExprAssign::getInstFromIUSlot` | ≤ 8 | `__DATA,__data` |
| `0x102959948` | `MeasExprAssign::getTopSlot` | ≤ 8 | `__DATA,__data` |
| `0x102959950` | `MeasExprAssign::isBeatAlignmentMode` | ≤ 8 | `__DATA,__data` |
| `0x102959958` | `MeasExprAssign::isTextExprPlaybackTypeForTimeChanged` | ≤ 8 | `__DATA,__data` |
| `0x102bbf608` | `MeasExprAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf650` | `MeasExprAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasExprAssign.h`.

<!-- header: global/M/MeasExprAssign.h -->
```cpp
// Draft header for `MeasExprAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasExprAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML shapeExprID, textExprID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML horzEduOff
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML horzEvpuOff
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML vertOff
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML staffAssign
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML channelSwitch[0x70], createdByHp[0x8000], dontScaleWithEntry[0x100], hidden[0x4000], layer[0x7], playbackStart[0x600], shapeExprID[0x2000], showStaffList[0x1800], textExprID[0x2000], v2[0x8]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML staffGroup
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML staffList
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML horzEduOff
    uint16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML graceNoteIndex
    uint16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML rehearsalMarkOffset
    uint8_t unknown_0x0016[82];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[24];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    MeasExprAssign(short a1, short a2);
    // Methods.
    unknown_return_t AllowHorzOffsetEDU() const;
    unknown_return_t CheckMeasExprAssignCorruption(bool a1, int& a2);
    unknown_return_t CopyMeasExprAssignInci(short a1, short a2, short a3);
    unknown_return_t CountMeasExprAssignIncis(short a1);
    unknown_return_t CreateExprAssign(short a1) const;
    unknown_return_t CreateExprAssignAndUpdateMeasFlag(short a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMeasExprAssign(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMeasExprAssign(short a1, short a2);
    unknown_return_t DeleteMeasExprAssignAndUpdateMeasFlag(short a1, short a2);
    unknown_return_t DeleteMeasExprAssigns(short a1);
    unknown_return_t DoSeqMeasExpr(ShapeExprDef const* a1, TextExpression const* a2, IULIST const& a3, StaffSystemSpec const& a4, int a5, short a6, bool a7, int a8, int a9, short a10, int a11, EGraphicsPath* a12, int a13, double a14, short a15, int a16, int a17, int a18, UpdateRectList* a19) const;
    unknown_return_t DrawMeasExpr(ShapeExprDef const* a1, TextExpression const* a2, short a3, short a4, int a5, bool a6, int a7, int a8, int a9, double a10, double a11, unsigned short a12, short a13, EGraphicsPath* a14, int a15, double a16, int a17, int a18, int a19, int a20, ObjectPosition* a21, short a22, EOBJID* a23) const;
    unknown_return_t ExistMeasExprAssign(short a1, short a2);
    unknown_return_t ExistMeasExprAssigns(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCategoryID() const;
    unknown_return_t GetGraceNoteHorzOffset(edraw::IMTREPORT const& a1) const;
    unknown_return_t GetLinkState(short a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3, short a4) const;
    unknown_return_t GetMeasExprAlign(MeasExprAlign& a1) const;
    unknown_return_t GetMeasExprAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetNextGroupNumber(short a1);
    unknown_return_t GetSingleStaffWithIUList(unsigned short a1, bool a2) const;
    unknown_return_t GetSingleStaffWithMeas(short a1, bool a2) const;
    unknown_return_t IsAssignedToHiddenLayer(FINREGION const& a1, short a2) const;
    unknown_return_t IsPlaybackTypeForTimeChanged() const;
    unknown_return_t LoadExprAssign(short a1, short a2, short* a3);
    unknown_return_t LoadExprAssign(short a1, short a2, short a3, short* a4);
    unknown_return_t LoadMask(MeasExprAssign& a1, short a2, short a3, short a4);
    unknown_return_t MeasExprAssignIsTimeType(short a1, short a2);
    unknown_return_t MoveMeasExprAssign(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveExprAssign(short a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SeqMeasExpr(IULIST const& a1, StaffSystemSpec const& a2, int a3, short a4, bool a5, int a6, int a7, short a8, int a9, int a10, double a11, short a12, int a13, int a14, int a15) const;
    unknown_return_t SetChannelSwitch(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetCreatedByHp(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetDontScaleWithEntry(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetExprDefID(unsigned short a1);
    unknown_return_t SetGraceNoteIndex(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzEDUOffset(int a1);
    unknown_return_t SetHorzEDUOffsetMask();
    unknown_return_t SetHorzEVPUOffset(short a1);
    unknown_return_t SetHorzEduOff(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzEvpuOff(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLayer(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, LINK_ITEMS_TYPE a4);
    unknown_return_t SetPlaybackPosition(EXPR_PLAYBACK_TYPE a1);
    unknown_return_t SetPlaybackStart(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetRehearsalMarkOffset(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetShapeExprID(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetShowStaffList(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetStaffAssign(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetStaffGroup(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetStaffList(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetTextExprID(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetV2(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t SetVertOff(MeasExprAssign& a1, MeasExprAssign& a2, MarkupElement const& a3);
    unknown_return_t ShowOnCurrentLayer(short a1) const;
    unknown_return_t SweepMeasExprAssigns(short& a1, short& a2);
    unknown_return_t SweepMeasExprAssignsBack(short& a1, short& a2);
    unknown_return_t UpdateMeasFlag(short a1);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102956b18`
    static int64_t playbackTimeChanged;  // 8 bytes at most, at `0x102959930`
    static int64_t countInstruments;  // 8 bytes at most, at `0x102959938`
    static int64_t getInstFromIUSlot;  // 8 bytes at most, at `0x102959940`
    static int64_t getTopSlot;  // 8 bytes at most, at `0x102959948`
    static int64_t isBeatAlignmentMode;  // 8 bytes at most, at `0x102959950`
    static int64_t isTextExprPlaybackTypeForTimeChanged;  // 8 bytes at most, at `0x102959958`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf608`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf650`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MeasExprAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
