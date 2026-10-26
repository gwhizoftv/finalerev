# `FCGroupStaffTreeList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 144 bytes (allocation) | `operator new(144)` before its constructor |
| Polymorphic | yes: vtable `0x1028f1850`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 9 in 2 file ranges | [486](../../../source-files/486-ELAPSED.CPP.md) (7), [314](../../../source-files/314-SelectDialog.cpp.md) (2) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | [314](../../../source-files/314-SelectDialog.cpp.md) |
| 1 | function `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | [314](../../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100572ff4` | `FCGroupStaffTreeList::FCGroupStaffTreeList()` | constructor | none | none | [314](../../../source-files/314-SelectDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573088` | `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | destructor | none | none | [314](../../../source-files/314-SelectDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100805838` | `FCGroupStaffTreeList::LoadScoreList(FCPartSpec const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100805fc4` | `FCGroupStaffTreeList::LoadPartList(FCPartSpec const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008064bc` | `FCGroupStaffTreeList::SavePartList(FCPartSpec&, FCTreeControl const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008067d4` | `FCGroupStaffTreeList::ClearSelectedGroupNum(FCTreeControl*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x1008068fc` | `FCGroupStaffTreeList::InitializeTreeCtrl(FCTreeControl*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806944` | `FCGroupStaffTreeList::InsertChildren(FCTreeControlItem&, FCGroupStaffTreeItem*, FCTreeControl*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806a38` | `FCGroupStaffTreeList::InsertGroupStaffTreeItem(FCTreeControlItem&, FCGroupStaffTreeItem*, FCTreeControl*, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCGroupStaffTreeList.h`.

<!-- header: global/F/FCGroupStaffTreeList.h -->
```cpp
// Draft header for `FCGroupStaffTreeList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCGroupStaffTreeList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[136];
    // Virtual functions in vtable slot order.
    virtual ~FCGroupStaffTreeList();  // slot 0
    // Constructors and destructor.
    FCGroupStaffTreeList();
    // Methods.
    unknown_return_t ClearSelectedGroupNum(FCTreeControl* a1) const;
    unknown_return_t InitializeTreeCtrl(FCTreeControl* a1);
    unknown_return_t InsertChildren(FCTreeControlItem& a1, FCGroupStaffTreeItem* a2, FCTreeControl* a3, bool a4);
    unknown_return_t InsertGroupStaffTreeItem(FCTreeControlItem& a1, FCGroupStaffTreeItem* a2, FCTreeControl* a3, bool a4, bool a5) const;
    unknown_return_t LoadPartList(FCPartSpec const& a1);
    unknown_return_t LoadScoreList(FCPartSpec const& a1);
    unknown_return_t SavePartList(FCPartSpec& a1, FCTreeControl const* a2) const;
};
#pragma pack(pop)

static_assert(sizeof(FCGroupStaffTreeList) == 144, "size from allocation evidence");
```
