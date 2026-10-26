# `MarkingsList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 33 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 2 file ranges | [501](../../../source-files/501-ExprAssigns.cpp.md) (9), [215](../../../source-files/215-MarkingsListMarkup.cpp.md) (8) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0010 type: `int64_t` — Stored by MarkingsList::SetItem; see docs/enigmaxml-fields/MarkingsList.CreateMarkupMap.md
- field 0x0010 xml: `item` — Stored by MarkingsList::SetItem; see docs/enigmaxml-fields/MarkingsList.CreateMarkupMap.md
- field 0x0020 type: `uint8_t` — Stored by MarkingsList::SetItem; see docs/enigmaxml-fields/MarkingsList.CreateMarkupMap.md
- field 0x0020 xml: `item` — Stored by MarkingsList::SetItem; see docs/enigmaxml-fields/MarkingsList.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | read 4×2; read 8×1; read 16×11; write 16×1 | 8 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 4×2; write 8×3 | 4 | `int64_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `item` |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 1 | read 1×1; write 1×6 | 5 | `uint8_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `item` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003a55a8` | `MarkingsList::GetMarkingsListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a55ec` | `MarkingsList::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a5754` | `MarkingsList::SetItem(MarkingsList&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a57b4` | `MarkingsList::SetCmper(MarkingsList&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a57e4` | `MarkingsList::SetTag(MarkingsList&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a589c` | `MarkingsList::CreateMarkingsList(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a5a0c` | `MarkingsList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x1003a5aac` | `MarkingsList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [215](../../../source-files/215-MarkingsListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:215` |
| `0x100841d00` | `MarkingsList::SaveMarkingsList(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841dc8` | `MarkingsList::LoadMarkingsListSub()` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841e74` | `MarkingsList::LoadMarkingsList()` | method | `unknown_return_t` **slot** | none | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842290` | `MarkingsList::AddItem(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084239c` | `MarkingsList::InsertItem(int, SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008423a8` | `MarkingsList::FindItem(SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842404` | `MarkingsList::DeleteItem(SelectionDialogItem const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008424e4` | `MarkingsList::SwapItems(SelectionDialogItem const&, SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842618` | `MarkingsList::IsMarkingsListItem(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [501](../../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:501` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfc58` | `MarkingsList::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfca0` | `MarkingsList::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkingsList.h`.

<!-- header: global/M/MarkingsList.h -->
```cpp
// Draft header for `MarkingsList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkingsList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses; EnigmaXML item
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses; EnigmaXML item
    // Methods.
    unknown_return_t AddItem(SelectionDialogItem const& a1);
    unknown_return_t CreateMarkingsList(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteItem(SelectionDialogItem const& a1, bool a2);
    unknown_return_t FindItem(SelectionDialogItem const& a1) const;
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkingsListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InsertItem(int a1, SelectionDialogItem const& a2);
    unknown_return_t IsMarkingsListItem(SelectionDialogItem const& a1);
    unknown_return_t LoadMarkingsList();
    unknown_return_t LoadMarkingsListSub();
    unknown_return_t SaveMarkingsList(bool a1);
    unknown_return_t SetCmper(MarkingsList& a1, MarkupElement const& a2);
    unknown_return_t SetItem(MarkingsList& a1, MarkupElement const& a2);
    unknown_return_t SetTag(MarkingsList& a1, MarkupElement const& a2);
    unknown_return_t SwapItems(SelectionDialogItem const& a1, SelectionDialogItem const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfc58`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfca0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkingsList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MarkingsList, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MarkingsList, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MarkingsList, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MarkingsList, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
