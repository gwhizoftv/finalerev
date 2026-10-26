# `StripDupLibItems`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [217](../../../source-files/217-LIBROTS.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1; write 4×2 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | read 4×1; write 4×2 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003b29c0` | `StripDupLibItems::StripDuplicateLibElements(bool, bool, bool, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b2a40` | `StripDupLibItems::StripDupTextExprs(unsigned short, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b2e60` | `StripDupLibItems::StripDupShapeExprs(unsigned short, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b3254` | `StripDupLibItems::StripDupArtics(short, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b368c` | `StripDupLibItems::StripDupTextRepeats(short, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4158` | `StripDupLibItems::StripDupSmartLineStyles(unsigned short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4290` | `StripDupLibItems::StripDupShapes(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b4480` | `StripDupLibItems::StripDupChordSuffixes(short, unsigned short, short, short, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StripDupLibItems.h`.

<!-- header: global/S/StripDupLibItems.h -->
```cpp
// Draft header for `StripDupLibItems`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StripDupLibItems {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Methods.
    unknown_return_t StripDupArtics(short a1, bool a2);
    unknown_return_t StripDupChordSuffixes(short a1, unsigned short a2, short a3, short a4, bool a5);
    unknown_return_t StripDupShapeExprs(unsigned short a1, bool a2);
    unknown_return_t StripDupShapes(short a1);
    unknown_return_t StripDupSmartLineStyles(unsigned short a1);
    unknown_return_t StripDupTextExprs(unsigned short a1, bool a2);
    unknown_return_t StripDupTextRepeats(short a1, bool a2);
    unknown_return_t StripDuplicateLibElements(bool a1, bool a2, bool a3, bool a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(StripDupLibItems, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
