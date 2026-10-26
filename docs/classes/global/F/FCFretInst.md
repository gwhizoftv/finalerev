# `FCFretInst`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 49, constructor 8, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 241 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 54 in 2 file ranges | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (39), [243](../../../source-files/243-FretInstMarkup.cpp.md) (15) |
| Declared in the header | 54 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FCFretInst::SetFret; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0000 xml: `fret` — Stored by FCFretInst::SetFret; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FCFretInst::SetFret; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0002 xml: `fret` — Stored by FCFretInst::SetFret; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0004 type: `uint16_t` — Stored by FCFretInst::SetNumFrets; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0004 xml: `numFrets` — Stored by FCFretInst::SetNumFrets; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0006 type: `uint16_t` — Stored by FCFretInst::SetNumStrings; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0006 xml: `numStrings` — Stored by FCFretInst::SetNumStrings; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FCFretInst::SetSpeedyClef; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x0008 xml: `speedyClef` — Stored by FCFretInst::SetSpeedyClef; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x00c8 type: `int16_t` — Stored by FCFretInst::SetName; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md
- field 0x00c8 xml: `name` — Stored by FCFretInst::SetName; see docs/enigmaxml-fields/FCFretInst.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×7; write 2×3; write 4×1; write 8×3; write 32×2 | 15 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `fret` |
| `0x0002` | 2 | read 2×6; write 2×2 | 8 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `fret` |
| `0x0004` | 2 | read 2×4; write 2×2 | 4 | `uint16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `numFrets` |
| `0x0006` | 2 | read 2×18; write 2×2 | 8 | `uint16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `numStrings` |
| `0x0008` | 2 | read 2×1; write 2×5 | 6 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `speedyClef` |
| `0x000a` | 2 | write 2×2; write 16×1 | 3 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x00c8` | 2 | write 2×1 | 1 | `int16_t` | `field_0x00c8` **slot** | observed accesses; EnigmaXML `name` |
| `0x00ca` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00ca` **slot** | observed accesses |
| `0x00cc` | 8 | write 8×8 | 4 | `int64_t` **slot** | `field_0x00cc` **slot** | observed accesses |
| `0x00d4` | 8 | read 8×16; write 8×4 | 15 | `int64_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00dc` | 8 | read 8×12; write 8×8 | 15 | `int64_t` **slot** | `field_0x00dc` **slot** | observed accesses |
| `0x00e4` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x00e4` **slot** | observed accesses |
| `0x00ec` | 2 | read 2×4; write 2×8 | 8 | `int16_t` **slot** | `field_0x00ec` **slot** | observed accesses |
| `0x00ee` | 2 | read 2×3; write 2×7 | 8 | `int16_t` **slot** | `field_0x00ee` **slot** | observed accesses |
| `0x00f0` | 1 | read 1×1; write 1×6 | 6 | `uint8_t` **slot** | `field_0x00f0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042e6ec` | `FCFretInst::GetFretInstSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e730` | `FCFretInst::SetNumFrets(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e770` | `FCFretInst::SetNumStrings(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e7b0` | `FCFretInst::SetName(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e814` | `FCFretInst::SetString(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e83c` | `FCFretInst::SetPitch(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e888` | `FCFretInst::SetNutOffset(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e8c4` | `FCFretInst::SetDiatonic(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e8d4` | `FCFretInst::SetFret(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e95c` | `FCFretInst::SetSpeedyClef(FCFretInst&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e994` | `FCFretInst::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042ed1c` | `FCFretInst::CreateFretInst(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042ef20` | `FCFretInst::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042efbc` | `FCFretInst::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042f2f8` | `FCFretInst::GenerateDiatonicMarkup(MarkupElement&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x1009136dc` | `FCFretInst::FCFretInst(bool)` | constructor | none | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913790` | `FCFretInst::Init()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009138a0` | `FCFretInst::FCFretInst(unsigned short)` | constructor | none | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913948` | `FCFretInst::LoadFretInst(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913b18` | `FCFretInst::FCFretInst(FCFretInst const&)` | constructor | none | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913c38` | `FCFretInst::FCFretInst(FCFretInst_Pre25_3 const&)` | constructor | none | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913e74` | `FCFretInst::SetName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913ea8` | `FCFretInst::operator=(FCFretInst const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914084` | `FCFretInst::SaveFretInst(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914090` | `FCFretInst::SaveFretInst(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091421c` | `FCFretInst::GetNewFretInstCmper()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914230` | `FCFretInst::ExistFretInst(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914240` | `FCFretInst::DeleteFretInst(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914a50` | `FCFretInst::SweepFretInst(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914aac` | `FCFretInst::SetNumFrets(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914ac0` | `FCFretInst::SetNumStrings(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914bb0` | `FCFretInst::SetName(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914c10` | `FCFretInst::GetStringPitch(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914c48` | `FCFretInst::SetStringPitch(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914c78` | `FCFretInst::GetStringNutOffset(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914d44` | `FCFretInst::SetStringNutOffset(short, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914e14` | `FCFretInst::PlaceEntry(TENTRY&, EKeySig const&, unsigned short, bool, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091547c` | `FCFretInst::FretToPitchOffset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009154e0` | `FCFretInst::PitchOffsetToFret(short, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091557c` | `FCFretInst::CreateSingleStringInst(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915774` | `FCFretInst::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009158a4` | `FCFretInst::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091597c` | `FCFretInst::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009159b8` | `FCFretInst::GetDiatonicTextDefinition(char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915adc` | `FCFretInst::DiatonicBitIsSet(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915af8` | `FCFretInst::SetDiatonicTextDefinition(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915c34` | `FCFretInst::SetupDiatonicIntervals()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915cc8` | `FCFretInst::GetName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915d0c` | `FCFretInst::GetName(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915d24` | `FCFretInst::DeleteLibraryElementAndClose(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915d2c` | `FCFretInst::ReplaceLibAssign(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915ef0` | `FCFretInst::SearchLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916040` | `FCFretInst::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916048` | `FCFretInst::DeleteLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0830` | `FCFretInst::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0878` | `FCFretInst::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretInst.h`.

<!-- header: global/F/FCFretInst.h -->
```cpp
// Draft header for `FCFretInst`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCFretInst {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML fret
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML fret
    uint16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML numFrets
    uint16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML numStrings
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML speedyClef
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[94];
    int16_t field_0x00c8;  // +0xc8, 2 bytes, observed accesses; EnigmaXML name
    int16_t field_0x00ca;  // +0xca, 2 bytes, observed accesses
    int64_t field_0x00cc;  // +0xcc, 8 bytes, observed accesses
    int64_t field_0x00d4;  // +0xd4, 8 bytes, observed accesses
    int64_t field_0x00dc;  // +0xdc, 8 bytes, observed accesses
    int64_t field_0x00e4;  // +0xe4, 8 bytes, observed accesses
    int16_t field_0x00ec;  // +0xec, 2 bytes, observed accesses
    int16_t field_0x00ee;  // +0xee, 2 bytes, observed accesses
    uint8_t field_0x00f0;  // +0xf0, 1 bytes, observed accesses
    // Constructors and destructor.
    FCFretInst(bool a1);
    FCFretInst(unsigned short a1);
    FCFretInst(FCFretInst const& a1);
    FCFretInst(FCFretInst_Pre25_3 const& a1);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t CreateFretInst(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSingleStringInst(short a1);
    unknown_return_t DeleteFretInst(unsigned short a1, bool a2);
    unknown_return_t DeleteLibAssign(unsigned short a1);
    unknown_return_t DeleteLibraryElementAndClose(unsigned short a1);
    unknown_return_t DiatonicBitIsSet(int a1) const;
    unknown_return_t ExistFretInst(unsigned short a1);
    unknown_return_t FretToPitchOffset(short a1);
    unknown_return_t GenerateDiatonicMarkup(MarkupElement& a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetDiatonicTextDefinition(char* a1, int a2) const;
    unknown_return_t GetFretInstSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2);
    unknown_return_t GetName(FinUString& a1) const;
    unknown_return_t GetName(unsigned short* a1, int a2) const;
    unknown_return_t GetNewFretInstCmper();
    unknown_return_t GetStringNutOffset(short a1) const;
    unknown_return_t GetStringPitch(short a1) const;
    unknown_return_t Init();
    unknown_return_t LoadFretInst(unsigned short a1);
    unknown_return_t PitchOffsetToFret(short a1, bool& a2);
    unknown_return_t PlaceEntry(TENTRY& a1, EKeySig const& a2, unsigned short a3, bool a4, unsigned short a5);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceLibAssign(unsigned short a1, unsigned short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveFretInst(bool a1);
    unknown_return_t SaveFretInst(unsigned short a1, bool a2);
    unknown_return_t SearchLibAssign(unsigned short a1);
    unknown_return_t SetDiatonic(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetDiatonicTextDefinition(char const* a1);
    unknown_return_t SetFret(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetName(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetName(FinUString const& a1);
    unknown_return_t SetName(unsigned short const* a1);
    unknown_return_t SetNumFrets(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetNumFrets(short a1);
    unknown_return_t SetNumStrings(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetNumStrings(unsigned short a1);
    unknown_return_t SetNutOffset(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetPitch(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetSpeedyClef(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetString(FCFretInst& a1, MarkupElement const& a2);
    unknown_return_t SetStringNutOffset(short a1, unsigned char a2);
    unknown_return_t SetStringPitch(short a1, short a2);
    unknown_return_t SetupDiatonicIntervals();
    unknown_return_t SweepFretInst(unsigned short& a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(FCFretInst const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0830`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0878`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretInst, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00ca) == 0xca, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00cc) == 0xcc, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00e4) == 0xe4, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00ec) == 0xec, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00ee) == 0xee, "");
static_assert(__builtin_offsetof(FCFretInst, field_0x00f0) == 0xf0, "");
#pragma clang diagnostic pop
```
