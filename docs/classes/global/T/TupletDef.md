# `TupletDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 70 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 70 in 7 file ranges | [557](../../../source-files/557-TupletDefMarkup.cpp.md) (37), [89](../../../source-files/089-ArticulationChar.cpp.md) (15), [530](../../../source-files/530-EXDATA.CPP.md) (8), [536](../../../source-files/536-TPROTS.CPP.md) (3), [584](../../../source-files/584-LibPacket.CPP.md) (3), [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) (3), [588](../../../source-files/588-EDRAW.CPP.md) (1) |
| Declared in the header | 70 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 7 | data placement |
| Annotations applied | 26 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0004 type: `int16_t` — Stored by TupletDef::SetReferenceNumber; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0004 xml: `refNum` — Stored by TupletDef::SetReferenceNumber; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TupletDef::SetReferenceDuration; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0006 xml: `refDur` — Stored by TupletDef::SetReferenceDuration; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TupletDef::SetAutoBracketStyle, TupletDef::SetAvoidStaff, TupletDef::SetFlat …; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0008 xml: `autoBracketStyle[0x10], avoidStaff[0x8], flat[0x1], fullDura[0x2], hidden[0x20], metricCenter[0x4]` — Stored by TupletDef::SetAutoBracketStyle, TupletDef::SetAvoidStaff, TupletDef::SetFlat …; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TupletDef::SetTupOffsetX; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x000a xml: `tupOffX` — Stored by TupletDef::SetTupOffsetX; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by TupletDef::SetTupOffsetY; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x000c xml: `tupOffY` — Stored by TupletDef::SetTupOffsetY; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by TupletDef::SetBracketOffsetX; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x000e xml: `brackOffX` — Stored by TupletDef::SetBracketOffsetX; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by TupletDef::SetBracketOffsetY; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0010 xml: `brackOffY` — Stored by TupletDef::SetBracketOffsetY; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by TupletDef::SetAllowHorz, TupletDef::SetAutoBracketStyle, TupletDef::SetBrackStyle …; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0012 xml: `allowHorz[0x80], autoBracketStyle[0x8000], brackStyle[0x3000], breakBracket[0x200], ignoreGlOffs[0x100], matchHooks[0x400], noteBelow[0x800], numStyle[0xf], posStyle[0x70], smartTuplet[0x4000]` — Stored by TupletDef::SetAllowHorz, TupletDef::SetAutoBracketStyle, TupletDef::SetBrackStyle …; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by TupletDef::SetLeftHookLen; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0014 xml: `leftHookLen` — Stored by TupletDef::SetLeftHookLen; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by TupletDef::SetLeftHookExt; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0016 xml: `leftHookExt` — Stored by TupletDef::SetLeftHookExt; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by TupletDef::SetRightHookLen; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x0018 xml: `rightHookLen` — Stored by TupletDef::SetRightHookLen; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by TupletDef::SetRightHookExt; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x001a xml: `rightHookExt` — Stored by TupletDef::SetRightHookExt; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by TupletDef::SetSlope; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md
- field 0x001c xml: `slope` — Stored by TupletDef::SetSlope; see docs/enigmaxml-fields/TupletDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 1×1; read 2×7; read 4×8; read 16×2; write 2×2; write 4×4; write 8×1 | 14 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×8; write 2×6 | 10 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `refNum` |
| `0x0006` | 2 | read 2×7; write 2×3 | 5 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `refDur` |
| `0x0008` | 2 | read 1×9; read 2×18; write 2×7; write 16×1 | 11 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `autoBracketStyle[0x10], avoidStaff[0x8], flat[0x1], fullDura[0x2], hidden[0x20], metricCenter[0x4]` |
| `0x000a` | 2 | read 2×5; write 2×1; write 16×1 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `tupOffX` |
| `0x000c` | 2 | read 2×14; write 2×1 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `tupOffY` |
| `0x000e` | 2 | read 2×3; read 16×1; write 2×1 | 5 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `brackOffX` |
| `0x0010` | 2 | read 2×9; read 8×1; write 2×1 | 5 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `brackOffY` |
| `0x0012` | 2 | read 2×30; write 2×14; write 8×1 | 15 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `allowHorz[0x80], autoBracketStyle[0x8000], brackStyle[0x3000], breakBracket[0x200], ignoreGlOffs[0x100], matchHooks[0x400], noteBelow[0x800], numStyle[0xf], posStyle[0x70], smartTuplet[0x4000]` |
| `0x0014` | 2 | read 2×5; write 2×1 | 4 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `leftHookLen` |
| `0x0016` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `leftHookExt` |
| `0x0018` | 2 | read 2×7; write 2×1; write 4×1 | 6 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `rightHookLen` |
| `0x001a` | 2 | read 2×4; write 2×3 | 7 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `rightHookExt` |
| `0x001c` | 2 | read 2×8; write 2×4 | 8 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `slope` |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017fd5c` | `TupletDef::LoadTupletDef(int, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x10017fd74` | `TupletDef::LoadTupletDef(int, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x10017fe14` | `TupletDef::SaveTupletDef(int, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180090` | `TupletDef::CreateDetailKey(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x1001800a8` | `TupletDef::SetLinkState(SET_LINK_STATE, int, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180200` | `TupletDef::UpdateLastUsedMetaKey() const` | method | `unknown_return_t` **slot** | none | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180268` | `TupletDef::CreateTupletDef(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x1001802c4` | `TupletDef::MakeTuplet(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180340` | `TupletDef::SetSymbolicNumber(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180348` | `TupletDef::ExistTupletDef(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180368` | `TupletDef::DeleteTupletDef(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x10018038c` | `TupletDef::DeleteTupletDefs(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x1001803a0` | `TupletDef::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100180444` | `TupletDef::SweepAllBack(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x1001804e4` | `TupletDef::GetLinkState(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100895014` | `TupletDef::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008996d4` | `TupletDef::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c0b4` | `TupletDef::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089eebc` | `TupletDef::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0bc4` | `TupletDef::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1440` | `TupletDef::TupletDef_to_EDTTuplet2005(EDTTuplet2005&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a146c` | `TupletDef::EDTTuplet_to_TupletDef(EDTTuplet const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a14c8` | `TupletDef::EDTTuplet2005_to_TupletDef(EDTTuplet2005 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008c287c` | `TupletDef::GetTupletID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [536](../../../source-files/536-TPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c28e4` | `TupletDef::TupletCallBack(TupletReport const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [536](../../../source-files/536-TPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2958` | `TupletDef::sTupletReport(TupletReport const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [536](../../../source-files/536-TPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x100922e10` | `TupletDef::LoadMask(TupletDef&, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922ec8` | `TupletDef::GetTupletDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922f24` | `TupletDef::SetSymbolicNum(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922f64` | `TupletDef::SetSymbolicDur(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922f9c` | `TupletDef::SetReferenceNumber(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922fd4` | `TupletDef::SetReferenceDuration(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092300c` | `TupletDef::SetFlat(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923038` | `TupletDef::SetFullDura(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923064` | `TupletDef::SetMetricCenter(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923090` | `TupletDef::SetAvoidStaff(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009230bc` | `TupletDef::SetAutoBracketStyle(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923128` | `TupletDef::SetAutoBracketStyle(TupAutoBracketStyle)` | method | `unknown_return_t` **slot** | `a1` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092317c` | `TupletDef::SetHidden(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009231a8` | `TupletDef::SetTupOffsetX(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009231dc` | `TupletDef::SetTupOffsetY(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923210` | `TupletDef::SetBracketOffsetX(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923244` | `TupletDef::SetBracketOffsetY(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923278` | `TupletDef::SetNumStyle(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009232d8` | `TupletDef::SetPosStyle(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923344` | `TupletDef::SetAllowHorz(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923370` | `TupletDef::SetIgnoreGlobalOffsets(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092339c` | `TupletDef::SetBreakBracket(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009233c8` | `TupletDef::SetMatchHooks(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009233f4` | `TupletDef::SetNoteBelow(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923420` | `TupletDef::SetBrackStyle(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923480` | `TupletDef::SetSmartTuplet(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009234ac` | `TupletDef::SetLeftHookLen(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009234e0` | `TupletDef::SetLeftHookExt(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923514` | `TupletDef::SetRightHookLen(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923548` | `TupletDef::SetRightHookExt(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092357c` | `TupletDef::SetSlope(TupletDef&, TupletDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009235b0` | `TupletDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100923f74` | `TupletDef::CreateTupletDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092416c` | `TupletDef::SetTupletDataFromMarkup(MarkupElement const&, TupletDef&, TupletDef&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100924180` | `TupletDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092422c` | `TupletDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x10092435c` | `TupletDef::AddTupletDataToMarkup(MarkupElement&, TupletDef const*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x1009c1fe8` | `TupletDef::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2274` | `TupletDef::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c24c0` | `TupletDef::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009dc84c` | `TupletDef::drawtuplet(short, int, int, int, int, int, int, short, short, short, bool, int, short, short, BEAMINFO const*, bool, int, int, LTGRAF const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x100a42d88` | `TupletDef::SetTupNumStyle(TupNumStyle)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a42ddc` | `TupletDef::SetTupBrackStyle(TupBrackStyle)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a42e28` | `TupletDef::SetTupPosStyle(TupPosStyle)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959d28` | `TupletDef::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc5e00` | `TupletDef::EditState` | ≤ 4 | `__DATA,__common` |
| `0x102bc5e04` | `TupletDef::CurTupEntnum` | ≤ 4 | `__DATA,__common` |
| `0x102bc5e08` | `TupletDef::CurTupObjectIDList` | ≤ 32 | `__DATA,__common` |
| `0x102bc5e28` | `TupletDef::CurTupReport` | ≤ 136 | `__DATA,__common` |
| `0x102bc6c00` | `TupletDef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6c48` | `TupletDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TupletDef.h`.

<!-- header: global/T/TupletDef.h -->
```cpp
// Draft header for `TupletDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TupletDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML refNum
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML refDur
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML autoBracketStyle[0x10], avoidStaff[0x8], flat[0x1], fullDura[0x2], hidden[0x20], metricCenter[0x4]
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML tupOffX
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML tupOffY
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML brackOffX
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML brackOffY
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML allowHorz[0x80], autoBracketStyle[0x8000], brackStyle[0x3000], breakBracket[0x200], ignoreGlOffs[0x100], matchHooks[0x400], noteBelow[0x800], numStyle[0xf], posStyle[0x70], smartTuplet[0x4000]
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML leftHookLen
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML leftHookExt
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML rightHookLen
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML rightHookExt
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML slope
    uint8_t unknown_0x001e[90];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t AddTupletDataToMarkup(MarkupElement& a1, TupletDef const* a2, bool a3) const;
    unknown_return_t CreateDetailKey(int a1, short a2, short a3);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTupletDef(MarkupElement const& a1, void* a2);
    unknown_return_t CreateTupletDef(int a1) const;
    unknown_return_t DeleteTupletDef(int a1, short a2);
    unknown_return_t DeleteTupletDefs(int a1);
    unknown_return_t EDTTuplet2005_to_TupletDef(EDTTuplet2005 const& a1);
    unknown_return_t EDTTuplet_to_TupletDef(EDTTuplet const& a1);
    unknown_return_t ExistTupletDef(int a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(int a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3, short a4) const;
    unknown_return_t GetTupletDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetTupletID(int a1, short a2);
    unknown_return_t LoadMask(TupletDef& a1, int a2, short a3, short a4);
    unknown_return_t LoadTupletDef(int a1, short a2, short* a3);
    unknown_return_t LoadTupletDef(int a1, short a2, short a3, short* a4);
    unknown_return_t MakeTuplet(int a1, int a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveTupletDef(int a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SetAllowHorz(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetAutoBracketStyle(TupAutoBracketStyle a1);
    unknown_return_t SetAutoBracketStyle(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetAvoidStaff(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetBrackStyle(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetBracketOffsetX(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetBracketOffsetY(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetBreakBracket(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetFlat(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetFullDura(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetIgnoreGlobalOffsets(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetLeftHookExt(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetLeftHookLen(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, int a2, short a3, LINK_ITEMS_TYPE a4);
    unknown_return_t SetMatchHooks(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetMetricCenter(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetNoteBelow(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetNumStyle(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetPosStyle(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetReferenceDuration(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetReferenceNumber(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetRightHookExt(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetRightHookLen(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetSlope(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetSmartTuplet(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetSymbolicDur(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetSymbolicNum(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetSymbolicNumber(short a1);
    unknown_return_t SetTupBrackStyle(TupBrackStyle a1);
    unknown_return_t SetTupNumStyle(TupNumStyle a1);
    unknown_return_t SetTupOffsetX(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetTupOffsetY(TupletDef& a1, TupletDef& a2, MarkupElement const& a3);
    unknown_return_t SetTupPosStyle(TupPosStyle a1);
    unknown_return_t SetTupletDataFromMarkup(MarkupElement const& a1, TupletDef& a2, TupletDef& a3, bool a4);
    unknown_return_t SweepAll(int& a1, short& a2);
    unknown_return_t SweepAllBack(int& a1, short& a2);
    unknown_return_t TupletCallBack(TupletReport const& a1) const;
    unknown_return_t TupletDef_to_EDTTuplet2005(EDTTuplet2005& a1) const;
    unknown_return_t UpdateLastUsedMetaKey() const;
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t drawtuplet(short a1, int a2, int a3, int a4, int a5, int a6, int a7, short a8, short a9, short a10, bool a11, int a12, short a13, short a14, BEAMINFO const* a15, bool a16, int a17, int a18, LTGRAF const& a19) const;
    unknown_return_t sTupletReport(TupletReport const& a1) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102959d28`
    static int32_t EditState;  // 4 bytes at most, at `0x102bc5e00`
    static int32_t CurTupEntnum;  // 4 bytes at most, at `0x102bc5e04`
    static uint8_t CurTupObjectIDList[32];  // 32 bytes at most, at `0x102bc5e08`
    static uint8_t CurTupReport[136];  // 136 bytes at most, at `0x102bc5e28`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6c00`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6c48`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TupletDef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TupletDef, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TupletDef, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TupletDef, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TupletDef, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(TupletDef, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(TupletDef, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
