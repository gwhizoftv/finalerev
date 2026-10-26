# PlogueEngineMidiOutDevice.cpp

[Index](../SOURCE-FILES.md) · range 186 of 635 · previous: [MIDIFILE.CPP](185-MIDIFILE.CPP.md) · next: [MMClefDesignerController.mm](187-MMClefDesignerController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10033dd54` |
| End (exclusive) | `0x10033e728` |
| Bytes | 2,516 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueEngineMidiOutDevice.cpp` at `0x10033e71c`, 12 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 13, namespace function 2, C++ function 1, library 1 |
| Linkage | hidden 19, file-local 3 |
| Main owners | `MarkupFileProgressBar` 8, `PLOGUE_ENGINE_MIDI_OUT_DEV` 8, (unqualified) 2, `edlg` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10033dd54` | 76 | method | hidden | `MarkupFileProgressBar::Init(ENIGMAFILE const&)` |
| `0x10033dda0` | 152 | method | hidden | `MarkupFileProgressBar::Start(long, int, int)` |
| `0x10033de38` | 136 | method | hidden | `MarkupFileProgressBar::UpdateMessageBar(bool)` |
| `0x10033dec0` | 8 | method | hidden | `MarkupFileProgressBar::End()` |
| `0x10033dec8` | 24 | method | hidden | `MarkupFileProgressBar::SetNumDataItemsProcessed(long)` |
| `0x10033dee0` | 160 | method | hidden | `MarkupFileProgressBar::RecalculateScoreFileItemsMeterPoints()` |
| `0x10033df80` | 16 | method | hidden | `MarkupFileProgressBar::IncrementNumDataItemsProcessed(long)` |
| `0x10033df90` | 368 | method | hidden | `MarkupFileProgressBar::UpdateMessageBarText() const` |
| `0x10033e100` | 576 | C++ function | hidden | `DoExportEPUB()` |
| `0x10033e340` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10033e3dc` | 116 | destructor | hidden | `ExportEPUB::~ExportEPUB()` |
| `0x10033e450` | 116 | namespace function | hidden | `edlg::SpecifyCurrentLyricDialog(EWND, short&, short&)` |
| `0x10033e4c4` | 472 | namespace function | file-local | `edlg::SpecifyCurrentLyricBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10033e69c` | 32 | constructor | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::PLOGUE_ENGINE_MIDI_OUT_DEV()` |
| `0x10033e6bc` | 4 | destructor | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` |
| `0x10033e6c0` | 20 | destructor | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` |
| `0x10033e6d4` | 28 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` |
| `0x10033e6f0` | 8 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::Engage()` |
| `0x10033e6f8` | 4 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::Disengage()` |
| `0x10033e6fc` | 20 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffAllNotes()` |
| `0x10033e710` | 12 | method | hidden | `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffLoggedNotes()` |
| `0x10033e71c` | 12 | static initializer | file-local | `__GLOBAL__sub_I_PlogueEngineMidiOutDevice.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d428` | 104 | cold clone | file-local | `DoExportEPUB() (.cold.1)`<br>part of `0x10033e100` |
| `0x100b0d490` | 64 | cold clone | file-local | `DoExportEPUB() (.cold.2)`<br>part of `0x10033e100` |
