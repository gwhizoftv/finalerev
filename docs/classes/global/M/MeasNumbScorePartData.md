# `MeasNumbScorePartData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 53, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 94 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 54 in 3 file ranges | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) (35), [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (18), [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (1) |
| Declared in the header | 54 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 24 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0042 type: `int16_t` — Stored by MeasNumbScorePartData::SetStartXdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0042 xml: `startXdisp` — Stored by MeasNumbScorePartData::SetStartXdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0044 type: `int16_t` — Stored by MeasNumbScorePartData::SetStartYdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0044 xml: `startYdisp` — Stored by MeasNumbScorePartData::SetStartYdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0046 type: `int16_t` — Stored by MeasNumbScorePartData::SetMultipleXdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0046 xml: `multipleXdisp` — Stored by MeasNumbScorePartData::SetMultipleXdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0048 type: `int16_t` — Stored by MeasNumbScorePartData::SetMultipleYdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0048 xml: `multipleYdisp` — Stored by MeasNumbScorePartData::SetMultipleYdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x004a type: `int16_t` — Stored by MeasNumbScorePartData::SetMmRestXdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x004a xml: `mmRestXdisp` — Stored by MeasNumbScorePartData::SetMmRestXdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x004c type: `int16_t` — Stored by MeasNumbScorePartData::SetMmRestYdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x004c xml: `mmRestYdisp` — Stored by MeasNumbScorePartData::SetMmRestYdisp; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x004e type: `uint32_t` — Stored by MeasNumbScorePartData::SetLeftMmBracketChar; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x004e xml: `leftMmBracketChar` — Stored by MeasNumbScorePartData::SetLeftMmBracketChar; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0052 type: `uint32_t` — Stored by MeasNumbScorePartData::SetRightMmBracketChar; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0052 xml: `rightMmBracketChar` — Stored by MeasNumbScorePartData::SetRightMmBracketChar; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0056 type: `int16_t` — Stored by MeasNumbScorePartData::SetStartWith; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0056 xml: `startWith` — Stored by MeasNumbScorePartData::SetStartWith; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0058 type: `int16_t` — Stored by MeasNumbScorePartData::SetIncidence; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x0058 xml: `incidence` — Stored by MeasNumbScorePartData::SetIncidence; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x005a type: `int16_t` — Stored by MeasNumbScorePartData::SetExceptFirstMeas, MeasNumbScorePartData::SetExcludeOthers, MeasNumbScorePartData::SetMmRestAlign …; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x005a xml: `exceptFirstMeas[0x100], excludeOthers[0x8000], mmRestAlign[0x30], mmRestRange[0x200], mmRestRangeForce[0x400], multipleAlign[0xc], multipleOf[0x80], showOnBottom[0x4000], showOnTop[0x2000], startAlign[0x3], startOfLine[0x40], useMultipleEncl[0x1000], useStartEncl[0x800]` — Stored by MeasNumbScorePartData::SetExceptFirstMeas, MeasNumbScorePartData::SetExcludeOthers, MeasNumbScorePartData::SetMmRestAlign …; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x005c type: `int16_t` — Stored by MeasNumbScorePartData::SetBreakMmRest, MeasNumbScorePartData::SetMmRestJustify, MeasNumbScorePartData::SetMultipleJustify …; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md
- field 0x005c xml: `breakMmRest[0x1], mmRestJustify[0xc0], multipleJustify[0x30], startJustify[0xc]` — Stored by MeasNumbScorePartData::SetBreakMmRest, MeasNumbScorePartData::SetMmRestJustify, MeasNumbScorePartData::SetMultipleJustify …; see docs/enigmaxml-fields/MeasNumbScorePartData.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0022` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x003a` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x0042` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0042` **slot** | observed accesses; EnigmaXML `startXdisp` |
| `0x0044` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `startYdisp` |
| `0x0046` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0046` **slot** | observed accesses; EnigmaXML `multipleXdisp` |
| `0x0048` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0048` **slot** | observed accesses; EnigmaXML `multipleYdisp` |
| `0x004a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x004a` **slot** | observed accesses; EnigmaXML `mmRestXdisp` |
| `0x004c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x004c` **slot** | observed accesses; EnigmaXML `mmRestYdisp` |
| `0x004e` | 4 | read 4×1; write 4×2; write 8×1 | 3 | `uint32_t` | `field_0x004e` **slot** | observed accesses; EnigmaXML `leftMmBracketChar` |
| `0x0052` | 4 | read 4×1; write 4×2 | 3 | `uint32_t` | `field_0x0052` **slot** | observed accesses; EnigmaXML `rightMmBracketChar` |
| `0x0056` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0056` **slot** | observed accesses; EnigmaXML `startWith` |
| `0x0058` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0058` **slot** | observed accesses; EnigmaXML `incidence` |
| `0x005a` | 2 | read 2×28; write 2×13 | 19 | `int16_t` | `field_0x005a` **slot** | observed accesses; EnigmaXML `exceptFirstMeas[0x100], excludeOthers[0x8000], mmRestAlign[0x30], mmRestRange[0x200], mmRestRangeForce[0x400], multipleAlign[0xc], multipleOf[0x80], showOnBottom[0x4000], showOnTop[0x2000], startAlign[0x3], startOfLine[0x40], useMultipleEncl[0x1000], useStartEncl[0x800]` |
| `0x005c` | 2 | read 2×10; write 2×5 | 10 | `int16_t` | `field_0x005c` **slot** | observed accesses; EnigmaXML `breakMmRest[0x1], mmRestJustify[0xc0], multipleJustify[0x30], startJustify[0xc]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10021f30c` | `MeasNumbScorePartData::GetMeasNumbScorePartDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f350` | `MeasNumbScorePartData::SetStartFont(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f354` | `MeasNumbScorePartData::SetMultipleFont(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f35c` | `MeasNumbScorePartData::SetMmRestFont(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f364` | `MeasNumbScorePartData::SetStartEnclosure(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f36c` | `MeasNumbScorePartData::SetMultipleEnclosure(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f374` | `MeasNumbScorePartData::SetStartXdisp(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f3a0` | `MeasNumbScorePartData::SetStartYdisp(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f3cc` | `MeasNumbScorePartData::SetMultipleXdisp(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f3f8` | `MeasNumbScorePartData::SetMultipleYdisp(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f424` | `MeasNumbScorePartData::SetMmRestXdisp(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f450` | `MeasNumbScorePartData::SetMmRestYdisp(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f47c` | `MeasNumbScorePartData::SetLeftMmBracketChar(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f4a8` | `MeasNumbScorePartData::SetRightMmBracketChar(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f4d4` | `MeasNumbScorePartData::SetStartWith(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f500` | `MeasNumbScorePartData::SetIncidence(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f52c` | `MeasNumbScorePartData::SetStartAlign(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f58c` | `MeasNumbScorePartData::SetMultipleAlign(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f5ec` | `MeasNumbScorePartData::SetMmRestAlign(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f64c` | `MeasNumbScorePartData::SetStartOfLine(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f65c` | `MeasNumbScorePartData::SetMultipleOf(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f66c` | `MeasNumbScorePartData::SetExceptFirstMeas(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f67c` | `MeasNumbScorePartData::SetMmRestRange(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f68c` | `MeasNumbScorePartData::SetMmRestRangeForce(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f69c` | `MeasNumbScorePartData::SetUseStartEncl(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f6ac` | `MeasNumbScorePartData::SetUseMultipleEncl(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f6bc` | `MeasNumbScorePartData::SetShowOnTop(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f6cc` | `MeasNumbScorePartData::SetShowOnBottom(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f6dc` | `MeasNumbScorePartData::SetExcludeOthers(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f6ec` | `MeasNumbScorePartData::SetBreakMmRest(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f6fc` | `MeasNumbScorePartData::SetStartJustify(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f75c` | `MeasNumbScorePartData::SetMultipleJustify(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f7bc` | `MeasNumbScorePartData::SetMmRestJustify(MeasNumbScorePartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10021f81c` | `MeasNumbScorePartData::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220330` | `MeasNumbScorePartData::AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10075cd7c` | `MeasNumbScorePartData::MeasNumbScorePartData(MeasNumbScorePartData_Fin2010b23 const&)` | constructor | none | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ce7c` | `MeasNumbScorePartData::GetAlignByType(MN_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cec0` | `MeasNumbScorePartData::GetStartAlign() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cecc` | `MeasNumbScorePartData::GetMultipleAlign() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ced8` | `MeasNumbScorePartData::GetMMRestAlign() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cee4` | `MeasNumbScorePartData::SetAlignByType(HRZALIGN, MN_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf34` | `MeasNumbScorePartData::SetStartAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf44` | `MeasNumbScorePartData::SetMultipleAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf5c` | `MeasNumbScorePartData::SetMMRestAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cf74` | `MeasNumbScorePartData::GetJustifyByType(MN_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfa4` | `MeasNumbScorePartData::GetStartJustify() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfb0` | `MeasNumbScorePartData::GetMultipleJustify() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfbc` | `MeasNumbScorePartData::GetMMRestJustify() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cfc8` | `MeasNumbScorePartData::SetJustifyByType(JUSTIFY, MN_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d024` | `MeasNumbScorePartData::SetStartJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d03c` | `MeasNumbScorePartData::SetMultipleJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d054` | `MeasNumbScorePartData::SetMMRestJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e6c8` | `MeasNumbScorePartData::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100911b08` | `MeasNumbScorePartData::GetEnclosureTypeByType(MN_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbdbf8` | `MeasNumbScorePartData::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbdc40` | `MeasNumbScorePartData::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbScorePartData.h`.

<!-- header: global/M/MeasNumbScorePartData.h -->
```cpp
// Draft header for `MeasNumbScorePartData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasNumbScorePartData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[16];
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    uint8_t unknown_0x002a[16];
    int64_t field_0x003a;  // +0x3a, 8 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses; EnigmaXML startXdisp
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses; EnigmaXML startYdisp
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses; EnigmaXML multipleXdisp
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses; EnigmaXML multipleYdisp
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses; EnigmaXML mmRestXdisp
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses; EnigmaXML mmRestYdisp
    uint32_t field_0x004e;  // +0x4e, 4 bytes, observed accesses; EnigmaXML leftMmBracketChar
    uint32_t field_0x0052;  // +0x52, 4 bytes, observed accesses; EnigmaXML rightMmBracketChar
    int16_t field_0x0056;  // +0x56, 2 bytes, observed accesses; EnigmaXML startWith
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses; EnigmaXML incidence
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses; EnigmaXML exceptFirstMeas[0x100], excludeOthers[0x8000], mmRestAlign[0x30], mmRestRange[0x200], mmRestRangeForce[0x400], multipleAlign[0xc], multipleOf[0x80], showOnBottom[0x4000], showOnTop[0x2000], startAlign[0x3], startOfLine[0x40], useMultipleEncl[0x1000], useStartEncl[0x800]
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses; EnigmaXML breakMmRest[0x1], mmRestJustify[0xc0], multipleJustify[0x30], startJustify[0xc]
    // Constructors and destructor.
    MeasNumbScorePartData(MeasNumbScorePartData_Fin2010b23 const& a1);
    // Methods.
    unknown_return_t AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, MarkupElement& a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetAlignByType(MN_TYPE a1) const;
    unknown_return_t GetEnclosureTypeByType(MN_TYPE a1) const;
    unknown_return_t GetJustifyByType(MN_TYPE a1) const;
    unknown_return_t GetMMRestAlign() const;
    unknown_return_t GetMMRestJustify() const;
    unknown_return_t GetMeasNumbScorePartDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMultipleAlign() const;
    unknown_return_t GetMultipleJustify() const;
    unknown_return_t GetStartAlign() const;
    unknown_return_t GetStartJustify() const;
    unknown_return_t ReverseBytes();
    unknown_return_t SetAlignByType(HRZALIGN a1, MN_TYPE a2);
    unknown_return_t SetBreakMmRest(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetExceptFirstMeas(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetExcludeOthers(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetIncidence(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetJustifyByType(JUSTIFY a1, MN_TYPE a2);
    unknown_return_t SetLeftMmBracketChar(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMMRestAlign(HRZALIGN a1);
    unknown_return_t SetMMRestJustify(JUSTIFY a1);
    unknown_return_t SetMmRestAlign(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMmRestFont(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMmRestJustify(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMmRestRange(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMmRestRangeForce(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMmRestXdisp(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMmRestYdisp(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleAlign(HRZALIGN a1);
    unknown_return_t SetMultipleAlign(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleEnclosure(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleFont(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleJustify(JUSTIFY a1);
    unknown_return_t SetMultipleJustify(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleOf(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleXdisp(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetMultipleYdisp(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetRightMmBracketChar(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetShowOnBottom(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetShowOnTop(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartAlign(HRZALIGN a1);
    unknown_return_t SetStartAlign(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartEnclosure(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartFont(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartJustify(JUSTIFY a1);
    unknown_return_t SetStartJustify(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartOfLine(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartWith(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartXdisp(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetStartYdisp(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetUseMultipleEncl(MeasNumbScorePartData& a1, MarkupElement const& a2);
    unknown_return_t SetUseStartEncl(MeasNumbScorePartData& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbdbf8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbdc40`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData, field_0x005c) == 0x5c, "");
#pragma clang diagnostic pop
```
