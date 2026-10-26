# PlogueEngineMidiOutDevice.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 186 of 635 · previous: [MIDIFILE.CPP](185-MIDIFILE.CPP.md) · next: [MMClefDesignerController.mm](187-MMClefDesignerController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10033dd54` |
| End (exclusive) | `0x10033e728` |
| Bytes | 2,516 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueEngineMidiOutDevice.cpp` at `0x10033e71c`, 12 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 13, namespace function 2, C++ function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 3 |
| Main owners | `MarkupFileProgressBar` 8, `PLOGUE_ENGINE_MIDI_OUT_DEV` 8, (unqualified) 2, `edlg` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 22, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 1, typeinfo name 1, vtable 1 |
| Data bytes | 125 exact, plus at most 8 more |
| Exception tables | 2 (132 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10033dd54` | 76 | method | hidden | `MarkupFileProgressBar::Init(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dda0` | 152 | method | hidden | `MarkupFileProgressBar::Start(long, int, int)` | — | 1. `long`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033de38` | 136 | method | hidden | `MarkupFileProgressBar::UpdateMessageBar(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dec0` | 8 | method | hidden | `MarkupFileProgressBar::End()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dec8` | 24 | method | hidden | `MarkupFileProgressBar::SetNumDataItemsProcessed(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dee0` | 160 | method | hidden | `MarkupFileProgressBar::RecalculateScoreFileItemsMeterPoints()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033df80` | 16 | method | hidden | `MarkupFileProgressBar::IncrementNumDataItemsProcessed(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033df90` | 368 | method | hidden | `MarkupFileProgressBar::UpdateMessageBarText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e100` | 576 | C++ function | hidden | `DoExportEPUB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e340` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033e3dc` | 116 | destructor | hidden | `ExportEPUB::~ExportEPUB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e450` | 116 | namespace function | hidden | `edlg::SpecifyCurrentLyricDialog(EWND, short&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e4c4` | 472 | namespace function | file-local | `edlg::SpecifyCurrentLyricBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e69c` | 32 | constructor | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::PLOGUE_ENGINE_MIDI_OUT_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6bc` | 4 | destructor | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6c0` | 20 | destructor | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6d4` | 28 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6f0` | 8 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::Engage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6f8` | 4 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::Disengage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6fc` | 20 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffAllNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e710` | 12 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffLoggedNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e71c` | 12 | static initializer | file-local | `__GLOBAL__sub_I_PlogueEngineMidiOutDevice.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:186` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d428` | 104 | cold clone | file-local | `DoExportEPUB() (.cold.1)`<br>part of `0x10033e100` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033e100; range-inference:186` |
| `0x100b0d490` | 64 | cold clone | file-local | `DoExportEPUB() (.cold.2)`<br>part of `0x10033e100` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033e100; range-inference:186` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861210` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PLOGUE_ENGINE_MIDI_OUT_DEV` | most functions of `PLOGUE_ENGINE_MIDI_OUT_DEV` are here |  | `26PLOGUE_ENGINE_MIDI_OUT_DEV` |
| `0x1028e2bd0` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PLOGUE_ENGINE_MIDI_OUT_DEV` | used by code in this file only | 1 function (`PLOGUE_ENGINE_MIDI_OUT_DEV::PLOGUE_ENGINE_MIDI_OUT_DEV`) | 1 group, 10 slots; see Classes |
| `0x1029ee578` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueEngineMidiOutDevice.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `PLOGUE_ENGINE_MIDI_OUT_DEV`

Vtable `0x1028e2bd0`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `MIDI_OUT_DEV` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | [186](186-PlogueEngineMidiOutDevice.cpp.md) |
| 0 (0) | 1 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | [186](186-PlogueEngineMidiOutDevice.cpp.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `MIDI_OUT_DEV::GetType()` | [13](013-MusicWindowController.mm.md) |
| 0 (0) | 4 | function `MIDI_DEV::CheckConnection()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 5 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [186](186-PlogueEngineMidiOutDevice.cpp.md) |
| 0 (0) | 6 | function `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [69](069-MDOUTDEV.CPP.md) |
| 0 (0) | 7 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffAllNotes()` | [186](186-PlogueEngineMidiOutDevice.cpp.md) |
| 0 (0) | 8 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffLoggedNotes()` | [186](186-PlogueEngineMidiOutDevice.cpp.md) |
| 0 (0) | 9 | function `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | [69](069-MDOUTDEV.CPP.md) |

</details>
