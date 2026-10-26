# `ahLibFConv::ahThread_OpaqueThreadData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 584 bytes (allocation) | `operator new(584)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [359](../../../source-files/359-ViSetupMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006292a0` | `ahLibFConv::ahThread_OpaqueThreadData::ahThread_OpaqueThreadData(int (*)(void*), void*, _opaque_pthread_t*)` | constructor | none | `a1`, `a2`, `a3` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629538` | `ahLibFConv::ahThread_OpaqueThreadData::~ahThread_OpaqueThreadData()` | destructor | none | none | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahThread_OpaqueThreadData.h`.

<!-- header: global/A/ahLibFConv.ahThread_OpaqueThreadData.h -->
```cpp
// Draft header for `ahLibFConv::ahThread_OpaqueThreadData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahThread_OpaqueThreadData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[544];
    // Constructors and destructor.
    ahThread_OpaqueThreadData(int (*a1)(void*), void* a2, _opaque_pthread_t* a3);
    ~ahThread_OpaqueThreadData();
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahThread_OpaqueThreadData) == 584, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahThread_OpaqueThreadData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahThread_OpaqueThreadData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ahLibFConv::ahThread_OpaqueThreadData, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
