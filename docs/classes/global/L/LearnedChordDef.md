# `LearnedChordDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, constructor 4, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 26 bytes (exact) | `std::vector<LearnedChordDef>` holds `SIZE_MAX / 26` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 40 in 2 file ranges | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) (29), [631](../../../source-files/631-StaffSizeMarkup.cpp.md) (11) |
| Declared in the header | 40 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by LearnedChordDef::SetPlayFretboard, LearnedChordDef::SetPlayRoot, LearnedChordDef::SetPlaySuffix …; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0000 xml: `playFretboard[0x1000], playRoot[0x20], playSuffix[0x80], rootAlter[0xf00], rootLowerCase[0x8000], rootScaleNum[0x1f], showFretboard[0x4000], showRoot[0x40], showSuffix[0x2000]` — Stored by LearnedChordDef::SetPlayFretboard, LearnedChordDef::SetPlayRoot, LearnedChordDef::SetPlaySuffix …; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by LearnedChordDef::SetBassAlter, LearnedChordDef::SetBassLowerCase, LearnedChordDef::SetBassPosition …; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0002 xml: `bassAlter[0xf00], bassLowerCase[0x8000], bassPosition[0x4080], bassScaleNum[0x1f], playAltBass[0x20], showAltBass[0x40]` — Stored by LearnedChordDef::SetBassAlter, LearnedChordDef::SetBassLowerCase, LearnedChordDef::SetBassPosition …; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by LearnedChordDef::SetSuffix; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0004 xml: `suffix` — Stored by LearnedChordDef::SetSuffix; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by LearnedChordDef::SetHashValue; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0006 xml: `hashValue` — Stored by LearnedChordDef::SetHashValue; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0008 type: `uint16_t` — Stored by LearnedChordDef::SetFbStyleID; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x0008 xml: `fbStyleID` — Stored by LearnedChordDef::SetFbStyleID; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by LearnedChordDef::SetFretInci, LearnedChordDef::SetUseFretFont; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x000a xml: `fretInci[0x7fff], useFretFont[0x8000]` — Stored by LearnedChordDef::SetFretInci, LearnedChordDef::SetUseFretFont; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by LearnedChordDef::SetCapoValue, LearnedChordDef::SetHidden, LearnedChordDef::SetNoChord …; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md
- field 0x000c xml: `capoValue[0x3f], hidden[0x80], noChord[0x100], useLocalCapo[0x40]` — Stored by LearnedChordDef::SetCapoValue, LearnedChordDef::SetHidden, LearnedChordDef::SetNoChord …; see docs/enigmaxml-fields/LearnedChordDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×17; write 2×10; write 8×2; write 16×1 | 14 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `playFretboard[0x1000], playRoot[0x20], playSuffix[0x80], rootAlter[0xf00], rootLowerCase[0x8000], rootScaleNum[0x1f], showFretboard[0x4000], showRoot[0x40], showSuffix[0x2000]` |
| `0x0002` | 2 | read 2×11; write 2×7; write 8×1 | 8 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `bassAlter[0xf00], bassLowerCase[0x8000], bassPosition[0x4080], bassScaleNum[0x1f], playAltBass[0x20], showAltBass[0x40]` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `suffix` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `hashValue` |
| `0x0008` | 2 | read 2×3; write 2×5 | 5 | `uint16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `fbStyleID` |
| `0x000a` | 2 | read 2×4; write 2×4; write 8×1 | 6 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `fretInci[0x7fff], useFretFont[0x8000]` |
| `0x000c` | 2 | read 2×8; write 2×6 | 7 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `capoValue[0x3f], hidden[0x80], noChord[0x100], useLocalCapo[0x40]` |
| `0x000e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | write 2×6 | 6 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a9fc28` | `LearnedChordDef::GetLearnedChordDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc6c` | `LearnedChordDef::SetSuffix(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fc98` | `LearnedChordDef::SetFbStyleID(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fcc4` | `LearnedChordDef::SetRootScaleNum(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fcf8` | `LearnedChordDef::SetRootAlter(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd34` | `LearnedChordDef::SetRootLowerCase(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd44` | `LearnedChordDef::SetPlaySuffix(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd54` | `LearnedChordDef::SetShowRoot(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd64` | `LearnedChordDef::SetPlayRoot(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd74` | `LearnedChordDef::SetShowFretboard(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd84` | `LearnedChordDef::SetShowSuffix(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fd94` | `LearnedChordDef::SetPlayFretboard(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fda4` | `LearnedChordDef::SetBassScaleNum(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fdd8` | `LearnedChordDef::SetBassAlter(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fe14` | `LearnedChordDef::SetBassLowerCase(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fe24` | `LearnedChordDef::SetBassPosition(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9febc` | `LearnedChordDef::SetShowAltBass(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fecc` | `LearnedChordDef::SetPlayAltBass(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9fedc` | `LearnedChordDef::SetCapoValue(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff20` | `LearnedChordDef::SetUseLocalCapo(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff30` | `LearnedChordDef::SetHidden(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff40` | `LearnedChordDef::SetNoChord(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff50` | `LearnedChordDef::SetFretInci(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff8c` | `LearnedChordDef::SetUseFretFont(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ff9c` | `LearnedChordDef::SetHashValue(LearnedChordDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100a9ffc8` | `LearnedChordDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa083c` | `LearnedChordDef::CreateLearnedChordDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa0958` | `LearnedChordDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100aa09e0` | `LearnedChordDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [619](../../../source-files/619-LearnedChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:619` |
| `0x100ad0440` | `LearnedChordDef::LearnedChordDef()` | constructor | none | none | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0460` | `LearnedChordDef::LearnedChordDef(char const*)` | constructor | none | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0470` | `LearnedChordDef::LearnedChordDef(LearnedChordDef const&)` | constructor | none | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad04b8` | `LearnedChordDef::operator=(LearnedChordDef const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad04fc` | `LearnedChordDef::LoadLearnedChord(edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0574` | `LearnedChordDef::LoadLearnedChord(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad05e4` | `LearnedChordDef::SaveLearnedChord(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0604` | `LearnedChordDef::CreateLearnedChord(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0668` | `LearnedChordDef::Exist(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad068c` | `LearnedChordDef::Sweep(edb::eDetailKey&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad06e8` | `LearnedChordDef::Delete(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7e58` | `LearnedChordDef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7ea0` | `LearnedChordDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LearnedChordDef.h`.

<!-- header: global/L/LearnedChordDef.h -->
```cpp
// Draft header for `LearnedChordDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LearnedChordDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML playFretboard[0x1000], playRoot[0x20], playSuffix[0x80], rootAlter[0xf00], rootLowerCase[0x8000], rootScaleNum[0x1f], showFretboard[0x4000], showRoot[0x40], showSuffix[0x2000]
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML bassAlter[0xf00], bassLowerCase[0x8000], bassPosition[0x4080], bassScaleNum[0x1f], playAltBass[0x20], showAltBass[0x40]
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML suffix
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML hashValue
    uint16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML fbStyleID
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML fretInci[0x7fff], useFretFont[0x8000]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML capoValue[0x3f], hidden[0x80], noChord[0x100], useLocalCapo[0x40]
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[82];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    uint8_t unknown_0x0072[18];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    LearnedChordDef();
    LearnedChordDef(char const* a1);
    LearnedChordDef(LearnedChordDef const& a1);
    // Methods.
    unknown_return_t CreateLearnedChord(unsigned short a1, unsigned short a2, short a3) const;
    unknown_return_t CreateLearnedChordDef(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(unsigned short a1, unsigned short a2);
    unknown_return_t Exist(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLearnedChordDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3, short a4) const;
    unknown_return_t LoadLearnedChord(edb::eDetailKey const& a1);
    unknown_return_t LoadLearnedChord(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t SaveLearnedChord(unsigned short a1, unsigned short a2, short a3) const;
    unknown_return_t SetBassAlter(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetBassLowerCase(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetBassPosition(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetBassScaleNum(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetCapoValue(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetFbStyleID(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetFretInci(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetHashValue(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetHidden(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetNoChord(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlayAltBass(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlayFretboard(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlayRoot(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlaySuffix(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetRootAlter(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetRootLowerCase(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetRootScaleNum(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetShowAltBass(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetShowFretboard(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetShowRoot(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetShowSuffix(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetSuffix(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseFretFont(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseLocalCapo(LearnedChordDef& a1, MarkupElement const& a2);
    unknown_return_t Sweep(edb::eDetailKey& a1);
    unknown_return_t operator=(LearnedChordDef const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7e58`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7ea0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(LearnedChordDef, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
