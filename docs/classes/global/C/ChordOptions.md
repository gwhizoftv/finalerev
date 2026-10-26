# `ChordOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 32, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 34 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 34 in 1 file range | [117](../../../source-files/117-ChordOptions.cpp.md) (34) |
| Declared in the header | 34 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 26 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by ChordOptions::SetChordSharpLift; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0008 xml: `chordSharpLift` — Stored by ChordOptions::SetChordSharpLift; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ChordOptions::SetChordFlatLift; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x000a xml: `chordFlatLift` — Stored by ChordOptions::SetChordFlatLift; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ChordOptions::SetChordNaturalLift; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x000c xml: `chordNaturalLift` — Stored by ChordOptions::SetChordNaturalLift; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by ChordOptions::SetShowFretboards; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x000e xml: `showFretboards` — Stored by ChordOptions::SetShowFretboards; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0010 type: `uint16_t` — Stored by ChordOptions::SetFretStyleID; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0010 xml: `fretStyleID` — Stored by ChordOptions::SetFretStyleID; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0012 type: `uint16_t` — Stored by ChordOptions::SetFretInstID; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0012 xml: `fretInstID` — Stored by ChordOptions::SetFretInstID; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by ChordOptions::SetUseFretFont; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0014 xml: `useFretFont` — Stored by ChordOptions::SetUseFretFont; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by ChordOptions::SetMultiFretItemsPerStr; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0016 xml: `multiFretItemsPerStr` — Stored by ChordOptions::SetMultiFretItemsPerStr; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by ChordOptions::SetItalicizeCapoChords; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0018 xml: `italicizeCapoChords` — Stored by ChordOptions::SetItalicizeCapoChords; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by ChordOptions::SetChordAlignment; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x001a xml: `chordAlignment` — Stored by ChordOptions::SetChordAlignment; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by ChordOptions::SetChordStyle; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x001c xml: `chordStyle` — Stored by ChordOptions::SetChordStyle; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by ChordOptions::SetUseSimpleChordSpelling; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x001e xml: `useSimpleChordSpelling` — Stored by ChordOptions::SetUseSimpleChordSpelling; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by ChordOptions::SetChordPlayback; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md
- field 0x0020 xml: `chordPlayback` — Stored by ChordOptions::SetChordPlayback; see docs/enigmaxml-fields/ChordOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×4; write 8×1; write 32×1 | 7 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×2; write 4×4 | 6 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×3; write 16×1 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `chordSharpLift` |
| `0x000a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `chordFlatLift` |
| `0x000c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `chordNaturalLift` |
| `0x000e` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `showFretboards` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×3 | 5 | `uint16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `fretStyleID` |
| `0x0012` | 2 | read 2×1; write 2×3 | 4 | `uint16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `fretInstID` |
| `0x0014` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `useFretFont` |
| `0x0016` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `multiFretItemsPerStr` |
| `0x0018` | 2 | read 2×1; write 2×3; write 8×1 | 5 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `italicizeCapoChords` |
| `0x001a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `chordAlignment` |
| `0x001c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `chordStyle` |
| `0x001e` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `useSimpleChordSpelling` |
| `0x0020` | 2 | read 2×1; write 2×4; write 4×1 | 5 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `chordPlayback` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001fd76c` | `ChordOptions::ChordOptions(ChordOptions const&)` | constructor | none | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fd8fc` | `ChordOptions::SetFretPercent(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fd974` | `ChordOptions::GetFretPercent() const` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fd98c` | `ChordOptions::SetChordPercent(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fda04` | `ChordOptions::GetChordPercent() const` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fda30` | `ChordOptions::operator=(ChordOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdbb4` | `ChordOptions::GetChordOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdbf8` | `ChordOptions::SetFretPercent(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdc9c` | `ChordOptions::SetChordPercent(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdd40` | `ChordOptions::SetChordSharpLift(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdd6c` | `ChordOptions::SetChordFlatLift(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdd98` | `ChordOptions::SetChordNaturalLift(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fddc4` | `ChordOptions::SetFretStyleID(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fddf0` | `ChordOptions::SetFretInstID(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fde1c` | `ChordOptions::SetChordAlignment(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fde8c` | `ChordOptions::SetChordStyle(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdefc` | `ChordOptions::SetShowFretboards(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdf08` | `ChordOptions::SetUseFretFont(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdf14` | `ChordOptions::SetMultiFretItemsPerStr(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdf20` | `ChordOptions::SetItalicizeCapoChords(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdf2c` | `ChordOptions::SetUseSimpleChordSpelling(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdf38` | `ChordOptions::SetChordPlayback(ChordOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fdf44` | `ChordOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe250` | `ChordOptions::CreateChordOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe47c` | `ChordOptions::Load()` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe4c4` | `ChordOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe594` | `ChordOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe7d8` | `ChordOptions::Reset()` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe858` | `ChordOptions::Save() const` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fe8a8` | `ChordOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001feacc` | `ChordOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001feb58` | `ChordOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001febe4` | `ChordOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |
| `0x1001fee5c` | `ChordOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [117](../../../source-files/117-ChordOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:117` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10285b132` | `ChordOptions::s_kDefaultRootAdd` | ≤ 2 | `__TEXT,__const` |
| `0x10285b134` | `ChordOptions::s_kDefaultAltBassAdd` | ≤ 8 | `__TEXT,__const` |
| `0x102bbda30` | `ChordOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbda78` | `ChordOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbda90` | `ChordOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordOptions.h`.

<!-- header: global/C/ChordOptions.h -->
```cpp
// Draft header for `ChordOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML chordSharpLift
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML chordFlatLift
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML chordNaturalLift
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML showFretboards
    uint16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML fretStyleID
    uint16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML fretInstID
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML useFretFont
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML multiFretItemsPerStr
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML italicizeCapoChords
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML chordAlignment
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML chordStyle
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML useSimpleChordSpelling
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML chordPlayback
    // Constructors and destructor.
    ChordOptions(ChordOptions const& a1);
    // Methods.
    unknown_return_t CreateChordOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetChordOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetChordPercent() const;
    unknown_return_t GetFretPercent() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetChordAlignment(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordFlatLift(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordNaturalLift(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordPercent(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordPercent(double a1);
    unknown_return_t SetChordPlayback(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordSharpLift(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordStyle(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFretInstID(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFretPercent(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFretPercent(double a1);
    unknown_return_t SetFretStyleID(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetItalicizeCapoChords(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMultiFretItemsPerStr(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowFretboards(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseFretFont(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseSimpleChordSpelling(ChordOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(ChordOptions const& a1);
    // Static members.
    static int16_t s_kDefaultRootAdd;  // 2 bytes at most, at `0x10285b132`
    static int64_t s_kDefaultAltBassAdd;  // 8 bytes at most, at `0x10285b134`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbda30`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbda78`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbda90`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChordOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(ChordOptions, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
