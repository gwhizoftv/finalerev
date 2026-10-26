# `edlg::QuantSettings`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 28 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [322](../../source-files/322-UniversalInstrument.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000d` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x000e` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x000f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000f` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0011` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0011` **slot** | observed accesses |
| `0x0012` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0013` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0013` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a26d8` | `edlg::QuantSettings::SetMoreSettingsGlobals()` | qualified function | `unknown_return_t` **slot** | none | [322](../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:322` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/QuantSettings.h`.

<!-- header: edlg/QuantSettings.h -->
```cpp
// Draft header for `edlg::QuantSettings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class QuantSettings {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[4];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[6];
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t field_0x000f;  // +0xf, 1 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t field_0x0011;  // +0x11, 1 bytes, observed accesses
    uint8_t field_0x0012;  // +0x12, 1 bytes, observed accesses
    uint8_t field_0x0013;  // +0x13, 1 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    // Methods.
    unknown_return_t SetMoreSettingsGlobals();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x000f) == 0xf, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0011) == 0x11, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0013) == 0x13, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edlg::QuantSettings, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
