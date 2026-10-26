# `METASHAPE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ffff8`, 4 slots in its first group | decoded vtable |
| Base classes | `METATOOL` (public) | typeinfo |
| Functions | 17 in 2 file ranges | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (10), [461](../../../source-files/461-MetaShapeMarkup.cpp.md) (7) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `METASHAPE::~METASHAPE()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 1 | function `METASHAPE::~METASHAPE()` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 2 | function `METASHAPE::LoadMetaToolRecord(unsigned short)` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |
| 3 | function `METASHAPE::SaveMetaToolRecord(unsigned short, bool) const` | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a4514` | `METASHAPE::GetMetaShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007a4558` | `METASHAPE::SetToolID(METASHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007a45c8` | `METASHAPE::SetLineID(METASHAPE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007a45f4` | `METASHAPE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007a4730` | `METASHAPE::CreateMetaShape(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007a4848` | `METASHAPE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007a48b0` | `METASHAPE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [461](../../../source-files/461-MetaShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:461` |
| `0x1007afed8` | `METASHAPE::METASHAPE()` | constructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afeec` | `METASHAPE::~METASHAPE()` | destructor | none | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afef4` | `METASHAPE::LoadMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aff08` | `METASHAPE::SaveMetaToolRecord(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aff94` | `METASHAPE::MetaShapeToFinToolID(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007affbc` | `METASHAPE::FinToMetaShapeToolID(ftool::FINTOOLID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b008c` | `METASHAPE::DeleteMetaToolRecord(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b00ec` | `METASHAPE::SearchForMetaTool(bool, ftool::FINTOOLID, unsigned short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0220` | `METASHAPE::SwapLineIDs(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b02ec` | `METASHAPE::DeleteLineID(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc49e0` | `METASHAPE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4a28` | `METASHAPE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/METASHAPE.h`.

<!-- header: global/M/METASHAPE.h -->
```cpp
// Draft header for `METASHAPE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class METASHAPE {
public:
    // Bases from typeinfo, not written here: METATOOL (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~METASHAPE();  // slot 0
    virtual unknown_return_t LoadMetaToolRecord(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveMetaToolRecord(unsigned short a1, bool a2) const;  // slot 3
    // Constructors and destructor.
    METASHAPE();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetaShape(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteLineID(unsigned short a1);
    unknown_return_t DeleteMetaToolRecord(unsigned short a1);
    unknown_return_t FinToMetaShapeToolID(ftool::FINTOOLID a1) const;
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMetaShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t MetaShapeToFinToolID(unsigned short a1) const;
    unknown_return_t SearchForMetaTool(bool a1, ftool::FINTOOLID a2, unsigned short a3, unsigned short a4, bool a5);
    unknown_return_t SetLineID(METASHAPE& a1, MarkupElement const& a2);
    unknown_return_t SetToolID(METASHAPE& a1, MarkupElement const& a2);
    unknown_return_t SwapLineIDs(unsigned short a1, unsigned short a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc49e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4a28`
};
#pragma pack(pop)
```
