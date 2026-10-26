# `edlg::ChangeChordSuffixStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000d` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x000e` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x000f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000f` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0011` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0011` **slot** | observed accesses |
| `0x0012` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0013` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0013` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10048adac` | `edlg::ChangeChordSuffixStuff::DoChangeChordSuffix() const` | method | `unknown_return_t` **slot** | none | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ChangeChordSuffixStuff.h`.

<!-- header: edlg/ChangeChordSuffixStuff.h -->
```cpp
// Draft header for `edlg::ChangeChordSuffixStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ChangeChordSuffixStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t field_0x000f;  // +0xf, 1 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t field_0x0011;  // +0x11, 1 bytes, observed accesses
    uint8_t field_0x0012;  // +0x12, 1 bytes, observed accesses
    uint8_t field_0x0013;  // +0x13, 1 bytes, observed accesses
    // Methods.
    unknown_return_t DoChangeChordSuffix() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x000f) == 0xf, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0011) == 0x11, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::ChangeChordSuffixStuff, field_0x0013) == 0x13, "");
#pragma clang diagnostic pop
```
