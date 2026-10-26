# `StCAMIDIEndpointsListener`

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
| Functions | 2 in 1 file range | [18](../../../source-files/018-CMSERVC.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100047fdc` | `StCAMIDIEndpointsListener::AddListener(COREMIDI_SERVICE*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048858` | `StCAMIDIEndpointsListener::ListenToMessage(BroadcastType, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbb6d8` | `StCAMIDIEndpointsListener::connection` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StCAMIDIEndpointsListener.h`.

<!-- header: global/S/StCAMIDIEndpointsListener.h -->
```cpp
// Draft header for `StCAMIDIEndpointsListener`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StCAMIDIEndpointsListener {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddListener(COREMIDI_SERVICE* a1);
    unknown_return_t ListenToMessage(BroadcastType a1, void* a2);
    // Static members.
    static uint8_t connection[16];  // 16 bytes at most, at `0x102bbb6d8`
};
#pragma pack(pop)
```
