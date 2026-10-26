# `FC_AudioPlaySpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 6 bytes (exact) | `std::vector<FC_AudioPlaySpec>` holds `SIZE_MAX / 6` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [478](../../../source-files/478-PlaySpec.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e1b20` | `FC_AudioPlaySpec::Load(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1b9c` | `FC_AudioPlaySpec::Save(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_AudioPlaySpec.h`.

<!-- header: global/F/FC_AudioPlaySpec.h -->
```cpp
// Draft header for `FC_AudioPlaySpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_AudioPlaySpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Load(short a1);
    unknown_return_t Save(short a1) const;
};
#pragma pack(pop)

static_assert(sizeof(FC_AudioPlaySpec) == 6, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_AudioPlaySpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_AudioPlaySpec, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(FC_AudioPlaySpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_AudioPlaySpec, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
