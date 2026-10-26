# `ClickGenerator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 385 bytes | |
| Polymorphic | yes: vtable `0x1028e9e30`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 1 file range | [252](../../../source-files/252-ClickGenerator.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×9; write 8×3; write 16×1 | 9 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×5; write 8×2 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×4; write 8×2; write 16×1 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 4 | read 4×10; write 4×3 | 7 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1; write 1×3; write 2×1 | 2 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0029` | 1 | read 1×1; write 1×2 | 1 | `uint8_t` **slot** | `field_0x0029` **slot** | observed accesses |
| `0x002c` | 4 | read 4×4; write 4×6 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0180` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0180` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ClickGenerator::~ClickGenerator()` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 1 | function `ClickGenerator::~ClickGenerator()` | [252](../../../source-files/252-ClickGenerator.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004478ec` | `ClickGenerator::ClickGenerator()` | constructor | none | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004479a0` | `ClickGenerator::GetInstance()` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447a30` | `ClickGenerator::~ClickGenerator()` | destructor | none | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447ad4` | `ClickGenerator::prepareToPlay(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447b4c` | `ClickGenerator::createClickFromAiffFile(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447da4` | `ClickGenerator::createClickFromInternalClickSamples(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447e2c` | `ClickGenerator::recalcMajorMinorClicks()` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100448074` | `ClickGenerator::calcMajorClick()` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004480ec` | `ClickGenerator::calcMinorClick()` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10044815c` | `ClickGenerator::processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClickGenerator.h`.

<!-- header: global/C/ClickGenerator.h -->
```cpp
// Draft header for `ClickGenerator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ClickGenerator {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t field_0x0029;  // +0x29, 1 bytes, observed accesses
    uint8_t unknown_0x002a[2];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[48];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[272];
    uint8_t field_0x0180;  // +0x180, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ClickGenerator();  // slot 0
    // Constructors and destructor.
    ClickGenerator();
    // Methods.
    unknown_return_t GetInstance();
    unknown_return_t calcMajorClick();
    unknown_return_t calcMinorClick();
    unknown_return_t createClickFromAiffFile(double a1);
    unknown_return_t createClickFromInternalClickSamples(double a1);
    unknown_return_t prepareToPlay(double a1);
    unknown_return_t processBlock(juce::AudioBuffer<float>& a1, juce::MidiBuffer& a2);
    unknown_return_t recalcMajorMinorClicks();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClickGenerator, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0029) == 0x29, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(ClickGenerator, field_0x0180) == 0x180, "");
#pragma clang diagnostic pop
```
