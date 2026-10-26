# MIDIHandler.cpp

[Index](../SOURCE-FILES.md) · range 121 of 635 · previous: [SmartShapeOptions.cpp](120-SmartShapeOptions.cpp.md) · next: [MeasNumbRegionMarkup.cpp](122-MeasNumbRegionMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10021d2c4` |
| End (exclusive) | `0x10021e4f4` |
| Bytes | 4,656 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIHandler.cpp` at `0x10021e2a0`, 596 bytes |
| Types | static initializer 1, constructor 1, method 9, C++ function 2 |
| Linkage | hidden 12, file-local 1 |
| Main owners | `FCMidiHandler` 9, (unqualified) 3, `FCMidiNoteChannel` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10021d2c4` | 144 | method | hidden | `FCMidiHandler::StartMIDI()` |
| `0x10021d354` | 104 | method | hidden | `FCMidiHandler::InitMIDIKeyBuffer()` |
| `0x10021d3bc` | 52 | method | hidden | `FCMidiHandler::ClearMIDIKeyBuffer()` |
| `0x10021d3f0` | 88 | method | hidden | `FCMidiHandler::StopMIDI()` |
| `0x10021d448` | 60 | method | hidden | `FCMidiHandler::FlushMIDI()` |
| `0x10021d484` | 408 | method | hidden | `FCMidiHandler::CaptureMidiChord(NOTATIONSTYLE)` |
| `0x10021d61c` | 24 | constructor | hidden | `FCMidiNoteChannel::FCMidiNoteChannel(emidi::MIDIPACKET const&)` |
| `0x10021d634` | 1,812 | method | hidden | `FCMidiHandler::MIDIToEntry(TGRAF&, short, short, short, short, EKeySig const&, StaffSpec const&)` |
| `0x10021dd48` | 496 | method | hidden | `FCMidiHandler::GetMIDINotes(TENTRY*, short, short, EKeySig const&, STAFF_TRANSPOSITION const&)` |
| `0x10021df38` | 848 | method | hidden | `FCMidiHandler::TranslateMIDINotes(TGRAF&, short, short, short)` |
| `0x10021e288` | 12 | C++ function | hidden | `GetTransposeMIDIOnInput()` |
| `0x10021e294` | 12 | C++ function | hidden | `SetTransposeMIDIOnInput(bool)` |
| `0x10021e2a0` | 596 | static initializer | file-local | `__GLOBAL__sub_I_MIDIHandler.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0b140` | 64 | cold clone | file-local | `FCMidiHandler::GetMIDINotes(TENTRY*, short, short, EKeySig const&, STAFF_TRANSPOSITION const&) (.cold.1)`<br>part of `0x10021dd48` |
