# `FCDocumentStyleTreeItem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 3, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 96 bytes (allocation) | `operator new(96)` before its constructor |
| Polymorphic | yes: vtable `0x102901c78`, 2 slots in its first group | decoded vtable |
| Base classes | `FCTreeNode<FCDocumentStyleTreeItem>` (public) | typeinfo |
| Functions | 5 in 1 file range | [486](../../../source-files/486-ELAPSED.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | [486](../../../source-files/486-ELAPSED.CPP.md) |
| 1 | function `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | [486](../../../source-files/486-ELAPSED.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100806ac8` | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem()` | constructor | none | none | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806c0c` | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem(FinUString const&, FinUString const&)` | constructor | none | `a1`, `a2` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806c98` | `FCDocumentStyleTreeItem::FCDocumentStyleTreeItem(FCDocumentStyleTreeItem const&)` | constructor | none | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806d40` | `FCDocumentStyleTreeItem::Clear()` | method | `unknown_return_t` **slot** | none | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807404` | `FCDocumentStyleTreeItem::~FCDocumentStyleTreeItem()` | destructor | none | none | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCDocumentStyleTreeItem.h`.

<!-- header: global/F/FCDocumentStyleTreeItem.h -->
```cpp
// Draft header for `FCDocumentStyleTreeItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCDocumentStyleTreeItem {
public:
    // Bases from typeinfo, not written here: FCTreeNode<FCDocumentStyleTreeItem> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FCDocumentStyleTreeItem();  // slot 0
    // Constructors and destructor.
    FCDocumentStyleTreeItem();
    FCDocumentStyleTreeItem(FinUString const& a1, FinUString const& a2);
    FCDocumentStyleTreeItem(FCDocumentStyleTreeItem const& a1);
    // Methods.
    unknown_return_t Clear();
};
#pragma pack(pop)
```
