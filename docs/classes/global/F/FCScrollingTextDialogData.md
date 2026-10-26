# `FCScrollingTextDialogData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 168 bytes (allocation) | `operator new(168)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [500](../../../source-files/500-KeySymListMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x007f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x007f` **slot** | observed accesses |
| `0x0080` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x009f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x009f` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10083d730` | `FCScrollingTextDialogData::FCScrollingTextDialogData()` | constructor | none | none | [500](../../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:500` |
| `0x10083d80c` | `FCScrollingTextDialogData::~FCScrollingTextDialogData()` | destructor | none | none | [500](../../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:500` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCScrollingTextDialogData.h`.

<!-- header: global/F/FCScrollingTextDialogData.h -->
```cpp
// Draft header for `FCScrollingTextDialogData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCScrollingTextDialogData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[72];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[15];
    uint8_t field_0x007f;  // +0x7f, 1 bytes, observed accesses
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t unknown_0x0084[4];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t unknown_0x0090[15];
    uint8_t field_0x009f;  // +0x9f, 1 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    // Constructors and destructor.
    FCScrollingTextDialogData();
    ~FCScrollingTextDialogData();
};
#pragma pack(pop)

static_assert(sizeof(FCScrollingTextDialogData) == 168, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x007f) == 0x7f, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x009f) == 0x9f, "");
static_assert(__builtin_offsetof(FCScrollingTextDialogData, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
