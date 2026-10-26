# `SmartShapeEntryMark`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (10), [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (6) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by SmartShapeEntryMark::SetShapeNum; see docs/enigmaxml-fields/SmartShapeEntryMark.CreateMarkupMap.md
- field 0x0000 xml: `shapeNum` — Stored by SmartShapeEntryMark::SetShapeNum; see docs/enigmaxml-fields/SmartShapeEntryMark.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; read 4×1; write 2×2; write 4×1; write 8×3 | 8 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `shapeNum` |
| `0x0008` | 2 | write 2×3 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004690d4` | `SmartShapeEntryMark::LoadSmartShapeEntryMarkIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469238` | `SmartShapeEntryMark::SweepEntry(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004692a0` | `SmartShapeEntryMark::SmartShapeEntryMark(int, short)` | constructor | none | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469d74` | `SmartShapeEntryMark::CreateSmartShapeEntryMark(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a6e8` | `SmartShapeEntryMark::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a724` | `SmartShapeEntryMark::SaveSmartShapeEntryMarkIncident(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a778` | `SmartShapeEntryMark::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a7ec` | `SmartShapeEntryMark::DeleteAll(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a800` | `SmartShapeEntryMark::LoadSmartShapeEntryMark(unsigned short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a8f0` | `SmartShapeEntryMark::SaveSmartShapeEntryMark(unsigned short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1008dc15c` | `SmartShapeEntryMark::GetSmartShapeEntryMarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dc1a0` | `SmartShapeEntryMark::SetShapeNum(SmartShapeEntryMark&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dc1d8` | `SmartShapeEntryMark::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dc2b4` | `SmartShapeEntryMark::CreateSmartShapeEntryMark(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dc39c` | `SmartShapeEntryMark::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008dc430` | `SmartShapeEntryMark::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6590` | `SmartShapeEntryMark::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc65d8` | `SmartShapeEntryMark::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartShapeEntryMark.h`.

<!-- header: global/S/SmartShapeEntryMark.h -->
```cpp
// Draft header for `SmartShapeEntryMark`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SmartShapeEntryMark {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML shapeNum
    uint8_t unknown_0x0002[6];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    // Constructors and destructor.
    SmartShapeEntryMark(int a1, short a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSmartShapeEntryMark(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSmartShapeEntryMark(int a1) const;
    unknown_return_t DeleteAll(int a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3) const;
    unknown_return_t GetSmartShapeEntryMarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadSmartShapeEntryMark(unsigned short a1, int a2);
    unknown_return_t LoadSmartShapeEntryMarkIncident(int a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveSmartShapeEntryMark(unsigned short a1, int a2) const;
    unknown_return_t SaveSmartShapeEntryMarkIncident(int a1, short a2) const;
    unknown_return_t SetShapeNum(SmartShapeEntryMark& a1, MarkupElement const& a2);
    unknown_return_t SweepAll(int& a1, short& a2);
    unknown_return_t SweepEntry(int a1, short& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6590`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc65d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SmartShapeEntryMark, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SmartShapeEntryMark, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
