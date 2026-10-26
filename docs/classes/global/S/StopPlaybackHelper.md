# `StopPlaybackHelper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [494](../../../source-files/494-PBCNTLS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10081f1c8` | `StopPlaybackHelper::StopPlaybackHelper()` | constructor | none | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f2c4` | `StopPlaybackHelper::ProcessTerminateTimer()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f358` | `StopPlaybackHelper::GetInstance()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f38c` | `StopPlaybackHelper::Destroy()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5458` | `StopPlaybackHelper::_instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StopPlaybackHelper.h`.

<!-- header: global/S/StopPlaybackHelper.h -->
```cpp
// Draft header for `StopPlaybackHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StopPlaybackHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[23];
    // Constructors and destructor.
    StopPlaybackHelper();
    // Methods.
    unknown_return_t Destroy();
    unknown_return_t GetInstance();
    unknown_return_t ProcessTerminateTimer();
    // Static members.
    static int64_t _instance;  // 8 bytes at most, at `0x102bc5458`
};
#pragma pack(pop)

static_assert(sizeof(StopPlaybackHelper) == 40, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StopPlaybackHelper, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StopPlaybackHelper, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StopPlaybackHelper, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
