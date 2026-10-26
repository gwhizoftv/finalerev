# MDOUTDEV.CPP

[Index](../SOURCE-FILES.md) · range 69 of 635 · previous: [GRAPHICS.CPP](068-GRAPHICS.CPP.md) · next: [MENUHANDLER.CPP](070-MENUHANDLER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100125910` |
| End (exclusive) | `0x1001262ac` |
| Bytes | 2,460 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_MDOUTDEV.CPP` at `0x1001262a0`, 12 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 7, C++ function 4 |
| Linkage | hidden 15, file-local 1 |
| Main owners | `MIDI_OUT_DEV` 9, (unqualified) 5, `VIRTUAL_OUT_DEV` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100125910` | 212 | C++ function | hidden | `IsBundle(__CFURL const*)` |
| `0x1001259e4` | 44 | C++ function | hidden | `GetAppBundle()` |
| `0x100125a10` | 28 | C++ function | hidden | `FSLM_CFURLGetFSRef(__CFURL const*, FSRef*)` |
| `0x100125a2c` | 140 | C++ function | hidden | `eftoa(double, char*, int, int)` |
| `0x100125ab8` | 56 | constructor | hidden | `MIDI_OUT_DEV::MIDI_OUT_DEV()` |
| `0x100125af0` | 4 | destructor | hidden | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` |
| `0x100125af4` | 4 | destructor | hidden | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` |
| `0x100125af8` | 20 | destructor | hidden | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` |
| `0x100125b0c` | 88 | method | hidden | `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` |
| `0x100125b64` | 200 | method | hidden | `MIDI_OUT_DEV::TurnOffAllNotes()` |
| `0x100125c2c` | 84 | method | hidden | `VIRTUAL_OUT_DEV::TransmitChannelizedPacket(emidi::MIDIPACKET const&)` |
| `0x100125c80` | 220 | method | hidden | `MIDI_OUT_DEV::TurnOffLoggedNotes()` |
| `0x100125d5c` | 504 | method | hidden | `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` |
| `0x100125f54` | 836 | method | hidden | `VIRTUAL_OUT_DEV::TransmitPacket(emidi::MIDIPACKET const&, bool)` |
| `0x100126298` | 8 | method | hidden | `MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` |
| `0x1001262a0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_MDOUTDEV.CPP` |
