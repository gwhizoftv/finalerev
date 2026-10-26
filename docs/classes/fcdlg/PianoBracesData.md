# `fcdlg::PianoBracesData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 208 bytes (allocation) | `operator new(208)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [365](../../source-files/365-TimeLowerMarkup.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x00c8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00c8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100641c38` | `fcdlg::PianoBracesData::PianoBracesData()` | constructor | none | none | [365](../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:365` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/PianoBracesData.h`.

<!-- header: fcdlg/PianoBracesData.h -->
```cpp
// Draft header for `fcdlg::PianoBracesData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class PianoBracesData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[176];
    int32_t field_0x00c8;  // +0xc8, 4 bytes, observed accesses
    uint8_t unknown_0x00cc[4];
    // Constructors and destructor.
    PianoBracesData();
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::PianoBracesData) == 208, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::PianoBracesData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::PianoBracesData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::PianoBracesData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(fcdlg::PianoBracesData, field_0x00c8) == 0xc8, "");
#pragma clang diagnostic pop
```
