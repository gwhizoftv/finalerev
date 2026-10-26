# `FCFretStyle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 70, constructor 6, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 376 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 75 in 3 file ranges | [629](../../../source-files/629-CNVTSUBS.CPP.md) (42), [626](../../../source-files/626-FretStyleMarkup.cpp.md) (30), [217](../../../source-files/217-LIBROTS.CPP.md) (3) |
| Declared in the header | 75 functions; 0 commented out with a reason | |
| Fields | 33 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 42 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FCFretStyle::SetShowLastFret; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0000 xml: `showLastFret` — Stored by FCFretStyle::SetShowLastFret; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FCFretStyle::SetRotate; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0002 xml: `rotate` — Stored by FCFretStyle::SetRotate; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FCFretStyle::SetFingNumWhite; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0004 xml: `fingNumWhite` — Stored by FCFretStyle::SetFingNumWhite; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FCFretStyle::SetFingStrShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0006 xml: `fingStrShapeID` — Stored by FCFretStyle::SetFingStrShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FCFretStyle::SetOpenStrShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0008 xml: `openStrShapeID` — Stored by FCFretStyle::SetOpenStrShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FCFretStyle::SetMuteStrShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x000a xml: `muteStrShapeID` — Stored by FCFretStyle::SetMuteStrShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by FCFretStyle::SetBarreShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x000c xml: `barreShapeID` — Stored by FCFretStyle::SetBarreShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by FCFretStyle::SetCustomShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x000e xml: `customShapeID` — Stored by FCFretStyle::SetCustomShapeID; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0010 type: `uint16_t` — Stored by FCFretStyle::SetDefNumFrets; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0010 xml: `defNumFrets` — Stored by FCFretStyle::SetDefNumFrets; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0012 type: `int32_t` — Stored by FCFretStyle::SetStringGap; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0012 xml: `stringGap` — Stored by FCFretStyle::SetStringGap; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0016 type: `int32_t` — Stored by FCFretStyle::SetFretGap; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0016 xml: `fretGap` — Stored by FCFretStyle::SetFretGap; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x001a type: `int32_t` — Stored by FCFretStyle::SetStringWidth; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x001a xml: `stringWidth` — Stored by FCFretStyle::SetStringWidth; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x001e type: `int32_t` — Stored by FCFretStyle::SetFretWidth; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x001e xml: `fretWidth` — Stored by FCFretStyle::SetFretWidth; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0022 type: `int32_t` — Stored by FCFretStyle::SetNutWidth; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0022 xml: `nutWidth` — Stored by FCFretStyle::SetNutWidth; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0026 type: `int32_t` — Stored by FCFretStyle::SetVertTextOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0026 xml: `vertTextOff` — Stored by FCFretStyle::SetVertTextOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x002a type: `int32_t` — Stored by FCFretStyle::SetHorzTextOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x002a xml: `horzTextOff` — Stored by FCFretStyle::SetHorzTextOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x002e type: `int32_t` — Stored by FCFretStyle::SetHorzHandleOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x002e xml: `horzHandleOff` — Stored by FCFretStyle::SetHorzHandleOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0032 type: `int32_t` — Stored by FCFretStyle::SetVertHandleOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0032 xml: `vertHandleOff` — Stored by FCFretStyle::SetVertHandleOff; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0036 type: `int32_t` — Stored by FCFretStyle::SetWhiteout; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0036 xml: `whiteout` — Stored by FCFretStyle::SetWhiteout; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x00b0 type: `int16_t` — Stored by FCFretStyle::SetFretNumText; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x00b0 xml: `fretNumText` — Stored by FCFretStyle::SetFretNumText; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0110 type: `int16_t` — Stored by FCFretStyle::SetName; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md
- field 0x0110 xml: `name` — Stored by FCFretStyle::SetName; see docs/enigmaxml-fields/FCFretStyle.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×3; write 16×5 | 9 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `showLastFret` |
| `0x0002` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `rotate` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `fingNumWhite` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `fingStrShapeID` |
| `0x0008` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `openStrShapeID` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `muteStrShapeID` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `barreShapeID` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `customShapeID` |
| `0x0010` | 2 | read 2×2; write 2×3; write 16×2; write 32×2 | 9 | `uint16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `defNumFrets` |
| `0x0012` | 4 | read 2×2; write 4×2; write 16×3 | 6 | `int32_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `stringGap` |
| `0x0016` | 4 | read 2×2; write 4×2 | 4 | `int32_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `fretGap` |
| `0x001a` | 4 | read 2×2; write 4×2 | 4 | `int32_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `stringWidth` |
| `0x001e` | 4 | read 2×2; write 4×2 | 4 | `int32_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `fretWidth` |
| `0x0022` | 4 | read 2×2; write 4×2; write 16×4 | 7 | `int32_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `nutWidth` |
| `0x0026` | 4 | read 2×2; write 4×2 | 4 | `int32_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `vertTextOff` |
| `0x002a` | 4 | read 2×2; write 4×2 | 4 | `int32_t` | `field_0x002a` **slot** | observed accesses; EnigmaXML `horzTextOff` |
| `0x002e` | 4 | read 2×2; write 4×2; write 8×1 | 5 | `int32_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `horzHandleOff` |
| `0x0032` | 4 | read 2×2; write 4×2; write 8×2; write 16×2 | 7 | `int32_t` | `field_0x0032` **slot** | observed accesses; EnigmaXML `vertHandleOff` |
| `0x0036` | 4 | read 2×2; write 4×3 | 5 | `int32_t` | `field_0x0036` **slot** | observed accesses; EnigmaXML `whiteout` |
| `0x003a` | 2 | read 4×1; write 2×2; write 8×2 | 5 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 4 | write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 2 | read 4×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 4 | write 2×1; write 4×3; write 8×1 | 5 | `int32_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0046` | 8 | read 2×1; write 4×2; write 8×3 | 6 | `int64_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x004e` | 2 | write 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 2 | write 2×1; write 32×2 | 3 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x00b0` | 2 | write 2×1; write 32×2 | 3 | `int16_t` | `field_0x00b0` **slot** | observed accesses; EnigmaXML `fretNumText` |
| `0x0110` | 2 | write 2×1; write 32×2 | 3 | `int16_t` | `field_0x0110` **slot** | observed accesses; EnigmaXML `name` |
| `0x0170` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0170` **slot** | observed accesses |
| `0x0174` | 2 | read 2×2; write 2×7; write 4×1 | 7 | `int16_t` **slot** | `field_0x0174` **slot** | observed accesses |
| `0x0176` | 2 | read 2×4; write 2×3 | 5 | `int16_t` **slot** | `field_0x0176` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003b07d8` | `FCFretStyle::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1094` | `FCFretStyle::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b16c8` | `FCFretStyle::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x100ac250c` | `FCFretStyle::GetFretStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2550` | `FCFretStyle::SetShowLastFret(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac255c` | `FCFretStyle::SetRotate(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2568` | `FCFretStyle::SetFingNumWhite(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2574` | `FCFretStyle::SetFingStrShapeID(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac25a0` | `FCFretStyle::SetOpenStrShapeID(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac25cc` | `FCFretStyle::SetMuteStrShapeID(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac25f8` | `FCFretStyle::SetBarreShapeID(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2624` | `FCFretStyle::SetCustomShapeID(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2650` | `FCFretStyle::SetDefNumFrets(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2680` | `FCFretStyle::SetStringGap(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac26b0` | `FCFretStyle::SetFretGap(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac26e0` | `FCFretStyle::SetStringWidth(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2710` | `FCFretStyle::SetFretWidth(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2740` | `FCFretStyle::SetNutWidth(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2770` | `FCFretStyle::SetVertTextOff(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac27a0` | `FCFretStyle::SetHorzTextOff(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac27d0` | `FCFretStyle::SetHorzHandleOff(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2800` | `FCFretStyle::SetVertHandleOff(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2830` | `FCFretStyle::SetWhiteout(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2860` | `FCFretStyle::SetFretNumFont(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac28ac` | `FCFretStyle::SetFingNumFont(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac28f8` | `FCFretStyle::SetHorzFingNumOff(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2928` | `FCFretStyle::SetVertFingNumOff(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2958` | `FCFretStyle::SetName(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac29bc` | `FCFretStyle::SetFretNumText(FCFretStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2a14` | `FCFretStyle::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac32dc` | `FCFretStyle::CreateFretStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac33d0` | `FCFretStyle::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac341c` | `FCFretStyle::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac9e84` | `FCFretStyle::Init()` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100ac9f98` | `FCFretStyle::FCFretStyle(bool)` | constructor | none | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca004` | `FCFretStyle::LoadFretStyle(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca098` | `FCFretStyle::FCFretStyle(unsigned short)` | constructor | none | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca100` | `FCFretStyle::FCFretStyle(FCFretStyle const&)` | constructor | none | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca1fc` | `FCFretStyle::SetFretNumFont(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca218` | `FCFretStyle::GetFretNumFont() const` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca22c` | `FCFretStyle::SetFingNumFont(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca248` | `FCFretStyle::GetFingNumFont() const` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca260` | `FCFretStyle::FCFretStyle(FCFretStyle_Pre25_3 const&)` | constructor | none | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca414` | `FCFretStyle::operator=(FCFretStyle const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca4ac` | `FCFretStyle::SetDefNumFrets(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca4e8` | `FCFretStyle::SetName(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca548` | `FCFretStyle::SetFretNumText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca8bc` | `FCFretStyle::SaveFretStyle(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca8c8` | `FCFretStyle::SaveFretStyle(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca970` | `FCFretStyle::GetNewFretStyleCmper()` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca984` | `FCFretStyle::ExistFretStyle(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca994` | `FCFretStyle::DeleteFretStyle(unsigned short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acabd8` | `FCFretStyle::StripDupAddedFretStyles(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acad34` | `FCFretStyle::SweepFretStyles(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acad90` | `FCFretStyle::BuildStylePopup(UPopupValueMenu&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaedc` | `FCFretStyle::GetName(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaef0` | `FCFretStyle::GetName() const` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaefc` | `FCFretStyle::GetFretNumText() const` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaf08` | `FCFretStyle::GetFretNumText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaf1c` | `FCFretStyle::SetFretNumText(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaf4c` | `FCFretStyle::ReplaceLibAssign(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb000` | `FCFretStyle::SearchLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb06c` | `FCFretStyle::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb074` | `FCFretStyle::DeleteLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb11c` | `FCFretStyle::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb26c` | `FCFretStyle::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb35c` | `FCFretStyle::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb4b8` | `FCFretStyle::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb5fc` | `FCFretStyle::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb704` | `FCFretStyle::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb7c4` | `FCFretStyle::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb884` | `FCFretStyle::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb984` | `FCFretStyle::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbae0` | `FCFretStyle::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbc54` | `FCFretStyle::IsEquivalent(FCFretStyle const&, FCFretStyle const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc8008` | `FCFretStyle::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc8050` | `FCFretStyle::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretStyle.h`.

<!-- header: global/F/FCFretStyle.h -->
```cpp
// Draft header for `FCFretStyle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCFretStyle {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML showLastFret
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML rotate
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML fingNumWhite
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML fingStrShapeID
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML openStrShapeID
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML muteStrShapeID
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML barreShapeID
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML customShapeID
    uint16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML defNumFrets
    int32_t field_0x0012;  // +0x12, 4 bytes, observed accesses; EnigmaXML stringGap
    int32_t field_0x0016;  // +0x16, 4 bytes, observed accesses; EnigmaXML fretGap
    int32_t field_0x001a;  // +0x1a, 4 bytes, observed accesses; EnigmaXML stringWidth
    int32_t field_0x001e;  // +0x1e, 4 bytes, observed accesses; EnigmaXML fretWidth
    int32_t field_0x0022;  // +0x22, 4 bytes, observed accesses; EnigmaXML nutWidth
    int32_t field_0x0026;  // +0x26, 4 bytes, observed accesses; EnigmaXML vertTextOff
    int32_t field_0x002a;  // +0x2a, 4 bytes, observed accesses; EnigmaXML horzTextOff
    int32_t field_0x002e;  // +0x2e, 4 bytes, observed accesses; EnigmaXML horzHandleOff
    int32_t field_0x0032;  // +0x32, 4 bytes, observed accesses; EnigmaXML vertHandleOff
    int32_t field_0x0036;  // +0x36, 4 bytes, observed accesses; EnigmaXML whiteout
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int32_t field_0x0042;  // +0x42, 4 bytes, observed accesses
    int64_t field_0x0046;  // +0x46, 8 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    uint8_t unknown_0x0054[20];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[70];
    int16_t field_0x00b0;  // +0xb0, 2 bytes, observed accesses; EnigmaXML fretNumText
    uint8_t unknown_0x00b2[94];
    int16_t field_0x0110;  // +0x110, 2 bytes, observed accesses; EnigmaXML name
    uint8_t unknown_0x0112[94];
    int32_t field_0x0170;  // +0x170, 4 bytes, observed accesses
    int16_t field_0x0174;  // +0x174, 2 bytes, observed accesses
    int16_t field_0x0176;  // +0x176, 2 bytes, observed accesses
    // Constructors and destructor.
    FCFretStyle(bool a1);
    FCFretStyle(unsigned short a1);
    FCFretStyle(FCFretStyle const& a1);
    FCFretStyle(FCFretStyle_Pre25_3 const& a1);
    // Methods.
    unknown_return_t BuildStylePopup(UPopupValueMenu& a1, unsigned short a2);
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t CreateFretStyle(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteFretStyle(unsigned short a1, unsigned short a2, bool a3);
    unknown_return_t DeleteLibAssign(unsigned short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t ExistFretStyle(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFingNumFont() const;
    unknown_return_t GetFretNumFont() const;
    unknown_return_t GetFretNumText() const;
    unknown_return_t GetFretNumText(unsigned short* a1, int a2) const;
    unknown_return_t GetFretStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetName() const;
    unknown_return_t GetName(unsigned short* a1, int a2) const;
    unknown_return_t GetNewFretStyleCmper();
    unknown_return_t Init();
    unknown_return_t IsEquivalent(FCFretStyle const& a1, FCFretStyle const& a2);
    unknown_return_t LoadFretStyle(unsigned short a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReplaceLibAssign(unsigned short a1, unsigned short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveFretStyle(bool a1);
    unknown_return_t SaveFretStyle(unsigned short a1, bool a2);
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SearchLibAssign(unsigned short a1);
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetBarreShapeID(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetCustomShapeID(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetDefNumFrets(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetDefNumFrets(unsigned short a1);
    unknown_return_t SetFingNumFont(ENIGMAFONT const& a1);
    unknown_return_t SetFingNumFont(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFingNumWhite(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFingStrShapeID(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFretGap(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFretNumFont(ENIGMAFONT const& a1);
    unknown_return_t SetFretNumFont(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFretNumText(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFretNumText(FinUString const& a1);
    unknown_return_t SetFretNumText(unsigned short const* a1);
    unknown_return_t SetFretWidth(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHorzFingNumOff(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHorzHandleOff(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHorzTextOff(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetMuteStrShapeID(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetName(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetName(unsigned short const* a1);
    unknown_return_t SetNutWidth(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetOpenStrShapeID(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetRotate(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowLastFret(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetStringGap(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetStringWidth(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetVertFingNumOff(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetVertHandleOff(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetVertTextOff(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t SetWhiteout(FCFretStyle& a1, MarkupElement const& a2);
    unknown_return_t StripDupAddedFretStyles(unsigned short a1);
    unknown_return_t SweepFretStyles(unsigned short& a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(FCFretStyle const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc8008`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc8050`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretStyle, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0170) == 0x170, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0174) == 0x174, "");
static_assert(__builtin_offsetof(FCFretStyle, field_0x0176) == 0x176, "");
#pragma clang diagnostic pop
```
