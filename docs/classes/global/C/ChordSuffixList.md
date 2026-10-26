# `ChordSuffixList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9e90`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<ChordSuffix>` (public) | typeinfo |
| Functions | 2 in 1 file range | [254](../../../source-files/254-PanBehavior.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ChordSuffixList::~ChordSuffixList()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 1 | function `ChordSuffixList::~ChordSuffixList()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 2 | function `FinVector<ChordSuffix>::SetSize(int)` | [254](../../../source-files/254-PanBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100448b38` | `ChordSuffixList::LoadChordSuffixList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100448bc4` | `ChordSuffixList::~ChordSuffixList()` | destructor | none | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordSuffixList.h`.

<!-- header: global/C/ChordSuffixList.h -->
```cpp
// Draft header for `ChordSuffixList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordSuffixList {
public:
    // Bases from typeinfo, not written here: FinVector<ChordSuffix> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ChordSuffixList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<ChordSuffix>::SetSize(int)`
    // Methods.
    unknown_return_t LoadChordSuffixList(short a1);
};
#pragma pack(pop)
```
