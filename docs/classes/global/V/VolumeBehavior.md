# `VolumeBehavior`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 29 bytes | |
| Polymorphic | yes: vtable `0x1028ec330`, 7 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 3 file ranges | [276](../../../source-files/276-VolumeBehavior.cpp.md) (5), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [587](../../../source-files/587-AudioFileSchema.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1; write 4×1; write 8×1 | 3 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×2; write 4×3 | 5 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 1 | read 1×2; write 1×3 | 5 | `uint8_t` **slot** | `field_0x001c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `VolumeBehavior::SetVolume(float)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 3 | function `VolumeBehavior::SetSecondaryVolume(float)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 4 | function `PanBehavior::GetPan()` | [587](../../../source-files/587-AudioFileSchema.cpp.md) |
| 5 | function `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |
| 6 | function `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | [276](../../../source-files/276-VolumeBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `VolumeBehavior::~VolumeBehavior()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004b7f38` | `VolumeBehavior::VolumeBehavior(float, float)` | constructor | none | `a1`, `a2` **slots** | [276](../../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7f78` | `VolumeBehavior::SetVolume(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7fa4` | `VolumeBehavior::SetSecondaryVolume(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7fd0` | `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b802c` | `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1009d8d9c` | `VolumeBehavior::GetVolume()` | method | `unknown_return_t` **slot** | none | [587](../../../source-files/587-AudioFileSchema.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:587` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VolumeBehavior.h`.

<!-- header: global/V/VolumeBehavior.h -->
```cpp
// Draft header for `VolumeBehavior`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class VolumeBehavior {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t field_0x001c;  // +0x1c, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~VolumeBehavior();  // slot 0
    virtual unknown_return_t SetVolume(float a1);  // slot 2
    virtual unknown_return_t SetSecondaryVolume(float a1);  // slot 3
    virtual unknown_return_t GetVolume();  // slot 4
    virtual unknown_return_t ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer& a1);  // slot 5
    virtual unknown_return_t ApplyVolumeToBuffer(juce::AudioBuffer<float>& a1);  // slot 6
    // Constructors and destructor.
    VolumeBehavior(float a1, float a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(VolumeBehavior, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(VolumeBehavior, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(VolumeBehavior, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(VolumeBehavior, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(VolumeBehavior, field_0x001c) == 0x1c, "");
#pragma clang diagnostic pop
```
