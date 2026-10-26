# `TimeSignatureOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 55, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 56 in 1 file range | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) (56) |
| Declared in the header | 56 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 28 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeUpperLift; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0000 xml: `timeUpperLift` — Stored by TimeSignatureOptions::SetTimeUpperLift; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeFrontSepar; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0002 xml: `timeFront` — Stored by TimeSignatureOptions::SetTimeFrontSepar; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeBackSepar; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0004 xml: `timeBack` — Stored by TimeSignatureOptions::SetTimeBackSepar; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeFrontSeparParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0006 xml: `timeFrontParts` — Stored by TimeSignatureOptions::SetTimeFrontSeparParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeBackSeparParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0008 xml: `timeBackParts` — Stored by TimeSignatureOptions::SetTimeBackSeparParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TimeSignatureOptions::SetTimeUpperLiftParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x000a xml: `timeUpperLiftParts` — Stored by TimeSignatureOptions::SetTimeUpperLiftParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by TimeSignatureOptions::SetTimeLowerLiftParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x000c xml: `timeLowerLiftParts` — Stored by TimeSignatureOptions::SetTimeLowerLiftParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by TimeSignatureOptions::SetTimeAbrvLiftParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x000e xml: `timeAbrvLiftParts` — Stored by TimeSignatureOptions::SetTimeAbrvLiftParts; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeSigDoAbrvCommon; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0010 xml: `timeSigDoAbrvCommon` — Stored by TimeSignatureOptions::SetTimeSigDoAbrvCommon; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeSigDoAbrvCut; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0012 xml: `timeSigDoAbrvCut` — Stored by TimeSignatureOptions::SetTimeSigDoAbrvCut; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0014 xml: `defFloat` — Stored by TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by TimeSignatureOptions::SetCautionaryTimeChanges; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0016 xml: `cautionaryTimeChanges` — Stored by TimeSignatureOptions::SetCautionaryTimeChanges; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by TimeSignatureOptions::SetTimeLowerLift; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x0018 xml: `timeLowerLift` — Stored by TimeSignatureOptions::SetTimeLowerLift; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by TimeSignatureOptions::SetTimeAbrvLift; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md
- field 0x001a xml: `timeAbrvLift` — Stored by TimeSignatureOptions::SetTimeAbrvLift; see docs/enigmaxml-fields/TimeSignatureOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2; write 8×1; write 32×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `timeUpperLift` |
| `0x0002` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `timeFront` |
| `0x0004` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `timeBack` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `timeFrontParts` |
| `0x0008` | 2 | read 2×2; write 2×3 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `timeBackParts` |
| `0x000a` | 2 | read 2×2; write 2×2; write 8×1 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `timeUpperLiftParts` |
| `0x000c` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `timeLowerLiftParts` |
| `0x000e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `timeAbrvLiftParts` |
| `0x0010` | 2 | read 2×2; read 8×1; write 2×2 | 5 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `timeSigDoAbrvCommon` |
| `0x0012` | 2 | read 2×2; write 2×2; write 8×1 | 5 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `timeSigDoAbrvCut` |
| `0x0014` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `defFloat` |
| `0x0016` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `cautionaryTimeChanges` |
| `0x0018` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `timeLowerLift` |
| `0x001a` | 2 | read 2×2; write 2×3 | 5 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `timeAbrvLift` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0020` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005f6574` | `TimeSignatureOptions::GetTimeSignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f65b8` | `TimeSignatureOptions::TimeSignatureOptions()` | constructor | none | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f65c8` | `TimeSignatureOptions::Load()` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6610` | `TimeSignatureOptions::Reset()` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6688` | `TimeSignatureOptions::Save() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f66d8` | `TimeSignatureOptions::SetTimeUpperLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f66e0` | `TimeSignatureOptions::SetTimeFrontSepar(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f66e8` | `TimeSignatureOptions::SetTimeBackSepar(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f66f0` | `TimeSignatureOptions::SetTimeFrontSeparParts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f66f8` | `TimeSignatureOptions::SetTimeBackSeparParts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6700` | `TimeSignatureOptions::SetTimeUpperLiftParts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6708` | `TimeSignatureOptions::SetTimeLowerLiftParts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6710` | `TimeSignatureOptions::SetTimeAbrvLiftParts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6718` | `TimeSignatureOptions::SetTimeSigDoAbrvCommon(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6720` | `TimeSignatureOptions::SetTimeSigDoAbrvCut(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6728` | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6730` | `TimeSignatureOptions::SetCautionaryTimeChanges(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6738` | `TimeSignatureOptions::SetTimeLowerLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6740` | `TimeSignatureOptions::SetTimeAbrvLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6748` | `TimeSignatureOptions::SetTimeUpperLift(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6774` | `TimeSignatureOptions::SetTimeFrontSepar(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f67a0` | `TimeSignatureOptions::SetTimeBackSepar(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f67cc` | `TimeSignatureOptions::SetTimeFrontSeparParts(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f67f8` | `TimeSignatureOptions::SetTimeBackSeparParts(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6824` | `TimeSignatureOptions::SetTimeUpperLiftParts(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6850` | `TimeSignatureOptions::SetTimeLowerLiftParts(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f687c` | `TimeSignatureOptions::SetTimeAbrvLiftParts(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f68a8` | `TimeSignatureOptions::SetTimeSigDoAbrvCommon(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f68b4` | `TimeSignatureOptions::SetTimeSigDoAbrvCut(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f68c0` | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f68ec` | `TimeSignatureOptions::SetCautionaryTimeChanges(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f68f8` | `TimeSignatureOptions::SetTimeLowerLift(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6924` | `TimeSignatureOptions::SetTimeAbrvLift(TimeSignatureOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6950` | `TimeSignatureOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6e7c` | `TimeSignatureOptions::CreateTimeSignatureOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f704c` | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f711c` | `TimeSignatureOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74c8` | `TimeSignatureOptions::GetTimeUpperLift() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74d0` | `TimeSignatureOptions::GetTimeFrontSepar() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74d8` | `TimeSignatureOptions::GetTimeBackSepar() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74e0` | `TimeSignatureOptions::GetTimeFrontSeparParts() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74e8` | `TimeSignatureOptions::GetTimeBackSeparParts() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74f0` | `TimeSignatureOptions::GetTimeUpperLiftParts() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f74f8` | `TimeSignatureOptions::GetTimeLowerLiftParts() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7500` | `TimeSignatureOptions::GetTimeAbrvLiftParts() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7508` | `TimeSignatureOptions::GetTimeSigDoAbrvCommon() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7518` | `TimeSignatureOptions::GetTimeSigDoAbrvCut() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7528` | `TimeSignatureOptions::GetFractionalTimeSigDecimalPlaces() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7530` | `TimeSignatureOptions::GetCautionaryTimeChanges() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7540` | `TimeSignatureOptions::GetTimeLowerLift() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7548` | `TimeSignatureOptions::GetTimeAbrvLift() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7550` | `TimeSignatureOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7764` | `TimeSignatureOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7830` | `TimeSignatureOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f78fc` | `TimeSignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f7a10` | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [341](../../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:341` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286b560` | `TimeSignatureOptions::s_kTimeSigDoAbrvCommon` | ≤ 1 | `__TEXT,__const` |
| `0x10286b561` | `TimeSignatureOptions::s_kTimeSigDoAbrvCut` | ≤ 1 | `__TEXT,__const` |
| `0x102bc2890` | `TimeSignatureOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc28d8` | `TimeSignatureOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc28f0` | `TimeSignatureOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TimeSignatureOptions.h`.

<!-- header: global/T/TimeSignatureOptions.h -->
```cpp
// Draft header for `TimeSignatureOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TimeSignatureOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML timeUpperLift
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML timeFront
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML timeBack
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML timeFrontParts
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML timeBackParts
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML timeUpperLiftParts
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML timeLowerLiftParts
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML timeAbrvLiftParts
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML timeSigDoAbrvCommon
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML timeSigDoAbrvCut
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML defFloat
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML cautionaryTimeChanges
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML timeLowerLift
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML timeAbrvLift
    uint8_t unknown_0x001c[3];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Constructors and destructor.
    TimeSignatureOptions();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTimeSignatureOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetCautionaryTimeChanges() const;
    unknown_return_t GetFractionalTimeSigDecimalPlaces() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetTimeAbrvLift() const;
    unknown_return_t GetTimeAbrvLiftParts() const;
    unknown_return_t GetTimeBackSepar() const;
    unknown_return_t GetTimeBackSeparParts() const;
    unknown_return_t GetTimeFrontSepar() const;
    unknown_return_t GetTimeFrontSeparParts() const;
    unknown_return_t GetTimeLowerLift() const;
    unknown_return_t GetTimeLowerLiftParts() const;
    unknown_return_t GetTimeSigDoAbrvCommon() const;
    unknown_return_t GetTimeSigDoAbrvCut() const;
    unknown_return_t GetTimeSignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetTimeUpperLift() const;
    unknown_return_t GetTimeUpperLiftParts() const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetCautionaryTimeChanges(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetCautionaryTimeChanges(bool a1);
    unknown_return_t SetFractionalTimeSigDecimalPlaces(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFractionalTimeSigDecimalPlaces(short a1);
    unknown_return_t SetTimeAbrvLift(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeAbrvLift(short a1);
    unknown_return_t SetTimeAbrvLiftParts(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeAbrvLiftParts(short a1);
    unknown_return_t SetTimeBackSepar(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeBackSepar(short a1);
    unknown_return_t SetTimeBackSeparParts(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeBackSeparParts(short a1);
    unknown_return_t SetTimeFrontSepar(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeFrontSepar(short a1);
    unknown_return_t SetTimeFrontSeparParts(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeFrontSeparParts(short a1);
    unknown_return_t SetTimeLowerLift(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeLowerLift(short a1);
    unknown_return_t SetTimeLowerLiftParts(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeLowerLiftParts(short a1);
    unknown_return_t SetTimeSigDoAbrvCommon(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigDoAbrvCommon(bool a1);
    unknown_return_t SetTimeSigDoAbrvCut(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigDoAbrvCut(bool a1);
    unknown_return_t SetTimeUpperLift(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeUpperLift(short a1);
    unknown_return_t SetTimeUpperLiftParts(TimeSignatureOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeUpperLiftParts(short a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t s_kTimeSigDoAbrvCommon;  // 1 bytes at most, at `0x10286b560`
    static uint8_t s_kTimeSigDoAbrvCut;  // 1 bytes at most, at `0x10286b561`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2890`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc28d8`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc28f0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(TimeSignatureOptions, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
