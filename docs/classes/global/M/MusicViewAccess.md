# `MusicViewAccess`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [60](../../../source-files/060-GlobalDocState.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000fa63c` | `MusicViewAccess::ScaleVerticalScrollMax()` | qualified function | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa8d4` | `MusicViewAccess::ScaleMusicScrollers()` | qualified function | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb2fc` | `MusicViewAccess::SetFinaleScrollRange()` | qualified function | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb374` | `MusicViewAccess::RecalcMeasureScrollMax()` | qualified function | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb3b0` | `MusicViewAccess::RecalcMaxPage()` | qualified function | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicViewAccess.h`.

<!-- header: global/M/MusicViewAccess.h -->
```cpp
// Draft header for `MusicViewAccess`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MusicViewAccess {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t RecalcMaxPage();
    unknown_return_t RecalcMeasureScrollMax();
    unknown_return_t ScaleMusicScrollers();
    unknown_return_t ScaleVerticalScrollMax();
    unknown_return_t SetFinaleScrollRange();
};
#pragma pack(pop)
```
