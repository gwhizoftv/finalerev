# `StaffOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 2 file ranges | [96](../../../source-files/096-StaffOptions.cpp.md) (20), [217](../../../source-files/217-LIBROTS.CPP.md) (1) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 22 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by StaffOptions::SetStaffSeparation; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0000 xml: `staffSeparation` — Stored by StaffOptions::SetStaffSeparation; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by StaffOptions::SetStaffSeparIncr; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0004 xml: `staffSeparIncr` — Stored by StaffOptions::SetStaffSeparIncr; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by StaffOptions::SetAutoAdjustStaffSepar; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0008 xml: `autoAdjustStaffSepar` — Stored by StaffOptions::SetAutoAdjustStaffSepar; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by StaffOptions::SetNamePos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x000c xml: `namePos` — Stored by StaffOptions::SetNamePos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by StaffOptions::SetNamePos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0010 xml: `namePos` — Stored by StaffOptions::SetNamePos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0012 type: `int32_t` — Stored by StaffOptions::SetNamePosAbbrv; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0012 xml: `namePosAbbrv` — Stored by StaffOptions::SetNamePosAbbrv; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by StaffOptions::SetNamePosAbbrv; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0016 xml: `namePosAbbrv` — Stored by StaffOptions::SetNamePosAbbrv; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0018 type: `int32_t` — Stored by StaffOptions::SetGroupNameFullPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0018 xml: `groupNameFullPos` — Stored by StaffOptions::SetGroupNameFullPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by StaffOptions::SetGroupNameFullPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x001c xml: `groupNameFullPos` — Stored by StaffOptions::SetGroupNameFullPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x001e type: `int32_t` — Stored by StaffOptions::SetGroupNameAbbrvPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x001e xml: `groupNameAbbrvPos` — Stored by StaffOptions::SetGroupNameAbbrvPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by StaffOptions::SetGroupNameAbbrvPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md
- field 0x0022 xml: `groupNameAbbrvPos` — Stored by StaffOptions::SetGroupNameAbbrvPos; see docs/enigmaxml-fields/StaffOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 8×2 | 4 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `staffSeparation` |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `staffSeparIncr` |
| `0x0008` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `autoAdjustStaffSepar` |
| `0x000c` | 4 | read 4×1; write 4×1 | 1 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `namePos` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×1 | 2 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `namePos` |
| `0x0012` | 4 | read 4×1; write 4×1 | 1 | `int32_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `namePosAbbrv` |
| `0x0016` | 2 | read 2×1; write 2×1 | 1 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `namePosAbbrv` |
| `0x0018` | 4 | read 4×1; write 4×1 | 1 | `int32_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `groupNameFullPos` |
| `0x001c` | 2 | read 2×1; write 2×1 | 1 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `groupNameFullPos` |
| `0x001e` | 4 | read 4×1; write 4×1 | 1 | `int32_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `groupNameAbbrvPos` |
| `0x0022` | 2 | read 2×1; write 2×1 | 1 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `groupNameAbbrvPos` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001be0e0` | `StaffOptions::GetStaffOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be124` | `StaffOptions::SetStaffSeparation(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be150` | `StaffOptions::SetStaffSeparIncr(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be17c` | `StaffOptions::SetAutoAdjustStaffSepar(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be188` | `StaffOptions::SetNamePos(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be1e0` | `StaffOptions::SetNamePosAbbrv(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be238` | `StaffOptions::SetGroupNameFullPos(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be290` | `StaffOptions::SetGroupNameAbbrvPos(StaffOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be2e8` | `StaffOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be5c8` | `StaffOptions::CreateStaffOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be798` | `StaffOptions::Load()` | method | `unknown_return_t` **slot** | none | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be7e0` | `StaffOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001be8b0` | `StaffOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001beb10` | `StaffOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bed34` | `StaffOptions::Reset()` | method | `unknown_return_t` **slot** | none | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bedc4` | `StaffOptions::Save() const` | method | `unknown_return_t` **slot** | none | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bee14` | `StaffOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001beea0` | `StaffOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bef2c` | `StaffOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bf020` | `StaffOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1003ba0fc` | `StaffOptions::StaffOptions()` | constructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102859eb8` | `StaffOptions::s_kDefaultStaffSepar` | ≤ 4 | `__TEXT,__const` |
| `0x102859ebc` | `StaffOptions::s_kDefaultStaffSeparFirst` | ≤ 4 | `__TEXT,__const` |
| `0x102859ec0` | `StaffOptions::s_kDefaultStaffSeparPart` | ≤ 4 | `__TEXT,__const` |
| `0x102bbcca8` | `StaffOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbccf0` | `StaffOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbcd08` | `StaffOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffOptions.h`.

<!-- header: global/S/StaffOptions.h -->
```cpp
// Draft header for `StaffOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML staffSeparation
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML staffSeparIncr
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML autoAdjustStaffSepar
    uint8_t unknown_0x000a[2];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML namePos
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML namePos
    int32_t field_0x0012;  // +0x12, 4 bytes, observed accesses; EnigmaXML namePosAbbrv
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML namePosAbbrv
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses; EnigmaXML groupNameFullPos
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML groupNameFullPos
    int32_t field_0x001e;  // +0x1e, 4 bytes, observed accesses; EnigmaXML groupNameAbbrvPos
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML groupNameAbbrvPos
    // Constructors and destructor.
    StaffOptions();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStaffOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetStaffOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAutoAdjustStaffSepar(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGroupNameAbbrvPos(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGroupNameFullPos(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNamePos(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNamePosAbbrv(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStaffSeparIncr(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStaffSeparation(StaffOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int32_t s_kDefaultStaffSepar;  // 4 bytes at most, at `0x102859eb8`
    static int32_t s_kDefaultStaffSeparFirst;  // 4 bytes at most, at `0x102859ebc`
    static int32_t s_kDefaultStaffSeparPart;  // 4 bytes at most, at `0x102859ec0`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbcca8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbccf0`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbcd08`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(StaffOptions, field_0x0022) == 0x22, "");
#pragma clang diagnostic pop
```
