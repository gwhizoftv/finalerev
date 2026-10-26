# `MOVE_NOTE_DETAILS_TABLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 2 file ranges | [630](../../../source-files/630-TRANMASK.CPP.md) (6), [263](../../../source-files/263-MergerReportDialog.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10046932c` | `MOVE_NOTE_DETAILS_TABLE::MoveNoteSmartShapes(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100ace29c` | `MOVE_NOTE_DETAILS_TABLE::MOVE_NOTE_DETAILS_TABLE()` | constructor | none | none | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace2ac` | `MOVE_NOTE_DETAILS_TABLE::Set(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace2c8` | `MOVE_NOTE_DETAILS_TABLE::GetNewNoteID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace300` | `MOVE_NOTE_DETAILS_TABLE::MoveNoteDetails(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace480` | `MOVE_NOTE_DETAILS_TABLE::MoveNoteDetails(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace984` | `MOVE_NOTE_DETAILS_TABLE::MoveTieSpecs(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MOVE_NOTE_DETAILS_TABLE.h`.

<!-- header: global/M/MOVE_NOTE_DETAILS_TABLE.h -->
```cpp
// Draft header for `MOVE_NOTE_DETAILS_TABLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MOVE_NOTE_DETAILS_TABLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    MOVE_NOTE_DETAILS_TABLE();
    // Methods.
    unknown_return_t GetNewNoteID(short a1) const;
    unknown_return_t MoveNoteDetails(int a1) const;
    unknown_return_t MoveNoteDetails(short a1, int a2) const;
    unknown_return_t MoveNoteSmartShapes(int a1) const;
    unknown_return_t MoveTieSpecs(int a1) const;
    unknown_return_t Set(short a1, short a2, short a3);
};
#pragma pack(pop)
```
