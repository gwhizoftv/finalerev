# `TGRAPHIC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 94 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (exact) | `std::vector<TGRAPHIC>` holds `SIZE_MAX / 40` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 94 in 2 file ranges | [545](../../../source-files/545-TestRegistry.cpp.md) (53), [103](../../../source-files/103-TGraphicMarkup.cpp.md) (41) |
| Declared in the header | 94 functions; 0 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 36 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TGRAPHIC::SetVersion; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0000 xml: `version` — Stored by TGRAPHIC::SetVersion; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TGRAPHIC::SetLeft; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0002 xml: `left` — Stored by TGRAPHIC::SetLeft; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TGRAPHIC::SetBottom; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0004 xml: `bottom` — Stored by TGRAPHIC::SetBottom; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TGRAPHIC::SetWidth; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0006 xml: `width` — Stored by TGRAPHIC::SetWidth; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TGRAPHIC::SetHeight; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0008 xml: `height` — Stored by TGRAPHIC::SetHeight; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TGRAPHIC::SetFDescID; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x000a xml: `fDescID` — Stored by TGRAPHIC::SetFDescID; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by TGRAPHIC::SetAngle; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x000c xml: `angle` — Stored by TGRAPHIC::SetAngle; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by TGRAPHIC::SetDisplayHidden, TGRAPHIC::SetDisplayType; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x000e xml: `displayHidden[0x10], displayType[0xf]` — Stored by TGRAPHIC::SetDisplayHidden, TGRAPHIC::SetDisplayType; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by TGRAPHIC::SetFixedPerc, TGRAPHIC::SetHalign, TGRAPHIC::SetPosFrom …; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0010 xml: `fixedPerc[0x100], halign[0x7], posFrom[0xc0], valign[0x38]` — Stored by TGRAPHIC::SetFixedPerc, TGRAPHIC::SetHalign, TGRAPHIC::SetPosFrom …; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by TGRAPHIC::SetStartPage; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0012 xml: `startPage` — Stored by TGRAPHIC::SetStartPage; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by TGRAPHIC::SetEndPage; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0014 xml: `endPage` — Stored by TGRAPHIC::SetEndPage; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by TGRAPHIC::SetSavedRecord; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0016 xml: `savedRecord` — Stored by TGRAPHIC::SetSavedRecord; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by TGRAPHIC::SetOrigWidth; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0018 xml: `origWidth` — Stored by TGRAPHIC::SetOrigWidth; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by TGRAPHIC::SetOrigHeight; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x001a xml: `origHeight` — Stored by TGRAPHIC::SetOrigHeight; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by TGRAPHIC::SetRightPgFixedPerc, TGRAPHIC::SetRightPgHAlign, TGRAPHIC::SetRightPgPosFrom …; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x001c xml: `rightPgFixedPerc[0x100], rightPgHAlign[0x7], rightPgPosFrom[0xc0], rightPgVAlign[0x38]` — Stored by TGRAPHIC::SetRightPgFixedPerc, TGRAPHIC::SetRightPgHAlign, TGRAPHIC::SetRightPgPosFrom …; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by TGRAPHIC::SetRightPgLeft; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x001e xml: `rightPgLeft` — Stored by TGRAPHIC::SetRightPgLeft; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by TGRAPHIC::SetRightPgBottom; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0020 xml: `rightPgBottom` — Stored by TGRAPHIC::SetRightPgBottom; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0022 type: `uint16_t` — Stored by TGRAPHIC::SetGraphicCmper; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md
- field 0x0022 xml: `graphicCmper` — Stored by TGRAPHIC::SetGraphicCmper; see docs/enigmaxml-fields/TGRAPHIC.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×7; write 2×7 | 8 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `version` |
| `0x0002` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `left` |
| `0x0004` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `bottom` |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `width` |
| `0x0008` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `height` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `fDescID` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `angle` |
| `0x000e` | 2 | read 1×2; read 2×4; write 2×2 | 5 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `displayHidden[0x10], displayType[0xf]` |
| `0x0010` | 2 | read 2×8; write 2×4 | 5 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `fixedPerc[0x100], halign[0x7], posFrom[0xc0], valign[0x38]` |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `startPage` |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `endPage` |
| `0x0016` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `savedRecord` |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `origWidth` |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `origHeight` |
| `0x001c` | 2 | read 2×8; write 2×4 | 5 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `rightPgFixedPerc[0x100], rightPgHAlign[0x7], rightPgPosFrom[0xc0], rightPgVAlign[0x38]` |
| `0x001e` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `rightPgLeft` |
| `0x0020` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `rightPgBottom` |
| `0x0022` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `graphicCmper` |
| `0x0068` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0084` | 4 | read 4×3 | 3 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001cce30` | `TGRAPHIC::GetMeasGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cce9c` | `TGRAPHIC::GetPageGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ccf08` | `TGRAPHIC::GetGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ccf4c` | `TGRAPHIC::LoadMeasMask(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd024` | `TGRAPHIC::LoadPageMask(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd0c0` | `TGRAPHIC::SetVersion(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd0f4` | `TGRAPHIC::SetLeft(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd128` | `TGRAPHIC::SetBottom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd15c` | `TGRAPHIC::SetWidth(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd190` | `TGRAPHIC::SetHeight(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd1c4` | `TGRAPHIC::SetFDescID(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd1f8` | `TGRAPHIC::SetAngle(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd22c` | `TGRAPHIC::SetDisplayType(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd2b4` | `TGRAPHIC::SetDisplayHidden(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd2f0` | `TGRAPHIC::SetHalign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd378` | `TGRAPHIC::SetValign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd400` | `TGRAPHIC::SetPosFrom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd488` | `TGRAPHIC::SetFixedPerc(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd4c4` | `TGRAPHIC::SetStartPage(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd4f8` | `TGRAPHIC::SetEndPage(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd52c` | `TGRAPHIC::SetSavedRecord(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd548` | `TGRAPHIC::SetOrigWidth(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd57c` | `TGRAPHIC::SetOrigHeight(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd5b0` | `TGRAPHIC::SetRightPgHAlign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd638` | `TGRAPHIC::SetRightPgVAlign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd6c0` | `TGRAPHIC::SetRightPgPosFrom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd748` | `TGRAPHIC::SetRightPgFixedPerc(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd784` | `TGRAPHIC::SetRightPgLeft(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd7b8` | `TGRAPHIC::SetRightPgBottom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd7ec` | `TGRAPHIC::SetGraphicCmper(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cd820` | `TGRAPHIC::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cdce4` | `TGRAPHIC::CreateMeasGraphic(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cdf20` | `TGRAPHIC::CreatePageGraphic(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce140` | `TGRAPHIC::CreateShapeGraphic(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce280` | `TGRAPHIC::GenerateMeasMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce318` | `TGRAPHIC::GetMeasMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce444` | `TGRAPHIC::GeneratePageMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce4d0` | `TGRAPHIC::GetPageMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce5f0` | `TGRAPHIC::GenerateShapeMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce670` | `TGRAPHIC::GetShapeMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ce740` | `TGRAPHIC::AddToMarkup(MarkupElement&, TGRAPHIC const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1008f4c48` | `TGRAPHIC::MoveOnePageGraphicAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4d78` | `TGRAPHIC::MoveOneMeasGraphicAssign(short, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6340` | `TGRAPHIC::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f63f4` | `TGRAPHIC::LoadMeasGraphic(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6444` | `TGRAPHIC::LoadMeasGraphicPart(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6484` | `TGRAPHIC::LoadPageGraphic(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f64d4` | `TGRAPHIC::LoadPageGraphicPart(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6514` | `TGRAPHIC::LoadShapeGraphic(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6564` | `TGRAPHIC::LoadShapeGraphicPart(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f65a4` | `TGRAPHIC::SaveMeasGraphic(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f65c0` | `TGRAPHIC::SaveMeasGraphicPart(short, short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f67d4` | `TGRAPHIC::SetIsHidden(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f67f4` | `TGRAPHIC::SetMeasBasedLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6958` | `TGRAPHIC::SavePageGraphic(short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6974` | `TGRAPHIC::SavePageGraphicPart(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6bf0` | `TGRAPHIC::SetPageBasedLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6d44` | `TGRAPHIC::SaveShapeGraphic(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6dbc` | `TGRAPHIC::MeasGraphicExists(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6de0` | `TGRAPHIC::PageGraphicExists(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6dfc` | `TGRAPHIC::ShapeGraphicExists(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e18` | `TGRAPHIC::SetDisplayType(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e2c` | `TGRAPHIC::SetHAlign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e40` | `TGRAPHIC::SetVAlign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e54` | `TGRAPHIC::SetAlignPos(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e68` | `TGRAPHIC::SetFixedPerc(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e88` | `TGRAPHIC::SetRightPgHAlign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e9c` | `TGRAPHIC::SetRightPgVAlign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6eb0` | `TGRAPHIC::SetRightPgAlignPos(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6ec4` | `TGRAPHIC::SetRightPgFixedPerc(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6ee4` | `TGRAPHIC::GetNewShapeGraphicCmper()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6f0c` | `TGRAPHIC::DeleteMeasGraphicAssign(short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f70b0` | `TGRAPHIC::SweepMeasGraphicAssign(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7160` | `TGRAPHIC::DeleteMeasGraphicAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7188` | `TGRAPHIC::MoveMeasGraphicAssignReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f71ac` | `TGRAPHIC::CopyMeasGraphicAssignReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f71d0` | `TGRAPHIC::DeletePageGraphicAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f71e4` | `TGRAPHIC::DeletePageGraphicAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f723c` | `TGRAPHIC::MovePageGraphicAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7278` | `TGRAPHIC::ResyncPageNumbers(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7344` | `TGRAPHIC::DeleteShapeGraphicAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f739c` | `TGRAPHIC::GetPageBasedLinkState(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7454` | `TGRAPHIC::GetMeasBasedLinkState(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7534` | `TGRAPHIC::SweepPageGraphicAssign(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f75d0` | `TGRAPHIC::SweepShapeGraphicAssign(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f766c` | `TGRAPHIC::SweepMeasGraphicAssignBack(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f771c` | `TGRAPHIC::SweepPageGraphicAssignBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f77b8` | `TGRAPHIC::SweepShapeGraphicAssignBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7854` | `TGRAPHIC::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7a78` | `TGRAPHIC::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7b9c` | `TGRAPHIC::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7c94` | `TGRAPHIC::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7d18` | `TGRAPHIC::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7e84` | `TGRAPHIC::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102875b9a` | `TGRAPHIC::kOtherPhysInciPerLogInci` | ≤ 2 | `__TEXT,__const` |
| `0x102875b9c` | `TGRAPHIC::kDetailPhysInciPerLogInci` | ≤ 2 | `__TEXT,__const` |
| `0x102bbd4a0` | `TGRAPHIC::measGraphicMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd4e8` | `TGRAPHIC::pageGraphicMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd530` | `TGRAPHIC::shapeGraphicMarkupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd578` | `TGRAPHIC::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TGRAPHIC.h`.

