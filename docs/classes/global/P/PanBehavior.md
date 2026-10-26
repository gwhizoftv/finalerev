# `PanBehavior`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 41 bytes | |
| Polymorphic | yes: vtable `0x1028ea028`, 7 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 3 file ranges | [254](../../../source-files/254-PanBehavior.cpp.md) (6), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [587](../../../source-files/587-AudioFileSchema.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×7; write 4×2 | 6 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×4; write 4×2 | 5 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 4 | read 4×5; read 8×2; write 4×1; write 16×1 | 4 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1; read 8×1; write 4×1 | 3 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×5; write 4×1 | 3 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | write 4×3; write 8×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `PanBehavior::SetPan(float)` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 3 | function `PanBehavior::GetPan()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 4 | function `PanBehavior::SetPanMode(PanMode)` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 5 | function `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 6 | function `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` | [254](../../../source-files/254-PanBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `PanBehavior::~PanBehavior()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10044a528` | `PanBehavior::PanBehavior(float)` | constructor | none | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a578` | `PanBehavior::Calculate()` | method | `unknown_return_t` **slot** | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a684` | `PanBehavior::SetPan(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a6c0` | `PanBehavior::SetPanMode(PanMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a6d8` | `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a888` | `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x1009d8d9c` | `PanBehavior::GetPan()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PanBehavior.h`.

<!-- header: global/P/PanBehavior.h -->
```cpp
// Draft header for `PanBehavior`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class PanBehavior {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PanBehavior();  // slot 0
    virtual unknown_return_t SetPan(float a1);  // slot 2
    virtual unknown_return_t GetPan();  // slot 3
    virtual unknown_return_t SetPanMode(PanMode a1);  // slot 4
    virtual unknown_return_t ApplyPanToBuffer(ahLibFConv::ahAudioBuffer& a1);  // slot 5
    virtual unknown_return_t ApplyPanToBuffer(juce::AudioBuffer<float>& a1);  // slot 6
    // Constructors and destructor.
    PanBehavior(float a1);
    // Methods.
    unknown_return_t Calculate();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PanBehavior, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(PanBehavior, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
