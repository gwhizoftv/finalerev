# `METASTAFFSTYLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fff98`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 12 in 2 file ranges | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) (6), [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (6) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METASTAFFSTYLE::~METASTAFFSTYLE()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METASTAFFSTYLE::~METASTAFFSTYLE()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METASTAFFSTYLE::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METASTAFFSTYLE::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005f55f8` | `METASTAFFSTYLE::GetMetaStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f563c` | `METASTAFFSTYLE::SetStyle(METASTAFFSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5674` | `METASTAFFSTYLE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5750` | `METASTAFFSTYLE::CreateMetaStaffStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5850` | `METASTAFFSTYLE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f58b8` | `METASTAFFSTYLE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1007afafc` | `METASTAFFSTYLE::METASTAFFSTYLE()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb10` | `METASTAFFSTYLE::~METASTAFFSTYLE()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb18` | `METASTAFFSTYLE::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb2c` | `METASTAFFSTYLE::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afbbc` | `METASTAFFSTYLE::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afc1c` | `METASTAFFSTYLE::SearchForMetaTool(short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2828` | `METASTAFFSTYLE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2870` | `METASTAFFSTYLE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METASTAFFSTYLE.h`.

<!-- header: global/M/METASTAFFSTYLE.h -->
```cpp
// Draft header for `METASTAFFSTYLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METASTAFFSTYLE {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METASTAFFSTYLE();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METASTAFFSTYLE();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaStaffStyle(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SearchForMetaTool(short a1, unsigned short a2, bool a3);
    unknown_return_t SetStyle(METASTAFFSTYLE& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2828`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2870`
};
#pragma pack(pop)
```
