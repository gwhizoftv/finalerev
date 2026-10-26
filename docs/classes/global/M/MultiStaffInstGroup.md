# `MultiStaffInstGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 35, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 36 in 2 file ranges | [159](../../../source-files/159-CHRDPROC.CPP.md) (28), [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) (8) |
| Declared in the header | 35 functions; 1 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MultiStaffInstGroup::SetStaffNum1; see docs/enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md
- field 0x0000 xml: `staffNum1` — Stored by MultiStaffInstGroup::SetStaffNum1; see docs/enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MultiStaffInstGroup::SetStaffNum2; see docs/enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md
- field 0x0002 xml: `staffNum2` — Stored by MultiStaffInstGroup::SetStaffNum2; see docs/enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MultiStaffInstGroup::SetStaffNum3; see docs/enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md
- field 0x0004 xml: `staffNum3` — Stored by MultiStaffInstGroup::SetStaffNum3; see docs/enigmaxml-fields/MultiStaffInstGroup.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×18; write 2×7 | 19 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `staffNum1` |
| `0x0002` | 2 | read 2×11; write 2×2 | 11 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `staffNum2` |
| `0x0004` | 2 | read 2×9; write 2×2 | 9 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `staffNum3` |
| `0x000c` | 2 | read 2×2; write 2×3 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e58b8` | `MultiStaffInstGroup::LoadMultiStaffInstGroup(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e592c` | `MultiStaffInstGroup::SaveMultiStaffInstGroup(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e59f4` | `MultiStaffInstGroup::IsEmpty() const` | method | `unknown_return_t` **slot** | none | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5a2c` | `MultiStaffInstGroup::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5a58` | `MultiStaffInstGroup::AddStaff(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5a84` | `MultiStaffInstGroup::RemoveStaff(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5abc` | `MultiStaffInstGroup::ContainsStaff(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5afc` | `MultiStaffInstGroup::CountStaves() const` | method | `unknown_return_t` **slot** | none | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5b2c` | `MultiStaffInstGroup::operator[](int) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5bac` | `MultiStaffInstGroup::FindMultiStaffInstGroup(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5c44` | `MultiStaffInstGroup::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5ca4` | `MultiStaffInstGroup::FindMultiStaffInstGroupWithStaffGroup(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5d0c` | `MultiStaffInstGroup::GetNewGroupID()` | method | `unknown_return_t` **slot** | none | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5dc8` | `MultiStaffInstGroup::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5e28` | `MultiStaffInstGroup::RecalcStaffGroupIDForAllParts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e5ec4` | `MultiStaffInstGroup::RecalcStaffGroupID(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e60e8` | `MultiStaffInstGroup::RecalcAllStaffGroupIDsForPart()` | method | `unknown_return_t` **slot** | none | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e615c` | `MultiStaffInstGroup::CalculateSlotRange(IULIST const&, short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6260` | `MultiStaffInstGroup::GetStaffGroupsForMeasRange(MeasRange, FinVector<short>&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6470` | `MultiStaffInstGroup::GetTopIUMasterSlot() const` | method | `unknown_return_t` **slot** | none | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6514` | `MultiStaffInstGroup::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6598` | `MultiStaffInstGroup::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e65fc` | `MultiStaffInstGroup::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e667c` | `MultiStaffInstGroup::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e66b0` | `MultiStaffInstGroup::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6720` | `MultiStaffInstGroup::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6790` | `MultiStaffInstGroup::UpdateStaffNums(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e69ac` | `MultiStaffInstGroup::DeleteUnused()` | method | `unknown_return_t` **slot** | none | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x10034be08` | `MultiStaffInstGroup::GetMultiStaffInstGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034be4c` | `MultiStaffInstGroup::SetStaffNum1(MultiStaffInstGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034be78` | `MultiStaffInstGroup::SetStaffNum2(MultiStaffInstGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bea4` | `MultiStaffInstGroup::SetStaffNum3(MultiStaffInstGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bed0` | `MultiStaffInstGroup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c060` | `MultiStaffInstGroup::CreateMultiStaffInstGroup(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c158` | `MultiStaffInstGroup::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c1a4` | `MultiStaffInstGroup::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [190](../../../source-files/190-MultiStaffInstGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:190` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf6f0` | `MultiStaffInstGroup::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf738` | `MultiStaffInstGroup::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MultiStaffInstGroup.h`.

<!-- header: global/M/MultiStaffInstGroup.h -->
```cpp
// Draft header for `MultiStaffInstGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MultiStaffInstGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML staffNum1
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML staffNum2
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML staffNum3
    uint8_t unknown_0x0006[6];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[90];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t AddStaff(short a1);
    unknown_return_t CalculateSlotRange(IULIST const& a1, short& a2, short& a3) const;
    unknown_return_t ContainsStaff(short a1) const;
    unknown_return_t CountStaves() const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMultiStaffInstGroup(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t DeleteUnused();
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FindMultiStaffInstGroup(short a1);
    unknown_return_t FindMultiStaffInstGroupWithStaffGroup(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetMultiStaffInstGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetNewGroupID();
    // MultiStaffInstGroup::GetStaffGroupsForMeasRange(MeasRange, FinVector<short>&, bool, bool) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetTopIUMasterSlot() const;
    unknown_return_t IsEmpty() const;
    unknown_return_t LoadMultiStaffInstGroup(short a1);
    unknown_return_t RecalcAllStaffGroupIDsForPart();
    unknown_return_t RecalcStaffGroupID(bool a1);
    unknown_return_t RecalcStaffGroupIDForAllParts(short a1);
    unknown_return_t RemoveStaff(short a1);
    unknown_return_t SaveMultiStaffInstGroup(short a1) const;
    unknown_return_t SetStaffNum1(MultiStaffInstGroup& a1, MarkupElement const& a2);
    unknown_return_t SetStaffNum2(MultiStaffInstGroup& a1, MarkupElement const& a2);
    unknown_return_t SetStaffNum3(MultiStaffInstGroup& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    unknown_return_t UpdateStaffNums(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> a1);
    unknown_return_t operator[](int a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf6f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf738`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MultiStaffInstGroup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MultiStaffInstGroup, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MultiStaffInstGroup, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MultiStaffInstGroup, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MultiStaffInstGroup, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
