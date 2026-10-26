# `CategoryPopup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 84 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0050` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002c0130` | `CategoryPopup::Init(EDLG, short, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c018c` | `CategoryPopup::UpdateCategories()` | qualified function | `unknown_return_t` **slot** | none | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CategoryPopup.h`.

<!-- header: global/C/CategoryPopup.h -->
```cpp
// Draft header for `CategoryPopup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CategoryPopup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[80];
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    // Methods.
    unknown_return_t Init(EDLG a1, short a2, int a3);
    unknown_return_t UpdateCategories();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CategoryPopup, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
