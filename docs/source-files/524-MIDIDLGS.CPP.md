# MIDIDLGS.CPP

[Index](../SOURCE-FILES.md) · range 524 of 635 · previous: [TextRepeatDef.cpp](523-TextRepeatDef.cpp.md) · next: [PageOssiaAssignMarkup.cpp](525-PageOssiaAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100884c68` |
| End (exclusive) | `0x1008885d8` |
| Bytes | 14,704 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIDLGS.CPP` at `0x1008883b4`, 548 bytes |
| Types | static initializer 1, method 9, namespace function 13, qualified function 6, C++ function 1, library 1 |
| Linkage | hidden 18, file-local 13 |
| Main owners | `edlg` 13, `MIDIACTION` 9, `UMidiControllerPopup` 4, `edlg::MIDIEXPRESSION_DATA` 2, (unqualified) 2 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100884c68` | 268 | namespace function | hidden | `edlg::MIDIExpressionDialog(EWND, short&, short&, bool)` |
| `0x100884d74` | 668 | namespace function | file-local | `edlg::MIDIExpressionBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100885010` | 248 | qualified function | hidden | `edlg::MIDIEXPRESSION_DATA::InitMIDIExprs(EDLG)` |
| `0x100885108` | 468 | qualified function | hidden | `UMidiControllerPopup::Init(EDLG, short, short)` |
| `0x1008852dc` | 340 | qualified function | hidden | `edlg::MIDIEXPRESSION_DATA::SetMIDIExprsDlgItems(bool)` |
| `0x100885430` | 56 | qualified function | hidden | `UMidiControllerPopup::SetPopup(unsigned char)` |
| `0x100885468` | 348 | method | hidden | `MIDIACTION::MIDISetToDialog(EWND, int)` |
| `0x1008855c4` | 1,080 | namespace function | file-local | `edlg::MIDISetToBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008859fc` | 360 | method | hidden | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x100885b64` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100885c00` | 348 | method | hidden | `MIDIACTION::MIDIScaleDialog(EWND, int)` |
| `0x100885d5c` | 2,124 | namespace function | file-local | `edlg::MIDIScaleBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008865a8` | 348 | method | hidden | `MIDIACTION::MIDIPercentDialog(EWND, int)` |
| `0x100886704` | 536 | namespace function | file-local | `edlg::MIDIPercentBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10088691c` | 280 | method | hidden | `MIDIACTION::MIDIFitToTimeDialog(EWND, FINREGION const&)` |
| `0x100886a34` | 1,616 | namespace function | file-local | `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100887084` | 348 | method | hidden | `MIDIACTION::MIDIAddDialog(EWND, int)` |
| `0x1008871e0` | 724 | namespace function | file-local | `edlg::MIDIAddBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008874b4` | 348 | method | hidden | `MIDIACTION::MIDILimitDialog(EWND, int)` |
| `0x100887610` | 912 | namespace function | file-local | `edlg::MIDILimitBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008879a0` | 192 | method | hidden | `MIDIACTION::MIDIAlterDialog(EWND, int)` |
| `0x100887a60` | 688 | namespace function | file-local | `edlg::MIDIAlterBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100887d10` | 192 | method | hidden | `MIDIACTION::MIDIRandomDialog(EWND, int)` |
| `0x100887dd0` | 512 | namespace function | file-local | `edlg::MIDIRandomBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100887fd0` | 92 | C++ function | hidden | `MIDIEditNoteDialog(EWND, short*)` |
| `0x10088802c` | 540 | namespace function | file-local | `edlg::MIDIEditNoteBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100888248` | 4 | namespace function | hidden | `edlg::CopyMIDIHowManyTimesDlg(EWND)` |
| `0x10088824c` | 104 | qualified function | hidden | `UMidiControllerPopup::SetFromPopup()` |
| `0x1008882b4` | 96 | qualified function | hidden | `UMidiControllerPopup::SetFromEdit()` |
| `0x100888314` | 160 | namespace function | file-local | `edlg::ControllerListenProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008883b4` | 548 | static initializer | file-local | `__GLOBAL__sub_I_MIDIDLGS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1b71c` | 104 | cold clone | file-local | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) (.cold.1)`<br>part of `0x1008859fc` |
| `0x100b1b784` | 64 | cold clone | file-local | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) (.cold.2)`<br>part of `0x1008859fc` |
