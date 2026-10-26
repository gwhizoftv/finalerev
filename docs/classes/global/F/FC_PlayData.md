# `FC_PlayData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 2 file ranges | [234](../../../source-files/234-PlayDataMarkup.cpp.md) (13), [530](../../../source-files/530-EXDATA.CPP.md) (1) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040b9dc` | `FC_PlayData::GetPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba20` | `FC_PlayData::SetChords(FC_PlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba60` | `FC_PlayData::SetMidiExpressions(FC_PlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba68` | `FC_PlayData::SetLayer1(FC_PlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba70` | `FC_PlayData::SetLayer2(FC_PlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba78` | `FC_PlayData::SetLayer3(FC_PlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba80` | `FC_PlayData::SetLayer4(FC_PlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ba88` | `FC_PlayData::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bd14` | `FC_PlayData::CreateStaffPlayData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bdb4` | `FC_PlayData::CreatePlayData(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040beb4` | `FC_PlayData::CreateStylePlayData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bf54` | `FC_PlayData::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040bfb4` | `FC_PlayData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x1008a84f0` | `FC_PlayData::FC_PlayData()` | constructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc04b0` | `FC_PlayData::markupReaderStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bc04f8` | `FC_PlayData::markupReaderStyle` | ≤ 72 | `__DATA,__common` |
| `0x102bc0540` | `FC_PlayData::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_PlayData.h`.

<!-- header: global/F/FC_PlayData.h -->
```cpp
// Draft header for `FC_PlayData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_PlayData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    FC_PlayData();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePlayData(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateStaffPlayData(MarkupElement const& a1, void* a2);
    unknown_return_t CreateStylePlayData(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t GetPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetChords(FC_PlayData& a1, MarkupElement const& a2);
    unknown_return_t SetLayer1(FC_PlayData& a1, MarkupElement const& a2);
    unknown_return_t SetLayer2(FC_PlayData& a1, MarkupElement const& a2);
    unknown_return_t SetLayer3(FC_PlayData& a1, MarkupElement const& a2);
    unknown_return_t SetLayer4(FC_PlayData& a1, MarkupElement const& a2);
    unknown_return_t SetMidiExpressions(FC_PlayData& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderStaff[72];  // 72 bytes at most, at `0x102bc04b0`
    static uint8_t markupReaderStyle[72];  // 72 bytes at most, at `0x102bc04f8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0540`
};
#pragma pack(pop)
```
