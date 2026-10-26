# `MasterTime`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10034f708` | `MasterTime::SetSampleRate(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f730` | `MasterTime::MasterTime(double)` | constructor | none | `a1` **slots** | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MasterTime.h`.

<!-- header: global/M/MasterTime.h -->
```cpp
// Draft header for `MasterTime`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MasterTime {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[15];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Constructors and destructor.
    MasterTime(double a1);
    // Methods.
    unknown_return_t SetSampleRate(double a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MasterTime, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MasterTime, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MasterTime, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MasterTime, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
