# `ClefSelection`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [210](../../../source-files/210-CLEFROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x001c` | 2 | read 2×3 | 2 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100389e8c` | `ClefSelection::DeleteClef() const` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038a260` | `ClefSelection::EditMultClef(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038b888` | `ClefSelection::EditSingleClef(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038ba20` | `ClefSelection::GetInstMeasPos()` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClefSelection.h`.

<!-- header: global/C/ClefSelection.h -->
```cpp
// Draft header for `ClefSelection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ClefSelection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[28];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[6];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    // Methods.
    unknown_return_t DeleteClef() const;
    unknown_return_t EditMultClef(short a1) const;
    unknown_return_t EditSingleClef(short a1);
    unknown_return_t GetInstMeasPos();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClefSelection, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ClefSelection, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(ClefSelection, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ClefSelection, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ClefSelection, field_0x002a) == 0x2a, "");
#pragma clang diagnostic pop
```
