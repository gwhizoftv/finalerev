# `CLEFDEF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-CLEFDEF)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 30 in 2 file ranges | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) (18), [401](../../../source-files/401-ClefOptions.cpp.md) (12) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | record layout from Objective-C encodings |
| Static members | 5 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by CLEFDEF::SetAdjust; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0000 xml: `adjust` — Stored by CLEFDEF::SetAdjust; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by CLEFDEF::SetClefYDisp; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0006 xml: `clefYDisp` — Stored by CLEFDEF::SetClefYDisp; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by CLEFDEF::SetBaseAdjust; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0008 xml: `baseAdjust` — Stored by CLEFDEF::SetBaseAdjust; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by CLEFDEF::SetShapeID; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x000a xml: `shapeID` — Stored by CLEFDEF::SetShapeID; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by CLEFDEF::SetIsShape, CLEFDEF::SetScaleToStaffHeight, CLEFDEF::SetUseOwnFont; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md
- field 0x0012 xml: `isShape[0x1], scaleToStaffHeight[0x4], useOwnFont[0x2]` — Stored by CLEFDEF::SetIsShape, CLEFDEF::SetScaleToStaffHeight, CLEFDEF::SetUseOwnFont; see docs/enigmaxml-fields/CLEFDEF.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; write 2×2; write 16×2 | 7 | `int16_t` | `field_0x0000` **slot** | record layout field 1: `short`; EnigmaXML `adjust` |
| `0x0002` | 2 | read 2×2; read 4×1; write 2×1; write 4×1 | 5 | `unsigned short` **slot** | `field_0x0002` **slot** | record layout field 2: `unsigned short` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `unsigned short` **slot** | `field_0x0004` **slot** | record layout field 3: `unsigned short` |
| `0x0006` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0006` **slot** | record layout field 4: `short`; EnigmaXML `clefYDisp` |
| `0x0008` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0008` **slot** | record layout field 5: `short`; EnigmaXML `baseAdjust` |
| `0x000a` | 2 | read 2×3; write 2×4 | 5 | `int16_t` | `field_0x000a` **slot** | record layout field 6: `short`; EnigmaXML `shapeID` |
| `0x000c` | 6 | read 2×2; write 4×1 | 3 | `ENIGMAFONT` **slot** | `field_0x000c` **slot** | record layout field 7: `struct ENIGMAFONT` |
| `0x0012` | 2 | read 2×8; write 2×4 | 7 | `int16_t` | `field_0x0012` **slot** | record layout field 8: `unsigned short`; EnigmaXML `isShape[0x1], scaleToStaffHeight[0x4], useOwnFont[0x2]` |
| `0x0014` | 2 |  | 0 | `short` **slot** | `field_0x0014` **slot** | record layout field 9: `short` |
| `0x0016` | 2 |  | 0 | `short` **slot** | `field_0x0016` **slot** | record layout field 10: `short` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100303134` | `CLEFDEF::Load(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303168` | `CLEFDEF::Save(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303180` | `CLEFDEF::SetToDefault(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303284` | `CLEFDEF::SetToSMuFLDefault(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003033d0` | `CLEFDEF::SetToLegacyDefault(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10030351c` | `CLEFDEF::CreateDefaultTabClefShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303880` | `CLEFDEF::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003038d4` | `CLEFDEF::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303a38` | `CLEFDEF::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303b74` | `CLEFDEF::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303ca0` | `CLEFDEF::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303dac` | `CLEFDEF::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100303ed8` | `CLEFDEF::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100304004` | `CLEFDEF::LoadClefDefList(CLEFDEF*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003040b0` | `CLEFDEF::SaveClefDefList(CLEFDEF const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100304110` | `CLEFDEF::operator=(CLEFDEF_PreFin2012b34 const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100304158` | `CLEFDEF::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003044c8` | `CLEFDEF::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1006bf024` | `CLEFDEF::GetClefDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf068` | `CLEFDEF::SetAdjust(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf094` | `CLEFDEF::SetClefChar(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf0c0` | `CLEFDEF::SetClefYDisp(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf0ec` | `CLEFDEF::SetBaseAdjust(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf118` | `CLEFDEF::SetShapeID(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf144` | `CLEFDEF::SetFont(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf14c` | `CLEFDEF::SetIsShape(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf15c` | `CLEFDEF::SetUseOwnFont(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf16c` | `CLEFDEF::SetScaleToStaffHeight(CLEFDEF*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf17c` | `CLEFDEF::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf504` | `CLEFDEF::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295518c` | `CLEFDEF::s_kStdClefChart` | ≤ 432 | `__DATA,__data` |
| `0x10295533c` | `CLEFDEF::s_kSonataStdClefChart` | ≤ 432 | `__DATA,__data` |
| `0x1029554ec` | `CLEFDEF::s_kSMuFLStdClefChart` | ≤ 436 | `__DATA,__data` |
| `0x102bc3a58` | `CLEFDEF::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3aa0` | `CLEFDEF::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CLEFDEF.h`.

<!-- header: global/C/CLEFDEF.h -->
```cpp
// Draft header for `CLEFDEF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENIGMAFONT.h"

#pragma pack(push, 1)
class CLEFDEF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`; EnigmaXML adjust
    unsigned short field_0x0002;  // +0x2, 2 bytes, record layout field 2: `unsigned short`
    unsigned short field_0x0004;  // +0x4, 2 bytes, record layout field 3: `unsigned short`
    int16_t field_0x0006;  // +0x6, 2 bytes, record layout field 4: `short`; EnigmaXML clefYDisp
    int16_t field_0x0008;  // +0x8, 2 bytes, record layout field 5: `short`; EnigmaXML baseAdjust
    int16_t field_0x000a;  // +0xa, 2 bytes, record layout field 6: `short`; EnigmaXML shapeID
    ENIGMAFONT field_0x000c;  // +0xc, 6 bytes, record layout field 7: `struct ENIGMAFONT`
    int16_t field_0x0012;  // +0x12, 2 bytes, record layout field 8: `unsigned short`; EnigmaXML isShape[0x1], scaleToStaffHeight[0x4], useOwnFont[0x2]
    short field_0x0014;  // +0x14, 2 bytes, record layout field 9: `short`
    short field_0x0016;  // +0x16, 2 bytes, record layout field 10: `short`
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, short a3) const;
    unknown_return_t CreateDefaultTabClefShape(short a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GetClefDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t Load(short a1);
    unknown_return_t LoadClefDefList(CLEFDEF* a1, int a2);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t Save(short a1) const;
    unknown_return_t SaveClefDefList(CLEFDEF const* a1, int a2);
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetAdjust(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetBaseAdjust(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetClefChar(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetClefYDisp(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetFont(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetIsShape(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetScaleToStaffHeight(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetShapeID(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t SetToDefault(short a1);
    unknown_return_t SetToLegacyDefault(short a1);
    unknown_return_t SetToSMuFLDefault(short a1);
    unknown_return_t SetUseOwnFont(CLEFDEF* a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(CLEFDEF_PreFin2012b34 const& a1);
    // Static members.
    static uint8_t s_kStdClefChart[432];  // 432 bytes at most, at `0x10295518c`
    static uint8_t s_kSonataStdClefChart[432];  // 432 bytes at most, at `0x10295533c`
    static uint8_t s_kSMuFLStdClefChart[436];  // 436 bytes at most, at `0x1029554ec`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3a58`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3aa0`
};
#pragma pack(pop)

static_assert(sizeof(CLEFDEF) == 24, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CLEFDEF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(CLEFDEF, field_0x0016) == 0x16, "");
#pragma clang diagnostic pop
```
