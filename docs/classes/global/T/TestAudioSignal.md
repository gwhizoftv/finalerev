# `TestAudioSignal`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 332 bytes | |
| Polymorphic | yes: vtable `0x1028e9e60`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 2 file ranges | [253](../../../source-files/253-TestAudioSignal.cpp.md) (3), [252](../../../source-files/252-ClickGenerator.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0140` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 4 | read 4×2; write 4×3 | 2 | `int32_t` **slot** | `field_0x0148` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TestAudioSignal::~TestAudioSignal()` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 1 | function `TestAudioSignal::~TestAudioSignal()` | [252](../../../source-files/252-ClickGenerator.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100447968` | `TestAudioSignal::~TestAudioSignal()` | destructor | none | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004485c0` | `TestAudioSignal::TestAudioSignal()` | constructor | none | none | [253](../../../source-files/253-TestAudioSignal.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:253` |
| `0x100448634` | `TestAudioSignal::Prepare(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [253](../../../source-files/253-TestAudioSignal.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:253` |
| `0x1004489c8` | `TestAudioSignal::AddToBuffer(juce::AudioBuffer<float>&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [253](../../../source-files/253-TestAudioSignal.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:253` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TestAudioSignal.h`.

<!-- header: global/T/TestAudioSignal.h -->
```cpp
// Draft header for `TestAudioSignal`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TestAudioSignal {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[20];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[256];
    uint8_t field_0x0140;  // +0x140, 1 bytes, observed accesses
    uint8_t unknown_0x0141[7];
    int32_t field_0x0148;  // +0x148, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TestAudioSignal();  // slot 0
    // Constructors and destructor.
    TestAudioSignal();
    // Methods.
    unknown_return_t AddToBuffer(juce::AudioBuffer<float>& a1, bool& a2);
    unknown_return_t Prepare(double a1, double a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(TestAudioSignal, field_0x0148) == 0x148, "");
#pragma clang diagnostic pop
```
