# `edlg::OMD_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 5 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 41 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×21 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×9 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×8 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 1 | read 1×3; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c19bc` | `edlg::OMD_DATA::InitOssiaMeasureDesignerDialog(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2268` | `edlg::OMD_DATA::DoOKButton(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2664` | `edlg::OMD_DATA::DoClefButton(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c2758` | `edlg::OMD_DATA::DoKeyButton(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c27f8` | `edlg::OMD_DATA::DoTimeButton(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/OMD_DATA.h`.

<!-- header: edlg/OMD_DATA.h -->
```cpp
// Draft header for `edlg::OMD_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class OMD_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[2];
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t field_0x0022;  // +0x22, 1 bytes, observed accesses
    uint8_t unknown_0x0023[1];
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    // Methods.
    unknown_return_t DoClefButton(EDLG a1);
    unknown_return_t DoKeyButton(EDLG a1);
    unknown_return_t DoOKButton(EDLG a1);
    unknown_return_t DoTimeButton(EDLG a1);
    unknown_return_t InitOssiaMeasureDesignerDialog(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(edlg::OMD_DATA, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
