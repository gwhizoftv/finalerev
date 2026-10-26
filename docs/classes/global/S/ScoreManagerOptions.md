# `ScoreManagerOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ScoreManagerOptions::SetScoreOrder; see docs/enigmaxml-fields/ScoreManagerOptions.CreateMarkupMap.md
- field 0x0000 xml: `scoreOrder` — Stored by ScoreManagerOptions::SetScoreOrder; see docs/enigmaxml-fields/ScoreManagerOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×2; write 8×1 | 4 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `scoreOrder` |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a53ec` | `ScoreManagerOptions::ScoreManagerOptions()` | constructor | none | none | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a53f8` | `ScoreManagerOptions::Load()` | method | `unknown_return_t` **slot** | none | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5440` | `ScoreManagerOptions::Reset()` | method | `unknown_return_t` **slot** | none | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5494` | `ScoreManagerOptions::Save() const` | method | `unknown_return_t` **slot** | none | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a54e4` | `ScoreManagerOptions::GetScoreManagerOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5528` | `ScoreManagerOptions::SetScoreOrder(ScoreManagerOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5554` | `ScoreManagerOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5630` | `ScoreManagerOptions::CreateScoreManagerOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a57fc` | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a58cc` | `ScoreManagerOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a59b8` | `ScoreManagerOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5a58` | `ScoreManagerOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5ae4` | `ScoreManagerOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5b70` | `ScoreManagerOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5c48` | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [323](../../../source-files/323-ScoreManagerOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:323` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286ad8c` | `ScoreManagerOptions::s_kScoreOrderCustom` | ≤ 2 | `__TEXT,__const` |
| `0x102bc2538` | `ScoreManagerOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2580` | `ScoreManagerOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc2598` | `ScoreManagerOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerOptions.h`.

<!-- header: global/S/ScoreManagerOptions.h -->
```cpp
// Draft header for `ScoreManagerOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ScoreManagerOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML scoreOrder
    uint8_t unknown_0x0002[6];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    ScoreManagerOptions();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateScoreManagerOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetScoreManagerOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetScoreOrder(ScoreManagerOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int16_t s_kScoreOrderCustom;  // 2 bytes at most, at `0x10286ad8c`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2538`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2580`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc2598`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ScoreManagerOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ScoreManagerOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ScoreManagerOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ScoreManagerOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
