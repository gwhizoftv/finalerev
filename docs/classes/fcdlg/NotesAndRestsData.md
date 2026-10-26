# `fcdlg::NotesAndRestsData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 216 bytes (allocation) | `operator new(216)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [496](../../source-files/496-NotesAndRestsPage.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0028` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0040` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0068` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10082c5c4` | `fcdlg::NotesAndRestsData::NotesAndRestsData()` | constructor | none | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/NotesAndRestsData.h`.

<!-- header: fcdlg/NotesAndRestsData.h -->
```cpp
// Draft header for `fcdlg::NotesAndRestsData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class NotesAndRestsData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t field_0x0006;  // +0x6, 1 bytes, observed accesses
    uint8_t unknown_0x0007[33];
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[23];
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t unknown_0x0041[7];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[16];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[96];
    // Constructors and destructor.
    NotesAndRestsData();
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::NotesAndRestsData) == 216, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::NotesAndRestsData, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
