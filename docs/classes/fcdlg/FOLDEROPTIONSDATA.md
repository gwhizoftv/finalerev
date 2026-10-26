# `fcdlg::FOLDEROPTIONSDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 208 bytes (allocation) | `operator new(208)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [95](../../source-files/095-DRAWREPT.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 27 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00cc` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00cc` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001baabc` | `fcdlg::FOLDEROPTIONSDATA::FOLDEROPTIONSDATA()` | constructor | none | none | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bab34` | `fcdlg::FOLDEROPTIONSDATA::~FOLDEROPTIONSDATA()` | destructor | none | none | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FOLDEROPTIONSDATA.h`.

<!-- header: fcdlg/FOLDEROPTIONSDATA.h -->
```cpp
// Draft header for `fcdlg::FOLDEROPTIONSDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class FOLDEROPTIONSDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[7];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t unknown_0x0019[7];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[7];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[7];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t field_0x0048;  // +0x48, 1 bytes, observed accesses
    uint8_t unknown_0x0049[7];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t field_0x0058;  // +0x58, 1 bytes, observed accesses
    uint8_t unknown_0x0059[7];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t field_0x0068;  // +0x68, 1 bytes, observed accesses
    uint8_t unknown_0x0069[7];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[7];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t field_0x0088;  // +0x88, 1 bytes, observed accesses
    uint8_t unknown_0x0089[7];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t field_0x0098;  // +0x98, 1 bytes, observed accesses
    uint8_t unknown_0x0099[7];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t field_0x00a8;  // +0xa8, 1 bytes, observed accesses
    uint8_t unknown_0x00a9[7];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t field_0x00b8;  // +0xb8, 1 bytes, observed accesses
    uint8_t unknown_0x00b9[7];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int32_t field_0x00c8;  // +0xc8, 4 bytes, observed accesses
    uint8_t field_0x00cc;  // +0xcc, 1 bytes, observed accesses
    uint8_t unknown_0x00cd[3];
    // Constructors and destructor.
    FOLDEROPTIONSDATA();
    ~FOLDEROPTIONSDATA();
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::FOLDEROPTIONSDATA) == 208, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(fcdlg::FOLDEROPTIONSDATA, field_0x00cc) == 0xcc, "");
#pragma clang diagnostic pop
```
