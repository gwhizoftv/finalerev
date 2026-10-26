# `FCSound`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 232 bytes (allocation) | `operator new(232)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [119](../../../source-files/119-HYROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x00e0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00e0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10020275c` | `FCSound::FCSound(FCSoundmap*)` | constructor | none | `a1` **slots** | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100202850` | `FCSound::~FCSound()` | destructor | none | none | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002028a0` | `FCSound::GetPluginID() const` | method | `unknown_return_t` **slot** | none | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCSound.h`.

<!-- header: global/F/FCSound.h -->
```cpp
// Draft header for `FCSound`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCSound {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[216];
    int32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses
    uint8_t unknown_0x00e4[4];
    // Constructors and destructor.
    FCSound(FCSoundmap* a1);
    ~FCSound();
    // Methods.
    unknown_return_t GetPluginID() const;
};
#pragma pack(pop)

static_assert(sizeof(FCSound) == 232, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCSound, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCSound, field_0x00e0) == 0xe0, "");
#pragma clang diagnostic pop
```
