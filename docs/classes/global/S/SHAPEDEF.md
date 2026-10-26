# `SHAPEDEF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 33 in 2 file ranges | [209](../../../source-files/209-LOCKSYLL.CPP.md) (25), [161](../../../source-files/161-ShapeDefMarkup.cpp.md) (8) |
| Declared in the header | 33 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SHAPEDEF::SetInstList; see docs/enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md
- field 0x0000 xml: `instList` — Stored by SHAPEDEF::SetInstList; see docs/enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SHAPEDEF::SetDataList; see docs/enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md
- field 0x0002 xml: `dataList` — Stored by SHAPEDEF::SetDataList; see docs/enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by SHAPEDEF::SetShapeType; see docs/enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md
- field 0x0004 xml: `shapeType` — Stored by SHAPEDEF::SetShapeType; see docs/enigmaxml-fields/SHAPEDEF.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; write 2×3 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `instList` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `dataList` |
| `0x0004` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `shapeType` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ebea0` | `SHAPEDEF::GetShapeDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec300` | `SHAPEDEF::SetShapeType(SHAPEDEF&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec370` | `SHAPEDEF::SetInstList(SHAPEDEF&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec39c` | `SHAPEDEF::SetDataList(SHAPEDEF&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec3c8` | `SHAPEDEF::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec558` | `SHAPEDEF::CreateShapeDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec648` | `SHAPEDEF::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ec694` | `SHAPEDEF::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x100377ed8` | `SHAPEDEF::GetNewShapeDefID()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f00` | `SHAPEDEF::LoadShapeDef(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f18` | `SHAPEDEF::SaveShapeDef(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f2c` | `SHAPEDEF::ExistShapeDef(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f3c` | `SHAPEDEF::SweepShapeDefs(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377fc8` | `SHAPEDEF::DuplicateShapeDef(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037815c` | `SHAPEDEF::SwapShapeDefs(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378278` | `SHAPEDEF::ReplaceLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037835c` | `SHAPEDEF::DeleteShapeDefDeep(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003783dc` | `SHAPEDEF::DeleteLibraryElementAndClose(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037845c` | `SHAPEDEF::ModifyLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378540` | `SHAPEDEF::ReplaceArrowhead(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378804` | `SHAPEDEF::SearchLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003788b4` | `SHAPEDEF::SearchArrowhead(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378ac0` | `SHAPEDEF::ModifyArrowhead(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378d94` | `SHAPEDEF::CanDeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378d98` | `SHAPEDEF::CanDeleteArrowhead(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378fa4` | `SHAPEDEF::DeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379508` | `SHAPEDEF::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379750` | `SHAPEDEF::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037991c` | `SHAPEDEF::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379aec` | `SHAPEDEF::CanDeleteFonts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379cb8` | `SHAPEDEF::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379cc0` | `SHAPEDEF::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379f78` | `SHAPEDEF::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe7f8` | `SHAPEDEF::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbe888` | `SHAPEDEF::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SHAPEDEF.h`.

<!-- header: global/S/SHAPEDEF.h -->
```cpp
// Draft header for `SHAPEDEF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SHAPEDEF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML instList
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML dataList
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML shapeType
    uint8_t unknown_0x0006[98];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CanDeleteArrowhead(short a1);
    unknown_return_t CanDeleteFonts(short a1);
    unknown_return_t CanDeleteLibAssign(short a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateShapeDef(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteLibAssign(short a1);
    unknown_return_t DeleteLibraryElementAndClose(short a1);
    unknown_return_t DeleteShapeDefDeep(short a1);
    unknown_return_t DuplicateShapeDef(short a1, short a2);
    unknown_return_t ExistShapeDef(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetNewShapeDefID();
    unknown_return_t GetShapeDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadShapeDef(short a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ModifyArrowhead(short a1, short a2);
    unknown_return_t ModifyLibAssign(short a1, short a2);
    unknown_return_t ReplaceArrowhead(short a1, short a2);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReplaceLibAssign(short a1, short a2);
    unknown_return_t SaveShapeDef(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchArrowhead(short a1);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SearchLibAssign(short a1);
    unknown_return_t SetDataList(SHAPEDEF& a1, MarkupElement const& a2);
    unknown_return_t SetInstList(SHAPEDEF& a1, MarkupElement const& a2);
    unknown_return_t SetShapeType(SHAPEDEF& a1, MarkupElement const& a2);
    unknown_return_t SwapShapeDefs(short a1, short a2);
    unknown_return_t SweepShapeDefs(short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbe7f8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbe888`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SHAPEDEF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SHAPEDEF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SHAPEDEF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(SHAPEDEF, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