<!-- header: global/T/TGRAPHIC.h -->
```cpp
// Draft header for `TGRAPHIC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TGRAPHIC {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML version
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML left
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML bottom
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML width
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML height
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML fDescID
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML angle
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML displayHidden[0x10], displayType[0xf]
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML fixedPerc[0x100], halign[0x7], posFrom[0xc0], valign[0x38]
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML startPage
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML endPage
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML savedRecord
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML origWidth
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML origHeight
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML rightPgFixedPerc[0x100], rightPgHAlign[0x7], rightPgPosFrom[0xc0], rightPgVAlign[0x38]
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML rightPgLeft
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML rightPgBottom
    uint16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML graphicCmper
    uint8_t unknown_0x0024[68];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    uint8_t unknown_0x0074[16];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, TGRAPHIC const& a2) const;
    unknown_return_t CopyMeasGraphicAssignReplace(short a1, short a2, short a3, short a4);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMeasGraphic(MarkupElement const& a1, void* a2);
    unknown_return_t CreatePageGraphic(MarkupElement const& a1, void* a2);
    unknown_return_t CreateShapeGraphic(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMeasGraphicAssign(short a1, short a2, int a3, int a4);
    unknown_return_t DeleteMeasGraphicAssign(short a1, short a2, short a3);
    unknown_return_t DeletePageGraphicAssign(short a1);
    unknown_return_t DeletePageGraphicAssign(short a1, short a2);
    unknown_return_t DeleteShapeGraphicAssign(short a1, short a2);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMeasMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GeneratePageMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GenerateShapeMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetMeasBasedLinkState(short a1, short a2, short a3);
    unknown_return_t GetMeasGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetMeasMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4, short a5) const;
    unknown_return_t GetNewShapeGraphicCmper();
    unknown_return_t GetPageBasedLinkState(short a1, short a2);
    unknown_return_t GetPageGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetPageMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetShapeMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t LoadMeasGraphic(short a1, short a2, short a3);
    unknown_return_t LoadMeasGraphicPart(short a1, short a2, short a3, short a4);
    unknown_return_t LoadMeasMask(short a1, short a2, short a3, short a4);
    unknown_return_t LoadPageGraphic(short a1, short a2);
    unknown_return_t LoadPageGraphicPart(short a1, short a2, short a3);
    unknown_return_t LoadPageMask(short a1, short a2, short a3);
    unknown_return_t LoadShapeGraphic(short a1, short a2);
    unknown_return_t LoadShapeGraphicPart(short a1, short a2, short a3);
    unknown_return_t MeasGraphicExists(short a1, short a2, short a3);
    unknown_return_t MoveMeasGraphicAssignReplace(short a1, short a2, short a3, short a4);
    unknown_return_t MoveOneMeasGraphicAssign(short a1, short a2, short a3, short a4, short a5);
    unknown_return_t MoveOnePageGraphicAssign(short a1, short a2, short a3);
    unknown_return_t MovePageGraphicAssign(short a1, short a2);
    unknown_return_t PageGraphicExists(short a1, short a2);
    unknown_return_t ResyncPageNumbers(short a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMeasGraphic(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SaveMeasGraphicPart(short a1, short a2, short a3, short a4, bool a5, LINK_ITEMS_TYPE a6) const;
    unknown_return_t SavePageGraphic(short a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SavePageGraphicPart(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SaveShapeGraphic(short a1, short a2) const;
    unknown_return_t SetAlignPos(unsigned short a1);
    unknown_return_t SetAngle(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetBottom(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetDisplayHidden(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetDisplayType(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetDisplayType(unsigned short a1);
    unknown_return_t SetEndPage(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetFDescID(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetFixedPerc(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetFixedPerc(bool a1);
    unknown_return_t SetGraphicCmper(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetHAlign(unsigned short a1);
    unknown_return_t SetHalign(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetHeight(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetIsHidden(bool a1);
    unknown_return_t SetLeft(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetMeasBasedLinkState(SET_LINK_STATE a1, short a2, short a3, short a4, LINK_ITEMS_TYPE a5);
    unknown_return_t SetOrigHeight(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetOrigWidth(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetPageBasedLinkState(SET_LINK_STATE a1, short a2, short a3, LINK_ITEMS_TYPE a4);
    unknown_return_t SetPosFrom(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgAlignPos(unsigned short a1);
    unknown_return_t SetRightPgBottom(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgFixedPerc(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgFixedPerc(bool a1);
    unknown_return_t SetRightPgHAlign(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgHAlign(unsigned short a1);
    unknown_return_t SetRightPgLeft(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgPosFrom(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgVAlign(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgVAlign(unsigned short a1);
    unknown_return_t SetSavedRecord(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetStartPage(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetVAlign(unsigned short a1);
    unknown_return_t SetValign(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetVersion(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t SetWidth(TGRAPHIC& a1, TGRAPHIC& a2, MarkupElement const& a3);
    unknown_return_t ShapeGraphicExists(short a1, short a2);
    unknown_return_t SweepMeasGraphicAssign(short& a1, short& a2, short& a3);
    unknown_return_t SweepMeasGraphicAssignBack(short& a1, short& a2, short& a3);
    unknown_return_t SweepPageGraphicAssign(short& a1, short& a2);
    unknown_return_t SweepPageGraphicAssignBack(short& a1, short& a2);
    unknown_return_t SweepShapeGraphicAssign(short& a1, short& a2);
    unknown_return_t SweepShapeGraphicAssignBack(short& a1, short& a2);
    // Static members.
    static int16_t kOtherPhysInciPerLogInci;  // 2 bytes at most, at `0x102875b9a`
    static int16_t kDetailPhysInciPerLogInci;  // 2 bytes at most, at `0x102875b9c`
    static uint8_t measGraphicMarkupReader[72];  // 72 bytes at most, at `0x102bbd4a0`
    static uint8_t pageGraphicMarkupReader[72];  // 72 bytes at most, at `0x102bbd4e8`
    static uint8_t shapeGraphicMarkupReader[72];  // 72 bytes at most, at `0x102bbd530`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd578`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(TGRAPHIC, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
