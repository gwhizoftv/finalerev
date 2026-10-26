# `MidiTrackKeyStrikesSweeper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x1028ef330`, 3 slots in its first group | decoded vtable |
| Base classes | `MidiTrackSweeper` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [301](../../../source-files/301-READMIDI.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0028` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `MidiTrackKeyStrikesSweeper::ProcessEvent(unsigned char*)` | [301](../../../source-files/301-READMIDI.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `MidiTrackKeyStrikesSweeper::~MidiTrackKeyStrikesSweeper()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10050d718` | `MidiTrackKeyStrikesSweeper::ProcessEvent(unsigned char*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MidiTrackKeyStrikesSweeper.h`.

<!-- header: global/M/MidiTrackKeyStrikesSweeper.h -->
```cpp
// Draft header for `MidiTrackKeyStrikesSweeper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MidiTrackSweeper.h"

#pragma pack(push, 1)
class MidiTrackKeyStrikesSweeper : public MidiTrackSweeper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MidiTrackKeyStrikesSweeper();  // slot 0
    virtual unknown_return_t ProcessEvent(unsigned char* a1);  // slot 2
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MidiTrackKeyStrikesSweeper, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
