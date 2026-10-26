# `PercMapRef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 3 file ranges | [556](../../../source-files/556-PercNotation.cpp.md) (11), [492](../../../source-files/492-PercMapRefMarkup.cpp.md) (7), [572](../../../source-files/572-DRAWDTXT.CPP.md) (1) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by PercMapRef::SetMapFileDescID; see docs/enigmaxml-fields/PercMapRef.CreateMarkupMap.md
- field 0x0000 xml: `mapFileDescID` — Stored by PercMapRef::SetMapFileDescID; see docs/enigmaxml-fields/PercMapRef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×6 | 8 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `mapFileDescID` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10081c17c` | `PercMapRef::GetPercMapRefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10081c1c0` | `PercMapRef::SetMapFileDescID(PercMapRef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10081c1ec` | `PercMapRef::SetMapName(PercMapRef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10081c244` | `PercMapRef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10081c380` | `PercMapRef::CreatePercMapRef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10081c4ac` | `PercMapRef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10081c518` | `PercMapRef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [492](../../../source-files/492-PercMapRefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:492` |
| `0x10091ee0c` | `PercMapRef::Sweep(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ee68` | `PercMapRef::Load(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f408` | `PercMapRef::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f488` | `PercMapRef::CreateFromPMMIndex(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f500` | `PercMapRef::UpdateFromPMMIndex(unsigned short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920138` | `PercMapRef::Save(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10092020c` | `PercMapRef::GetNewCmper()` | method | `unknown_return_t` **slot** | none | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920220` | `PercMapRef::SetupFileDescID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920288` | `PercMapRef::DeleteAll()` | method | `unknown_return_t` **slot** | none | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009202c4` | `PercMapRef::Duplicate(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009203a8` | `PercMapRef::SetupFileDescID(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10098d020` | `PercMapRef::PercMapRef(unsigned short)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc53e0` | `PercMapRef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5428` | `PercMapRef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercMapRef.h`.

<!-- header: global/P/PercMapRef.h -->
```cpp
// Draft header for `PercMapRef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercMapRef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML mapFileDescID
    uint8_t unknown_0x0002[102];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    PercMapRef(unsigned short a1);
    // Methods.
    unknown_return_t CreateFromPMMIndex(int a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePercMapRef(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t DeleteAll();
    unknown_return_t Duplicate(unsigned short a1, unsigned short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetNewCmper();
    unknown_return_t GetPercMapRefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t Load(unsigned short a1);
    unknown_return_t Save(unsigned short a1);
    unknown_return_t SetMapFileDescID(PercMapRef& a1, MarkupElement const& a2);
    unknown_return_t SetMapName(PercMapRef& a1, MarkupElement const& a2);
    unknown_return_t SetupFileDescID(ENIGMAFILE& a1);
    unknown_return_t SetupFileDescID(int a1);
    unknown_return_t Sweep(unsigned short& a1);
    unknown_return_t UpdateFromPMMIndex(unsigned short a1, int a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc53e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5428`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PercMapRef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PercMapRef, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
