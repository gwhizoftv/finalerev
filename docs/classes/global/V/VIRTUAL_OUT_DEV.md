# `VIRTUAL_OUT_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `MIDI_DEV` (public) | typeinfo |
| Functions | 2 in 1 file range | [69](../../../source-files/069-MDOUTDEV.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100125c2c` | `VIRTUAL_OUT_DEV::TransmitChannelizedPacket(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125f54` | `VIRTUAL_OUT_DEV::TransmitPacket(emidi::MIDIPACKET const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VIRTUAL_OUT_DEV.h`.

<!-- header: global/V/VIRTUAL_OUT_DEV.h -->
```cpp
// Draft header for `VIRTUAL_OUT_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_DEV.h"

#pragma pack(push, 1)
class VIRTUAL_OUT_DEV : public MIDI_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    virtual ~VIRTUAL_OUT_DEV();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t TransmitChannelizedPacket(emidi::MIDIPACKET const& a1);
    unknown_return_t TransmitPacket(emidi::MIDIPACKET const& a1, bool a2);
};
#pragma pack(pop)
```
