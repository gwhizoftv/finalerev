# `EntryPartFieldDetail`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 124 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 2 file ranges | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (12), [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) (9) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by EntryPartFieldDetail::SetFreezeStem, EntryPartFieldDetail::SetUpStem; see docs/enigmaxml-fields/EntryPartFieldDetail.CreateMarkupMap.md
- field 0x0000 xml: `freezeStem[0x100], upStem[0x1]` — Stored by EntryPartFieldDetail::SetFreezeStem, EntryPartFieldDetail::SetUpStem; see docs/enigmaxml-fields/EntryPartFieldDetail.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by EntryPartFieldDetail::SetPosi; see docs/enigmaxml-fields/EntryPartFieldDetail.CreateMarkupMap.md
- field 0x0004 xml: `posi` — Stored by EntryPartFieldDetail::SetPosi; see docs/enigmaxml-fields/EntryPartFieldDetail.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×7; read 32×1; write 4×3 | 6 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `freezeStem[0x100], upStem[0x1]` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `posi` |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 4 | read 4×4; write 4×3 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0078` | 4 | read 4×4 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e1af8` | `EntryPartFieldDetail::LoadMask(EntryPartFieldDetail&, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1b88` | `EntryPartFieldDetail::GetEntryPartFieldDetailSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1bf4` | `EntryPartFieldDetail::SetPosi(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1c28` | `EntryPartFieldDetail::SetFreezeStem(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1c54` | `EntryPartFieldDetail::SetUpStem(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1c84` | `EntryPartFieldDetail::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1e14` | `EntryPartFieldDetail::CreateEntryPartFieldDetail(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1fb0` | `EntryPartFieldDetail::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e2014` | `EntryPartFieldDetail::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x100a595f4` | `EntryPartFieldDetail::LoadEntryPartFieldDetailPart(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59608` | `EntryPartFieldDetail::SweepAll(int&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5966c` | `EntryPartFieldDetail::CreateDetailKey(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59684` | `EntryPartFieldDetail::GetLinkState(int, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59698` | `EntryPartFieldDetail::GetLinkState(int, short, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59780` | `EntryPartFieldDetail::SetLinkState(int, SET_LINK_STATE, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59798` | `EntryPartFieldDetail::SetLinkState(int, short, SET_LINK_STATE, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5993c` | `EntryPartFieldDetail::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5994c` | `EntryPartFieldDetail::MergeUnlinkedPartData(HENTRY&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5995c` | `EntryPartFieldDetail::MergeUnlinkedPartData(HENTRY&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59a98` | `EntryPartFieldDetail::ProcessLinkableDataForSave(HENTRY const&, bool, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59ab0` | `EntryPartFieldDetail::ProcessLinkableDataForSave(HENTRY const&, short, bool, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102955178` | `EntryPartFieldDetail::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bbe680` | `EntryPartFieldDetail::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbe6c8` | `EntryPartFieldDetail::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EntryPartFieldDetail.h`.

<!-- header: global/E/EntryPartFieldDetail.h -->
```cpp
// Draft header for `EntryPartFieldDetail`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EntryPartFieldDetail {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML freezeStem[0x100], upStem[0x1]
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML posi
    uint8_t unknown_0x0006[8];
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[100];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateDetailKey(int a1, short a2);
    unknown_return_t CreateEntryPartFieldDetail(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(int a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetEntryPartFieldDetailSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetLinkState(int a1, EntryUnlinkableItems a2);
    unknown_return_t GetLinkState(int a1, short a2, EntryUnlinkableItems a3);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3) const;
    unknown_return_t LoadEntryPartFieldDetailPart(int a1, short a2);
    unknown_return_t LoadMask(EntryPartFieldDetail& a1, int a2, short a3);
    unknown_return_t MergeUnlinkedPartData(HENTRY& a1);
    unknown_return_t MergeUnlinkedPartData(HENTRY& a1, short a2);
    unknown_return_t ProcessLinkableDataForSave(HENTRY const& a1, bool a2, EntryUnlinkableItems a3);
    unknown_return_t ProcessLinkableDataForSave(HENTRY const& a1, short a2, bool a3, EntryUnlinkableItems a4);
    unknown_return_t SetFreezeStem(EntryPartFieldDetail& a1, EntryPartFieldDetail& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(int a1, SET_LINK_STATE a2, EntryUnlinkableItems a3);
    unknown_return_t SetLinkState(int a1, short a2, SET_LINK_STATE a3, EntryUnlinkableItems a4);
    unknown_return_t SetPosi(EntryPartFieldDetail& a1, EntryPartFieldDetail& a2, MarkupElement const& a3);
    unknown_return_t SetUpStem(EntryPartFieldDetail& a1, EntryPartFieldDetail& a2, MarkupElement const& a3);
    unknown_return_t SweepAll(int& a1);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102955178`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbe680`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbe6c8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EntryPartFieldDetail, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EntryPartFieldDetail, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EntryPartFieldDetail, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(EntryPartFieldDetail, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EntryPartFieldDetail, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
