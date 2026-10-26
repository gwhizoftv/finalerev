# `CLEFOCTV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) (9), [530](../../../source-files/530-EXDATA.CPP.md) (6) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100359a28` | `CLEFOCTV::GetClefOctvSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359a6c` | `CLEFOCTV::SetOcAdds(short*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359ab4` | `CLEFOCTV::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359b90` | `CLEFOCTV::CreateFlatsClefOctv(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359c30` | `CLEFOCTV::CreateClefOctv(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359d30` | `CLEFOCTV::CreateSharpsClefOctv(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359dd0` | `CLEFOCTV::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359e10` | `CLEFOCTV::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100359fac` | `CLEFOCTV::GetMarkupTextForInci(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100896658` | `CLEFOCTV::FX_LoadEData(short, EDataID const&, CLEFOCTV*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ac90` | `CLEFOCTV::FX_SaveEData(short, EDataID const&, CLEFOCTV const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089cb24` | `CLEFOCTV::FX_CreateEData(short, EDataID&, CLEFOCTV const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089d9ec` | `CLEFOCTV::FX_DeleteEData(short, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f688` | `CLEFOCTV::FX_PreviousEData(short, EDataID&, CLEFOCTV*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1388` | `CLEFOCTV::FX_NextEData(short, EDataID&, CLEFOCTV*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf898` | `CLEFOCTV::markupReaderFlats` | ≤ 72 | `__DATA,__common` |
| `0x102bbf8e0` | `CLEFOCTV::markupReaderSharps` | ≤ 72 | `__DATA,__common` |
| `0x102bbf928` | `CLEFOCTV::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CLEFOCTV.h`.

<!-- header: global/C/CLEFOCTV.h -->
```cpp
// Draft header for `CLEFOCTV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CLEFOCTV {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateClefOctv(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateFlatsClefOctv(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSharpsClefOctv(MarkupElement const& a1, void* a2);
    unknown_return_t FX_CreateEData(short a1, EDataID& a2, CLEFOCTV const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(short a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(short a1, EDataID const& a2, CLEFOCTV* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(short a1, EDataID& a2, CLEFOCTV* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(short a1, EDataID& a2, CLEFOCTV* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(short a1, EDataID const& a2, CLEFOCTV const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetClefOctvSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3, unsigned short a4, bool a5) const;
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1) const;
    unknown_return_t SetOcAdds(short* a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderFlats[72];  // 72 bytes at most, at `0x102bbf898`
    static uint8_t markupReaderSharps[72];  // 72 bytes at most, at `0x102bbf8e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf928`
};
#pragma pack(pop)
```
