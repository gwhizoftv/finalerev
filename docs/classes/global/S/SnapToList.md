# `SnapToList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [54](../../../source-files/054-WindowUtilities.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000e7b90` | `SnapToList::AddWindowAsSnapItem(NSWindow*, NSWindow*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [54](../../../source-files/054-WindowUtilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7d40` | `SnapToList::GetSnappyPalettes(bool)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [54](../../../source-files/054-WindowUtilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e82b8` | `SnapToList::GatherSnapToItems(NSWindow*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [54](../../../source-files/054-WindowUtilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:54` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SnapToList.h`.

<!-- header: global/S/SnapToList.h -->
```cpp
// Draft header for `SnapToList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SnapToList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddWindowAsSnapItem(NSWindow* a1, NSWindow* a2);
    unknown_return_t GatherSnapToItems(NSWindow* a1);
    unknown_return_t GetSnappyPalettes(bool a1);
};
#pragma pack(pop)
```
