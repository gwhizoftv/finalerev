# `humanplayback::HPArtic`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 14 bytes | |
| Polymorphic | yes: vtable `0x1028fc320`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 2 file ranges | [144](../../source-files/144-edbEntries.cpp.md) (2), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `humanplayback::HPArtic::~HPArtic()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10026d6ac` | `humanplayback::HPArtic::HPArtic(SMuFL::CanonicalOptionalCharType)` | constructor | none | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026d6cc` | `humanplayback::HPArtic::GetUniChar32() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HPArtic.h`.

<!-- header: humanplayback/HPArtic.h -->
```cpp
// Draft header for `humanplayback::HPArtic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SMuFL.h"

namespace humanplayback {
#pragma pack(push, 1)
class HPArtic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~HPArtic();  // slot 0
    // Constructors and destructor.
    HPArtic(SMuFL::CanonicalOptionalCharType a1);
    // Methods.
    unknown_return_t GetUniChar32() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::HPArtic, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::HPArtic, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
