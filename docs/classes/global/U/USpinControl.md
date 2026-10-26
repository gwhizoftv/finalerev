# `USpinControl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | yes: vtable `0x1028f2190`, 5 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 2 file ranges | [316](../../../source-files/316-othertag.cpp.md) (7), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 8 | read 8×4; write 16×2; write 32×1 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×4 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×4; write 8×2 | 5 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0048` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `USpinControl::DoSpin(short)` | [316](../../../source-files/316-othertag.cpp.md) |
| 3 | function `USpinControl::CalcNextValue(int, short)` | [316](../../../source-files/316-othertag.cpp.md) |
| 4 | function `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` | [316](../../../source-files/316-othertag.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `USpinControl::~USpinControl()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100586f70` | `USpinControl::USpinControl()` | constructor | none | none | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100586ff8` | `USpinControl::Init(EDLG, short, int, int, int, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005870a4` | `USpinControl::DoSpin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005870dc` | `USpinControl::SetValue(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587158` | `USpinControl::GetValue() const` | method | `unknown_return_t` **slot** | none | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587160` | `USpinControl::CalcNextValue(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100587168` | `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [316](../../../source-files/316-othertag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:316` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/USpinControl.h`.

<!-- header: global/U/USpinControl.h -->
```cpp
// Draft header for `USpinControl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class USpinControl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[16];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~USpinControl();  // slot 0
    virtual unknown_return_t DoSpin(short a1);  // slot 2
    virtual unknown_return_t CalcNextValue(int a1, short a2);  // slot 3
    virtual unknown_return_t ProcessMessage(EWND a1, unsigned int a2, long a3, long a4, void* a5);  // slot 4
    // Constructors and destructor.
    USpinControl();
    // Methods.
    unknown_return_t GetValue() const;
    unknown_return_t Init(EDLG a1, short a2, int a3, int a4, int a5, void* a6);
    unknown_return_t SetValue(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(USpinControl, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(USpinControl, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(USpinControl, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(USpinControl, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(USpinControl, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(USpinControl, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(USpinControl, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
