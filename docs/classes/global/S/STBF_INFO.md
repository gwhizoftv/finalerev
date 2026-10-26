# `STBF_INFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x10290f668`, 3 slots in its first group | decoded vtable |
| Base classes | `TextChunkBaseClass` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [600](../../../source-files/600-DCROTS.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `STBF_INFO::Call(short, short)` | [600](../../../source-files/600-DCROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `STBF_INFO::~STBF_INFO()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a3713c` | `STBF_INFO::Call(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STBF_INFO.h`.

<!-- header: global/S/STBF_INFO.h -->
```cpp
// Draft header for `STBF_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextChunkBaseClass.h"

#pragma pack(push, 1)
class STBF_INFO : public TextChunkBaseClass {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[24];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~STBF_INFO();  // slot 0
    virtual unknown_return_t Call(short a1, short a2);  // slot 2
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(STBF_INFO, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(STBF_INFO, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(STBF_INFO, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
