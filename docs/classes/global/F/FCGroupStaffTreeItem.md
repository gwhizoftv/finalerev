# `FCGroupStaffTreeItem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 3, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 136 bytes (allocation) | `operator new(136)` before its constructor |
| Polymorphic | yes: vtable `0x1028f1880`, 2 slots in its first group | decoded vtable |
| Base classes | `FCTreeNode<FCGroupStaffTreeItem>` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [486](../../../source-files/486-ELAPSED.CPP.md) (4), [314](../../../source-files/314-SelectDialog.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | [314](../../../source-files/314-SelectDialog.cpp.md) |
| 1 | function `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | [314](../../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100573084` | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | destructor | none | none | [314](../../../source-files/314-SelectDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100805434` | `FCGroupStaffTreeItem::FCGroupStaffTreeItem()` | constructor | none | none | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805588` | `FCGroupStaffTreeItem::FCGroupStaffTreeItem(FCGroupStaffTreeItem const&)` | constructor | none | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805660` | `FCGroupStaffTreeItem::Clear()` | method | `unknown_return_t` **slot** | none | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x10080575c` | `FCGroupStaffTreeItem::IsChildItem(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCGroupStaffTreeItem.h`.

<!-- header: global/F/FCGroupStaffTreeItem.h -->
```cpp
// Draft header for `FCGroupStaffTreeItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCGroupStaffTreeItem {
public:
    // Bases from typeinfo, not written here: FCTreeNode<FCGroupStaffTreeItem> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FCGroupStaffTreeItem();  // slot 0
    // Constructors and destructor.
    FCGroupStaffTreeItem();
    FCGroupStaffTreeItem(FCGroupStaffTreeItem const& a1);
    // Methods.
    unknown_return_t Clear();
    unknown_return_t IsChildItem(FinUString const& a1);
};
#pragma pack(pop)
```
