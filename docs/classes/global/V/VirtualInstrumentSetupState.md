# `VirtualInstrumentSetupState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 2, method 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10,452 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [530](../../../source-files/530-EXDATA.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×3; write 2×1 | 4 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x01f0` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x01f0` **slot** | observed accesses |
| `0x01fc` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01fc` **slot** | observed accesses |
| `0x01fe` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x01fe` **slot** | observed accesses |
| `0x28c0` | 8 | read 8×3; write 8×3; write 16×2 | 5 | `int64_t` **slot** | `field_0x28c0` **slot** | observed accesses |
| `0x28c8` | 8 | read 8×3; write 8×3 | 4 | `int64_t` **slot** | `field_0x28c8` **slot** | observed accesses |
| `0x28d0` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x28d0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10088ef68` | `VirtualInstrumentSetupState::VirtualInstrumentSetupState()` | constructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f1d0` | `VirtualInstrumentSetupState::~VirtualInstrumentSetupState()` | destructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f240` | `VirtualInstrumentSetupState::VirtualInstrumentSetupState(VirtualInstrumentSetupState const&)` | constructor | none | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f588` | `VirtualInstrumentSetupState::operator=(VirtualInstrumentSetupState const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f788` | `VirtualInstrumentSetupState::LoadFromDatabase()` | method | `unknown_return_t` **slot** | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f850` | `VirtualInstrumentSetupState::GetFxInfoSet()` | method | `unknown_return_t` **slot** | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VirtualInstrumentSetupState.h`.

<!-- header: global/V/VirtualInstrumentSetupState.h -->
```cpp
// Draft header for `VirtualInstrumentSetupState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class VirtualInstrumentSetupState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t unknown_0x0002[494];
    int32_t field_0x01f0;  // +0x1f0, 4 bytes, observed accesses
    uint8_t unknown_0x01f4[8];
    int16_t field_0x01fc;  // +0x1fc, 2 bytes, observed accesses
    uint8_t field_0x01fe;  // +0x1fe, 1 bytes, observed accesses
    uint8_t unknown_0x01ff[9921];
    int64_t field_0x28c0;  // +0x28c0, 8 bytes, observed accesses
    int64_t field_0x28c8;  // +0x28c8, 8 bytes, observed accesses
    int32_t field_0x28d0;  // +0x28d0, 4 bytes, observed accesses
    // Constructors and destructor.
    VirtualInstrumentSetupState();
    ~VirtualInstrumentSetupState();
    VirtualInstrumentSetupState(VirtualInstrumentSetupState const& a1);
    // Methods.
    unknown_return_t GetFxInfoSet();
    unknown_return_t LoadFromDatabase();
    unknown_return_t operator=(VirtualInstrumentSetupState const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x01f0) == 0x1f0, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x01fc) == 0x1fc, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x01fe) == 0x1fe, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x28c0) == 0x28c0, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x28c8) == 0x28c8, "");
static_assert(__builtin_offsetof(VirtualInstrumentSetupState, field_0x28d0) == 0x28d0, "");
#pragma clang diagnostic pop
```
