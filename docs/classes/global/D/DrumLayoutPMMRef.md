# `DrumLayoutPMMRef`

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
| Functions | 10 in 2 file ranges | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) (6), [222](../../../source-files/222-DRUMMAP.CPP.md) (4) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by DrumLayoutPMMRef::SetPercMapRefID; see docs/enigmaxml-fields/DrumLayoutPMMRef.CreateMarkupMap.md
- field 0x0000 xml: `percMapRefID` — Stored by DrumLayoutPMMRef::SetPercMapRefID; see docs/enigmaxml-fields/DrumLayoutPMMRef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `percMapRefID` |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ccb3c` | `DrumLayoutPMMRef::Load(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb50` | `DrumLayoutPMMRef::Save(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb60` | `DrumLayoutPMMRef::Exist(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb70` | `DrumLayoutPMMRef::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x100591934` | `DrumLayoutPMMRef::GetDrumLayoutPmmRefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:319` |
| `0x100591978` | `DrumLayoutPMMRef::SetPercMapRefID(DrumLayoutPMMRef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:319` |
| `0x1005919a4` | `DrumLayoutPMMRef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:319` |
| `0x100591a80` | `DrumLayoutPMMRef::CreateDrumLayoutPmmRef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:319` |
| `0x100591b64` | `DrumLayoutPMMRef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:319` |
| `0x100591bb0` | `DrumLayoutPMMRef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [319](../../../source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:319` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2498` | `DrumLayoutPMMRef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc24e0` | `DrumLayoutPMMRef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DrumLayoutPMMRef.h`.

<!-- header: global/D/DrumLayoutPMMRef.h -->
```cpp
// Draft header for `DrumLayoutPMMRef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DrumLayoutPMMRef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML percMapRefID
    uint8_t unknown_0x0002[102];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateDrumLayoutPmmRef(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t Exist(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetDrumLayoutPmmRefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t Load(unsigned short a1);
    unknown_return_t Save(unsigned short a1);
    unknown_return_t SetPercMapRefID(DrumLayoutPMMRef& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2498`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc24e0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DrumLayoutPMMRef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DrumLayoutPMMRef, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
