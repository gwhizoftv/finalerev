# `FCDocumentStyleTreeList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 104 bytes (allocation) | `operator new(104)` before its constructor |
| Polymorphic | yes: vtable `0x1028e60c8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 2 file ranges | [486](../../../source-files/486-ELAPSED.CPP.md) (6), [211](../../../source-files/211-SetupWizardTemplate.cpp.md) (2) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | [211](../../../source-files/211-SetupWizardTemplate.cpp.md) |
| 1 | function `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | [211](../../../source-files/211-SetupWizardTemplate.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100393fa0` | `FCDocumentStyleTreeList::FCDocumentStyleTreeList()` | constructor | none | none | [211](../../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100394030` | `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | destructor | none | none | [211](../../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100806e50` | `FCDocumentStyleTreeList::LoadDocumentStyleList(DirectoryContentsList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100806e90` | `FCDocumentStyleTreeList::AddDocumentStyles(FCDocumentStyleTreeItem*, FileNode const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807268` | `FCDocumentStyleTreeList::AddDocumentStyleItem(FCDocumentStyleTreeItem*, FileNode const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807408` | `FCDocumentStyleTreeList::InitializeTreeCtrl(FCTreeControl*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807450` | `FCDocumentStyleTreeList::InsertChildren(FCTreeControlItem&, FCDocumentStyleTreeItem*, FCTreeControl*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807544` | `FCDocumentStyleTreeList::InsertDocumentStyleTreeItem(FCTreeControlItem&, FCDocumentStyleTreeItem*, FCTreeControl*, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [486](../../../source-files/486-ELAPSED.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:486` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCDocumentStyleTreeList.h`.

<!-- header: global/F/FCDocumentStyleTreeList.h -->
```cpp
// Draft header for `FCDocumentStyleTreeList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCDocumentStyleTreeList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[96];
    // Virtual functions in vtable slot order.
    virtual ~FCDocumentStyleTreeList();  // slot 0
    // Constructors and destructor.
    FCDocumentStyleTreeList();
    // Methods.
    unknown_return_t AddDocumentStyleItem(FCDocumentStyleTreeItem* a1, FileNode const* a2);
    unknown_return_t AddDocumentStyles(FCDocumentStyleTreeItem* a1, FileNode const* a2);
    unknown_return_t InitializeTreeCtrl(FCTreeControl* a1);
    unknown_return_t InsertChildren(FCTreeControlItem& a1, FCDocumentStyleTreeItem* a2, FCTreeControl* a3, bool a4);
    unknown_return_t InsertDocumentStyleTreeItem(FCTreeControlItem& a1, FCDocumentStyleTreeItem* a2, FCTreeControl* a3, bool a4, bool a5) const;
    unknown_return_t LoadDocumentStyleList(DirectoryContentsList const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FCDocumentStyleTreeList) == 104, "size from allocation evidence");
```
