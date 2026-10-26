# `UEnigmaMidiPlayer`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 3 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [569](../../../source-files/569-MIDIPLAYER.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×3; write 1×1; write 2×1 | 5 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×6; write 1×3 | 6 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009838cc` | `UEnigmaMidiPlayer::UEnigmaMidiPlayer()` | constructor | none | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009838d8` | `UEnigmaMidiPlayer::~UEnigmaMidiPlayer()` | destructor | none | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983924` | `UEnigmaMidiPlayer::StopMidi()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983954` | `UEnigmaMidiPlayer::GetInstance()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983994` | `UEnigmaMidiPlayer::Init()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983ba4` | `UEnigmaMidiPlayer::ReinitInstance()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983bdc` | `UEnigmaMidiPlayer::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983c0c` | `UEnigmaMidiPlayer::StartMidi()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983c3c` | `UEnigmaMidiPlayer::SendPatches() const` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x10098401c` | `UEnigmaMidiPlayer::PlayMidiNote(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009840d8` | `UEnigmaMidiPlayer::PlayMidiNotes(short, short, MIDI_NOTE const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009841ec` | `UEnigmaMidiPlayer::ArpegMidiNotes(short, short, MIDI_NOTE const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UEnigmaMidiPlayer.h`.

<!-- header: global/U/UEnigmaMidiPlayer.h -->
```cpp
// Draft header for `UEnigmaMidiPlayer`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UEnigmaMidiPlayer {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    // Constructors and destructor.
    UEnigmaMidiPlayer();
    ~UEnigmaMidiPlayer();
    // Methods.
    unknown_return_t ArpegMidiNotes(short a1, short a2, MIDI_NOTE const* a3) const;
    unknown_return_t DestroyInstance();
    unknown_return_t GetInstance();
    unknown_return_t Init();
    unknown_return_t PlayMidiNote(short a1, short a2, short a3) const;
    unknown_return_t PlayMidiNotes(short a1, short a2, MIDI_NOTE const* a3) const;
    unknown_return_t ReinitInstance();
    unknown_return_t SendPatches() const;
    unknown_return_t StartMidi();
    unknown_return_t StopMidi();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UEnigmaMidiPlayer, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UEnigmaMidiPlayer, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(UEnigmaMidiPlayer, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
