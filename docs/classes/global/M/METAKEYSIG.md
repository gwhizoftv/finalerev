# `METAKEYSIG`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fff38`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 17 in 2 file ranges | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) (10), [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (7) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METAKEYSIG::~METAKEYSIG()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METAKEYSIG::~METAKEYSIG()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METAKEYSIG::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METAKEYSIG::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003010c0` | `METAKEYSIG::GetMetaKeySigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x100301104` | `METAKEYSIG::SetKey(METAKEYSIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x100301144` | `METAKEYSIG::SetKeySig(METAKEYSIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x10030114c` | `METAKEYSIG::SetTranspositionMode(METAKEYSIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x1003011bc` | `METAKEYSIG::SetDoRelativeChange(METAKEYSIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x1003011c8` | `METAKEYSIG::SetDoKeyWrap(METAKEYSIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x1003011d4` | `METAKEYSIG::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x10030140c` | `METAKEYSIG::CreateMetaKeySig(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x100301538` | `METAKEYSIG::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x1003015a0` | `METAKEYSIG::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [170](../../../source-files/170-MetaKeySigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:170` |
| `0x1007af568` | `METAKEYSIG::METAKEYSIG()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af580` | `METAKEYSIG::METAKEYSIG(char const*)` | constructor | none | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af594` | `METAKEYSIG::~METAKEYSIG()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af59c` | `METAKEYSIG::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af614` | `METAKEYSIG::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af6a8` | `METAKEYSIG::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af708` | `METAKEYSIG::SearchForMetaTool(KeySignature const&, short, bool, bool, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbea90` | `METAKEYSIG::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbead8` | `METAKEYSIG::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METAKEYSIG.h`.

<!-- header: global/M/METAKEYSIG.h -->
```cpp
// Draft header for `METAKEYSIG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METAKEYSIG {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METAKEYSIG();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METAKEYSIG();
    METAKEYSIG(char const* a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaKeySig(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaKeySigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SearchForMetaTool(KeySignature const& a1, short a2, bool a3, bool a4, unsigned short a5);
    unknown_return_t SetDoKeyWrap(METAKEYSIG& a1, MarkupElement const& a2);
    unknown_return_t SetDoRelativeChange(METAKEYSIG& a1, MarkupElement const& a2);
    unknown_return_t SetKey(METAKEYSIG& a1, MarkupElement const& a2);
    unknown_return_t SetKeySig(METAKEYSIG& a1, MarkupElement const& a2);
    unknown_return_t SetTranspositionMode(METAKEYSIG& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbea90`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbead8`
};
#pragma pack(pop)
```
