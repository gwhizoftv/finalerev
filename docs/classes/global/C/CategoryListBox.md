# `CategoryListBox`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x002a` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002b` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x002b` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002bf330` | `CategoryListBox::Init(EDLG, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf398` | `CategoryListBox::SetSelectionByID(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfaec` | `CategoryListBox::GetCurrentSelection(MarkingCategory&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfde0` | `CategoryListBox::GetSelectionID() const` | method | `unknown_return_t` **slot** | none | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfe10` | `CategoryListBox::UpdateCategories()` | method | `unknown_return_t` **slot** | none | [149](../../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:149` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CategoryListBox.h`.

<!-- header: global/C/CategoryListBox.h -->
```cpp
// Draft header for `CategoryListBox`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CategoryListBox {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[42];
    uint8_t field_0x002a;  // +0x2a, 1 bytes, observed accesses
    uint8_t field_0x002b;  // +0x2b, 1 bytes, observed accesses
    // Methods.
    unknown_return_t GetCurrentSelection(MarkingCategory& a1);
    unknown_return_t GetSelectionID() const;
    unknown_return_t Init(EDLG a1, short a2, bool a3, bool a4);
    unknown_return_t SetSelectionByID(unsigned short a1);
    unknown_return_t UpdateCategories();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CategoryListBox, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(CategoryListBox, field_0x002b) == 0x2b, "");
#pragma clang diagnostic pop
```
