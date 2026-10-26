# `edlg::LyricWindowController`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 171 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [484](../../source-files/484-HhockSpecMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0040` | 8 | read 8×4; write 8×1 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a9` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x00a9` **slot** | observed accesses |
| `0x00aa` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00aa` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007fafd8` | `edlg::LyricWindowController::ProcessCommandID(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb210` | `edlg::LyricWindowController::~LyricWindowController()` | destructor | none | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb724` | `edlg::LyricWindowController::ShowWindow(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbbb8` | `edlg::LyricWindowController::RefreshLyricWindow(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/LyricWindowController.h`.

<!-- header: edlg/LyricWindowController.h -->
```cpp
// Draft header for `edlg::LyricWindowController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class LyricWindowController {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    uint8_t unknown_0x0018[40];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[88];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[1];
    uint8_t field_0x00a9;  // +0xa9, 1 bytes, observed accesses
    uint8_t field_0x00aa;  // +0xaa, 1 bytes, observed accesses
    // Constructors and destructor.
    ~LyricWindowController();
    // Methods.
    unknown_return_t ProcessCommandID(long a1, long a2);
    unknown_return_t RefreshLyricWindow(bool a1, bool a2);
    unknown_return_t ShowWindow(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x00a9) == 0xa9, "");
static_assert(__builtin_offsetof(edlg::LyricWindowController, field_0x00aa) == 0xaa, "");
#pragma clang diagnostic pop
```
