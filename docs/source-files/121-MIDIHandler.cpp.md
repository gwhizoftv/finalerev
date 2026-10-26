# MIDIHandler.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 121 of 635 · previous: [SmartShapeOptions.cpp](120-SmartShapeOptions.cpp.md) · next: [MeasNumbRegionMarkup.cpp](122-MeasNumbRegionMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10021d2c4` |
| End (exclusive) | `0x10021e4f4` |
| Bytes | 4,656 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIHandler.cpp` at `0x10021e2a0`, 596 bytes |
| Types | static initializer 1, constructor 1, method 9, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 1 |
| Main owners | `FCMidiHandler` 9, (unqualified) 3, `FCMidiNoteChannel` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 13, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 4 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10021d2c4` | 144 | method | hidden | `FCMidiHandler::StartMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d354` | 104 | method | hidden | `FCMidiHandler::InitMIDIKeyBuffer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d3bc` | 52 | method | hidden | `FCMidiHandler::ClearMIDIKeyBuffer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d3f0` | 88 | method | hidden | `FCMidiHandler::StopMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d448` | 60 | method | hidden | `FCMidiHandler::FlushMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d484` | 408 | method | hidden | `FCMidiHandler::CaptureMidiChord(NOTATIONSTYLE)` | — | 1. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d61c` | 24 | constructor | hidden | `FCMidiNoteChannel::FCMidiNoteChannel(emidi::MIDIPACKET const&)` | none (constructor) | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d634` | 1,812 | method | hidden | `FCMidiHandler::MIDIToEntry(TGRAF&, short, short, short, short, EKeySig const&, StaffSpec const&)` | — | 1. `TGRAF&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `EKeySig const&`<br>7. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021dd48` | 496 | method | hidden | `FCMidiHandler::GetMIDINotes(TENTRY*, short, short, EKeySig const&, STAFF_TRANSPOSITION const&)` | — | 1. `TENTRY*`<br>2. `short`<br>3. `short`<br>4. `EKeySig const&`<br>5. `STAFF_TRANSPOSITION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021df38` | 848 | method | hidden | `FCMidiHandler::TranslateMIDINotes(TGRAF&, short, short, short)` | — | 1. `TGRAF&`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021e288` | 12 | C++ function | hidden | `GetTransposeMIDIOnInput()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021e294` | 12 | C++ function | hidden | `SetTransposeMIDIOnInput(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021e2a0` | 596 | static initializer | file-local | `__GLOBAL__sub_I_MIDIHandler.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:121` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0b140` | 64 | cold clone | file-local | `FCMidiHandler::GetMIDINotes(TENTRY*, short, short, EKeySig const&, STAFF_TRANSPOSITION const&) (.cold.1)`<br>part of `0x10021dd48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10021dd48; range-inference:121` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e8f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e8f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9070` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIHandler.cpp`) | zero-filled |
| `0x1029e908a` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `TransposeMIDIOnInput` | used only by code in this file | 3 functions (`FCMidiHandler::GetMIDINotes`, `GetTransposeMIDIOnInput`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
