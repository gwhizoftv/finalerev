# `SmartShapeMeasMark`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (12), [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (7) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by SmartShapeMeasMark::SetShapeNum; see docs/enigmaxml-fields/SmartShapeMeasMark.CreateMarkupMap.md
- field 0x0000 xml: `shapeNum` — Stored by SmartShapeMeasMark::SetShapeNum; see docs/enigmaxml-fields/SmartShapeMeasMark.CreateMarkupMap.md
- field 0x0002 type: `uint16_t` — Stored by SmartShapeMeasMark::SetCenterShapeNum; see docs/enigmaxml-fields/SmartShapeMeasMark.CreateMarkupMap.md
- field 0x0002 xml: `centerShapeNum` — Stored by SmartShapeMeasMark::SetCenterShapeNum; see docs/enigmaxml-fields/SmartShapeMeasMark.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×6; write 2×3; write 8×3 | 8 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `shapeNum` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `centerShapeNum` |
| `0x0008` | 4 | write 4×3 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10046502c` | `SmartShapeMeasMark::LoadSmartShapeMeasMarkIncident(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469cf8` | `SmartShapeMeasMark::CreateSmartShapeMeasMark(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a2e8` | `SmartShapeMeasMark::Delete(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a3c8` | `SmartShapeMeasMark::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a3d8` | `SmartShapeMeasMark::SmartShapeMeasMark(short, short)` | constructor | none | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a420` | `SmartShapeMeasMark::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a464` | `SmartShapeMeasMark::SaveSmartShapeMeasMarkIncident(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a480` | `SmartShapeMeasMark::SweepAll(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a4e8` | `SmartShapeMeasMark::SweepMeas(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a54c` | `SmartShapeMeasMark::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a55c` | `SmartShapeMeasMark::LoadSmartShapeMeasMark(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a63c` | `SmartShapeMeasMark::SaveSmartShapeMeasMark(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1008dbc88` | `SmartShapeMeasMark::GetSmartShapeMeasMarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dbccc` | `SmartShapeMeasMark::SetShapeNum(SmartShapeMeasMark&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dbd04` | `SmartShapeMeasMark::SetCenterShapeNum(SmartShapeMeasMark&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dbd30` | `SmartShapeMeasMark::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dbe6c` | `SmartShapeMeasMark::CreateSmartShapeMeasMark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dbf90` | `SmartShapeMeasMark::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dc014` | `SmartShapeMeasMark::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6530` | `SmartShapeMeasMark::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6578` | `SmartShapeMeasMark::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartShapeMeasMark.h`.

<!-- header: global/S/SmartShapeMeasMark.h -->
```cpp
// Draft header for `SmartShapeMeasMark`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SmartShapeMeasMark {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML shapeNum
    uint16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML centerShapeNum
    uint8_t unknown_0x0004[4];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    SmartShapeMeasMark(short a1, short a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSmartShapeMeasMark(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSmartShapeMeasMark(short a1) const;
    unknown_return_t Delete(short a1, short a2);
    unknown_return_t Exist(short a1);
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetSmartShapeMeasMarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadSmartShapeMeasMark(unsigned short a1, short a2);
    unknown_return_t LoadSmartShapeMeasMarkIncident(short a1, short a2, short* a3);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveSmartShapeMeasMark(short a1) const;
    unknown_return_t SaveSmartShapeMeasMarkIncident(short a1, short a2) const;
    unknown_return_t SetCenterShapeNum(SmartShapeMeasMark& a1, MarkupElement const& a2);
    unknown_return_t SetShapeNum(SmartShapeMeasMark& a1, MarkupElement const& a2);
    unknown_return_t SweepAll(short& a1, short& a2);
    unknown_return_t SweepMeas(short a1, short& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6530`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6578`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SmartShapeMeasMark, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SmartShapeMeasMark, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SmartShapeMeasMark, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SmartShapeMeasMark, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(SmartShapeMeasMark, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
