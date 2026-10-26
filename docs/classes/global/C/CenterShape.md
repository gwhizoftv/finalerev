# `CenterShape`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (9), [79](../../../source-files/079-CenterShapeMarkup.cpp.md) (8) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000e` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100169fd4` | `CenterShape::GetCenterShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a018` | `CenterShape::SetStartBreakAdj(CenterShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a040` | `CenterShape::SetEndBreakAdj(CenterShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a06c` | `CenterShape::SetCtlPtAdj(CenterShape&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a098` | `CenterShape::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a228` | `CenterShape::CreateCenterShape(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a370` | `CenterShape::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a3cc` | `CenterShape::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [79](../../../source-files/079-CenterShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x100466858` | `CenterShape::LoadCenterSmartShape(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a080` | `CenterShape::SweepCenterShapes(unsigned short, unsigned short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a0ec` | `CenterShape::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a174` | `CenterShape::NewCenterSmartShapeNum(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a184` | `CenterShape::LoadCenterSmartShape(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a1c4` | `CenterShape::SaveCenterSmartShape(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a1f0` | `CenterShape::SaveCenterSmartShape(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a210` | `CenterShape::DeleteCenterSmartShape(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a228` | `CenterShape::CopyCenterSmartShape(unsigned short, unsigned short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc5b8` | `CenterShape::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbc600` | `CenterShape::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CenterShape.h`.

<!-- header: global/C/CenterShape.h -->
```cpp
// Draft header for `CenterShape`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CenterShape {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[14];
    int64_t field_0x000e;  // +0xe, 8 bytes, observed accesses
    uint8_t unknown_0x0016[86];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CopyCenterSmartShape(unsigned short a1, unsigned short a2, unsigned short a3, unsigned short a4);
    unknown_return_t CreateCenterShape(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteCenterSmartShape(unsigned short a1, unsigned short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetCenterShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3, short a4) const;
    unknown_return_t LoadCenterSmartShape(unsigned short a1, unsigned short a2);
    unknown_return_t LoadCenterSmartShape(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t NewCenterSmartShapeNum(unsigned short a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveCenterSmartShape(unsigned short a1, unsigned short a2) const;
    unknown_return_t SaveCenterSmartShape(unsigned short a1, unsigned short a2, short a3) const;
    unknown_return_t SetCtlPtAdj(CenterShape& a1, MarkupElement const& a2);
    unknown_return_t SetEndBreakAdj(CenterShape& a1, MarkupElement const& a2);
    unknown_return_t SetStartBreakAdj(CenterShape& a1, MarkupElement const& a2);
    unknown_return_t SweepCenterShapes(unsigned short a1, unsigned short& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc5b8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbc600`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CenterShape, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(CenterShape, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(CenterShape, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
