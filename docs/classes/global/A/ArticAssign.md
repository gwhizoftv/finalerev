# `ArticAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 73, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 392 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 74 in 4 file ranges | [582](../../../source-files/582-ARTIC.CPP.md) (52), [269](../../../source-files/269-ArticAssignMarkup.cpp.md) (19), [584](../../../source-files/584-LibPacket.CPP.md) (2), [588](../../../source-files/588-EDRAW.CPP.md) (1) |
| Declared in the header | 73 functions; 1 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ArticAssign::SetArticDef; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0000 xml: `articDef` — Stored by ArticAssign::SetArticDef; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by ArticAssign::SetHorzOffset; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0002 xml: `horzOff` — Stored by ArticAssign::SetHorzOffset; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by ArticAssign::SetHorzAdder; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0004 xml: `horzAdd` — Stored by ArticAssign::SetHorzAdder; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by ArticAssign::SetVertOffset; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0006 xml: `vertOff` — Stored by ArticAssign::SetVertOffset; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by ArticAssign::SetVertAdder; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x0008 xml: `vertAdd` — Stored by ArticAssign::SetVertAdder; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ArticAssign::SetAboveEntry, ArticAssign::SetAvoidSlur, ArticAssign::SetHidden …; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x000a xml: `aboveEntry[0x10], avoidSlur[0x4], hide[0x1], neverStack[0x2], overridePlacement[0x8]` — Stored by ArticAssign::SetAboveEntry, ArticAssign::SetAvoidSlur, ArticAssign::SetHidden …; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ArticAssign::SetNumSlursAvoided; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md
- field 0x000c xml: `numSlursAvoided` — Stored by ArticAssign::SetNumSlursAvoided; see docs/enigmaxml-fields/ArticAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×16; read 4×10; read 16×3; write 2×2; write 4×6; write 16×1 | 26 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `articDef` |
| `0x0002` | 2 | read 2×5; write 2×2; write 8×1 | 6 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `horzOff` |
| `0x0004` | 2 | read 2×11; write 2×4 | 8 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `horzAdd` |
| `0x0006` | 2 | read 2×9; write 2×4 | 7 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `vertOff` |
| `0x0008` | 2 | read 2×3; write 2×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `vertAdd` |
| `0x000a` | 2 | read 1×5; read 2×14; write 2×10 | 15 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `aboveEntry[0x10], avoidSlur[0x4], hide[0x1], neverStack[0x2], overridePlacement[0x8]` |
| `0x000c` | 2 | read 2×3; write 2×3 | 5 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `numSlursAvoided` |
| `0x0010` | 4 | read 4×3; write 4×1 | 4 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0038` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0180` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0180` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100484164` | `ArticAssign::LoadMask(ArticAssign&, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484218` | `ArticAssign::ResetFoundArticDefFlag()` | method | `unknown_return_t` **slot** | none | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484228` | `ArticAssign::UnlinkPositioningMaskBits()` | method | `unknown_return_t` **slot** | none | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484280` | `ArticAssign::GetArticAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004842f0` | `ArticAssign::SetArticDef(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x10048432c` | `ArticAssign::SetHorzOffset(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484360` | `ArticAssign::SetHorzAdder(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484394` | `ArticAssign::SetVertOffset(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004843c8` | `ArticAssign::SetVertAdder(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004843fc` | `ArticAssign::SetHidden(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484428` | `ArticAssign::SetNeverStack(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484458` | `ArticAssign::SetAvoidSlur(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484488` | `ArticAssign::SetNumSlursAvoided(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004844bc` | `ArticAssign::SetOverridePlacement(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004844ec` | `ArticAssign::SetAboveEntry(ArticAssign&, ArticAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x10048451c` | `ArticAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004849a4` | `ArticAssign::CreateArticAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484c28` | `ArticAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100484cd0` | `ArticAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1009aba9c` | `ArticAssign::IsOverridePlacement() const` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abaa8` | `ArticAssign::IsAboveEntry() const` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abcec` | `ArticAssign::LoadArticAssign(int, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009abd34` | `ArticAssign::GetNeverStack() const` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac88c` | `ArticAssign::SweepArticAssigns(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac930` | `ArticAssign::ArticAssign(int, short)` | constructor | none | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac99c` | `ArticAssign::SaveArticAssign(int, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acb00` | `ArticAssign::DeleteArticAssign(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae9e8` | `ArticAssign::ConvertStemSideCenteringForEntry_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aeba8` | `ArticAssign::ConvertAboveNoteArticsForEntry_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af1ac` | `ArticAssign::ConvertVertOffsetOnRest_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af2c0` | `ArticAssign::ConvertVertOffsetForReverseStem_25_6(double const&, edraw::ENTREPORT const&, edraw::IMTREPORT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aff88` | `ArticAssign::LogInciToPhysInci(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aff9c` | `ArticAssign::LoadArticAssign(int, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b001c` | `ArticAssign::SaveArticAssign(int, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0248` | `ArticAssign::CreateDetailKey(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0260` | `ArticAssign::GetAvoidSlur() const` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b026c` | `ArticAssign::SetLinkStateNone(int, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b03b8` | `ArticAssign::ClearManualAdj()` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0470` | `ArticAssign::SetAvoidSlur(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0490` | `ArticAssign::SetOverridePlacement(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b04b0` | `ArticAssign::SetNeverStack(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b04d0` | `ArticAssign::UpdateLastUsedMetaKey() const` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0530` | `ArticAssign::CreateArticAssign(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0598` | `ArticAssign::DeleteArticAssigns(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b05ac` | `ArticAssign::ExistArticAssign(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b05cc` | `ArticAssign::SweepArticAssignsBack(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b066c` | `ArticAssign::SetAboveEntry(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b068c` | `ArticAssign::GetLinkState(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0750` | `ArticAssign::SetLinkStateAll(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0820` | `ArticAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0864` | `ArticAssign::DeleteOrphanedArticAssignments()` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0928` | `ArticAssign::SetArticDefAndFlagsToMatch(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0a1c` | `ArticAssign::IsRefPointAbove(edraw::ENTREPORT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0aac` | `ArticAssign::SetStackFromMenuID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0b14` | `ArticAssign::RecalcOffsetToNewRefPoint(bool, edraw::ENTREPORT const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0c10` | `ArticAssign::CalcDistanceBetweenArticRefPointsAndEntryRect(double&, double&, edraw::ENTREPORT const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0ea8` | `ArticAssign::CalcStaticCenteringTotalOffset_Pre_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b0fc4` | `ArticAssign::CalcDynamicCenteringOffset_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1228` | `ArticAssign::ConvertForStemCentering_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b128c` | `ArticAssign::CalcDynamicCenteringOffset_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1500` | `ArticAssign::ConvertForStemSideWhenMultipleLayers_26_1(edraw::ENTREPORT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b15f0` | `ArticAssign::CalcArticIsAboveEntry_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b19f4` | `ArticAssign::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1b8c` | `ArticAssign::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1d9c` | `ArticAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1db0` | `ArticAssign::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1de4` | `ArticAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1e64` | `ArticAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1ee4` | `ArticAssign::ShouldDoStemSideCenteringConversion_26_1(edraw::ENTREPORT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1f90` | `ArticAssign::ShouldDoAboveNoteConversion_26_1()` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b1ff0` | `ArticAssign::ClearAllArticAssignAdjustments()` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009c0924` | `ArticAssign::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0a90` | `ArticAssign::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009e0cf4` | `ArticAssign::DrawArticulation(short, edraw::Entry_Attached_Table&, edraw::EntryDataForArticDraw const&, FinVector<egraf::EOBJDATA>*, EOBJID, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957f40` | `ArticAssign::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc1158` | `ArticAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc11a0` | `ArticAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc74f8` | `ArticAssign::s_foundArticDef` | ≤ 2 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ArticAssign.h`.

<!-- header: global/A/ArticAssign.h -->
```cpp
// Draft header for `ArticAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ArticAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML articDef
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML horzOff
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML horzAdd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML vertOff
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML vertAdd
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML aboveEntry[0x10], avoidSlur[0x4], hide[0x1], neverStack[0x2], overridePlacement[0x8]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML numSlursAvoided
    uint8_t unknown_0x000e[2];
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[36];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[60];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    uint8_t unknown_0x0088[248];
    int64_t field_0x0180;  // +0x180, 8 bytes, observed accesses
    // Constructors and destructor.
    ArticAssign(int a1, short a2);
    // Methods.
    unknown_return_t CalcArticIsAboveEntry_25_6(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2) const;
    unknown_return_t CalcDistanceBetweenArticRefPointsAndEntryRect(double& a1, double& a2, edraw::ENTREPORT const& a3, short a4) const;
    unknown_return_t CalcDynamicCenteringOffset_25_6(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2) const;
    unknown_return_t CalcDynamicCenteringOffset_26_1(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2) const;
    unknown_return_t CalcStaticCenteringTotalOffset_Pre_25_6(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2) const;
    unknown_return_t ClearAllArticAssignAdjustments();
    unknown_return_t ClearManualAdj();
    unknown_return_t ConvertAboveNoteArticsForEntry_26_1(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t ConvertForStemCentering_26_1(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2);
    unknown_return_t ConvertForStemSideWhenMultipleLayers_26_1(edraw::ENTREPORT const& a1);
    unknown_return_t ConvertStemSideCenteringForEntry_26_1(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t ConvertVertOffsetForReverseStem_25_6(double const& a1, edraw::ENTREPORT const& a2, edraw::IMTREPORT const& a3);
    unknown_return_t ConvertVertOffsetOnRest_25_6(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2);
    unknown_return_t CreateArticAssign(MarkupElement const& a1, void* a2);
    unknown_return_t CreateArticAssign(int a1) const;
    unknown_return_t CreateDetailKey(int a1, short a2, short a3);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteArticAssign(int a1, short a2);
    unknown_return_t DeleteArticAssigns(int a1);
    unknown_return_t DeleteOrphanedArticAssignments();
    // ArticAssign::DrawArticulation(short, edraw::Entry_Attached_Table&, edraw::EntryDataForArticDraw const&, FinVector<egraf::EOBJDATA>*, EOBJID, bool, bool) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t ExistArticAssign(int a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int const& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetArticAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetAvoidSlur() const;
    unknown_return_t GetLinkState(int a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3, short a4) const;
    unknown_return_t GetNeverStack() const;
    unknown_return_t IsAboveEntry() const;
    unknown_return_t IsOverridePlacement() const;
    unknown_return_t IsRefPointAbove(edraw::ENTREPORT const& a1) const;
    unknown_return_t LoadArticAssign(int a1, short a2, short* a3);
    unknown_return_t LoadArticAssign(int a1, short a2, short a3, short* a4);
    unknown_return_t LoadMask(ArticAssign& a1, int a2, short a3, short a4);
    unknown_return_t LogInciToPhysInci(short a1);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t RecalcOffsetToNewRefPoint(bool a1, edraw::ENTREPORT const& a2, short a3);
    unknown_return_t ResetFoundArticDefFlag();
    unknown_return_t ReverseBytes();
    unknown_return_t SaveArticAssign(int a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SaveArticAssign(int a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SetAboveEntry(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetAboveEntry(bool a1);
    unknown_return_t SetArticDef(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetArticDefAndFlagsToMatch(short a1);
    unknown_return_t SetAvoidSlur(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetAvoidSlur(bool a1);
    unknown_return_t SetHidden(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzAdder(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzOffset(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkStateAll(int a1, short a2);
    unknown_return_t SetLinkStateNone(int a1, short a2, LINK_ITEMS_TYPE a3);
    unknown_return_t SetNeverStack(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetNeverStack(bool a1);
    unknown_return_t SetNumSlursAvoided(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetOverridePlacement(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetOverridePlacement(bool a1);
    unknown_return_t SetStackFromMenuID(int a1);
    unknown_return_t SetVertAdder(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t SetVertOffset(ArticAssign& a1, ArticAssign& a2, MarkupElement const& a3);
    unknown_return_t ShouldDoAboveNoteConversion_26_1();
    unknown_return_t ShouldDoStemSideCenteringConversion_26_1(edraw::ENTREPORT const& a1);
    unknown_return_t SweepArticAssigns(int& a1, short& a2);
    unknown_return_t SweepArticAssignsBack(int& a1, short& a2);
    unknown_return_t UnlinkPositioningMaskBits();
    unknown_return_t UpdateLastUsedMetaKey() const;
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102957f40`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1158`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc11a0`
    static int16_t s_foundArticDef;  // 2 bytes at most, at `0x102bc74f8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ArticAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(ArticAssign, field_0x0180) == 0x180, "");
#pragma clang diagnostic pop
```
