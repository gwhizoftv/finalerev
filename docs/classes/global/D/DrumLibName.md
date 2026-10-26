# `DrumLibName`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100437668` | `DrumLibName::DrumLibName(unsigned short)` | constructor | none | `a1` **slots** | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |
| `0x1004376b0` | `DrumLibName::GetDrumLibNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |
| `0x1004376f4` | `DrumLibName::SetName(DrumLibName&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |
| `0x10043774c` | `DrumLibName::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |
| `0x100437828` | `DrumLibName::CreateDrumLibName(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |
| `0x100437938` | `DrumLibName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |
| `0x100437998` | `DrumLibName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [248](../../../source-files/248-DrumLibNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:248` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0b08` | `DrumLibName::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0b50` | `DrumLibName::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DrumLibName.h`.

<!-- header: global/D/DrumLibName.h -->
```cpp
// Draft header for `DrumLibName`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DrumLibName {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[104];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Constructors and destructor.
    DrumLibName(unsigned short a1);
    // Methods.
    unknown_return_t CreateDrumLibName(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetDrumLibNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t SetName(DrumLibName& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0b08`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0b50`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DrumLibName, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
