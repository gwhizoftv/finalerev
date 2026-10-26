# `CollisionInfoList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d7e00`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<CollisionInfo>` (public) | typeinfo |
| Functions | 9 in 1 file range | [91](../../../source-files/091-MetatoolOptions.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CollisionInfoList::~CollisionInfoList()` | [91](../../../source-files/091-MetatoolOptions.cpp.md) |
| 1 | function `CollisionInfoList::~CollisionInfoList()` | [91](../../../source-files/091-MetatoolOptions.cpp.md) |
| 2 | function `FinVector<CollisionInfo>::SetSize(int)` | [91](../../../source-files/091-MetatoolOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001a6988` | `CollisionInfoList::ProcessLyricCollisions()` | method | `unknown_return_t` **slot** | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a6ad0` | `CollisionInfoList::ProcessEntryCollisions(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a70f8` | `CollisionInfoList::ProcessBeatCollisions(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a73d8` | `CollisionInfoList::ComputeAllotWidth(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a7580` | `CollisionInfoList::~CollisionInfoList()` | destructor | none | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9490` | `CollisionInfoList::ProcessSingleEntryLyricCollision(short, short, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a997c` | `CollisionInfoList::LyricCollisionProcessLeftEncroach(short, short, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9e04` | `CollisionInfoList::FloatLyricHorizontally(short, int, Efix32BoundRect&, LYRICBOUNDRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001a9fb4` | `CollisionInfoList::LyricCollisionProcessRightEncroach(short, short, short, short&, bool, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CollisionInfoList.h`.

<!-- header: global/C/CollisionInfoList.h -->
```cpp
// Draft header for `CollisionInfoList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CollisionInfoList {
public:
    // Bases from typeinfo, not written here: FinVector<CollisionInfo> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CollisionInfoList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<CollisionInfo>::SetSize(int)`
    // Methods.
    unknown_return_t ComputeAllotWidth(short a1) const;
    unknown_return_t FloatLyricHorizontally(short a1, int a2, Efix32BoundRect& a3, LYRICBOUNDRECT& a4) const;
    unknown_return_t LyricCollisionProcessLeftEncroach(short a1, short a2, short& a3) const;
    unknown_return_t LyricCollisionProcessRightEncroach(short a1, short a2, short a3, short& a4, bool a5, short& a6) const;
    unknown_return_t ProcessBeatCollisions(short a1);
    unknown_return_t ProcessEntryCollisions(short a1);
    unknown_return_t ProcessLyricCollisions();
    unknown_return_t ProcessSingleEntryLyricCollision(short a1, short a2, short& a3, short& a4);
};
#pragma pack(pop)
```
