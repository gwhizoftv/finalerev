# `METADYNAM`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ffe48`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 15 in 2 file ranges | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (8), [504](../../../source-files/504-MetaDynamMarkup.cpp.md) (7) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METADYNAM::~METADYNAM()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METADYNAM::~METADYNAM()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METADYNAM::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METADYNAM::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007ae2c4` | `METADYNAM::METADYNAM()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2d8` | `METADYNAM::METADYNAM(unsigned short, bool)` | constructor | none | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2f4` | `METADYNAM::~METADYNAM()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2fc` | `METADYNAM::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae310` | `METADYNAM::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae39c` | `METADYNAM::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae3fc` | `METADYNAM::SearchForMetaTool(unsigned short, bool, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae4e4` | `METADYNAM::SweepMetaTool(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x100847030` | `METADYNAM::GetMetaDynamSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |
| `0x100847074` | `METADYNAM::SetNumber(METADYNAM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |
| `0x1008470ac` | `METADYNAM::SetIsTextExpr(METADYNAM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |
| `0x1008470b8` | `METADYNAM::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |
| `0x1008471f4` | `METADYNAM::CreateMetaDynam(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |
| `0x100847330` | `METADYNAM::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |
| `0x100847398` | `METADYNAM::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [504](../../../source-files/504-MetaDynamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:504` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5520` | `METADYNAM::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5568` | `METADYNAM::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METADYNAM.h`.

<!-- header: global/M/METADYNAM.h -->
```cpp
// Draft header for `METADYNAM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METADYNAM {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METADYNAM();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METADYNAM();
    METADYNAM(unsigned short a1, bool a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaDynam(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaDynamSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SearchForMetaTool(unsigned short a1, bool a2, unsigned short a3, bool a4);
    unknown_return_t SetIsTextExpr(METADYNAM& a1, MarkupElement const& a2);
    unknown_return_t SetNumber(METADYNAM& a1, MarkupElement const& a2);
    unknown_return_t SweepMetaTool(unsigned short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5520`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5568`
};
#pragma pack(pop)
```
