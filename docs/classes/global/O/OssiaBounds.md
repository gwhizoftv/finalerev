# `OssiaBounds`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 2 file ranges | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) (9), [204](../../../source-files/204-ARBMUSIC.CPP.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by OssiaBounds::SetTopAdd; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x0000 xml: `topAdd` — Stored by OssiaBounds::SetTopAdd; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by OssiaBounds::SetLeftAdd; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x0004 xml: `leftAdd` — Stored by OssiaBounds::SetLeftAdd; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by OssiaBounds::SetRightAdd; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x0008 xml: `rightAdd` — Stored by OssiaBounds::SetRightAdd; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by OssiaBounds::SetCenterPull; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md
- field 0x000a xml: `centerPull` — Stored by OssiaBounds::SetCenterPull; see docs/enigmaxml-fields/OssiaBounds.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `topAdd` |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `leftAdd` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `rightAdd` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `centerPull` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036f3f4` | `OssiaBounds::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10037763c` | `OssiaBounds::GetOssiaBoundsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377680` | `OssiaBounds::SetTopAdd(OssiaBounds&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x1003776ac` | `OssiaBounds::SetLeftAdd(OssiaBounds&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x1003776d8` | `OssiaBounds::SetRightAdd(OssiaBounds&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377704` | `OssiaBounds::SetCenterPull(OssiaBounds&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377730` | `OssiaBounds::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377914` | `OssiaBounds::CreateOssiaBounds(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377a20` | `OssiaBounds::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377a78` | `OssiaBounds::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfb58` | `OssiaBounds::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfba0` | `OssiaBounds::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OssiaBounds.h`.

<!-- header: global/O/OssiaBounds.h -->
```cpp
// Draft header for `OssiaBounds`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OssiaBounds {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML topAdd
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML leftAdd
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML rightAdd
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML centerPull
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateOssiaBounds(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetOssiaBoundsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SetCenterPull(OssiaBounds& a1, MarkupElement const& a2);
    unknown_return_t SetLeftAdd(OssiaBounds& a1, MarkupElement const& a2);
    unknown_return_t SetRightAdd(OssiaBounds& a1, MarkupElement const& a2);
    unknown_return_t SetTopAdd(OssiaBounds& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfb58`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfba0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OssiaBounds, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(OssiaBounds, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(OssiaBounds, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OssiaBounds, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(OssiaBounds, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
