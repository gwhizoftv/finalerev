# `edlg::NoteShapeData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 58 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [380](../../source-files/380-NTSHPDLG.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 4×1 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×4; write 4×3 | 5 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×10; write 2×3 | 8 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1; write 16×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1; write 16×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 1 | read 1×5; write 1×2 | 6 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | read 2×6; write 2×1 | 6 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10067059c` | `edlg::NoteShapeData::InitNoteShapeDialog(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006706fc` | `edlg::NoteShapeData::UpdateRadioButtons(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006707f0` | `edlg::NoteShapeData::InstallSymbol(EDLG, edlg::NoteheadIdx, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670a08` | `edlg::NoteShapeData::DoOKButton(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670a80` | `edlg::NoteShapeData::ExtractSymbol(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670b24` | `edlg::NoteShapeData::DoNoteheadPopup(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670ba4` | `edlg::NoteShapeData::DoScaleDegreeText(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670ca8` | `edlg::NoteShapeData::DoSpin(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670d48` | `edlg::NoteShapeData::DoSymbolButton(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670e08` | `edlg::NoteShapeData::GetScaleDegreeFromPitchPopup(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670e70` | `edlg::NoteShapeData::DoPitchPopup(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670eec` | `edlg::NoteShapeData::NoteShapeData()` | constructor | none | none | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/NoteShapeData.h`.

<!-- header: edlg/NoteShapeData.h -->
```cpp
// Draft header for `edlg::NoteShapeData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class NoteShapeData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[7];
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    // Constructors and destructor.
    NoteShapeData();
    // Methods.
    unknown_return_t DoNoteheadPopup(EDLG a1);
    unknown_return_t DoOKButton(EDLG a1);
    unknown_return_t DoPitchPopup(EDLG a1);
    unknown_return_t DoScaleDegreeText(EDLG a1);
    unknown_return_t DoSpin(EDLG a1, bool a2);
    unknown_return_t DoSymbolButton(EDLG a1);
    unknown_return_t ExtractSymbol(EDLG a1);
    unknown_return_t GetScaleDegreeFromPitchPopup(EDLG a1);
    unknown_return_t InitNoteShapeDialog(EDLG a1);
    unknown_return_t InstallSymbol(EDLG a1, edlg::NoteheadIdx a2, short a3);
    unknown_return_t UpdateRadioButtons(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::NoteShapeData, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
