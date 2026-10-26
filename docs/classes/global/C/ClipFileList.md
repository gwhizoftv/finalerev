# `ClipFileList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290ee08`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<FinSmartPtr<LIBFILE>>` (public) | typeinfo |
| Functions | 1 in 1 file range | [590](../../../source-files/590-EXUTILS.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ClipFileList::~ClipFileList()` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 1 | function `ClipFileList::~ClipFileList()` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 2 | function `FinVector<FinSmartPtr<LIBFILE>>::SetSize(int)` | [590](../../../source-files/590-EXUTILS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009f1780` | `ClipFileList::~ClipFileList()` | destructor | none | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClipFileList.h`.

<!-- header: global/C/ClipFileList.h -->
```cpp
// Draft header for `ClipFileList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ClipFileList {
public:
    // Bases from typeinfo, not written here: FinVector<FinSmartPtr<LIBFILE>> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ClipFileList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<FinSmartPtr<LIBFILE>>::SetSize(int)`
};
#pragma pack(pop)
```
