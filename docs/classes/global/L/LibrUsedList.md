# `LibrUsedList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e7b80`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<LIBRUSED>` (public) | typeinfo |
| Functions | 6 in 1 file range | [224](../../../source-files/224-CCPIROTS.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<LIBRUSED>::~FinVector()` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 1 | function `FinVector<LIBRUSED>::~FinVector()` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 2 | function `FinVector<LIBRUSED>::SetSize(int)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003d40d0` | `LibrUsedList::LibraryHasBeenWritten(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4130` | `LibrUsedList::SearchLibrUsed(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d42cc` | `LibrUsedList::LibraryHasBeenRead(short, unsigned short, unsigned short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4348` | `LibrUsedList::LibraryHasBeenRead(short, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d43c8` | `LibrUsedList::ChangeLibraryUsedAssignment(short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dee54` | `LibrUsedList::~LibrUsedList()` | destructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LibrUsedList.h`.

<!-- header: global/L/LibrUsedList.h -->
```cpp
// Draft header for `LibrUsedList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LibrUsedList {
public:
    // Bases from typeinfo, not written here: FinVector<LIBRUSED> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~LibrUsedList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<LIBRUSED>::SetSize(int)`
    // Methods.
    unknown_return_t ChangeLibraryUsedAssignment(short a1, unsigned short a2, unsigned short a3);
    unknown_return_t LibraryHasBeenRead(short a1, short a2, short& a3);
    unknown_return_t LibraryHasBeenRead(short a1, unsigned short a2, unsigned short& a3);
    unknown_return_t LibraryHasBeenWritten(short a1, unsigned short a2);
    unknown_return_t SearchLibrUsed(short a1, unsigned short a2);
};
#pragma pack(pop)
```
