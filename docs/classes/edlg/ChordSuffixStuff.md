# `edlg::ChordSuffixStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 77 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×7 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0048` | 2 | read 2×8 | 3 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×1; write 2×3 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100489df8` | `edlg::ChordSuffixStuff::UpdateSuffixControls(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048a248` | `edlg::ChordSuffixStuff::LoadCHSFXBox(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048a918` | `edlg::ChordSuffixStuff::PaintCHSFXFrame(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ChordSuffixStuff.h`.

<!-- header: edlg/ChordSuffixStuff.h -->
```cpp
// Draft header for `edlg::ChordSuffixStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ChordSuffixStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[52];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    // Methods.
    unknown_return_t LoadCHSFXBox(EDLG a1);
    unknown_return_t PaintCHSFXFrame(ECNTL a1);
    unknown_return_t UpdateSuffixControls(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ChordSuffixStuff, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::ChordSuffixStuff, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::ChordSuffixStuff, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::ChordSuffixStuff, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(edlg::ChordSuffixStuff, field_0x004c) == 0x4c, "");
#pragma clang diagnostic pop
```
