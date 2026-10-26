# `UMidiControllerPopup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 82 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [524](../../../source-files/524-MIDIDLGS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0050` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100885108` | `UMidiControllerPopup::Init(EDLG, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885430` | `UMidiControllerPopup::SetPopup(unsigned char)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x10088824c` | `UMidiControllerPopup::SetFromPopup()` | qualified function | `unknown_return_t` **slot** | none | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008882b4` | `UMidiControllerPopup::SetFromEdit()` | qualified function | `unknown_return_t` **slot** | none | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UMidiControllerPopup.h`.

<!-- header: global/U/UMidiControllerPopup.h -->
```cpp
// Draft header for `UMidiControllerPopup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UMidiControllerPopup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[56];
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Init(EDLG a1, short a2, short a3);
    unknown_return_t SetFromEdit();
    unknown_return_t SetFromPopup();
    unknown_return_t SetPopup(unsigned char a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UMidiControllerPopup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UMidiControllerPopup, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UMidiControllerPopup, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UMidiControllerPopup, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
