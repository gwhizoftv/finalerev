# `HPTechniqueName`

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
| Functions | 8 in 2 file ranges | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) (6), [130](../../../source-files/130-Technique.cpp.md) (2) |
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
| `0x10024d6e4` | `HPTechniqueName::HPTechniqueName(unsigned short, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d748` | `HPTechniqueName::SaveHPTechniqueName(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10085caf8` | `HPTechniqueName::GetHPTechniqueNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cb3c` | `HPTechniqueName::SetName(HPTechniqueName&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cba0` | `HPTechniqueName::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cc7c` | `HPTechniqueName::CreateHPTechniqueName(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cd8c` | `HPTechniqueName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cdf4` | `HPTechniqueName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [512](../../../source-files/512-HPTechniqueNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:512` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5968` | `HPTechniqueName::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc59b0` | `HPTechniqueName::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HPTechniqueName.h`.

<!-- header: global/H/HPTechniqueName.h -->
```cpp
// Draft header for `HPTechniqueName`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HPTechniqueName {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[108];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    HPTechniqueName(unsigned short a1, unsigned short a2);
    // Methods.
    unknown_return_t CreateHPTechniqueName(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetHPTechniqueNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3) const;
    unknown_return_t SaveHPTechniqueName(unsigned short a1, unsigned short a2);
    unknown_return_t SetName(HPTechniqueName& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5968`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc59b0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HPTechniqueName, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(HPTechniqueName, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
