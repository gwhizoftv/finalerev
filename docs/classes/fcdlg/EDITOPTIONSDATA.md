# `fcdlg::EDITOPTIONSDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [335](../../source-files/335-InstUsedMarkup.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0019` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0019` **slot** | observed accesses |
| `0x001c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005daa78` | `fcdlg::EDITOPTIONSDATA::EDITOPTIONSDATA()` | constructor | none | none | [335](../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:335` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/EDITOPTIONSDATA.h`.

<!-- header: fcdlg/EDITOPTIONSDATA.h -->
```cpp
// Draft header for `fcdlg::EDITOPTIONSDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class EDITOPTIONSDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t unknown_0x0005[1];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int64_t field_0x000e;  // +0xe, 8 bytes, observed accesses
    uint8_t unknown_0x0016[3];
    uint8_t field_0x0019;  // +0x19, 1 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    // Constructors and destructor.
    EDITOPTIONSDATA();
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::EDITOPTIONSDATA) == 40, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0019) == 0x19, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(fcdlg::EDITOPTIONSDATA, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
