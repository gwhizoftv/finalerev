# `AudioInputSignalProcessor`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 92 bytes | |
| Polymorphic | yes: vtable `0x1028d6cb0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0058` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 1 | function `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017b24c` | `AudioInputSignalProcessor::GetInstance()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b308` | `AudioInputSignalProcessor::~AudioInputSignalProcessor()` | destructor | none | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017b33c` | `AudioInputSignalProcessor::ProcessBlock(juce::AudioBuffer<float>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioInputSignalProcessor.h`.

<!-- header: global/A/AudioInputSignalProcessor.h -->
```cpp
// Draft header for `AudioInputSignalProcessor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AudioInputSignalProcessor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[3];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    uint8_t unknown_0x0018[64];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~AudioInputSignalProcessor();  // slot 0
    // Methods.
    unknown_return_t GetInstance();
    unknown_return_t ProcessBlock(juce::AudioBuffer<float>& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AudioInputSignalProcessor, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(AudioInputSignalProcessor, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(AudioInputSignalProcessor, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(AudioInputSignalProcessor, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
