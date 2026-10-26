# `MeasSpecPartData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (exact) | `std::vector<MeasSpecPartData>` holds `SIZE_MAX / 8` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 2 file ranges | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) (9), [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×6; write 2×3 | 4 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100158c44` | `MeasSpecPartData::PopulateFromMarkup(MarkupElement const&, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015985c` | `MeasSpecPartData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, MarkupElement&, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159a48` | `MeasSpecPartData::GetMeasSpecPartDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159a8c` | `MeasSpecPartData::SetWidth(MeasSpecPartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159ab8` | `MeasSpecPartData::SetPosMode(MeasSpecPartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159b1c` | `MeasSpecPartData::SetPageBreak(MeasSpecPartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159b3c` | `MeasSpecPartData::SetFrontSpaceExtra(MeasSpecPartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159b68` | `MeasSpecPartData::SetBackSpaceExtra(MeasSpecPartData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100159b94` | `MeasSpecPartData::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100437540` | `MeasSpecPartData::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc4f0` | `MeasSpecPartData::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbc538` | `MeasSpecPartData::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasSpecPartData.h`.

<!-- header: global/M/MeasSpecPartData.h -->
```cpp
// Draft header for `MeasSpecPartData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasSpecPartData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, MarkupElement& a2, MSPEC const& a3);
    unknown_return_t GetMeasSpecPartDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1, MSPEC const& a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SetBackSpaceExtra(MeasSpecPartData& a1, MarkupElement const& a2);
    unknown_return_t SetFrontSpaceExtra(MeasSpecPartData& a1, MarkupElement const& a2);
    unknown_return_t SetPageBreak(MeasSpecPartData& a1, MarkupElement const& a2);
    unknown_return_t SetPosMode(MeasSpecPartData& a1, MarkupElement const& a2);
    unknown_return_t SetWidth(MeasSpecPartData& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc4f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbc538`
};
#pragma pack(pop)

static_assert(sizeof(MeasSpecPartData) == 8, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasSpecPartData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasSpecPartData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasSpecPartData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasSpecPartData, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
