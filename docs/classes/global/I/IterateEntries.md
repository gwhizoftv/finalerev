# `IterateEntries`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 5, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 160 bytes | |
| Polymorphic | yes: vtable `0x1028fa4d8`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 3 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (3), [403](../../../source-files/403-MMBOXES.CPP.md) (1), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×8 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0088` | 2 | read 2×6; write 2×2 | 1 | `int16_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x008a` | 2 | read 2×3; write 2×3 | 1 | `int16_t` **slot** | `field_0x008a` **slot** | observed accesses |
| `0x008c` | 2 | read 2×3; write 2×1 | 1 | `int16_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x008e` | 2 | read 2×2; write 2×2 | 1 | `int16_t` **slot** | `field_0x008e` **slot** | observed accesses |
| `0x0090` | 2 | read 2×1; write 2×2 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1; write 8×2 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `IterateEntries::EndForEachInstMeas()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `IterateEntries::EndForEachLayer()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `IterateEntries::ForEachInstMeas()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1006c6358` | `IterateEntries::Iterate()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x100b098c4` | `IterateEntries::~IterateEntries()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/IterateEntries.h`.

<!-- header: global/I/IterateEntries.h -->
```cpp
// Draft header for `IterateEntries`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class IterateEntries {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[112];
    int16_t field_0x0088;  // +0x88, 2 bytes, observed accesses
    int16_t field_0x008a;  // +0x8a, 2 bytes, observed accesses
    int16_t field_0x008c;  // +0x8c, 2 bytes, observed accesses
    int16_t field_0x008e;  // +0x8e, 2 bytes, observed accesses
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    uint8_t unknown_0x0092[6];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~IterateEntries();  // slot 0
    virtual unknown_return_t EndForEachInstMeas();  // slot 2
    virtual unknown_return_t EndForEachLayer();  // slot 3
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t ForEachInstMeas();  // slot 5
    // Methods.
    unknown_return_t Iterate();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(IterateEntries, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x008a) == 0x8a, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x008e) == 0x8e, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(IterateEntries, field_0x0098) == 0x98, "");
#pragma clang diagnostic pop
```
