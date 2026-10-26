# `edlg::TUPLETSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 62 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 29 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | read 2×4; write 16×1 | 4 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; read 4×1; write 2×3; write 4×1 | 4 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 2×4 | 4 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 1×1; read 2×20; write 2×10 | 3 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1; write 2×2; write 16×1 | 4 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×29; write 2×16 | 3 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×5; write 2×5 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×10; write 2×10 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a41d5c` | `edlg::TUPLETSTUFF::InitTPDialog(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4248c` | `edlg::TUPLETSTUFF::ExtractTPSettings(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a42e7c` | `edlg::TUPLETSTUFF::DoReset(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4386c` | `edlg::TUPLETSTUFF::ExtractChangeTupletSettings(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TUPLETSTUFF.h`.

<!-- header: edlg/TUPLETSTUFF.h -->
```cpp
// Draft header for `edlg::TUPLETSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TUPLETSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    uint8_t unknown_0x0020[2];
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    // Methods.
    unknown_return_t DoReset(EDLG a1, bool a2);
    unknown_return_t ExtractChangeTupletSettings(EDLG a1);
    unknown_return_t ExtractTPSettings(EDLG a1);
    unknown_return_t InitTPDialog(EDLG a1, bool a2) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(edlg::TUPLETSTUFF, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
