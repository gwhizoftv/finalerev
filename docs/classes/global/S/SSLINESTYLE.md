# `SSLINESTYLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 87, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 89 in 2 file ranges | [544](../../../source-files/544-ECOLOR.CPP.md) (48), [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) (41) |
| Declared in the header | 89 functions; 0 commented out with a reason | |
| Fields | 33 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 30 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSLINESTYLE::SetCharParams, SSLINESTYLE::SetDashedParams, SSLINESTYLE::SetLineStyle …; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0000 xml: `charParams, dashedParams, lineStyle, solidParams` — Stored by SSLINESTYLE::SetCharParams, SSLINESTYLE::SetDashedParams, SSLINESTYLE::SetLineStyle …; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0008 type: `int64_t` — Stored by SSLINESTYLE::SetDashedParams; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0008 xml: `dashedParams` — Stored by SSLINESTYLE::SetDashedParams; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by SSLINESTYLE::SetLineCapStartHookLength, SSLINESTYLE::SetLineCapStartType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0010 xml: `lineCapStartHookLength, lineCapStartType` — Stored by SSLINESTYLE::SetLineCapStartHookLength, SSLINESTYLE::SetLineCapStartType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by SSLINESTYLE::SetLineCapEndHookLength, SSLINESTYLE::SetLineCapEndType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0012 xml: `lineCapEndHookLength, lineCapEndType` — Stored by SSLINESTYLE::SetLineCapEndHookLength, SSLINESTYLE::SetLineCapEndType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by SSLINESTYLE::SetLineCapStartArrowID, SSLINESTYLE::SetLineCapStartHookLength, SSLINESTYLE::SetLineCapStartType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0014 xml: `lineCapStartArrowID, lineCapStartHookLength, lineCapStartType` — Stored by SSLINESTYLE::SetLineCapStartArrowID, SSLINESTYLE::SetLineCapStartHookLength, SSLINESTYLE::SetLineCapStartType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by SSLINESTYLE::SetLineCapStartArrowID, SSLINESTYLE::SetLineCapStartHookLength; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0016 xml: `lineCapStartArrowID, lineCapStartHookLength` — Stored by SSLINESTYLE::SetLineCapStartArrowID, SSLINESTYLE::SetLineCapStartHookLength; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by SSLINESTYLE::SetLineCapEndArrowID, SSLINESTYLE::SetLineCapEndHookLength, SSLINESTYLE::SetLineCapEndType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0018 xml: `lineCapEndArrowID, lineCapEndHookLength, lineCapEndType` — Stored by SSLINESTYLE::SetLineCapEndArrowID, SSLINESTYLE::SetLineCapEndHookLength, SSLINESTYLE::SetLineCapEndType; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by SSLINESTYLE::SetLineCapEndArrowID, SSLINESTYLE::SetLineCapEndHookLength; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x001a xml: `lineCapEndArrowID, lineCapEndHookLength` — Stored by SSLINESTYLE::SetLineCapEndArrowID, SSLINESTYLE::SetLineCapEndHookLength; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by SSLINESTYLE::SetLineAfterLeftContText, SSLINESTYLE::SetLineAfterLeftStartText, SSLINESTYLE::SetLineBeforeRightEndText …; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x001c xml: `lineAfterLeftContText[0x8], lineAfterLeftStartText[0x2], lineBeforeRightEndText[0x4], makeHorz[0x10], makeVert[0x1]` — Stored by SSLINESTYLE::SetLineAfterLeftContText, SSLINESTYLE::SetLineAfterLeftStartText, SSLINESTYLE::SetLineBeforeRightEndText …; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0026 type: `int16_t` — Stored by SSLINESTYLE::SetCenterAbbrRawTextID, SSLINESTYLE::SetCenterFullRawTextID, SSLINESTYLE::SetLeftContRawTextID …; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0026 xml: `centerAbbrRawTextID, centerFullRawTextID, leftContRawTextID, leftStartRawTextID, rightEndRawTextID` — Stored by SSLINESTYLE::SetCenterAbbrRawTextID, SSLINESTYLE::SetCenterFullRawTextID, SSLINESTYLE::SetLeftContRawTextID …; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x003c type: `int16_t` — Stored by SSLINESTYLE::SetLineStartX; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x003c xml: `lineStartX` — Stored by SSLINESTYLE::SetLineStartX; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x003e type: `int16_t` — Stored by SSLINESTYLE::SetLineEndY, SSLINESTYLE::SetLineStartY; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x003e xml: `lineEndY, lineStartY` — Stored by SSLINESTYLE::SetLineEndY, SSLINESTYLE::SetLineStartY; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0040 type: `int16_t` — Stored by SSLINESTYLE::SetLineEndX; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0040 xml: `lineEndX` — Stored by SSLINESTYLE::SetLineEndX; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0042 type: `int16_t` — Stored by SSLINESTYLE::SetLineEndY, SSLINESTYLE::SetLineStartY; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0042 xml: `lineEndY, lineStartY` — Stored by SSLINESTYLE::SetLineEndY, SSLINESTYLE::SetLineStartY; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0044 type: `int16_t` — Stored by SSLINESTYLE::SetLineContX; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md
- field 0x0044 xml: `lineContX` — Stored by SSLINESTYLE::SetLineContX; see docs/enigmaxml-fields/SSLINESTYLE.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×14; read 8×1; write 2×11; write 4×1 | 20 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `charParams, dashedParams, lineStyle, solidParams` |
| `0x0002` | 2 | read 2×2; read 8×2; write 2×3; write 8×1 | 8 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×2; write 8×2 | 5 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×2 | 4 | `int64_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `dashedParams` |
| `0x0010` | 2 | read 2×2; read 4×1; write 2×2; write 32×2 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `lineCapStartHookLength, lineCapStartType` |
| `0x0012` | 2 | read 2×2; write 2×2 | 3 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `lineCapEndHookLength, lineCapEndType` |
| `0x0014` | 2 | read 2×1; read 4×1; write 2×2; write 4×1; write 8×1 | 5 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `lineCapStartArrowID, lineCapStartHookLength, lineCapStartType` |
| `0x0016` | 2 | write 2×2 | 2 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `lineCapStartArrowID, lineCapStartHookLength` |
| `0x0018` | 2 | read 2×1; read 4×1; write 2×2; write 4×1 | 4 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `lineCapEndArrowID, lineCapEndHookLength, lineCapEndType` |
| `0x001a` | 2 | write 2×2 | 2 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `lineCapEndArrowID, lineCapEndHookLength` |
| `0x001c` | 2 | read 2×11; write 2×5 | 7 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `lineAfterLeftContText[0x8], lineAfterLeftStartText[0x2], lineBeforeRightEndText[0x4], makeHorz[0x10], makeVert[0x1]` |
| `0x001e` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×2 | 1 | `int16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `centerAbbrRawTextID, centerFullRawTextID, leftContRawTextID, leftStartRawTextID, rightEndRawTextID` |
| `0x0028` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | read 2×2; write 16×2 | 4 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x003c` **slot** | observed accesses; EnigmaXML `lineStartX` |
| `0x003e` | 2 | read 2×3; write 2×2; write 8×2 | 6 | `int16_t` | `field_0x003e` **slot** | observed accesses; EnigmaXML `lineEndY, lineStartY` |
| `0x0040` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0040` **slot** | observed accesses; EnigmaXML `lineEndX` |
| `0x0042` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0042` **slot** | observed accesses; EnigmaXML `lineEndY, lineStartY` |
| `0x0044` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `lineContX` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e9f8c` | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_SOLID_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9fa4` | `SSLINESTYLE::SSLINESTYLE(bool)` | constructor | none | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9fe0` | `SSLINESTYLE::LoadSmartShapeLineStyle(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea010` | `SSLINESTYLE::SSLINESTYLE(unsigned short)` | constructor | none | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea05c` | `SSLINESTYLE::DeepCompare(SSLINESTYLE const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea47c` | `SSLINESTYLE::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea580` | `SSLINESTYLE::SaveSmartShapeLineStyle(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea594` | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_SOLID_PARAMS&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea5a0` | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_DASHED_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea5c8` | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_DASHED_PARAMS&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea5e4` | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_CHAR_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea61c` | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_CHAR_PARAMS&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea640` | `SSLINESTYLE::GetCustomArrowID(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea680` | `SSLINESTYLE::GetRawTextID(SSLINESTYLE_TEXT) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea6d0` | `SSLINESTYLE::SetRawTextID(SSLINESTYLE_TEXT, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea720` | `SSLINESTYLE::GetOffset(SSLINESTYLE_TEXT) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea7a0` | `SSLINESTYLE::SetOffset(SSLINESTYLE_TEXT, EPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea800` | `SSLINESTYLE::Exist(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea860` | `SSLINESTYLE::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea988` | `SSLINESTYLE::Swap(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaacc` | `SSLINESTYLE::GetNewCmper()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaae0` | `SSLINESTYLE::ReplaceLibAssign(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eab6c` | `SSLINESTYLE::Duplicate(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ead48` | `SSLINESTYLE::DeleteLibraryElementAndClose(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eae48` | `SSLINESTYLE::ModifyLibAssign(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaed8` | `SSLINESTYLE::Sweep(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaf34` | `SSLINESTYLE::SweepBack(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaf90` | `SSLINESTYLE::SearchLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb0b4` | `SSLINESTYLE::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb0bc` | `SSLINESTYLE::DeleteLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb13c` | `SSLINESTYLE::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb2b0` | `SSLINESTYLE::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb398` | `SSLINESTYLE::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb508` | `SSLINESTYLE::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb66c` | `SSLINESTYLE::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb758` | `SSLINESTYLE::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb800` | `SSLINESTYLE::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb898` | `SSLINESTYLE::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb97c` | `SSLINESTYLE::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ebacc` | `SSLINESTYLE::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ebc24` | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ec054` | `SSLINESTYLE::MakeDefaultBendCurveLineStyle(FinVersion const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ec2ac` | `SSLINESTYLE::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ec670` | `SSLINESTYLE::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eca0c` | `SSLINESTYLE::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eca70` | `SSLINESTYLE::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecae8` | `SSLINESTYLE::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecb50` | `SSLINESTYLE::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x100a44908` | `SSLINESTYLE::GetSsLineStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45d00` | `SSLINESTYLE::SetLineStyle(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45d7c` | `SSLINESTYLE::SetSolidParams(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45dc4` | `SSLINESTYLE::SetDashedParams(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45e2c` | `SSLINESTYLE::SetCharParams(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45ec8` | `SSLINESTYLE::SetLineCapStartType(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45f40` | `SSLINESTYLE::SetLineCapEndType(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45fb8` | `SSLINESTYLE::SetLineCapStartArrowID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45fe8` | `SSLINESTYLE::SetLineCapStartHookLength(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46024` | `SSLINESTYLE::SetLineCapEndArrowID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46054` | `SSLINESTYLE::SetLineCapEndHookLength(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46090` | `SSLINESTYLE::SetMakeHorz(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a460a4` | `SSLINESTYLE::SetMakeVert(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a460b8` | `SSLINESTYLE::SetLineAfterLeftStartText(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a460c8` | `SSLINESTYLE::SetLineBeforeRightEndText(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a460d8` | `SSLINESTYLE::SetLineAfterLeftContText(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a460e8` | `SSLINESTYLE::SetLeftStartRawTextID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4611c` | `SSLINESTYLE::SetLeftContRawTextID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46150` | `SSLINESTYLE::SetRightEndRawTextID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46184` | `SSLINESTYLE::SetCenterFullRawTextID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a461b8` | `SSLINESTYLE::SetCenterAbbrRawTextID(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a461ec` | `SSLINESTYLE::SetLeftStartX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46240` | `SSLINESTYLE::SetLeftStartY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46294` | `SSLINESTYLE::SetLeftContX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a462e8` | `SSLINESTYLE::SetLeftContY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4633c` | `SSLINESTYLE::SetRightEndX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46390` | `SSLINESTYLE::SetRightEndY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a463e4` | `SSLINESTYLE::SetCenterFullX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46438` | `SSLINESTYLE::SetCenterFullY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4648c` | `SSLINESTYLE::SetCenterAbbrX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a464e0` | `SSLINESTYLE::SetCenterAbbrY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46534` | `SSLINESTYLE::SetLineStartX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46560` | `SSLINESTYLE::SetLineStartY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46590` | `SSLINESTYLE::SetLineEndX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a465bc` | `SSLINESTYLE::SetLineEndY(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a465ec` | `SSLINESTYLE::SetLineContX(SSLINESTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a46618` | `SSLINESTYLE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a47228` | `SSLINESTYLE::CreateSsLineStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a47394` | `SSLINESTYLE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a473d8` | `SSLINESTYLE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a47c74` | `SSLINESTYLE::AddLineStyleDataMarkupText(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7828` | `SSLINESTYLE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7a28` | `SSLINESTYLE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSLINESTYLE.h`.

<!-- header: global/S/SSLINESTYLE.h -->
```cpp
// Draft header for `SSLINESTYLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSLINESTYLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML charParams, dashedParams, lineStyle, solidParams
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses; EnigmaXML dashedParams
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML lineCapStartHookLength, lineCapStartType
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML lineCapEndHookLength, lineCapEndType
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML lineCapStartArrowID, lineCapStartHookLength, lineCapStartType
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML lineCapStartArrowID, lineCapStartHookLength
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML lineCapEndArrowID, lineCapEndHookLength, lineCapEndType
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML lineCapEndArrowID, lineCapEndHookLength
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML lineAfterLeftContText[0x8], lineAfterLeftStartText[0x2], lineBeforeRightEndText[0x4], makeHorz[0x10], makeVert[0x1]
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML centerAbbrRawTextID, centerFullRawTextID, leftContRawTextID, leftStartRawTextID, rightEndRawTextID
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses; EnigmaXML lineStartX
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses; EnigmaXML lineEndY, lineStartY
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses; EnigmaXML lineEndX
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses; EnigmaXML lineEndY, lineStartY
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses; EnigmaXML lineContX
    uint8_t unknown_0x0046[34];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    SSLINESTYLE(bool a1);
    SSLINESTYLE(unsigned short a1);
    // Methods.
    unknown_return_t AddLineStyleDataMarkupText(MarkupElement& a1) const;
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSsLineStyle(MarkupElement const& a1, void* a2);
    unknown_return_t DeepCompare(SSLINESTYLE const& a1) const;
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteLibAssign(unsigned short a1);
    unknown_return_t DeleteLibraryElementAndClose(unsigned short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t Duplicate(unsigned short a1, unsigned short a2);
    unknown_return_t Exist(unsigned short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCustomArrowID(bool a1) const;
    unknown_return_t GetLineStyle(SSLINESTYLE_CHAR_PARAMS& a1) const;
    unknown_return_t GetLineStyle(SSLINESTYLE_DASHED_PARAMS& a1) const;
    unknown_return_t GetLineStyle(SSLINESTYLE_SOLID_PARAMS& a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetNewCmper();
    unknown_return_t GetOffset(SSLINESTYLE_TEXT a1) const;
    unknown_return_t GetRawTextID(SSLINESTYLE_TEXT a1) const;
    unknown_return_t GetSsLineStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadSmartShapeLineStyle(unsigned short a1);
    unknown_return_t MakeDefaultBendCurveLineStyle(FinVersion const& a1);
    unknown_return_t MakeDefaultSmartLineStyles(FinVersion const& a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ModifyLibAssign(unsigned short a1, short a2);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReplaceLibAssign(unsigned short a1, unsigned short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveSmartShapeLineStyle(unsigned short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SearchLibAssign(unsigned short a1);
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetCenterAbbrRawTextID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetCenterAbbrX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetCenterAbbrY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetCenterFullRawTextID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetCenterFullX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetCenterFullY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetCharParams(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetDashedParams(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLeftContRawTextID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLeftContX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLeftContY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLeftStartRawTextID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLeftStartX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLeftStartY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineAfterLeftContText(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineAfterLeftStartText(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineBeforeRightEndText(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineCapEndArrowID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineCapEndHookLength(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineCapEndType(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineCapStartArrowID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineCapStartHookLength(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineCapStartType(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineContX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineEndX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineEndY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineStartX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineStartY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineStyle(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetLineStyle(SSLINESTYLE_CHAR_PARAMS const& a1);
    unknown_return_t SetLineStyle(SSLINESTYLE_DASHED_PARAMS const& a1);
    unknown_return_t SetLineStyle(SSLINESTYLE_SOLID_PARAMS const& a1);
    unknown_return_t SetMakeHorz(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetMakeVert(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetOffset(SSLINESTYLE_TEXT a1, EPOINT const& a2);
    unknown_return_t SetRawTextID(SSLINESTYLE_TEXT a1, short a2);
    unknown_return_t SetRightEndRawTextID(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetRightEndX(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetRightEndY(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetSolidParams(SSLINESTYLE& a1, MarkupElement const& a2);
    unknown_return_t Swap(unsigned short a1, unsigned short a2);
    unknown_return_t Sweep(unsigned short& a1);
    unknown_return_t SweepBack(unsigned short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7828`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7a28`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(SSLINESTYLE, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
