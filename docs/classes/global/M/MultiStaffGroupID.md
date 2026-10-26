# `MultiStaffGroupID`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) (6), [159](../../../source-files/159-CHRDPROC.CPP.md) (3) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MultiStaffGroupID::SetStaffGroupID; see docs/enigmaxml-fields/MultiStaffGroupID.CreateMarkupMap.md
- field 0x0000 xml: `staffGroupID` — Stored by MultiStaffGroupID::SetStaffGroupID; see docs/enigmaxml-fields/MultiStaffGroupID.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `staffGroupID` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100271e24` | `MultiStaffGroupID::GetMultiStaffGroupIDSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271e68` | `MultiStaffGroupID::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271f1c` | `MultiStaffGroupID::SetStaffGroupID(MultiStaffGroupID&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100271f7c` | `MultiStaffGroupID::CreateMultiStaffGroupID(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100272070` | `MultiStaffGroupID::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002720bc` | `MultiStaffGroupID::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [145](../../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002e5d34` | `MultiStaffGroupID::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6a44` | `MultiStaffGroupID::LoadMultiStaffGroupID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6a5c` | `MultiStaffGroupID::SaveMultiStaffGroupID(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbdf08` | `MultiStaffGroupID::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbdf50` | `MultiStaffGroupID::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MultiStaffGroupID.h`.

<!-- header: global/M/MultiStaffGroupID.h -->
```cpp
// Draft header for `MultiStaffGroupID`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MultiStaffGroupID {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML staffGroupID
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMultiStaffGroupID(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetMultiStaffGroupIDSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadMultiStaffGroupID(short a1, short a2);
    unknown_return_t SaveMultiStaffGroupID(short a1, short a2) const;
    unknown_return_t SetStaffGroupID(MultiStaffGroupID& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbdf08`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbdf50`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MultiStaffGroupID, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
