# `HPTechniqueFilter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 2 file ranges | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) (6), [130](../../../source-files/130-Technique.cpp.md) (2) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x006c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10024d758` | `HPTechniqueFilter::HPTechniqueFilter(unsigned short, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d7bc` | `HPTechniqueFilter::SaveHPTechniqueFilter(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10066cbac` | `HPTechniqueFilter::GetHPTechniqueFilterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cbf0` | `HPTechniqueFilter::SetFilter(HPTechniqueFilter&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cc54` | `HPTechniqueFilter::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cd30` | `HPTechniqueFilter::CreateHPTechniqueFilter(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066ce2c` | `HPTechniqueFilter::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066ce94` | `HPTechniqueFilter::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [377](../../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:377` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3578` | `HPTechniqueFilter::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc35c0` | `HPTechniqueFilter::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HPTechniqueFilter.h`.

<!-- header: global/H/HPTechniqueFilter.h -->
```cpp
// Draft header for `HPTechniqueFilter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HPTechniqueFilter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[108];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    HPTechniqueFilter(unsigned short a1, unsigned short a2);
    // Methods.
    unknown_return_t CreateHPTechniqueFilter(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetHPTechniqueFilterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3) const;
    unknown_return_t SaveHPTechniqueFilter(unsigned short a1, unsigned short a2);
    unknown_return_t SetFilter(HPTechniqueFilter& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3578`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc35c0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HPTechniqueFilter, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(HPTechniqueFilter, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
