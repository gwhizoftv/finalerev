# `AudioThreadContextSuspend`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 9 bytes | |
| Polymorphic | yes: vtable `0x1028db628`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 2 in 1 file range | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 1 | function `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100255b34` | `AudioThreadContextSuspend::AudioThreadContextSuspend()` | constructor | none | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255b98` | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | destructor | none | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioThreadContextSuspend.h`.

<!-- header: global/A/AudioThreadContextSuspend.h -->
```cpp
// Draft header for `AudioThreadContextSuspend`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AudioThreadContextSuspend {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~AudioThreadContextSuspend();  // slot 0
    // Constructors and destructor.
    AudioThreadContextSuspend();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AudioThreadContextSuspend, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
