# `BackgroundValues`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 42 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [435](../../../source-files/435-newlook.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100746480` | `BackgroundValues::BackgroundValues()` | constructor | none | none | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007464d4` | `BackgroundValues::operator=(BackgroundValues const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BackgroundValues.h`.

<!-- header: global/B/BackgroundValues.h -->
```cpp
// Draft header for `BackgroundValues`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BackgroundValues {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[30];
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[1];
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    // Constructors and destructor.
    BackgroundValues();
    // Methods.
    unknown_return_t operator=(BackgroundValues const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BackgroundValues, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BackgroundValues, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(BackgroundValues, field_0x0022) == 0x22, "");
#pragma clang diagnostic pop
```
