# `MCMListener`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [13](../../../source-files/013-MusicWindowController.mm.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10002e7d0` | `MCMListener::ListenToMessage(BroadcastType, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100030904` | `MCMListener::AddListener()` | qualified function | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbb5c8` | `MCMListener::refCount` | ≤ 8 | `__DATA,__common` |
| `0x102bbb5d0` | `MCMListener::connection` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MCMListener.h`.

<!-- header: global/M/MCMListener.h -->
```cpp
// Draft header for `MCMListener`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MCMListener {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddListener();
    unknown_return_t ListenToMessage(BroadcastType a1, void* a2);
    // Static members.
    static int64_t refCount;  // 8 bytes at most, at `0x102bbb5c8`
    static uint8_t connection[16];  // 16 bytes at most, at `0x102bbb5d0`
};
#pragma pack(pop)
```
