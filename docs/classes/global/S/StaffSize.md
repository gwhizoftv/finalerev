# `StaffSize`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StaffSize::SetStaffPercent; see docs/enigmaxml-fields/StaffSize.CreateMarkupMap.md
- field 0x0000 xml: `staffPercent` — Stored by StaffSize::SetStaffPercent; see docs/enigmaxml-fields/StaffSize.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `staffPercent` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad26e4` | `StaffSize::GetStaffSizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2728` | `StaffSize::SetStaffPercent(StaffSize&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2760` | `StaffSize::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad283c` | `StaffSize::CreateStaffSize(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2944` | `StaffSize::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad29ac` | `StaffSize::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc8088` | `StaffSize::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc80d0` | `StaffSize::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSize.h`.

<!-- header: global/S/StaffSize.h -->
```cpp
// Draft header for `StaffSize`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSize {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML staffPercent
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStaffSize(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetStaffSizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetStaffPercent(StaffSize& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc8088`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc80d0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSize, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
