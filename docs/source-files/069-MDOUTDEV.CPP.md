# MDOUTDEV.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 69 of 635 · previous: [GRAPHICS.CPP](068-GRAPHICS.CPP.md) · next: [MENUHANDLER.CPP](070-MENUHANDLER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100125910` |
| End (exclusive) | `0x1001262ac` |
| Bytes | 2,460 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_MDOUTDEV.CPP` at `0x1001262a0`, 12 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 7, C++ function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 1 |
| Main owners | `MIDI_OUT_DEV` 9, (unqualified) 5, `VIRTUAL_OUT_DEV` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: file-local static 1, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 135 exact, plus at most 16 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100125910` | 212 | C++ function | hidden | `IsBundle(__CFURL const*)` | — | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x1001259e4` | 44 | C++ function | hidden | `GetAppBundle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125a10` | 28 | C++ function | hidden | `FSLM_CFURLGetFSRef(__CFURL const*, FSRef*)` | — | 1. `__CFURL const*`<br>2. `FSRef*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125a2c` | 140 | C++ function | hidden | `eftoa(double, char*, int, int)` | — | 1. `double`<br>2. `char*`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125ab8` | 56 | constructor | hidden | `MIDI_OUT_DEV::MIDI_OUT_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125af0` | 4 | destructor | hidden | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125af4` | 4 | destructor | hidden | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125af8` | 20 | destructor | hidden | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125b0c` | 88 | method | hidden | `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125b64` | 200 | method | hidden | `MIDI_OUT_DEV::TurnOffAllNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125c2c` | 84 | method | hidden | `VIRTUAL_OUT_DEV::TransmitChannelizedPacket(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125c80` | 220 | method | hidden | `MIDI_OUT_DEV::TurnOffLoggedNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125d5c` | 504 | method | hidden | `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125f54` | 836 | method | hidden | `VIRTUAL_OUT_DEV::TransmitPacket(emidi::MIDIPACKET const&, bool)` | — | 1. `emidi::MIDIPACKET const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100126298` | 8 | method | hidden | `MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x1001262a0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_MDOUTDEV.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:69` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2a5ca` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_OUT_DEV` | most functions of `MIDI_OUT_DEV` are here |  | `12MIDI_OUT_DEV` |
| `0x1028d2ac0` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_OUT_DEV` | used by code in this file only | 1 function (`MIDI_OUT_DEV::MIDI_OUT_DEV`) | 1 group, 10 slots; see Classes |
| `0x1028d2b20` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_OUT_DEV` | used by code in this file only | 1 function (`VIRTUAL_OUT_DEV::TransmitPacket`) | single base: `VIRTUAL_OUT_DEV` (public) |
| `0x102963468` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `sBundle` | used only by code in this file | 1 function (`GetAppBundle`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102963470` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MDOUTDEV.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MIDI_OUT_DEV`

Vtable `0x1028d2ac0`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `VIRTUAL_OUT_DEV` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 1 | function `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `MIDI_OUT_DEV::GetType()` | [13](013-MusicWindowController.mm.md) |
| 0 (0) | 4 | function `MIDI_DEV::CheckConnection()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 5 | function `MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 6 | function `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 7 | function `MIDI_OUT_DEV::TurnOffAllNotes()` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 8 | function `MIDI_OUT_DEV::TurnOffLoggedNotes()` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 9 | function `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | [69](069-MDOUTDEV.CPP.md) |

</details>
