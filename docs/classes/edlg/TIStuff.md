# `edlg::TIStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 66 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [269](../../source-files/269-ArticAssignMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x001c` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×4 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 1×2; read 2×6; write 2×1 | 4 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0041` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x0041` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100483464` | `edlg::TIStuff::UpdateTIControls(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004837f0` | `edlg::TIStuff::CheckDependencies(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x1004838d8` | `edlg::TIStuff::InitializeAbbreviateCheckbox(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100483a98` | `edlg::TIStuff::SetAbbreviationBit(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TIStuff.h`.

<!-- header: edlg/TIStuff.h -->
```cpp
// Draft header for `edlg::TIStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TIStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[28];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[29];
    uint8_t field_0x0041;  // +0x41, 1 bytes, observed accesses
    // Methods.
    unknown_return_t CheckDependencies(EDLG a1) const;
    unknown_return_t InitializeAbbreviateCheckbox(EDLG a1) const;
    unknown_return_t SetAbbreviationBit(EDLG a1);
    unknown_return_t UpdateTIControls(EDLG a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TIStuff, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edlg::TIStuff, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(edlg::TIStuff, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::TIStuff, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(edlg::TIStuff, field_0x0041) == 0x41, "");
#pragma clang diagnostic pop
```
