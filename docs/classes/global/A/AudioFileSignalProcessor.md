# `AudioFileSignalProcessor`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | yes: vtable `0x102902fb0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 2 file ranges | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `AudioFileSignalProcessor::~AudioFileSignalProcessor()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10082dcfc` | `AudioFileSignalProcessor::GetInstance()` | method | `unknown_return_t` **slot** | none | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082dd88` | `AudioFileSignalProcessor::ResetAudioFileSchema()` | method | `unknown_return_t` **slot** | none | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082ddac` | `AudioFileSignalProcessor::processBlock(juce::AudioBuffer<float>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioFileSignalProcessor.h`.

<!-- header: global/A/AudioFileSignalProcessor.h -->
```cpp
// Draft header for `AudioFileSignalProcessor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AudioFileSignalProcessor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~AudioFileSignalProcessor();  // slot 0
    // Methods.
    unknown_return_t GetInstance();
    unknown_return_t ResetAudioFileSchema();
    unknown_return_t processBlock(juce::AudioBuffer<float>& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AudioFileSignalProcessor, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
