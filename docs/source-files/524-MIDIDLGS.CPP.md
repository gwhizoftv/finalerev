# MIDIDLGS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 524 of 635 · previous: [TextRepeatDef.cpp](523-TextRepeatDef.cpp.md) · next: [PageOssiaAssignMarkup.cpp](525-PageOssiaAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100884c68` |
| End (exclusive) | `0x1008885d8` |
| Bytes | 14,704 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIDLGS.CPP` at `0x1008883b4`, 548 bytes |
| Types | static initializer 1, method 9, namespace function 13, qualified function 6, C++ function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 33 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 13 |
| Main owners | `edlg` 13, `MIDIACTION` 9, `UMidiControllerPopup` 4, `edlg::MIDIEXPRESSION_DATA` 2, (unqualified) 2 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 31, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, function-local static 2 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 10 (264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100884c68` | 268 | namespace function | hidden | `edlg::MIDIExpressionDialog(EWND, short&, short&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100884d74` | 668 | namespace function | file-local | `edlg::MIDIExpressionBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885010` | 248 | qualified function | hidden | `edlg::MIDIEXPRESSION_DATA::InitMIDIExprs(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885108` | 468 | qualified function | hidden | `UMidiControllerPopup::Init(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008852dc` | 340 | qualified function | hidden | `edlg::MIDIEXPRESSION_DATA::SetMIDIExprsDlgItems(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885430` | 56 | qualified function | hidden | `UMidiControllerPopup::SetPopup(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885468` | 348 | method | hidden | `MIDIACTION::MIDISetToDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008855c4` | 1,080 | namespace function | file-local | `edlg::MIDISetToBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008859fc` | 360 | method | hidden | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | — | 1. `int`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885b64` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100885c00` | 348 | method | hidden | `MIDIACTION::MIDIScaleDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885d5c` | 2,124 | namespace function | file-local | `edlg::MIDIScaleBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008865a8` | 348 | method | hidden | `MIDIACTION::MIDIPercentDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100886704` | 536 | namespace function | file-local | `edlg::MIDIPercentBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x10088691c` | 280 | method | hidden | `MIDIACTION::MIDIFitToTimeDialog(EWND, FINREGION const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100886a34` | 1,616 | namespace function | file-local | `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887084` | 348 | method | hidden | `MIDIACTION::MIDIAddDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008871e0` | 724 | namespace function | file-local | `edlg::MIDIAddBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008874b4` | 348 | method | hidden | `MIDIACTION::MIDILimitDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887610` | 912 | namespace function | file-local | `edlg::MIDILimitBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008879a0` | 192 | method | hidden | `MIDIACTION::MIDIAlterDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887a60` | 688 | namespace function | file-local | `edlg::MIDIAlterBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887d10` | 192 | method | hidden | `MIDIACTION::MIDIRandomDialog(EWND, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887dd0` | 512 | namespace function | file-local | `edlg::MIDIRandomBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887fd0` | 92 | C++ function | hidden | `MIDIEditNoteDialog(EWND, short*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x10088802c` | 540 | namespace function | file-local | `edlg::MIDIEditNoteBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100888248` | 4 | namespace function | hidden | `edlg::CopyMIDIHowManyTimesDlg(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x10088824c` | 104 | qualified function | hidden | `UMidiControllerPopup::SetFromPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008882b4` | 96 | qualified function | hidden | `UMidiControllerPopup::SetFromEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100888314` | 160 | namespace function | file-local | `edlg::ControllerListenProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008883b4` | 548 | static initializer | file-local | `__GLOBAL__sub_I_MIDIDLGS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:524` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b71c` | 104 | cold clone | file-local | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) (.cold.1)`<br>part of `0x1008859fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008859fc; range-inference:524` |
| `0x100b1b784` | 64 | cold clone | file-local | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) (.cold.2)`<br>part of `0x1008859fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008859fc; range-inference:524` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b94bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIDLGS.CPP`) | zero-filled |
| `0x102b94d30` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)::originalElapsedTime` | static in `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::MIDIFitToTimeBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b94d34` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)::originalStart` | static in `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::MIDIFitToTimeBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
