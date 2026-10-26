# `PacketToMIDIConverter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f9490`, 5 slots in its first group | decoded vtable |
| Base classes | `IPlayPacketSink` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [390](../../../source-files/390-MIDIUTIL.CPP.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PacketToMIDIConverter::~PacketToMIDIConverter()` | [390](../../../source-files/390-MIDIUTIL.CPP.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `PacketToMIDIConverter::LogReset()` | [390](../../../source-files/390-MIDIUTIL.CPP.md) |
| 3 | function `PacketToMIDIConverter::LogPlayPacket(eplay::PLAYPACKET&, bool)` | [390](../../../source-files/390-MIDIUTIL.CPP.md) |
| 4 | function `PacketToMIDIConverter::LogComplete()` | [390](../../../source-files/390-MIDIUTIL.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab54` | `PacketToMIDIConverter::~PacketToMIDIConverter()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1006a7860` | `PacketToMIDIConverter::LogReset()` | method | `unknown_return_t` **slot** | none | [390](../../../source-files/390-MIDIUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7864` | `PacketToMIDIConverter::LogPlayPacket(eplay::PLAYPACKET&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [390](../../../source-files/390-MIDIUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a786c` | `PacketToMIDIConverter::LogComplete()` | method | `unknown_return_t` **slot** | none | [390](../../../source-files/390-MIDIUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:390` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PacketToMIDIConverter.h`.

<!-- header: global/P/PacketToMIDIConverter.h -->
```cpp
// Draft header for `PacketToMIDIConverter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IPlayPacketSink.h"

#pragma pack(push, 1)
class PacketToMIDIConverter : public IPlayPacketSink {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~PacketToMIDIConverter();  // slot 0
    virtual unknown_return_t LogReset();  // slot 2
    virtual unknown_return_t LogPlayPacket(eplay::PLAYPACKET& a1, bool a2);  // slot 3
    virtual unknown_return_t LogComplete();  // slot 4
};
#pragma pack(pop)
```
