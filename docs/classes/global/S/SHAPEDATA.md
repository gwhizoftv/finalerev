# `SHAPEDATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int64_t` — Stored by SHAPEDATA::SetData; see docs/enigmaxml-fields/SHAPEDATA.CreateMarkupMap.md
- field 0x0000 xml: `data` — Stored by SHAPEDATA::SetData; see docs/enigmaxml-fields/SHAPEDATA.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by SHAPEDATA::SetData; see docs/enigmaxml-fields/SHAPEDATA.CreateMarkupMap.md
- field 0x0008 xml: `data` — Stored by SHAPEDATA::SetData; see docs/enigmaxml-fields/SHAPEDATA.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 1 | `int64_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `data` |
| `0x0008` | 4 | read 4×1; write 4×1 | 1 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `data` |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100427350` | `SHAPEDATA::GetShapeDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427394` | `SHAPEDATA::SetData(SHAPEDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427468` | `SHAPEDATA::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427544` | `SHAPEDATA::CreateShapeData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x1004276a8` | `SHAPEDATA::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x1004276e8` | `SHAPEDATA::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427810` | `SHAPEDATA::GetMarkupTextForInci(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [238](../../../source-files/238-ShapeDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:238` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0670` | `SHAPEDATA::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc06b8` | `SHAPEDATA::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SHAPEDATA.h`.

<!-- header: global/S/SHAPEDATA.h -->
```cpp
// Draft header for `SHAPEDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SHAPEDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses; EnigmaXML data
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML data
    uint8_t unknown_0x000c[92];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[24];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateShapeData(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, bool a3);
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1) const;
    unknown_return_t GetShapeDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetData(SHAPEDATA& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0670`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc06b8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SHAPEDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SHAPEDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SHAPEDATA, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(SHAPEDATA, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
