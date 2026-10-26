# `METAREPEAT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ffe78`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 13 in 2 file ranges | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (7), [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) (6) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METAREPEAT::~METAREPEAT()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METAREPEAT::~METAREPEAT()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METAREPEAT::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METAREPEAT::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b5160` | `METAREPEAT::GetMetaRepeatSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:394` |
| `0x1006b51a4` | `METAREPEAT::SetRepeat(METAREPEAT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:394` |
| `0x1006b51dc` | `METAREPEAT::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:394` |
| `0x1006b52b8` | `METAREPEAT::CreateMetaRepeat(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:394` |
| `0x1006b53b8` | `METAREPEAT::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:394` |
| `0x1006b5420` | `METAREPEAT::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [394](../../../source-files/394-MetaRepeatMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:394` |
| `0x1007ae544` | `METAREPEAT::METAREPEAT()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae558` | `METAREPEAT::~METAREPEAT()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae560` | `METAREPEAT::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae574` | `METAREPEAT::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae604` | `METAREPEAT::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae664` | `METAREPEAT::SearchForMetaTool(short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae734` | `METAREPEAT::SwapRepeatMetaTools(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc38d0` | `METAREPEAT::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3918` | `METAREPEAT::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METAREPEAT.h`.

<!-- header: global/M/METAREPEAT.h -->
```cpp
// Draft header for `METAREPEAT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METAREPEAT {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METAREPEAT();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METAREPEAT();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaRepeat(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaRepeatSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SearchForMetaTool(short a1, unsigned short a2, bool a3);
    unknown_return_t SetRepeat(METAREPEAT& a1, MarkupElement const& a2);
    unknown_return_t SwapRepeatMetaTools(short a1, short a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc38d0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3918`
};
#pragma pack(pop)
```
