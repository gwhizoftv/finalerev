# `egraf::GrafGlobals`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [25](../../source-files/025-midi_rots.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1; write 32×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000639bc` | `egraf::GrafGlobals::GrafGlobals()` | constructor | none | none | [25](../../source-files/025-midi_rots.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063a74` | `egraf::GrafGlobals::~GrafGlobals()` | destructor | none | none | [25](../../source-files/025-midi_rots.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:25` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/GrafGlobals.h`.

<!-- header: egraf/GrafGlobals.h -->
```cpp
// Draft header for `egraf::GrafGlobals`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class GrafGlobals {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    // Constructors and destructor.
    GrafGlobals();
    ~GrafGlobals();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::GrafGlobals, field_0x0034) == 0x34, "");
#pragma clang diagnostic pop
```
