# `MIDI_TRKSLOT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 1,292 bytes (allocation) | `operator new(1292)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 2 file ranges | [301](../../../source-files/301-READMIDI.CPP.md) (1), [381](../../../source-files/381-TMIDIDLG.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0188` | 2 | write 2×1; write 8×1 | 1 | `int16_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x01fa` | 2 | write 2×3 | 1 | `int16_t` **slot** | `field_0x01fa` **slot** | observed accesses |
| `0x0264` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0264` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10050cb30` | `MIDI_TRKSLOT::SetMIDIClef(bool const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100673ca0` | `MIDI_TRKSLOT::MIDI_TRKSLOT()` | constructor | none | none | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_TRKSLOT.h`.

<!-- header: global/M/MIDI_TRKSLOT.h -->
```cpp
// Draft header for `MIDI_TRKSLOT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDI_TRKSLOT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[392];
    int16_t field_0x0188;  // +0x188, 2 bytes, observed accesses
    uint8_t unknown_0x018a[112];
    int16_t field_0x01fa;  // +0x1fa, 2 bytes, observed accesses
    uint8_t unknown_0x01fc[104];
    int16_t field_0x0264;  // +0x264, 2 bytes, observed accesses
    uint8_t unknown_0x0266[678];
    // Constructors and destructor.
    MIDI_TRKSLOT();
    // Methods.
    unknown_return_t SetMIDIClef(bool const* a1, bool a2);
};
#pragma pack(pop)

static_assert(sizeof(MIDI_TRKSLOT) == 1292, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MIDI_TRKSLOT, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(MIDI_TRKSLOT, field_0x01fa) == 0x1fa, "");
static_assert(__builtin_offsetof(MIDI_TRKSLOT, field_0x0264) == 0x264, "");
#pragma clang diagnostic pop
```
