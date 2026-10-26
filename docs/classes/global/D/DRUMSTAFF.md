# `DRUMSTAFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) (8), [222](../../../source-files/222-DRUMMAP.CPP.md) (7) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by DRUMSTAFF::SetWhichDrumLib; see docs/enigmaxml-fields/DRUMSTAFF.CreateMarkupMap.md
- field 0x0000 xml: `whichDrumLib` — Stored by DRUMSTAFF::SetWhichDrumLib; see docs/enigmaxml-fields/DRUMSTAFF.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2; write 8×2 | 5 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `whichDrumLib` |
| `0x0008` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003cb528` | `DRUMSTAFF::DRUMSTAFF()` | constructor | none | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb5d8` | `DRUMSTAFF::SaveDrumStaffAssignment(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbbb0` | `DRUMSTAFF::LoadDrumStaffAssignment(StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbbc8` | `DRUMSTAFF::DRUMSTAFF(short, bool)` | constructor | none | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbc10` | `DRUMSTAFF::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbc54` | `DRUMSTAFF::Sweep(short&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbcb8` | `DRUMSTAFF::Exist(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x100769154` | `DRUMSTAFF::GetDrumStaffSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769198` | `DRUMSTAFF::SetWhichDrumLib(DRUMSTAFF&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007691d0` | `DRUMSTAFF::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007692ac` | `DRUMSTAFF::CreateDrumStaffStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007692b8` | `DRUMSTAFF::CreateDrumStaffOrStyle(MarkupElement const&, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007693c8` | `DRUMSTAFF::CreateDrumStaff(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007693d4` | `DRUMSTAFF::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769428` | `DRUMSTAFF::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [443](../../../source-files/443-DrumStaffMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:443` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc45e0` | `DRUMSTAFF::markupReaderDrumStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bc4628` | `DRUMSTAFF::markupReaderDrumStaffStyle` | ≤ 72 | `__DATA,__common` |
| `0x102bc4670` | `DRUMSTAFF::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DRUMSTAFF.h`.

<!-- header: global/D/DRUMSTAFF.h -->
```cpp
// Draft header for `DRUMSTAFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DRUMSTAFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML whichDrumLib
    uint8_t unknown_0x0002[6];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    DRUMSTAFF();
    DRUMSTAFF(short a1, bool a2);
    // Methods.
    unknown_return_t CreateDrumStaff(MarkupElement const& a1, void* a2);
    unknown_return_t CreateDrumStaffOrStyle(MarkupElement const& a1, bool a2, void* a3);
    unknown_return_t CreateDrumStaffStyle(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Exist(short a1, bool a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetDrumStaffSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t LoadDrumStaffAssignment(StaffSpec const& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveDrumStaffAssignment(short a1, bool a2) const;
    unknown_return_t SetWhichDrumLib(DRUMSTAFF& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1, bool a2);
    // Static members.
    static uint8_t markupReaderDrumStaff[72];  // 72 bytes at most, at `0x102bc45e0`
    static uint8_t markupReaderDrumStaffStyle[72];  // 72 bytes at most, at `0x102bc4628`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4670`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DRUMSTAFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DRUMSTAFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DRUMSTAFF, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
