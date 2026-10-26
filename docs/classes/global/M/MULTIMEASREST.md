# `MULTIMEASREST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-MULTIMEASREST)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 37 in 2 file ranges | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) (19), [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) (18) |
| Declared in the header | 37 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | record layout from Objective-C encodings |
| Static members | 2 | data placement |
| Annotations applied | 22 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MULTIMEASREST::SetMeaSpace; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0000 xml: `meaSpace` — Stored by MULTIMEASREST::SetMeaSpace; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MULTIMEASREST::SetNextMeas; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0002 xml: `nextMeas` — Stored by MULTIMEASREST::SetNextMeas; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MULTIMEASREST::SetNumdec; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0004 xml: `numdec` — Stored by MULTIMEASREST::SetNumdec; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by MULTIMEASREST::SetShapeDef; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0006 xml: `shapeDef` — Stored by MULTIMEASREST::SetShapeDef; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by MULTIMEASREST::SetNumStart; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0008 xml: `numStart` — Stored by MULTIMEASREST::SetNumStart; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by MULTIMEASREST::SetThreshold; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x000a xml: `threshold` — Stored by MULTIMEASREST::SetThreshold; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by MULTIMEASREST::SetSpacing; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x000c xml: `spacing` — Stored by MULTIMEASREST::SetSpacing; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by MULTIMEASREST::SetNumAdjX; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x000e xml: `numAdjX` — Stored by MULTIMEASREST::SetNumAdjX; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by MULTIMEASREST::SetStartAdjust; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0010 xml: `startAdjust` — Stored by MULTIMEASREST::SetStartAdjust; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by MULTIMEASREST::SetEndAdjust; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0012 xml: `endAdjust` — Stored by MULTIMEASREST::SetEndAdjust; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by MULTIMEASREST::SetNoHorizontalStretch, MULTIMEASREST::SetUseCharRestStyle; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md
- field 0x0016 xml: `noHorizontalStretch[0x2], useCharRestStyle[0x1]` — Stored by MULTIMEASREST::SetNoHorizontalStretch, MULTIMEASREST::SetUseCharRestStyle; see docs/enigmaxml-fields/MULTIMEASREST.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×3; write 16×3 | 6 | `int16_t` | `field_0x0000` **slot** | record layout field 1: `short`; EnigmaXML `meaSpace` |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0002` **slot** | record layout field 2: `short`; EnigmaXML `nextMeas` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | record layout field 3: `short`; EnigmaXML `numdec` |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0006` **slot** | record layout field 4: `short`; EnigmaXML `shapeDef` |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0008` **slot** | record layout field 5: `short`; EnigmaXML `numStart` |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` | `field_0x000a` **slot** | record layout field 6: `short`; EnigmaXML `threshold` |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` | `field_0x000c` **slot** | record layout field 7: `short`; EnigmaXML `spacing` |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` | `field_0x000e` **slot** | record layout field 8: `short`; EnigmaXML `numAdjX` |
| `0x0010` | 2 | write 2×1; write 8×3 | 4 | `int16_t` | `field_0x0010` **slot** | record layout field 9: `short`; EnigmaXML `startAdjust` |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0012` **slot** | record layout field 10: `short`; EnigmaXML `endAdjust` |
| `0x0014` | 2 |  | 0 | `short` **slot** | `field_0x0014` **slot** | record layout field 11: `short` |
| `0x0016` | 2 | read 2×2; write 2×2 | 2 | `int16_t` | `field_0x0016` **slot** | record layout field 12: `unsigned short`; EnigmaXML `noHorizontalStretch[0x2], useCharRestStyle[0x1]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10087bb60` | `MULTIMEASREST::Save(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087bf80` | `MULTIMEASREST::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087bfdc` | `MULTIMEASREST::MULTIMEASREST(short)` | constructor | none | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c00c` | `MULTIMEASREST::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c5b0` | `MULTIMEASREST::MULTIMEASREST()` | constructor | none | none | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c5cc` | `MULTIMEASREST::MULTIMEASREST(char const*)` | constructor | none | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c5d8` | `MULTIMEASREST::Load(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c5e8` | `MULTIMEASREST::Load(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c648` | `MULTIMEASREST::Save(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c69c` | `MULTIMEASREST::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c6f8` | `MULTIMEASREST::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c708` | `MULTIMEASREST::ExistPart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c71c` | `MULTIMEASREST::IsMeasureInAnyRest(short, MULTIMEASREST&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c7a8` | `MULTIMEASREST::IsMusicPointInAnyRest(FINMUSICPOINT const&, MULTIMEASREST&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c7b0` | `MULTIMEASREST::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087c994` | `MULTIMEASREST::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087ca9c` | `MULTIMEASREST::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087cc88` | `MULTIMEASREST::SetStretchHorzForShape(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087ce74` | `MULTIMEASREST::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10095accc` | `MULTIMEASREST::GetMultimeasRestSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ad10` | `MULTIMEASREST::SetMeaSpace(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ad3c` | `MULTIMEASREST::SetNextMeas(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ad68` | `MULTIMEASREST::SetNumdec(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ad94` | `MULTIMEASREST::SetShapeDef(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095adc0` | `MULTIMEASREST::SetNumStart(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095adec` | `MULTIMEASREST::SetThreshold(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ae18` | `MULTIMEASREST::SetSpacing(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ae44` | `MULTIMEASREST::SetNumAdjX(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ae70` | `MULTIMEASREST::SetStartAdjust(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ae9c` | `MULTIMEASREST::SetEndAdjust(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095aec8` | `MULTIMEASREST::SetUseCharRestStyle(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095aed8` | `MULTIMEASREST::SetNoHorizontalStretch(MULTIMEASREST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095aee8` | `MULTIMEASREST::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b36c` | `MULTIMEASREST::CreateMultimeasRest(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b494` | `MULTIMEASREST::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b4e8` | `MULTIMEASREST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b5c0` | `MULTIMEASREST::AddMarkupTextForData(MarkupElement&, MULTIMEASREST const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6c68` | `MULTIMEASREST::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6cb0` | `MULTIMEASREST::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MULTIMEASREST.h`.

<!-- header: global/M/MULTIMEASREST.h -->
```cpp
// Draft header for `MULTIMEASREST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MULTIMEASREST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`; EnigmaXML meaSpace
    int16_t field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`; EnigmaXML nextMeas
    int16_t field_0x0004;  // +0x4, 2 bytes, record layout field 3: `short`; EnigmaXML numdec
    int16_t field_0x0006;  // +0x6, 2 bytes, record layout field 4: `short`; EnigmaXML shapeDef
    int16_t field_0x0008;  // +0x8, 2 bytes, record layout field 5: `short`; EnigmaXML numStart
    int16_t field_0x000a;  // +0xa, 2 bytes, record layout field 6: `short`; EnigmaXML threshold
    int16_t field_0x000c;  // +0xc, 2 bytes, record layout field 7: `short`; EnigmaXML spacing
    int16_t field_0x000e;  // +0xe, 2 bytes, record layout field 8: `short`; EnigmaXML numAdjX
    int16_t field_0x0010;  // +0x10, 2 bytes, record layout field 9: `short`; EnigmaXML startAdjust
    int16_t field_0x0012;  // +0x12, 2 bytes, record layout field 10: `short`; EnigmaXML endAdjust
    short field_0x0014;  // +0x14, 2 bytes, record layout field 11: `short`
    int16_t field_0x0016;  // +0x16, 2 bytes, record layout field 12: `unsigned short`; EnigmaXML noHorizontalStretch[0x2], useCharRestStyle[0x1]
    // Constructors and destructor.
    MULTIMEASREST(short a1);
    MULTIMEASREST();
    MULTIMEASREST(char const* a1);
    // Methods.
    unknown_return_t AddMarkupTextForData(MarkupElement& a1, MULTIMEASREST const* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMultimeasRest(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t Exist(short a1);
    unknown_return_t ExistPart(short a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetMultimeasRestSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t IsMeasureInAnyRest(short a1, MULTIMEASREST& a2, short& a3);
    unknown_return_t IsMusicPointInAnyRest(FINMUSICPOINT const& a1, MULTIMEASREST& a2, short& a3);
    unknown_return_t Load(short a1);
    unknown_return_t Load(short a1, short a2);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t Save(short a1) const;
    unknown_return_t Save(short a1, short a2) const;
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetEndAdjust(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetMeaSpace(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetNextMeas(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetNoHorizontalStretch(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetNumAdjX(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetNumStart(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetNumdec(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetShapeDef(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetSpacing(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetStartAdjust(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetStretchHorzForShape(short a1, bool a2);
    unknown_return_t SetThreshold(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t SetUseCharRestStyle(MULTIMEASREST& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6c68`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6cb0`
};
#pragma pack(pop)

static_assert(sizeof(MULTIMEASREST) == 24, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MULTIMEASREST, field_0x0016) == 0x16, "");
#pragma clang diagnostic pop
```
