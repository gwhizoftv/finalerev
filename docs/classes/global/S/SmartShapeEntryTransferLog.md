# `SmartShapeEntryTransferLog`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [489](../../../source-files/489-MASSEDIT.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; read 16×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10080a150` | `SmartShapeEntryTransferLog::~SmartShapeEntryTransferLog()` | destructor | none | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080a960` | `SmartShapeEntryTransferLog::LogSSEntryTransfer(short, short, TENTRY const&, TENTRY&, LTGRAF&, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080af08` | `SmartShapeEntryTransferLog::ProcessSSEntryLog()` | method | `unknown_return_t` **slot** | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080afe0` | `SmartShapeEntryTransferLog::CopyEntryShapes(unsigned short, TENTRY const&, TENTRY&, short, short, LTGRAF&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080b1bc` | `SmartShapeEntryTransferLog::DoLeadingEntryShapes(unsigned short, TENTRY const&, SS_ENTRY_ENDPT const&, SS_ENTRY_ENDPT const&, TENTRY&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartShapeEntryTransferLog.h`.

<!-- header: global/S/SmartShapeEntryTransferLog.h -->
```cpp
// Draft header for `SmartShapeEntryTransferLog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SmartShapeEntryTransferLog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[6];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Constructors and destructor.
    ~SmartShapeEntryTransferLog();
    // Methods.
    unknown_return_t CopyEntryShapes(unsigned short a1, TENTRY const& a2, TENTRY& a3, short a4, short a5, LTGRAF& a6, bool& a7);
    unknown_return_t DoLeadingEntryShapes(unsigned short a1, TENTRY const& a2, SS_ENTRY_ENDPT const& a3, SS_ENTRY_ENDPT const& a4, TENTRY& a5, short a6, short a7);
    unknown_return_t LogSSEntryTransfer(short a1, short a2, TENTRY const& a3, TENTRY& a4, LTGRAF& a5, short a6, short a7, bool a8);
    unknown_return_t ProcessSSEntryLog();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SmartShapeEntryTransferLog, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SmartShapeEntryTransferLog, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SmartShapeEntryTransferLog, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SmartShapeEntryTransferLog, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
