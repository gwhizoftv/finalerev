# `RepeatOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 84 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 49 in 2 file ranges | [219](../../../source-files/219-RepeatOptions.cpp.md) (41), [148](../../../source-files/148-TextEncoding.cpp.md) (8) |
| Declared in the header | 49 functions; 0 commented out with a reason | |
| Fields | 26 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 47 | data placement |
| Annotations applied | 50 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by RepeatOptions::SetBracketHeight; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0000 xml: `bracketHeight` — Stored by RepeatOptions::SetBracketHeight; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by RepeatOptions::SetMaxPasses; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0004 xml: `maxPasses` — Stored by RepeatOptions::SetMaxPasses; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by RepeatOptions::SetAddPeriod; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0006 xml: `addPeriod` — Stored by RepeatOptions::SetAddPeriod; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by RepeatOptions::SetThickLineWidth; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0008 xml: `thickLineWidth` — Stored by RepeatOptions::SetThickLineWidth; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by RepeatOptions::SetThinLineWidth; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x000a xml: `thinLineWidth` — Stored by RepeatOptions::SetThinLineWidth; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by RepeatOptions::SetLineSpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x000c xml: `lineSpace` — Stored by RepeatOptions::SetLineSpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by RepeatOptions::SetBackToBackStyle; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x000e xml: `backToBackStyle` — Stored by RepeatOptions::SetBackToBackStyle; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0010 type: `int32_t` — Stored by RepeatOptions::SetForwardDotHPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0010 xml: `forwardDotHPos` — Stored by RepeatOptions::SetForwardDotHPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by RepeatOptions::SetBackwardDotHPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0014 xml: `backwardDotHPos` — Stored by RepeatOptions::SetBackwardDotHPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0018 type: `int32_t` — Stored by RepeatOptions::SetUpperDotVPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0018 xml: `upperDotVPos` — Stored by RepeatOptions::SetUpperDotVPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x001c type: `int32_t` — Stored by RepeatOptions::SetLowerDotVPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x001c xml: `lowerDotVPos` — Stored by RepeatOptions::SetLowerDotVPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by RepeatOptions::SetWingStyle; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0020 xml: `wingStyle` — Stored by RepeatOptions::SetWingStyle; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by RepeatOptions::SetBracketLineWidth; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0022 xml: `bracketLineWidth` — Stored by RepeatOptions::SetBracketLineWidth; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0024 type: `int32_t` — Stored by RepeatOptions::SetAfterClefSpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0024 xml: `afterClefSpace` — Stored by RepeatOptions::SetAfterClefSpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0028 type: `int32_t` — Stored by RepeatOptions::SetAfterKeySpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0028 xml: `afterKeySpace` — Stored by RepeatOptions::SetAfterKeySpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x002c type: `int32_t` — Stored by RepeatOptions::SetAfterTimeSpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x002c xml: `afterTimeSpace` — Stored by RepeatOptions::SetAfterTimeSpace; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0030 type: `int32_t` — Stored by RepeatOptions::SetBracketHookLen; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0030 xml: `bracketHookLen` — Stored by RepeatOptions::SetBracketHookLen; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0034 type: `int32_t` — Stored by RepeatOptions::SetBracketStartInset; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0034 xml: `bracketStartInset` — Stored by RepeatOptions::SetBracketStartInset; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0038 type: `int32_t` — Stored by RepeatOptions::SetBracketEndInset; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0038 xml: `bracketEndInset` — Stored by RepeatOptions::SetBracketEndInset; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x003c type: `int32_t` — Stored by RepeatOptions::SetBracketTextHPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x003c xml: `bracketTextHPos` — Stored by RepeatOptions::SetBracketTextHPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0040 type: `int32_t` — Stored by RepeatOptions::SetBracketTextVPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0040 xml: `bracketTextVPos` — Stored by RepeatOptions::SetBracketTextVPos; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0044 type: `int32_t` — Stored by RepeatOptions::SetBracketEndHookLen; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0044 xml: `bracketEndHookLen` — Stored by RepeatOptions::SetBracketEndHookLen; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0048 type: `int16_t` — Stored by RepeatOptions::SetBracketEndAnchorThinLine; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x0048 xml: `bracketEndAnchorThinLine` — Stored by RepeatOptions::SetBracketEndAnchorThinLine; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x004a type: `int16_t` — Stored by RepeatOptions::SetShowOnTopStaffOnly; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x004a xml: `showOnTopStaffOnly` — Stored by RepeatOptions::SetShowOnTopStaffOnly; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x004c type: `int16_t` — Stored by RepeatOptions::SetShowOnStaffListNumber; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md
- field 0x004c xml: `showOnStaffListNumber` — Stored by RepeatOptions::SetShowOnStaffListNumber; see docs/enigmaxml-fields/RepeatOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×4; write 16×1 | 5 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `bracketHeight` |
| `0x0004` | 2 | read 2×5; write 2×5 | 6 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `maxPasses` |
| `0x0006` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `addPeriod` |
| `0x0008` | 2 | read 2×1; write 2×2; write 8×2 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `thickLineWidth` |
| `0x000a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `thinLineWidth` |
| `0x000c` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `lineSpace` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `backToBackStyle` |
| `0x0010` | 4 | read 4×2; read 8×1; write 4×2; write 16×3; write 32×1 | 8 | `int32_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `forwardDotHPos` |
| `0x0014` | 4 | read 4×2; write 4×2 | 4 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `backwardDotHPos` |
| `0x0018` | 4 | read 4×2; write 4×2 | 4 | `int32_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `upperDotVPos` |
| `0x001c` | 4 | read 4×2; write 4×2 | 4 | `int32_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `lowerDotVPos` |
| `0x0020` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `wingStyle` |
| `0x0022` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `bracketLineWidth` |
| `0x0024` | 4 | read 4×1; write 4×1; write 16×3 | 5 | `int32_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `afterClefSpace` |
| `0x0028` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `afterKeySpace` |
| `0x002c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `afterTimeSpace` |
| `0x0030` | 4 | read 4×1; write 4×1; write 32×1 | 3 | `int32_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `bracketHookLen` |
| `0x0034` | 4 | read 4×1; write 4×1; write 16×3 | 5 | `int32_t` | `field_0x0034` **slot** | observed accesses; EnigmaXML `bracketStartInset` |
| `0x0038` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0038` **slot** | observed accesses; EnigmaXML `bracketEndInset` |
| `0x003c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x003c` **slot** | observed accesses; EnigmaXML `bracketTextHPos` |
| `0x0040` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0040` **slot** | observed accesses; EnigmaXML `bracketTextVPos` |
| `0x0044` | 4 | read 4×1; write 4×3; write 8×1 | 5 | `int32_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `bracketEndHookLen` |
| `0x0048` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0048` **slot** | observed accesses; EnigmaXML `bracketEndAnchorThinLine` |
| `0x004a` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x004a` **slot** | observed accesses; EnigmaXML `showOnTopStaffOnly` |
| `0x004c` | 2 | read 2×2; write 2×5 | 6 | `int16_t` | `field_0x004c` **slot** | observed accesses; EnigmaXML `showOnStaffListNumber` |
| `0x0050` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002abec8` | `RepeatOptions::GetForwardDotHPos() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abed0` | `RepeatOptions::SetForwardDotHPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abed8` | `RepeatOptions::GetUpperDotVPos() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abee0` | `RepeatOptions::SetUpperDotVPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abee8` | `RepeatOptions::GetLowerDotVPos() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abef0` | `RepeatOptions::SetLowerDotVPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abef8` | `RepeatOptions::GetBackwardDotHPos() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abf00` | `RepeatOptions::SetBackwardDotHPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1003c46d4` | `RepeatOptions::RepeatOptions(RepeatOptions const&)` | constructor | none | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c4798` | `RepeatOptions::SetMaxPasses(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c47d8` | `RepeatOptions::operator=(RepeatOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c488c` | `RepeatOptions::Load()` | method | `unknown_return_t` **slot** | none | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c48d4` | `RepeatOptions::Reset()` | method | `unknown_return_t` **slot** | none | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c4978` | `RepeatOptions::Save() const` | method | `unknown_return_t` **slot** | none | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c49c8` | `RepeatOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c4cc8` | `RepeatOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c4e80` | `RepeatOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c4f4c` | `RepeatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5098` | `RepeatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5230` | `RepeatOptions::GetRepeatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5274` | `RepeatOptions::SetBracketHeight(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c52a0` | `RepeatOptions::SetMaxPasses(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c52e8` | `RepeatOptions::SetAddPeriod(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c52f4` | `RepeatOptions::SetThickLineWidth(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5320` | `RepeatOptions::SetThinLineWidth(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c534c` | `RepeatOptions::SetLineSpace(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5378` | `RepeatOptions::SetBackToBackStyle(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c53e8` | `RepeatOptions::SetForwardDotHPos(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5414` | `RepeatOptions::SetBackwardDotHPos(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5440` | `RepeatOptions::SetUpperDotVPos(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c546c` | `RepeatOptions::SetLowerDotVPos(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5498` | `RepeatOptions::SetWingStyle(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5508` | `RepeatOptions::SetAfterClefSpace(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5534` | `RepeatOptions::SetAfterKeySpace(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5560` | `RepeatOptions::SetAfterTimeSpace(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c558c` | `RepeatOptions::SetBracketHookLen(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c55b8` | `RepeatOptions::SetBracketLineWidth(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c55e4` | `RepeatOptions::SetBracketStartInset(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5610` | `RepeatOptions::SetBracketEndInset(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c563c` | `RepeatOptions::SetBracketTextHPos(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5668` | `RepeatOptions::SetBracketTextVPos(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5694` | `RepeatOptions::SetBracketEndHookLen(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c56c0` | `RepeatOptions::SetBracketEndAnchorThinLine(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c56cc` | `RepeatOptions::SetShowOnTopStaffOnly(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c56d8` | `RepeatOptions::SetShowOnStaffListNumber(RepeatOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5704` | `RepeatOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c5fcc` | `RepeatOptions::CreateRepeatOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c61cc` | `RepeatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |
| `0x1003c629c` | `RepeatOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [219](../../../source-files/219-RepeatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:219` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102863e54` | `RepeatOptions::s_kDefaultBracketHeight` | ≤ 4 | `__TEXT,__const` |
| `0x102863e58` | `RepeatOptions::s_kDefaultMaxPasses` | ≤ 2 | `__TEXT,__const` |
| `0x102863e5a` | `RepeatOptions::s_kDefaultAddPeriod` | ≤ 2 | `__TEXT,__const` |
| `0x102863e5c` | `RepeatOptions::s_kDefaultThickLineWidth` | ≤ 2 | `__TEXT,__const` |
| `0x102863e5e` | `RepeatOptions::s_kDefaultLineSpace` | ≤ 2 | `__TEXT,__const` |
| `0x102863e60` | `RepeatOptions::s_kDefaultBackToBackStyle` | ≤ 4 | `__TEXT,__const` |
| `0x102863e64` | `RepeatOptions::s_kDefaultForwardDotHPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863e68` | `RepeatOptions::s_kDefaultBackwardDotHPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863e6c` | `RepeatOptions::s_kDefaultUpperDotVPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863e70` | `RepeatOptions::s_kDefaultLowerDotVPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863e74` | `RepeatOptions::s_kDefaultWingStyle` | ≤ 4 | `__TEXT,__const` |
| `0x102863e78` | `RepeatOptions::s_kDefaultAfterClefSpace` | ≤ 4 | `__TEXT,__const` |
| `0x102863e7c` | `RepeatOptions::s_kDefaultAfterKeySpace` | ≤ 4 | `__TEXT,__const` |
| `0x102863e80` | `RepeatOptions::s_kDefaultAfterTimeSpace` | ≤ 4 | `__TEXT,__const` |
| `0x102863e84` | `RepeatOptions::s_kDefaultBracketHookLen` | ≤ 4 | `__TEXT,__const` |
| `0x102863e88` | `RepeatOptions::s_kDefaultBracketStartInset` | ≤ 4 | `__TEXT,__const` |
| `0x102863e8c` | `RepeatOptions::s_kDefaultBracketEndInset` | ≤ 4 | `__TEXT,__const` |
| `0x102863e90` | `RepeatOptions::s_kDefaultBracketTextHPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863e94` | `RepeatOptions::s_kDefaultBracketTextVPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863e98` | `RepeatOptions::s_kDefaultBracketEndHookLen` | ≤ 4 | `__TEXT,__const` |
| `0x102863e9c` | `RepeatOptions::s_kDefaultBracketEndAnchorThinLine` | ≤ 4 | `__TEXT,__const` |
| `0x102863ea0` | `RepeatOptions::s_kSMuFLUpperDotVPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863ea4` | `RepeatOptions::s_kSMuFLLowerDotVPos` | ≤ 4 | `__TEXT,__const` |
| `0x102863ea8` | `RepeatOptions::s_kDefaultWingSingleHeight` | ≤ 4 | `__TEXT,__const` |
| `0x102863eac` | `RepeatOptions::s_kDefaultWingSingleWidth` | ≤ 4 | `__TEXT,__const` |
| `0x102863eb0` | `RepeatOptions::s_kDefaultWingSingleVLift` | ≤ 4 | `__TEXT,__const` |
| `0x102863eb4` | `RepeatOptions::s_kDefaultWingDoubleHeight` | ≤ 4 | `__TEXT,__const` |
| `0x102863eb8` | `RepeatOptions::s_kDefaultWingDoubleWidth` | ≤ 4 | `__TEXT,__const` |
| `0x102863ebc` | `RepeatOptions::s_kDefaultWingDoubleVLift` | ≤ 4 | `__TEXT,__const` |
| `0x102863ec0` | `RepeatOptions::s_kDefaultWingCurveHeight` | ≤ 4 | `__TEXT,__const` |
| `0x102863ec4` | `RepeatOptions::s_kDefaultWingCurveWidth` | ≤ 4 | `__TEXT,__const` |
| `0x102863ec8` | `RepeatOptions::s_kDefaultWingCurveVLift` | ≤ 4 | `__TEXT,__const` |
| `0x102863ecc` | `RepeatOptions::s_kDefaultWingCurveVDrop` | ≤ 4 | `__TEXT,__const` |
| `0x102863ed0` | `RepeatOptions::s_kDefaultWingCurveHInset` | ≤ 4 | `__TEXT,__const` |
| `0x102863ed4` | `RepeatOptions::s_kDefaultWingCurveCPX11` | ≤ 4 | `__TEXT,__const` |
| `0x102863ed8` | `RepeatOptions::s_kDefaultWingCurveCPX12` | ≤ 4 | `__TEXT,__const` |
| `0x102863edc` | `RepeatOptions::s_kDefaultWingCurveCPX21` | ≤ 4 | `__TEXT,__const` |
| `0x102863ee0` | `RepeatOptions::s_kDefaultWingCurveCPX22` | ≤ 4 | `__TEXT,__const` |
| `0x102863ee4` | `RepeatOptions::s_kDefaultWingCurveCPY11` | ≤ 4 | `__TEXT,__const` |
| `0x102863ee8` | `RepeatOptions::s_kDefaultWingCurveCPY12` | ≤ 4 | `__TEXT,__const` |
| `0x102863eec` | `RepeatOptions::s_kDefaultWingCurveCPY21` | ≤ 4 | `__TEXT,__const` |
| `0x102863ef0` | `RepeatOptions::s_kDefaultWingCurveCPY22` | ≤ 4 | `__TEXT,__const` |
| `0x102bbfd60` | `RepeatOptions::s_kDefaultThinLineWidth` | ≤ 2 | `__DATA,__common` |
| `0x102bbfd62` | `RepeatOptions::s_kDefaultBracketLineWidth` | ≤ 6 | `__DATA,__common` |
| `0x102bbfd68` | `RepeatOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bbfd80` | `RepeatOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfdc8` | `RepeatOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatOptions.h`.

<!-- header: global/R/RepeatOptions.h -->
```cpp
// Draft header for `RepeatOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RepeatOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML bracketHeight
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML maxPasses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML addPeriod
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML thickLineWidth
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML thinLineWidth
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML lineSpace
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML backToBackStyle
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses; EnigmaXML forwardDotHPos
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML backwardDotHPos
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses; EnigmaXML upperDotVPos
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses; EnigmaXML lowerDotVPos
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML wingStyle
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML bracketLineWidth
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses; EnigmaXML afterClefSpace
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses; EnigmaXML afterKeySpace
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses; EnigmaXML afterTimeSpace
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses; EnigmaXML bracketHookLen
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses; EnigmaXML bracketStartInset
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses; EnigmaXML bracketEndInset
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses; EnigmaXML bracketTextHPos
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses; EnigmaXML bracketTextVPos
    int32_t field_0x0044;  // +0x44, 4 bytes, observed accesses; EnigmaXML bracketEndHookLen
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses; EnigmaXML bracketEndAnchorThinLine
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses; EnigmaXML showOnTopStaffOnly
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses; EnigmaXML showOnStaffListNumber
    uint8_t unknown_0x004e[2];
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    // Constructors and destructor.
    RepeatOptions(RepeatOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateRepeatOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetBackwardDotHPos() const;
    unknown_return_t GetForwardDotHPos() const;
    unknown_return_t GetLowerDotVPos() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetRepeatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetUpperDotVPos() const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAddPeriod(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAfterClefSpace(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAfterKeySpace(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAfterTimeSpace(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBackToBackStyle(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBackwardDotHPos(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBackwardDotHPos(int a1);
    unknown_return_t SetBracketEndAnchorThinLine(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketEndHookLen(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketEndInset(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketHeight(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketHookLen(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketLineWidth(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketStartInset(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketTextHPos(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBracketTextVPos(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetForwardDotHPos(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetForwardDotHPos(int a1);
    unknown_return_t SetLineSpace(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLowerDotVPos(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLowerDotVPos(int a1);
    unknown_return_t SetMaxPasses(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMaxPasses(short a1);
    unknown_return_t SetShowOnStaffListNumber(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowOnTopStaffOnly(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetThickLineWidth(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetThinLineWidth(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpperDotVPos(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUpperDotVPos(int a1);
    unknown_return_t SetWingStyle(RepeatOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(RepeatOptions const& a1);
    // Static members.
    static int32_t s_kDefaultBracketHeight;  // 4 bytes at most, at `0x102863e54`
    static int16_t s_kDefaultMaxPasses;  // 2 bytes at most, at `0x102863e58`
    static int16_t s_kDefaultAddPeriod;  // 2 bytes at most, at `0x102863e5a`
    static int16_t s_kDefaultThickLineWidth;  // 2 bytes at most, at `0x102863e5c`
    static int16_t s_kDefaultLineSpace;  // 2 bytes at most, at `0x102863e5e`
    static int32_t s_kDefaultBackToBackStyle;  // 4 bytes at most, at `0x102863e60`
    static int32_t s_kDefaultForwardDotHPos;  // 4 bytes at most, at `0x102863e64`
    static int32_t s_kDefaultBackwardDotHPos;  // 4 bytes at most, at `0x102863e68`
    static int32_t s_kDefaultUpperDotVPos;  // 4 bytes at most, at `0x102863e6c`
    static int32_t s_kDefaultLowerDotVPos;  // 4 bytes at most, at `0x102863e70`
    static int32_t s_kDefaultWingStyle;  // 4 bytes at most, at `0x102863e74`
    static int32_t s_kDefaultAfterClefSpace;  // 4 bytes at most, at `0x102863e78`
    static int32_t s_kDefaultAfterKeySpace;  // 4 bytes at most, at `0x102863e7c`
    static int32_t s_kDefaultAfterTimeSpace;  // 4 bytes at most, at `0x102863e80`
    static int32_t s_kDefaultBracketHookLen;  // 4 bytes at most, at `0x102863e84`
    static int32_t s_kDefaultBracketStartInset;  // 4 bytes at most, at `0x102863e88`
    static int32_t s_kDefaultBracketEndInset;  // 4 bytes at most, at `0x102863e8c`
    static int32_t s_kDefaultBracketTextHPos;  // 4 bytes at most, at `0x102863e90`
    static int32_t s_kDefaultBracketTextVPos;  // 4 bytes at most, at `0x102863e94`
    static int32_t s_kDefaultBracketEndHookLen;  // 4 bytes at most, at `0x102863e98`
    static int32_t s_kDefaultBracketEndAnchorThinLine;  // 4 bytes at most, at `0x102863e9c`
    static int32_t s_kSMuFLUpperDotVPos;  // 4 bytes at most, at `0x102863ea0`
    static int32_t s_kSMuFLLowerDotVPos;  // 4 bytes at most, at `0x102863ea4`
    static int32_t s_kDefaultWingSingleHeight;  // 4 bytes at most, at `0x102863ea8`
    static int32_t s_kDefaultWingSingleWidth;  // 4 bytes at most, at `0x102863eac`
    static int32_t s_kDefaultWingSingleVLift;  // 4 bytes at most, at `0x102863eb0`
    static int32_t s_kDefaultWingDoubleHeight;  // 4 bytes at most, at `0x102863eb4`
    static int32_t s_kDefaultWingDoubleWidth;  // 4 bytes at most, at `0x102863eb8`
    static int32_t s_kDefaultWingDoubleVLift;  // 4 bytes at most, at `0x102863ebc`
    static int32_t s_kDefaultWingCurveHeight;  // 4 bytes at most, at `0x102863ec0`
    static int32_t s_kDefaultWingCurveWidth;  // 4 bytes at most, at `0x102863ec4`
    static int32_t s_kDefaultWingCurveVLift;  // 4 bytes at most, at `0x102863ec8`
    static int32_t s_kDefaultWingCurveVDrop;  // 4 bytes at most, at `0x102863ecc`
    static int32_t s_kDefaultWingCurveHInset;  // 4 bytes at most, at `0x102863ed0`
    static int32_t s_kDefaultWingCurveCPX11;  // 4 bytes at most, at `0x102863ed4`
    static int32_t s_kDefaultWingCurveCPX12;  // 4 bytes at most, at `0x102863ed8`
    static int32_t s_kDefaultWingCurveCPX21;  // 4 bytes at most, at `0x102863edc`
    static int32_t s_kDefaultWingCurveCPX22;  // 4 bytes at most, at `0x102863ee0`
    static int32_t s_kDefaultWingCurveCPY11;  // 4 bytes at most, at `0x102863ee4`
    static int32_t s_kDefaultWingCurveCPY12;  // 4 bytes at most, at `0x102863ee8`
    static int32_t s_kDefaultWingCurveCPY21;  // 4 bytes at most, at `0x102863eec`
    static int32_t s_kDefaultWingCurveCPY22;  // 4 bytes at most, at `0x102863ef0`
    static int16_t s_kDefaultThinLineWidth;  // 2 bytes at most, at `0x102bbfd60`
    static uint8_t s_kDefaultBracketLineWidth[6];  // 6 bytes at most, at `0x102bbfd62`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbfd68`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfd80`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfdc8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RepeatOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(RepeatOptions, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
