# `MultimeasureRestOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 1 file range | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0018 type: `int16_t` — Stored by MultimeasureRestOptions::SetAutoUpdateMmRests; see docs/enigmaxml-fields/MultimeasureRestOptions.CreateMarkupMap.md
- field 0x0018 xml: `autoUpdateMmRests` — Stored by MultimeasureRestOptions::SetAutoUpdateMmRests; see docs/enigmaxml-fields/MultimeasureRestOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `autoUpdateMmRests` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10095b8b0` | `MultimeasureRestOptions::MultimeasureRestOptions(MultimeasureRestOptions const&)` | constructor | none | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b8fc` | `MultimeasureRestOptions::operator=(MultimeasureRestOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b920` | `MultimeasureRestOptions::Load()` | method | `unknown_return_t` **slot** | none | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b968` | `MultimeasureRestOptions::Reset()` | method | `unknown_return_t` **slot** | none | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095b9e4` | `MultimeasureRestOptions::Save() const` | method | `unknown_return_t` **slot** | none | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ba34` | `MultimeasureRestOptions::GetMultimeasRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ba78` | `MultimeasureRestOptions::SetAutoUpdateMmRests(MultimeasureRestOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095ba84` | `MultimeasureRestOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095bb60` | `MultimeasureRestOptions::CreateMultimeasureRestOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095bd7c` | `MultimeasureRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095be4c` | `MultimeasureRestOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095bf60` | `MultimeasureRestOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095c12c` | `MultimeasureRestOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095c1b8` | `MultimeasureRestOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095c244` | `MultimeasureRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |
| `0x10095c338` | `MultimeasureRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [562](../../../source-files/562-MultimeasureRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:562` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6cd0` | `MultimeasureRestOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6d18` | `MultimeasureRestOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc6d30` | `MultimeasureRestOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MultimeasureRestOptions.h`.

<!-- header: global/M/MultimeasureRestOptions.h -->
```cpp
// Draft header for `MultimeasureRestOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MultimeasureRestOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML autoUpdateMmRests
    uint8_t unknown_0x001a[5];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    MultimeasureRestOptions(MultimeasureRestOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMultimeasureRestOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetMultimeasRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAutoUpdateMmRests(MultimeasureRestOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(MultimeasureRestOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6cd0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6d18`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc6d30`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MultimeasureRestOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MultimeasureRestOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MultimeasureRestOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
