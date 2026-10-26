# `ShowStaffList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, constructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 144 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 37 in 2 file ranges | [320](../../../source-files/320-SERCHIL.CPP.md) (27), [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) (10) |
| Declared in the header | 35 functions; 2 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×18; write 4×3 | 7 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×4; write 2×6 | 8 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 16×7; write 8×1 | 6 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 16×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0060` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 16×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10059231c` | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE)` | constructor | none | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592378` | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059245c` | `ShowStaffList::LoadShowStaffList(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592538` | `ShowStaffList::operator=(ShowStaffList const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005925b0` | `ShowStaffList::LoadListForTag(short, FinVector<short>&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592730` | `ShowStaffList::LoadName(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005927a0` | `ShowStaffList::SaveShowStaffList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592910` | `ShowStaffList::NewShowStaffList(STAFFLIST_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592948` | `ShowStaffList::FindOrCreateStaffList(bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592ca4` | `ShowStaffList::SweepShowStaffList(STAFFLIST_TYPE, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592d10` | `ShowStaffList::Equivalent(ShowStaffList const&, ShowStaffList const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592e1c` | `ShowStaffList::Clear()` | method | `unknown_return_t` **slot** | none | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592e90` | `ShowStaffList::FindTopInstScore(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592fe0` | `ShowStaffList::FindTopInstPart(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005930f4` | `ShowStaffList::AddListElement(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059317c` | `ShowStaffList::AdjustShowStaffList(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593214` | `ShowStaffList::AdjustList(FinVector<short>&, unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059335c` | `ShowStaffList::CopyPartsListToScoreList()` | method | `unknown_return_t` **slot** | none | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005933b0` | `ShowStaffList::SimpleSearchStaffList(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593424` | `ShowStaffList::IsAllStaves(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005934d8` | `ShowStaffList::HandleNewStaffForMarkings(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005936d4` | `ShowStaffList::GetListPtr(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593744` | `ShowStaffList::SearchStaffList(short, short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593850` | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593a30` | `ShowStaffList::IsListEmpty() const` | method | `unknown_return_t` **slot** | none | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593a80` | `ShowStaffList::DeleteShowStaffList(STAFFLIST_TYPE, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593b0c` | `ShowStaffList::ExistShowStaffList(STAFFLIST_TYPE, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [320](../../../source-files/320-SERCHIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10077c358` | `ShowStaffList::GetMarkupTagName(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c3c0` | `ShowStaffList::GetShowStaffListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c404` | `ShowStaffList::SetName(ShowStaffList&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c468` | `ShowStaffList::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c544` | `ShowStaffList::CreateShowStaffList_Category(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c554` | `ShowStaffList::CreateShowStaffList(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c754` | `ShowStaffList::CreateShowStaffList_Repeat(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c764` | `ShowStaffList::CreateShowStaffList_StaffAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c774` | `ShowStaffList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c894` | `ShowStaffList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [454](../../../source-files/454-ShowStaffListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:454` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286aa98` | `ShowStaffList::StaffListTags` | ≤ 30 | `__TEXT,__const` |
| `0x102bc4850` | `ShowStaffList::markupReaderCategory` | ≤ 72 | `__DATA,__common` |
| `0x102bc4898` | `ShowStaffList::markupReaderRepeat` | ≤ 72 | `__DATA,__common` |
| `0x102bc48e0` | `ShowStaffList::markupReaderStaffAssign` | ≤ 72 | `__DATA,__common` |
| `0x102bc4928` | `ShowStaffList::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ShowStaffList.h`.

<!-- header: global/S/ShowStaffList.h -->
```cpp
// Draft header for `ShowStaffList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ShowStaffList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[26];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[16];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[24];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    // Constructors and destructor.
    ShowStaffList(STAFFLIST_TYPE a1);
    ShowStaffList(STAFFLIST_TYPE a1, short a2, bool a3);
    // Methods.
    unknown_return_t AddListElement(short a1, short a2);
    // ShowStaffList::AdjustList(FinVector<short>&, unsigned short, unsigned short, short) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t AdjustShowStaffList(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t Clear();
    unknown_return_t CopyPartsListToScoreList();
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateShowStaffList(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateShowStaffList_Category(MarkupElement const& a1, void* a2);
    unknown_return_t CreateShowStaffList_Repeat(MarkupElement const& a1, void* a2);
    unknown_return_t CreateShowStaffList_StaffAssign(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteShowStaffList(STAFFLIST_TYPE a1, short a2);
    unknown_return_t Equivalent(ShowStaffList const& a1, ShowStaffList const& a2);
    unknown_return_t ExistShowStaffList(STAFFLIST_TYPE a1, short a2);
    unknown_return_t FindOrCreateStaffList(bool a1, bool* a2);
    unknown_return_t FindTopInstPart(unsigned short a1);
    unknown_return_t FindTopInstScore(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetListPtr(short a1) const;
    unknown_return_t GetMarkupTagName(short a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetShowStaffListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t HandleNewStaffForMarkings(short a1);
    unknown_return_t IsAllStaves(short a1, short a2);
    unknown_return_t IsListEmpty() const;
    // ShowStaffList::LoadListForTag(short, FinVector<short>&, bool&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadName(short a1, bool a2);
    unknown_return_t LoadShowStaffList(short a1, bool a2);
    unknown_return_t NewShowStaffList(STAFFLIST_TYPE a1);
    unknown_return_t SaveShowStaffList(short a1);
    unknown_return_t SearchScorePartsStaffLists(short a1, short a2, short a3, unsigned short a4, short a5) const;
    unknown_return_t SearchStaffList(short a1, short a2, unsigned short a3, short a4) const;
    unknown_return_t SetName(ShowStaffList& a1, MarkupElement const& a2);
    unknown_return_t SimpleSearchStaffList(short a1, short a2) const;
    unknown_return_t SweepShowStaffList(STAFFLIST_TYPE a1, short& a2);
    unknown_return_t operator=(ShowStaffList const& a1);
    // Static members.
    static uint8_t StaffListTags[30];  // 30 bytes at most, at `0x10286aa98`
    static uint8_t markupReaderCategory[72];  // 72 bytes at most, at `0x102bc4850`
    static uint8_t markupReaderRepeat[72];  // 72 bytes at most, at `0x102bc4898`
    static uint8_t markupReaderStaffAssign[72];  // 72 bytes at most, at `0x102bc48e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4928`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ShowStaffList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(ShowStaffList, field_0x0088) == 0x88, "");
#pragma clang diagnostic pop
```
