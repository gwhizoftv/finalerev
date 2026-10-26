# `CROSSSTAFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 2 file ranges | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) (7), [489](../../../source-files/489-MASSEDIT.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by CROSSSTAFF::SetNoteID; see docs/enigmaxml-fields/CROSSSTAFF.CreateMarkupMap.md
- field 0x0000 xml: `noteID` — Stored by CROSSSTAFF::SetNoteID; see docs/enigmaxml-fields/CROSSSTAFF.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by CROSSSTAFF::SetInstrument; see docs/enigmaxml-fields/CROSSSTAFF.CreateMarkupMap.md
- field 0x0002 xml: `instrument` — Stored by CROSSSTAFF::SetInstrument; see docs/enigmaxml-fields/CROSSSTAFF.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteID` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `instrument` |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100744668` | `CROSSSTAFF::GetCrossStaffSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x1007446ac` | `CROSSSTAFF::SetNoteID(CROSSSTAFF&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x1007446d8` | `CROSSSTAFF::SetInstrument(CROSSSTAFF&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744704` | `CROSSSTAFF::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744840` | `CROSSSTAFF::CreateCrossStaff(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744948` | `CROSSSTAFF::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x1007449dc` | `CROSSSTAFF::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [434](../../../source-files/434-CrossStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x10081086c` | `CROSSSTAFF::LoadCrossStaff(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4398` | `CROSSSTAFF::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc43e0` | `CROSSSTAFF::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CROSSSTAFF.h`.

<!-- header: global/C/CROSSSTAFF.h -->
```cpp
// Draft header for `CROSSSTAFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CROSSSTAFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML noteID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML instrument
    uint8_t unknown_0x0004[116];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateCrossStaff(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetCrossStaffSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3) const;
    unknown_return_t LoadCrossStaff(int a1, short a2);
    unknown_return_t SetInstrument(CROSSSTAFF& a1, MarkupElement const& a2);
    unknown_return_t SetNoteID(CROSSSTAFF& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4398`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc43e0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CROSSSTAFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CROSSSTAFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(CROSSSTAFF, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(CROSSSTAFF, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
