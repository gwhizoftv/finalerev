# `InsertSymbolInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 100 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 2 file ranges | [397](../../../source-files/397-Inserts.cpp.md) (11), [88](../../../source-files/088-TextOptionsPage.cpp.md) (1) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by InsertSymbolInfo::SetBaselineShiftPerc; see docs/enigmaxml-fields/InsertSymbolInfo.CreateInsertSymbolInfoMarkupMap.md
- field 0x0008 xml: `baselineShiftPerc` — Stored by InsertSymbolInfo::SetBaselineShiftPerc; see docs/enigmaxml-fields/InsertSymbolInfo.CreateInsertSymbolInfoMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 4×1; write 32×1 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 4×1 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `baselineShiftPerc` |
| `0x000a` | 2 | read 2×1; write 4×1 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1; write 4×1 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0060` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017fa24` | `InsertSymbolInfo::operator!=(InsertSymbolInfo const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [88](../../../source-files/088-TextOptionsPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:88` |
| `0x1006b7654` | `InsertSymbolInfo::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b76a8` | `InsertSymbolInfo::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b780c` | `InsertSymbolInfo::ResetTextInserts(InsertSymbolInfo*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7854` | `InsertSymbolInfo::SetTrackingBefore(InsertSymbolInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7884` | `InsertSymbolInfo::SetTrackingAfter(InsertSymbolInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b78b4` | `InsertSymbolInfo::SetBaselineShiftPerc(InsertSymbolInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b78e0` | `InsertSymbolInfo::SetSymbolFont(InsertSymbolInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7928` | `InsertSymbolInfo::SetInsertChar(InsertSymbolInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7954` | `InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap()` | method | `unknown_return_t` **slot** | none | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7b8c` | `InsertSymbolInfo::GetInsertSymbolInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7bd0` | `InsertSymbolInfo::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [397](../../../source-files/397-Inserts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:397` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3998` | `InsertSymbolInfo::m_insertSymbolInfoMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc39b0` | `InsertSymbolInfo::markupReader` | ≤ 72 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InsertSymbolInfo.h`.

<!-- header: global/I/InsertSymbolInfo.h -->
```cpp
// Draft header for `InsertSymbolInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InsertSymbolInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML baselineShiftPerc
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    uint8_t unknown_0x0014[76];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateInsertSymbolInfoMarkupMap();
    unknown_return_t GetInsertSymbolInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ResetTextInserts(InsertSymbolInfo* a1, unsigned long a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SetBaselineShiftPerc(InsertSymbolInfo& a1, MarkupElement const& a2);
    unknown_return_t SetInsertChar(InsertSymbolInfo& a1, MarkupElement const& a2);
    unknown_return_t SetSymbolFont(InsertSymbolInfo& a1, MarkupElement const& a2);
    unknown_return_t SetTrackingAfter(InsertSymbolInfo& a1, MarkupElement const& a2);
    unknown_return_t SetTrackingBefore(InsertSymbolInfo& a1, MarkupElement const& a2);
    unknown_return_t operator!=(InsertSymbolInfo const& a1) const;
    // Static members.
    static uint8_t m_insertSymbolInfoMarkupMap[24];  // 24 bytes at most, at `0x102bc3998`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc39b0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(InsertSymbolInfo, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
