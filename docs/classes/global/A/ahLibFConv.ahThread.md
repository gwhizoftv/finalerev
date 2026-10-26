# `ahLibFConv::ahThread`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [359](../../../source-files/359-ViSetupMarkup.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×2 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×7; write 8×1 | 7 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100628ec4` | `ahLibFConv::ahThread::ahThread()` | constructor | none | none | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628ed0` | `ahLibFConv::ahThread::~ahThread()` | destructor | none | none | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628f00` | `ahLibFConv::ahThread::WaitForExit()` | method | `unknown_return_t` **slot** | none | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628fa0` | `ahLibFConv::ahThread::Create(int (*)(void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006291f8` | `ahLibFConv::ahThread::Create(int (*)(void*), int, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629220` | `ahLibFConv::ahThread::SetSignal(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629250` | `ahLibFConv::ahThread::WaitForSignal(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629280` | `ahLibFConv::ahThread::IsThreadTerminating() const` | method | `unknown_return_t` **slot** | none | [359](../../../source-files/359-ViSetupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:359` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahThread.h`.

<!-- header: global/A/ahLibFConv.ahThread.h -->
```cpp
// Draft header for `ahLibFConv::ahThread`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahThread {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Constructors and destructor.
    ahThread();
    ~ahThread();
    // Methods.
    unknown_return_t Create(int (*a1)(void*), int a2, void* a3);
    unknown_return_t Create(int (*a1)(void*), void* a2);
    unknown_return_t IsThreadTerminating() const;
    unknown_return_t SetSignal(int a1);
    unknown_return_t WaitForExit();
    unknown_return_t WaitForSignal(int a1, int a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahThread, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahThread, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
