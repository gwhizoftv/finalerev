# `edlg::SelectDialogCellCharacter`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 54 bytes | |
| Polymorphic | yes: vtable `0x1028f2070`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [314](../../source-files/314-SelectDialog.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0035` | 1 | read 1×3 | 1 | `uint8_t` **slot** | `field_0x0035` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 1 | function `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10057a828` | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057aa74` | `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | destructor | none | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d390` | `edlg::SelectDialogCellCharacter::CalculateWidthAndHeight()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SelectDialogCellCharacter.h`.

<!-- header: edlg/SelectDialogCellCharacter.h -->
```cpp
// Draft header for `edlg::SelectDialogCellCharacter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SelectDialogCellCharacter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[35];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t field_0x0034;  // +0x34, 1 bytes, observed accesses
    uint8_t field_0x0035;  // +0x35, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SelectDialogCellCharacter();  // slot 0
    // Methods.
    unknown_return_t CalculateWidthAndHeight();
    unknown_return_t Draw(EHRECT const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SelectDialogCellCharacter, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::SelectDialogCellCharacter, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::SelectDialogCellCharacter, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::SelectDialogCellCharacter, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::SelectDialogCellCharacter, field_0x0035) == 0x35, "");
#pragma clang diagnostic pop
```
