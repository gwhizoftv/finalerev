# `PROGRESSDATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 728 bytes (allocation) | `operator new(728)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 2 file ranges | [11](../../../source-files/011-FCPlaybackPalette.mm.md) (3), [25](../../../source-files/025-midi_rots.cpp.md) (3) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0264` | 4 | read 4×3; write 4×2 | 2 | `int32_t` **slot** | `field_0x0264` **slot** | observed accesses |
| `0x0268` | 4 | read 4×2; write 4×1 | 1 | `int32_t` **slot** | `field_0x0268` **slot** | observed accesses |
| `0x0270` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0270` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100022288` | `PROGRESSDATA::EditProgress(unsigned short, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [11](../../../source-files/011-FCPlaybackPalette.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100022498` | `PROGRESSDATA::StartMassEdit(FINREGION const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [11](../../../source-files/011-FCPlaybackPalette.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x1000225c4` | `PROGRESSDATA::EndMassEdit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [11](../../../source-files/011-FCPlaybackPalette.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:11` |
| `0x100062a30` | `PROGRESSDATA::PROGRESSDATA()` | constructor | none | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062ae8` | `PROGRESSDATA::Clear()` | method | `unknown_return_t` **slot** | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062b3c` | `PROGRESSDATA::~PROGRESSDATA()` | destructor | none | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PROGRESSDATA.h`.

<!-- header: global/P/PROGRESSDATA.h -->
```cpp
// Draft header for `PROGRESSDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PROGRESSDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[611];
    int32_t field_0x0264;  // +0x264, 4 bytes, observed accesses
    int32_t field_0x0268;  // +0x268, 4 bytes, observed accesses
    uint8_t unknown_0x026c[4];
    int64_t field_0x0270;  // +0x270, 8 bytes, observed accesses
    uint8_t unknown_0x0278[96];
    // Constructors and destructor.
    PROGRESSDATA();
    ~PROGRESSDATA();
    // Methods.
    unknown_return_t Clear();
    unknown_return_t EditProgress(unsigned short a1, short a2, short a3, short a4, short a5);
    unknown_return_t EndMassEdit(bool a1);
    unknown_return_t StartMassEdit(FINREGION const* a1, int a2);
};
#pragma pack(pop)

static_assert(sizeof(PROGRESSDATA) == 728, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PROGRESSDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PROGRESSDATA, field_0x0264) == 0x264, "");
static_assert(__builtin_offsetof(PROGRESSDATA, field_0x0268) == 0x268, "");
static_assert(__builtin_offsetof(PROGRESSDATA, field_0x0270) == 0x270, "");
#pragma clang diagnostic pop
```
