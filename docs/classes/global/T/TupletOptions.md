# `TupletOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 38 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [294](../../../source-files/294-TupletOptions.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0020 type: `int16_t` — Stored by TupletOptions::SetTupLineWidth; see docs/enigmaxml-fields/TupletOptions.CreateMarkupMap.md
- field 0x0020 xml: `tupLineWidth` — Stored by TupletOptions::SetTupLineWidth; see docs/enigmaxml-fields/TupletOptions.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by TupletOptions::SetTupNUpstemOffset; see docs/enigmaxml-fields/TupletOptions.CreateMarkupMap.md
- field 0x0022 xml: `tupNUpstemOffset` — Stored by TupletOptions::SetTupNUpstemOffset; see docs/enigmaxml-fields/TupletOptions.CreateMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by TupletOptions::SetTupNDownstemOffset; see docs/enigmaxml-fields/TupletOptions.CreateMarkupMap.md
- field 0x0024 xml: `tupNDownstemOffset` — Stored by TupletOptions::SetTupNDownstemOffset; see docs/enigmaxml-fields/TupletOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `tupLineWidth` |
| `0x0022` | 2 | read 2×1; write 2×1; write 4×2 | 4 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `tupNUpstemOffset` |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `tupNDownstemOffset` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f7c14` | `TupletOptions::GetTupletOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7c58` | `TupletOptions::SetTupMaxSlope(TupletOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7c84` | `TupletOptions::SetTupLineWidth(TupletOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7cb0` | `TupletOptions::SetTupNUpstemOffset(TupletOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7cdc` | `TupletOptions::SetTupNDownstemOffset(TupletOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7d08` | `TupletOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7eec` | `TupletOptions::CreateTupletOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f80a8` | `TupletOptions::Load()` | method | `unknown_return_t` **slot** | none | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f811c` | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f81ec` | `TupletOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f83a4` | `TupletOptions::Reset()` | method | `unknown_return_t` **slot** | none | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f83dc` | `TupletOptions::Save() const` | method | `unknown_return_t` **slot** | none | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f842c` | `TupletOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f86b8` | `TupletOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8978` | `TupletOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8bf4` | `TupletOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8c80` | `TupletOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [294](../../../source-files/294-TupletOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:294` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1b38` | `TupletOptions::s_kDefaultTupLineWidth` | ≤ 8 | `__DATA,__common` |
| `0x102bc1b40` | `TupletOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1b88` | `TupletOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc1ba0` | `TupletOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TupletOptions.h`.

<!-- header: global/T/TupletOptions.h -->
```cpp
// Draft header for `TupletOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TupletOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML tupLineWidth
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML tupNUpstemOffset
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML tupNDownstemOffset
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTupletOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetTupletOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetTupLineWidth(TupletOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTupMaxSlope(TupletOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTupNDownstemOffset(TupletOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTupNUpstemOffset(TupletOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t s_kDefaultTupLineWidth;  // 8 bytes at most, at `0x102bc1b38`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1b40`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1b88`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc1ba0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TupletOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TupletOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TupletOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TupletOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TupletOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TupletOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(TupletOptions, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
