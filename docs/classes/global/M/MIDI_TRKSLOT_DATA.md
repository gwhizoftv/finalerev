# `MIDI_TRKSLOT_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, operator 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 396 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 2 file ranges | [381](../../../source-files/381-TMIDIDLG.CPP.md) (4), [301](../../../source-files/301-READMIDI.CPP.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0188` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x018a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x018a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10050d624` | `MIDI_TRKSLOT_DATA::operator=(MIDI_TRKSLOT_DATA const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1006734b8` | `MIDI_TRKSLOT_DATA::MIDI_TRKSLOT_DATA()` | constructor | none | none | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067353c` | `MIDI_TRKSLOT_DATA::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006735cc` | `MIDI_TRKSLOT_DATA::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673924` | `MIDI_TRKSLOT_DATA::Read(ENIGMAFILE&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_TRKSLOT_DATA.h`.

<!-- header: global/M/MIDI_TRKSLOT_DATA.h -->
```cpp
// Draft header for `MIDI_TRKSLOT_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDI_TRKSLOT_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[384];
    int16_t field_0x0188;  // +0x188, 2 bytes, observed accesses
    int16_t field_0x018a;  // +0x18a, 2 bytes, observed accesses
    // Constructors and destructor.
    MIDI_TRKSLOT_DATA();
    // Methods.
    unknown_return_t EncodeText(TEXT_ENCODING a1, ENCODETEXT_DATA& a2);
    unknown_return_t Read(ENIGMAFILE& a1, int& a2);
    unknown_return_t ReverseBytes();
    unknown_return_t operator=(MIDI_TRKSLOT_DATA const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MIDI_TRKSLOT_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MIDI_TRKSLOT_DATA, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(MIDI_TRKSLOT_DATA, field_0x018a) == 0x18a, "");
#pragma clang diagnostic pop
```
