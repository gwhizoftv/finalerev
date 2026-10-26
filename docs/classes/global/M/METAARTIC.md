# `METAARTIC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ffea8`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 13 in 2 file ranges | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (7), [184](../../../source-files/184-MetaArticMarkup.cpp.md) (6) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METAARTIC::~METAARTIC()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METAARTIC::~METAARTIC()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METAARTIC::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METAARTIC::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100337030` | `METAARTIC::GetMetaArticSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [184](../../../source-files/184-MetaArticMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337074` | `METAARTIC::SetArtic(METAARTIC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [184](../../../source-files/184-MetaArticMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x1003370ac` | `METAARTIC::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [184](../../../source-files/184-MetaArticMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337188` | `METAARTIC::CreateMetaArtic(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [184](../../../source-files/184-MetaArticMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337288` | `METAARTIC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [184](../../../source-files/184-MetaArticMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x1003372f0` | `METAARTIC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [184](../../../source-files/184-MetaArticMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x1007ae824` | `METAARTIC::METAARTIC()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae838` | `METAARTIC::~METAARTIC()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae840` | `METAARTIC::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae854` | `METAARTIC::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae8e0` | `METAARTIC::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae940` | `METAARTIC::SearchForMetaTool(short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aea10` | `METAARTIC::SwapArticMetaTools(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf4c0` | `METAARTIC::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf508` | `METAARTIC::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METAARTIC.h`.

<!-- header: global/M/METAARTIC.h -->
```cpp
// Draft header for `METAARTIC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METAARTIC {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METAARTIC();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METAARTIC();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaArtic(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaArticSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SearchForMetaTool(short a1, unsigned short a2, bool a3);
    unknown_return_t SetArtic(METAARTIC& a1, MarkupElement const& a2);
    unknown_return_t SwapArticMetaTools(short a1, short a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf4c0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf508`
};
#pragma pack(pop)
```
