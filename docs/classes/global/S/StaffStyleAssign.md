# `StaffStyleAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<StaffStyleAssign>` holds `SIZE_MAX / 24` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 2 file ranges | [499](../../../source-files/499-STFSTYLE.CPP.md) (12), [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) (10) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StaffStyleAssign::SetStyle; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x0000 xml: `style` — Stored by StaffStyleAssign::SetStyle; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by StaffStyleAssign::SetStartMeas; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x000c xml: `startMeas` — Stored by StaffStyleAssign::SetStartMeas; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x000e type: `int32_t` — Stored by StaffStyleAssign::SetStartEdu; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x000e xml: `startEdu` — Stored by StaffStyleAssign::SetStartEdu; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by StaffStyleAssign::SetEndMeas; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x0012 xml: `endMeas` — Stored by StaffStyleAssign::SetEndMeas; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by StaffStyleAssign::SetEndEdu; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md
- field 0x0014 xml: `endEdu` — Stored by StaffStyleAssign::SetEndEdu; see docs/enigmaxml-fields/StaffStyleAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; write 2×2 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `style` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `startMeas` |
| `0x000e` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `startEdu` |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `endMeas` |
| `0x0014` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `endEdu` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100363fe0` | `StaffStyleAssign::GetStaffStyleAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100364024` | `StaffStyleAssign::SetStyle(StaffStyleAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x10036405c` | `StaffStyleAssign::SetStartMeas(StaffStyleAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100364094` | `StaffStyleAssign::SetEndEdu(StaffStyleAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x1003640cc` | `StaffStyleAssign::SetStartEdu(StaffStyleAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x1003640f8` | `StaffStyleAssign::SetEndMeas(StaffStyleAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100364124` | `StaffStyleAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x10036435c` | `StaffStyleAssign::CreateStaffStyleAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x1003644d8` | `StaffStyleAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100364584` | `StaffStyleAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [198](../../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x10082f9e8` | `StaffStyleAssign::IsStyleInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008303a0` | `StaffStyleAssign::DuplicateStyleAssignments(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100832dd8` | `StaffStyleAssign::GetFirstStyleAssign(short, short&, short&, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100832fb4` | `StaffStyleAssign::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008361f0` | `StaffStyleAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083623c` | `StaffStyleAssign::LoadStaffStyleAssign(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008362a8` | `StaffStyleAssign::SaveStaffStyleAssign(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083630c` | `StaffStyleAssign::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836334` | `StaffStyleAssign::ExistPart(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836544` | `StaffStyleAssign::RangeCompareProc(StaffStyleAssign const*, StaffStyleAssign const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008365b0` | `StaffStyleAssign::StyleCompareProc(StaffStyleAssign const*, StaffStyleAssign const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836614` | `StaffStyleAssign::IsSharedWithScore(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf948` | `StaffStyleAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf990` | `StaffStyleAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffStyleAssign.h`.

<!-- header: global/S/StaffStyleAssign.h -->
```cpp
// Draft header for `StaffStyleAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffStyleAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML style
    uint8_t unknown_0x0002[10];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML startMeas
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses; EnigmaXML startEdu
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML endMeas
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML endEdu
    uint8_t unknown_0x0018[80];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStaffStyleAssign(MarkupElement const& a1, void* a2);
    unknown_return_t DuplicateStyleAssignments(short a1, short a2);
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t ExistPart(short a1, short a2, short a3);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFirstStyleAssign(short a1, short& a2, short& a3, int& a4, short& a5);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetStaffStyleAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t IsSharedWithScore(short a1) const;
    unknown_return_t IsStyleInUse(short a1, short a2, short a3);
    unknown_return_t LoadStaffStyleAssign(short a1, short a2, short a3, short* a4);
    unknown_return_t RangeCompareProc(StaffStyleAssign const* a1, StaffStyleAssign const* a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveStaffStyleAssign(short a1, short a2, short a3) const;
    unknown_return_t SetEndEdu(StaffStyleAssign& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(StaffStyleAssign& a1, MarkupElement const& a2);
    unknown_return_t SetStartEdu(StaffStyleAssign& a1, MarkupElement const& a2);
    unknown_return_t SetStartMeas(StaffStyleAssign& a1, MarkupElement const& a2);
    unknown_return_t SetStyle(StaffStyleAssign& a1, MarkupElement const& a2);
    unknown_return_t StyleCompareProc(StaffStyleAssign const* a1, StaffStyleAssign const* a2);
    unknown_return_t Sweep(short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf948`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf990`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(StaffStyleAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
