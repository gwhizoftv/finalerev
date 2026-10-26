# `ChordSelection`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [578](../../../source-files/578-CHROTS.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 2 | read 2×12; write 2×1 | 10 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×14; write 2×1 | 11 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×16; write 2×1 | 11 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10099e36c` | `ChordSelection::DeleteChordAssignRecord()` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e3c8` | `ChordSelection::UpdateIncisForDeletion()` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e434` | `ChordSelection::DeleteChordFretObjectsFromIMT(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e558` | `ChordSelection::ChordTool_ShowContextMenu(EWND, EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e724` | `ChordSelection::ChordTool_DoContextMenuCommand(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e908` | `ChordSelection::ShowChord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099eaf4` | `ChordSelection::ShowFretboard()` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099ecc8` | `ChordSelection::EditChord(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099ed34` | `ChordSelection::EditChord(bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f0ac` | `ChordSelection::GetAssociatedChordHandle() const` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f118` | `ChordSelection::GetAssociatedFretboardHandle() const` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f184` | `ChordSelection::MoveChordAndFretSelectionIMT(edraw::IMTRACKER const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordSelection.h`.

<!-- header: global/C/ChordSelection.h -->
```cpp
// Draft header for `ChordSelection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordSelection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[19];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[6];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[2];
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    // Methods.
    unknown_return_t ChordTool_DoContextMenuCommand(int a1);
    unknown_return_t ChordTool_ShowContextMenu(EWND a1, EHPOINT const& a2) const;
    unknown_return_t DeleteChordAssignRecord();
    unknown_return_t DeleteChordFretObjectsFromIMT(short& a1, short& a2) const;
    unknown_return_t EditChord(bool a1) const;
    unknown_return_t EditChord(bool a1, EKeySig const& a2) const;
    unknown_return_t GetAssociatedChordHandle() const;
    unknown_return_t GetAssociatedFretboardHandle() const;
    unknown_return_t MoveChordAndFretSelectionIMT(edraw::IMTRACKER const& a1, short a2);
    unknown_return_t ShowChord(bool a1);
    unknown_return_t ShowFretboard();
    unknown_return_t UpdateIncisForDeletion();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChordSelection, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ChordSelection, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ChordSelection, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ChordSelection, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ChordSelection, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ChordSelection, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
