# `JuceAudioRecordingMech`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 656 bytes | |
| Polymorphic | yes: vtable `0x1028db718`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 1 file range | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0288` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0288` **slot** | observed accesses |
| `0x0289` | 1 | read 1×4; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0289` **slot** | observed accesses |
| `0x028c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x028c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) |
| 1 | function `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10025e0a0` | `JuceAudioRecordingMech::DeleteCurrentRecordFile()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e0d0` | `JuceAudioRecordingMech::~JuceAudioRecordingMech()` | destructor | none | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e148` | `JuceAudioRecordingMech::UpdateToCurrentAudioDeviceSettings()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e170` | `JuceAudioRecordingMech::Initialize()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e1b0` | `JuceAudioRecordingMech::SetRecordFile(juce::File const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e218` | `JuceAudioRecordingMech::EndRecording()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e25c` | `JuceAudioRecordingMech::StartRecording()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e28c` | `JuceAudioRecordingMech::UpdateBuffer(juce::AudioBuffer<float> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e2e8` | `JuceAudioRecordingMech::GetInstance()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |
| `0x10025e374` | `JuceAudioRecordingMech::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [135](../../../source-files/135-JuceAudioRecordingMech.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:135` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/J/JuceAudioRecordingMech.h`.

<!-- header: global/J/JuceAudioRecordingMech.h -->
```cpp
// Draft header for `JuceAudioRecordingMech`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class JuceAudioRecordingMech {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[7];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[624];
    uint8_t field_0x0288;  // +0x288, 1 bytes, observed accesses
    uint8_t field_0x0289;  // +0x289, 1 bytes, observed accesses
    uint8_t unknown_0x028a[2];
    int32_t field_0x028c;  // +0x28c, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~JuceAudioRecordingMech();  // slot 0
    // Methods.
    unknown_return_t DeleteCurrentRecordFile();
    unknown_return_t DestroyInstance();
    unknown_return_t EndRecording();
    unknown_return_t GetInstance();
    unknown_return_t Initialize();
    unknown_return_t SetRecordFile(juce::File const& a1);
    unknown_return_t StartRecording();
    unknown_return_t UpdateBuffer(juce::AudioBuffer<float> const& a1);
    unknown_return_t UpdateToCurrentAudioDeviceSettings();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(JuceAudioRecordingMech, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(JuceAudioRecordingMech, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(JuceAudioRecordingMech, field_0x0288) == 0x288, "");
static_assert(__builtin_offsetof(JuceAudioRecordingMech, field_0x0289) == 0x289, "");
static_assert(__builtin_offsetof(JuceAudioRecordingMech, field_0x028c) == 0x28c, "");
#pragma clang diagnostic pop
```
