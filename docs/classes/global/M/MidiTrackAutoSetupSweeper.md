# `MidiTrackAutoSetupSweeper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | yes: vtable `0x1028ef2f0`, 3 slots in its first group | decoded vtable |
| Base classes | `MidiTrackSweeper` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [301](../../../source-files/301-READMIDI.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0024` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0025` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0025` **slot** | observed accesses |
| `0x0087` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0087` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `MidiTrackAutoSetupSweeper::ProcessEvent(unsigned char*)` | [301](../../../source-files/301-READMIDI.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `MidiTrackAutoSetupSweeper::~MidiTrackAutoSetupSweeper()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100507f54` | `MidiTrackAutoSetupSweeper::ProcessEvent(unsigned char*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MidiTrackAutoSetupSweeper.h`.

<!-- header: global/M/MidiTrackAutoSetupSweeper.h -->
```cpp
// Draft header for `MidiTrackAutoSetupSweeper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MidiTrackSweeper.h"

#pragma pack(push, 1)
class MidiTrackAutoSetupSweeper : public MidiTrackSweeper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0024;  // +0x24, 1 bytes, observed accesses
    uint8_t field_0x0025;  // +0x25, 1 bytes, observed accesses
    uint8_t unknown_0x0026[97];
    uint8_t field_0x0087;  // +0x87, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MidiTrackAutoSetupSweeper();  // slot 0
    virtual unknown_return_t ProcessEvent(unsigned char* a1);  // slot 2
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MidiTrackAutoSetupSweeper, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(MidiTrackAutoSetupSweeper, field_0x0025) == 0x25, "");
static_assert(__builtin_offsetof(MidiTrackAutoSetupSweeper, field_0x0087) == 0x87, "");
#pragma clang diagnostic pop
```
