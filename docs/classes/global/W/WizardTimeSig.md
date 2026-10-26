# `WizardTimeSig`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 588 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [433](../../../source-files/433-AcciAlter.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 2×1; write 8×1 | 4 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 4 | write 2×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0244` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x0244` **slot** | observed accesses |
| `0x0248` | 4 | read 4×6; write 4×3 | 8 | `int32_t` **slot** | `field_0x0248` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100742e64` | `WizardTimeSig::WizardTimeSig()` | constructor | none | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100742ed4` | `WizardTimeSig::GetCurrentTimeSigID()` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100742f58` | `WizardTimeSig::ControlIDToTimeSig(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100742fdc` | `WizardTimeSig::SetCurrentTimeSigByID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743000` | `WizardTimeSig::DoOtherTimeSigDialog(EWND, unsigned int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007430d0` | `WizardTimeSig::InitTimeSig()` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007430e8` | `WizardTimeSig::GetMaxEDUs() const` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743128` | `WizardTimeSig::SaveComposites()` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743188` | `WizardTimeSig::SaveDispTimeSig()` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743210` | `WizardTimeSig::SaveOtherTimeSig()` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743298` | `WizardTimeSig::SetupTimeSigInDoc()` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/W/WizardTimeSig.h`.

<!-- header: global/W/WizardTimeSig.h -->
```cpp
// Draft header for `WizardTimeSig`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class WizardTimeSig {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[568];
    uint8_t field_0x0244;  // +0x244, 1 bytes, observed accesses
    uint8_t unknown_0x0245[3];
    int32_t field_0x0248;  // +0x248, 4 bytes, observed accesses
    // Constructors and destructor.
    WizardTimeSig();
    // Methods.
    unknown_return_t ControlIDToTimeSig(short a1);
    unknown_return_t DoOtherTimeSigDialog(EWND a1, unsigned int& a2);
    unknown_return_t GetCurrentTimeSigID();
    unknown_return_t GetMaxEDUs() const;
    unknown_return_t InitTimeSig();
    unknown_return_t SaveComposites();
    unknown_return_t SaveDispTimeSig();
    unknown_return_t SaveOtherTimeSig();
    unknown_return_t SetCurrentTimeSigByID(short a1);
    unknown_return_t SetupTimeSigInDoc();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(WizardTimeSig, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(WizardTimeSig, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(WizardTimeSig, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(WizardTimeSig, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(WizardTimeSig, field_0x0244) == 0x244, "");
static_assert(__builtin_offsetof(WizardTimeSig, field_0x0248) == 0x248, "");
#pragma clang diagnostic pop
```
