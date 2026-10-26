# `METATIMESIG`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fff68`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 22 in 2 file ranges | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) (15), [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (7) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METATIMESIG::~METATIMESIG()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METATIMESIG::~METATIMESIG()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METATIMESIG::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METATIMESIG::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10030e79c` | `METATIMESIG::GetMetaTimeSigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e7e0` | `METATIMESIG::GetTimeSigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e824` | `METATIMESIG::SetBeats(TIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e850` | `METATIMESIG::SetDivBeat(TIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e87c` | `METATIMESIG::SetCompositeUpper(TIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e88c` | `METATIMESIG::SetCompositeLower(TIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e89c` | `METATIMESIG::SetAbbreviateTimeSig(TIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030e8ac` | `METATIMESIG::CreateTimeSigMarkupMap()` | method | `unknown_return_t` **slot** | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030eae4` | `METATIMESIG::SetTimeSig(METATIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030eb3c` | `METATIMESIG::SetDispSig(METATIMESIG&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030eb94` | `METATIMESIG::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030ecd0` | `METATIMESIG::CreateMetaTimeSig(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030edec` | `METATIMESIG::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030ee5c` | `METATIMESIG::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x10030efb4` | `METATIMESIG::CreateMarkupFromTimeSig(TIMESIG const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [172](../../../source-files/172-MetaTimeSigMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:172` |
| `0x1007af804` | `METATIMESIG::METATIMESIG()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af880` | `METATIMESIG::METATIMESIG(char const*)` | constructor | none | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af894` | `METATIMESIG::~METATIMESIG()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af89c` | `METATIMESIG::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af918` | `METATIMESIG::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af9a8` | `METATIMESIG::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afa3c` | `METATIMESIG::SearchForMetaTool(TIMESIG const&, TIMESIG const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbece8` | `METATIMESIG::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbed30` | `METATIMESIG::markupReaderForTimeSig` | ≤ 72 | `__DATA,__common` |
| `0x102bbed78` | `METATIMESIG::m_timeSigMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbed90` | `METATIMESIG::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METATIMESIG.h`.

<!-- header: global/M/METATIMESIG.h -->
```cpp
// Draft header for `METATIMESIG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METATIMESIG {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METATIMESIG();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METATIMESIG();
    METATIMESIG(char const* a1);
    // Methods.
    unknown_return_t CreateMarkupFromTimeSig(TIMESIG const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, MarkupElement& a3);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaTimeSig(MarkupElement const& a1, void* a2);
    unknown_return_t CreateTimeSigMarkupMap();
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaTimeSigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetTimeSigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SearchForMetaTool(TIMESIG const& a1, TIMESIG const& a2, unsigned short a3);
    unknown_return_t SetAbbreviateTimeSig(TIMESIG& a1, MarkupElement const& a2);
    unknown_return_t SetBeats(TIMESIG& a1, MarkupElement const& a2);
    unknown_return_t SetCompositeLower(TIMESIG& a1, MarkupElement const& a2);
    unknown_return_t SetCompositeUpper(TIMESIG& a1, MarkupElement const& a2);
    unknown_return_t SetDispSig(METATIMESIG& a1, MarkupElement const& a2);
    unknown_return_t SetDivBeat(TIMESIG& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSig(METATIMESIG& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbece8`
    static uint8_t markupReaderForTimeSig[72];  // 72 bytes at most, at `0x102bbed30`
    static uint8_t m_timeSigMarkupMap[24];  // 24 bytes at most, at `0x102bbed78`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbed90`
};
#pragma pack(pop)
```
