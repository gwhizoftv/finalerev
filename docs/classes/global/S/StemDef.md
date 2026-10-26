# `StemDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 23 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 23 in 2 file ranges | [225](../../../source-files/225-PlaybackOptions.cpp.md) (13), [244](../../../source-files/244-StemDefMarkup.cpp.md) (10) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StemDef::SetShapeDef; see docs/enigmaxml-fields/StemDef.CreateMarkupMap.md
- field 0x0000 xml: `shapeDef` — Stored by StemDef::SetShapeDef; see docs/enigmaxml-fields/StemDef.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by StemDef::SetXdisp; see docs/enigmaxml-fields/StemDef.CreateMarkupMap.md
- field 0x0004 xml: `xdisp` — Stored by StemDef::SetXdisp; see docs/enigmaxml-fields/StemDef.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by StemDef::SetYdisp; see docs/enigmaxml-fields/StemDef.CreateMarkupMap.md
- field 0x0006 xml: `ydisp` — Stored by StemDef::SetYdisp; see docs/enigmaxml-fields/StemDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `shapeDef` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `xdisp` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `ydisp` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ea0f0` | `StemDef::LoadStemDef(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea12c` | `StemDef::LoadStemDefForPart(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea15c` | `StemDef::IsValidTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea16c` | `StemDef::SaveStemDef(short, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea194` | `StemDef::SaveStemDefForPart(short, int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea1bc` | `StemDef::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea308` | `StemDef::Sweep(short, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea384` | `StemDef::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea450` | `StemDef::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea5a0` | `StemDef::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea6dc` | `StemDef::Exist(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea6f0` | `StemDef::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ea73c` | `StemDef::Delete(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x10042fa54` | `StemDef::GetStemDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fac0` | `StemDef::SetShapeDef(StemDef&, StemDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fb04` | `StemDef::SetXdisp(StemDef&, StemDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fb48` | `StemDef::SetYdisp(StemDef&, StemDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fb8c` | `StemDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fd1c` | `StemDef::CreateUpStemDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fdb8` | `StemDef::CreateStemDef(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042fea8` | `StemDef::CreateDownStemDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042ff44` | `StemDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |
| `0x10042ffb0` | `StemDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [244](../../../source-files/244-StemDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:244` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957d04` | `StemDef::LinkNoneMask` | ≤ 10 | `__DATA,__data` |
| `0x102bc0898` | `StemDef::markupReaderDown` | ≤ 72 | `__DATA,__common` |
| `0x102bc08e0` | `StemDef::markupReaderUp` | ≤ 72 | `__DATA,__common` |
| `0x102bc0928` | `StemDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StemDef.h`.

<!-- header: global/S/StemDef.h -->
```cpp
// Draft header for `StemDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StemDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML shapeDef
    uint8_t unknown_0x0002[2];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML xdisp
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML ydisp
    // Methods.
    unknown_return_t CreateDownStemDef(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStemDef(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateUpStemDef(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(bool a1, int a2);
    unknown_return_t Delete(int a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t Exist(bool a1, int a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, int a3, short a4) const;
    unknown_return_t GetStemDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t IsValidTag(short a1);
    unknown_return_t LoadStemDef(short a1, int a2);
    unknown_return_t LoadStemDefForPart(short a1, int a2, short a3);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t SaveStemDef(short a1, int a2, bool a3) const;
    unknown_return_t SaveStemDefForPart(short a1, int a2, short a3, bool a4) const;
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetShapeDef(StemDef& a1, StemDef& a2, MarkupElement const& a3);
    unknown_return_t SetXdisp(StemDef& a1, StemDef& a2, MarkupElement const& a3);
    unknown_return_t SetYdisp(StemDef& a1, StemDef& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short a1, int& a2);
    // Static members.
    static uint8_t LinkNoneMask[10];  // 10 bytes at most, at `0x102957d04`
    static uint8_t markupReaderDown[72];  // 72 bytes at most, at `0x102bc0898`
    static uint8_t markupReaderUp[72];  // 72 bytes at most, at `0x102bc08e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0928`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StemDef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StemDef, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StemDef, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
