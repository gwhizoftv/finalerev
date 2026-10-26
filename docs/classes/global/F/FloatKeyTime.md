# `FloatKeyTime`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 39, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 41 in 2 file ranges | [616](../../../source-files/616-USTROTS.CPP.md) (22), [451](../../../source-files/451-FloatsMarkup.cpp.md) (19) |
| Declared in the header | 41 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0002 type: `int16_t` — Stored by FloatKeyTime::SetBeats; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0002 xml: `beats` — Stored by FloatKeyTime::SetBeats; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FloatKeyTime::SetDivBeat; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0004 xml: `divBeat` — Stored by FloatKeyTime::SetDivBeat; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FloatKeyTime::SetAltDenTsig, FloatKeyTime::SetAltNumTsig, FloatKeyTime::SetDisplayAbbrvTime …; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0008 xml: `altDenTsig[0x40], altNumTsig[0x80], displayAbbrvTime[0x4], displayAltDenTsig[0x2], displayAltNumTsig[0x1], hasDispTime[0x200], hasKey[0x800], hasTime[0x400]` — Stored by FloatKeyTime::SetAltDenTsig, FloatKeyTime::SetAltNumTsig, FloatKeyTime::SetDisplayAbbrvTime …; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FloatKeyTime::SetDispBeats; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x000a xml: `dispBeats` — Stored by FloatKeyTime::SetDispBeats; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by FloatKeyTime::SetDispDivBeat; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x000c xml: `dispDivBeat` — Stored by FloatKeyTime::SetDispDivBeat; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by FloatKeyTime::SetKey; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x000e xml: `key` — Stored by FloatKeyTime::SetKey; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by FloatKeyTime::SetKey; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md
- field 0x0010 xml: `key` — Stored by FloatKeyTime::SetKey; see docs/enigmaxml-fields/FloatKeyTime.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×9; write 2×6 | 10 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×10; write 2×7; write 4×1 | 14 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `beats` |
| `0x0004` | 2 | read 2×4; write 2×5 | 9 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `divBeat` |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×24; write 2×21 | 17 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `altDenTsig[0x40], altNumTsig[0x80], displayAbbrvTime[0x4], displayAltDenTsig[0x2], displayAltNumTsig[0x1], hasDispTime[0x200], hasKey[0x800], hasTime[0x400]` |
| `0x000a` | 2 | read 2×2; write 2×2; write 4×1 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `dispBeats` |
| `0x000c` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `dispDivBeat` |
| `0x000e` | 2 | write 2×2 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `key` |
| `0x0010` | 2 | write 2×2 | 2 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `key` |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007772e4` | `FloatKeyTime::GetFloatKeyTimeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777328` | `FloatKeyTime::SetKey(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777368` | `FloatKeyTime::SetKeySig(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777370` | `FloatKeyTime::SetBeats(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x10077739c` | `FloatKeyTime::SetDivBeat(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007773c8` | `FloatKeyTime::SetDispBeats(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007773f4` | `FloatKeyTime::SetDispDivBeat(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777420` | `FloatKeyTime::SetDisplayAltNumTsig(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777430` | `FloatKeyTime::SetDisplayAltDenTsig(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777440` | `FloatKeyTime::SetDisplayAbbrvTime(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777450` | `FloatKeyTime::SetAltDenTsig(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777460` | `FloatKeyTime::SetAltNumTsig(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777470` | `FloatKeyTime::SetHasDispTime(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777480` | `FloatKeyTime::SetHasTime(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777490` | `FloatKeyTime::SetHasKey(FloatKeyTime&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007774a0` | `FloatKeyTime::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007779cc` | `FloatKeyTime::CreateFloatKeyTime(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777af0` | `FloatKeyTime::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777b44` | `FloatKeyTime::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [451](../../../source-files/451-FloatsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100a88488` | `FloatKeyTime::FloatKeyTime(FloatKeyTime const&)` | constructor | none | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88574` | `FloatKeyTime::GetTimeSig(TIMESIG&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a885b8` | `FloatKeyTime::SetTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a885f8` | `FloatKeyTime::GetDispTimeSig(TIMESIG&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8863c` | `FloatKeyTime::SetDispTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a886a0` | `FloatKeyTime::LoadFloatKeyTime(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8870c` | `FloatKeyTime::operator=(FloatKeyTime const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a887f4` | `FloatKeyTime::SaveFloatKeyTime(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88810` | `FloatKeyTime::GetTimeSig() const` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88854` | `FloatKeyTime::DeleteTimeSig()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a888cc` | `FloatKeyTime::DeleteDispTimeSig()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88914` | `FloatKeyTime::SweepFloatKeyTime(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88988` | `FloatKeyTime::SweepFloatKeyTimeBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a889fc` | `FloatKeyTime::DeleteFloatKeyTime(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88a18` | `FloatKeyTime::ExistFloatKeyTime(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88a30` | `FloatKeyTime::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88a78` | `FloatKeyTime::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88c88` | `FloatKeyTime::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88e24` | `FloatKeyTime::FX_CreateEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88e68` | `FloatKeyTime::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88e94` | `FloatKeyTime::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88f20` | `FloatKeyTime::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4778` | `FloatKeyTime::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc47c0` | `FloatKeyTime::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FloatKeyTime.h`.

<!-- header: global/F/FloatKeyTime.h -->
```cpp
// Draft header for `FloatKeyTime`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FloatKeyTime {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML beats
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML divBeat
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML altDenTsig[0x40], altNumTsig[0x80], displayAbbrvTime[0x4], displayAltDenTsig[0x2], displayAltNumTsig[0x1], hasDispTime[0x200], hasKey[0x800], hasTime[0x400]
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML dispBeats
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML dispDivBeat
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML key
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML key
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    uint8_t unknown_0x0014[88];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    FloatKeyTime(FloatKeyTime const& a1);
    // Methods.
    unknown_return_t CreateFloatKeyTime(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteDispTimeSig();
    unknown_return_t DeleteFloatKeyTime(short a1, short a2);
    unknown_return_t DeleteTimeSig();
    unknown_return_t ExistFloatKeyTime(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetDispTimeSig(TIMESIG& a1) const;
    unknown_return_t GetFloatKeyTimeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetTimeSig() const;
    unknown_return_t GetTimeSig(TIMESIG& a1) const;
    unknown_return_t LoadFloatKeyTime(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveFloatKeyTime(short a1, short a2) const;
    unknown_return_t SetAltDenTsig(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetAltNumTsig(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetBeats(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetDispBeats(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetDispDivBeat(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetDispTimeSig(TIMESIG const& a1);
    unknown_return_t SetDisplayAbbrvTime(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetDisplayAltDenTsig(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetDisplayAltNumTsig(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetDivBeat(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetHasDispTime(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetHasKey(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetHasTime(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetKey(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetKeySig(FloatKeyTime& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSig(TIMESIG const& a1);
    unknown_return_t SweepFloatKeyTime(short& a1, short& a2);
    unknown_return_t SweepFloatKeyTimeBack(short& a1, short& a2);
    unknown_return_t operator=(FloatKeyTime const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4778`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc47c0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(FloatKeyTime, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
