# `FINMUSICPOINT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 10 bytes (exact) | `std::vector<FINMUSICPOINT>` holds `SIZE_MAX / 10` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [318](../../../source-files/318-eregion.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1 | 1 | `unsigned short` | `IUlist` | record layout field 1: `unsigned short` |
| `0x0002` | 2 | read 2×1 | 1 | `short` | `IUslot` | record layout field 2: `short` |
| `0x0004` | 2 |  | 0 | `short` | `meas` | record layout field 3: `short` |
| `0x0008` | 4 |  | 0 | `int` | `duraPos` | record layout field 4: `int` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10058db74` | `FINMUSICPOINT::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dba8` | `FINMUSICPOINT::GetInst() const` | method | `unknown_return_t` **slot** | none | [318](../../../source-files/318-eregion.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:318` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FINMUSICPOINT.h`.

<!-- header: global/F/FINMUSICPOINT.h -->
```cpp
// Draft header for `FINMUSICPOINT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FINMUSICPOINT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    unsigned short IUlist;  // +0x0, 2 bytes, record layout field 1: `unsigned short`
    short IUslot;  // +0x2, 2 bytes, record layout field 2: `short`
    short meas;  // +0x4, 2 bytes, record layout field 3: `short`
    uint8_t unknown_0x0006[2];
    int duraPos;  // +0x8, 4 bytes, record layout field 4: `int`
    // Methods.
    unknown_return_t GetInst() const;
    unknown_return_t ReverseBytes();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FINMUSICPOINT, IUlist) == 0x0, "");
static_assert(__builtin_offsetof(FINMUSICPOINT, IUslot) == 0x2, "");
static_assert(__builtin_offsetof(FINMUSICPOINT, meas) == 0x4, "");
static_assert(__builtin_offsetof(FINMUSICPOINT, duraPos) == 0x8, "");
#pragma clang diagnostic pop
```
