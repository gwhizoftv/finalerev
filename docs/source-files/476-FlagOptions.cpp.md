# FlagOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 476 of 635 · previous: [ToolManager.cpp](475-ToolManager.cpp.md) · next: [OthersMarkup.cpp](477-OthersMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007d2230` |
| End (exclusive) | `0x1007d94e4` |
| Bytes | 29,364 |
| Functions | 144 (144 names) |
| Static initializer | `__GLOBAL__sub_I_FlagOptions.cpp` at `0x1007d90e0`, 1,028 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 58, operator 1, namespace function 9, C++ function 1, C function 4, Objective-C method 46, block 1, template instantiation 1, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 150 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 80, file-local 64 |
| Main owners | `FCFinaleDlgController` 45, `FlagOptions` 34, `edlg::TextEditDialogController` 14, `fcdlg::FCChangeNoteTypesDlg` 10, `edlg` 9 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 135, return types for 56; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCFinaleDlgController`](objective-c-classes.md#class-FCFinaleDlgController), [`FCFinaleDlgWindow`](objective-c-classes.md#class-FCFinaleDlgWindow) |
| Data placed here | 40 objects: file-local static 21, qualified variable 2, static member 9, typeinfo 3, typeinfo name 1, vtable 4 |
| Data bytes | 991 exact, plus at most 744 more |
| Exception tables | 31 (1,504 bytes) |
| Objective-C metadata | `FCFinaleDlgController` 5, `FCFinaleDlgWindow` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007d2230` | 144 | C++ function | hidden | `PercussionTransposeDialog(EWND, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>> const&, short, PercussionTransposeInfo&, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>> const&`<br>3. `short`<br>4. `PercussionTransposeInfo&`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d22c0` | 4 | destructor | hidden | `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d22c4` | 224 | constructor | hidden | `fcdlg::FCChangeNoteTypesDlg::FCChangeNoteTypesDlg(EWND, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>> const&, short, PercussionTransposeInfo&, bool&)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>> const&`<br>3. `short`<br>4. `PercussionTransposeInfo&`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d23a4` | 64 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d23e4` | 396 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnSelchangeNoteType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2570` | 284 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnSelchangeList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d268c` | 1,100 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2ad8` | 544 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2cf8` | 100 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2d5c` | 20 | destructor | hidden | `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2d70` | 64 | destructor | hidden | `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2db0` | 16 | method | hidden | `fcdlg::FCTransposeTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2dc0` | 4 | method | hidden | `fcdlg::FCTransposeTable::SetInitialOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2dc4` | 356 | Objective-C method | file-local | `-[FCFinaleDlgWindow performKeyEquivalent:]` | `bool` | performKeyEquivalent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d2f28` | 300 | block | file-local | `___42-[FCFinaleDlgWindow performKeyEquivalent:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3054` | 4 | Objective-C method | file-local | `-[FCFinaleDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3058` | 4 | Objective-C method | file-local | `-[FCFinaleDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d305c` | 52 | Objective-C method | file-local | `-[FCFinaleDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3090` | 52 | Objective-C method | file-local | `-[FCFinaleDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d30c4` | 44 | Objective-C method | file-local | `-[FCFinaleDlgController eWnd]` | `struct EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d30f0` | 244 | Objective-C method | file-local | `-[FCFinaleDlgController windowWillReturnFieldEditor:toObject:]` | `id` | windowWillReturnFieldEditor: `id`<br>toObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d31e4` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu16:value:]` | `void` | setDlgItemUserEvpu16: `short`<br>value: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d31f4` | 356 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu16:value:units:]` | `void` | setDlgItemUserEvpu16: `short`<br>value: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3358` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu32:value:]` | `void` | setDlgItemUserEvpu32: `short`<br>value: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3368` | 356 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu32:value:units:]` | `void` | setDlgItemUserEvpu32: `short`<br>value: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d34cc` | 368 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEfix32:value:units:]` | `void` | setDlgItemUserEfix32: `short`<br>value: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d363c` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgTopSystemMargin:margin:units:]` | `void` | setDlgTopSystemMargin: `short`<br>margin: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d364c` | 12 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgLeftSystemMargin:margin:units:]` | `void` | setDlgLeftSystemMargin: `short`<br>margin: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3658` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgRightSystemMargin:margin:units:]` | `void` | setDlgRightSystemMargin: `short`<br>margin: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3668` | 20 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgBottomSystemMargin:margin:units:]` | `void` | setDlgBottomSystemMargin: `short`<br>margin: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d367c` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgDistanceBetweenSystems:distance:units:]` | `void` | setDlgDistanceBetweenSystems: `short`<br>distance: `int`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d368c` | 196 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemTwobyte:value:]` | `void` | setDlgItemTwobyte: `short`<br>value: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3750` | 12 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUTwobyte:value:]` | `void` | setDlgItemUTwobyte: `short`<br>value: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d375c` | 240 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemMidiNote:value:]` | `void` | setDlgItemMidiNote: `short`<br>value: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d384c` | 148 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemBlank:]` | `void` | setDlgItemBlank: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d38e0` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu32:]` | `int` | getDlgItemUserEvpu32: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d38f0` | 260 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu32:units:]` | `int` | getDlgItemUserEvpu32: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d39f4` | 284 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEfix32:units:]` | `int` | getDlgItemUserEfix32: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3b10` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu16:]` | `short` | getDlgItemUserEvpu16: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3b20` | 260 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu16:units:]` | `short` | getDlgItemUserEvpu16: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3c24` | 32 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgTopSystemMargin:units:]` | `int` | getDlgTopSystemMargin: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3c44` | 12 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgLeftSystemMargin:units:]` | `int` | getDlgLeftSystemMargin: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3c50` | 32 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgRightSystemMargin:units:]` | `int` | getDlgRightSystemMargin: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3c70` | 36 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgBottomSystemMargin:units:]` | `int` | getDlgBottomSystemMargin: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3c94` | 32 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgDistanceBetweenSystems:units:]` | `int` | getDlgDistanceBetweenSystems: `short`<br>units: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3cb4` | 176 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemTwobyte:]` | `short` | getDlgItemTwobyte: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3d64` | 172 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUTwobyte:]` | `short` | getDlgItemUTwobyte: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3e10` | 316 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemMidiNote:]` | `short` | getDlgItemMidiNote: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3f4c` | 168 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItem3State:]` | `int` | getDlgItem3State: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d3ff4` | 148 | Objective-C method | file-local | `-[FCFinaleDlgController checkDlgButton:value:]` | `void` | checkDlgButton: `short`<br>value: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4088` | 140 | Objective-C method | file-local | `-[FCFinaleDlgController isCheckboxChecked:]` | `bool` | isCheckboxChecked: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4114` | 84 | Objective-C method | file-local | `-[FCFinaleDlgController showHideDlgControl:showHide:]` | `void` | showHideDlgControl: `short`<br>showHide: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4168` | 148 | Objective-C method | file-local | `-[FCFinaleDlgController setCheckBoxIs3State:is3State:]` | `void` | setCheckBoxIs3State: `short`<br>is3State: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d41fc` | 176 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemMeasureNumber:measure:measNumType:]` | `void` | setDlgItemMeasureNumber: `short`<br>measure: `short`<br>measNumType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d42ac` | 156 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItem:measure:measNumType:]` | `void` | setDlgItem: `id`<br>measure: `short`<br>measNumType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4348` | 208 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgButton3State:state:]` | `void` | setDlgButton3State: `short`<br>state: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4418` | 144 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgButton:]` | `void` | setDlgButton: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d44a8` | 144 | Objective-C method | file-local | `-[FCFinaleDlgController resetDlgButton:]` | `void` | resetDlgButton: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4538` | 136 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemMeasureNumber:]` | `short` | getDlgItemMeasureNumber: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d45c0` | 692 | Objective-C method | file-local | `-[FCFinaleDlgController didFailToFormatString:forMeasureNumberControl:errorDescription:]` | `void` | didFailToFormatString: `id`<br>forMeasureNumberControl: `id`<br>errorDescription: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4874` | 64 | destructor | hidden | `FinVector<MeasNumbRegion>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d48b4` | 64 | destructor | hidden | `FinVector<MeasNumbRegion>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d48f4` | 12 | template instantiation | hidden | `FinVector<MeasNumbRegion>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4900` | 68 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d4944` | 504 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d4b3c` | 512 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__swap_out_circular_buffer(std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>&)` | — | 1. `std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d4d3c` | 124 | library | hidden | `std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MeasNumbRegion>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MeasNumbRegion>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d4db8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d4e00` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d4e2c` | 60 | namespace function | hidden | `edlg::EditRawTextDialog_TextBlocks(EWND, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4e68` | 240 | namespace function | file-local | `edlg::EditRawTextDialog(EWND, short, short&, short, TEXT_BLOCK_TYPE, unsigned int, int, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short&`<br>4. `short`<br>5. `TEXT_BLOCK_TYPE`<br>6. `unsigned int`<br>7. `int`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4f58` | 8 | namespace function | hidden | `edlg::GetLyricTextMenuFeatures()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4f60` | 60 | namespace function | hidden | `edlg::EditRawTextDialog_SmartShapes(EWND, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4f9c` | 4 | method | hidden | `edlg::TextEditDialogController::SetLyricWindowBindings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4fa0` | 116 | method | hidden | `edlg::TextEditDialogController::UpdateLyricTagAndNumber()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5014` | 96 | method | hidden | `edlg::TextEditDialogController::SetLyricTypePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5074` | 68 | method | hidden | `edlg::TextEditDialogController::UpdateSelectionToCurrentLyric(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d50b8` | 4 | method | hidden | `edlg::TextEditDialogController::InitLyricTypePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d50bc` | 116 | method | hidden | `edlg::TextEditDialogController::LoadTextEditFrame()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5130` | 232 | method | hidden | `edlg::TextEditDialogController::InitTextEditFrame(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5218` | 68 | method | hidden | `edlg::TextEditDialogController::DoesEditFrameHaveFocus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d525c` | 100 | method | hidden | `edlg::TextEditDialogController::SetTextEditFocus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d52c0` | 224 | method | hidden | `edlg::TextEditDialogController::ProcessSpinCycle(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d53a0` | 16 | method | hidden | `edlg::TextEditDialogController::ProcessVScroll(long, long)` | — | 1. `long`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d53b0` | 1,948 | method | hidden | `edlg::TextEditDialogController::ProcessCommandID(long, long)` | — | 1. `long`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5b4c` | 160 | method | hidden | `edlg::TextEditDialogController::VerifyRawTextID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5bec` | 84 | method | hidden | `edlg::TextEditDialogController::InitSpinControl(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5c40` | 104 | method | hidden | `URawTextSpinControl::CalcNextValue(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5ca8` | 628 | namespace function | hidden | `edlg::TextSingleEditDialog(EWND, short&, TEXT_BLOCK_TYPE, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `TEXT_BLOCK_TYPE`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5f1c` | 2,396 | namespace function | file-local | `edlg::TextSingleEditBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6878` | 760 | namespace function | file-local | `edlg::EditRawTextBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6b70` | 540 | namespace function | file-local | `edlg::AddTextDialogMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6d8c` | 336 | namespace function | file-local | `edlg::DeleteTextDialogMenu(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6edc` | 152 | constructor | hidden | `edlg::TEXT_EDIT_SINGLE_DLG_DATA::TEXT_EDIT_SINGLE_DLG_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6f74` | 992 | constructor | hidden | `FlagOptionsTags::FlagOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7354` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d73f0` | 80 | method | hidden | `FlagOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7440` | 68 | method | hidden | `FlagOptions::GetFlagOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7484` | 32 | constructor | hidden | `FlagOptions::FlagOptions(FlagOptions const&)` | none (constructor) | 1. `FlagOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74a4` | 20 | operator | hidden | `FlagOptions::operator=(FlagOptions const&)` | — | 1. `FlagOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74b8` | 12 | method | hidden | `FlagOptions::SetStraightFlags(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74c4` | 44 | method | hidden | `FlagOptions::SetUpHAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d74f0` | 44 | method | hidden | `FlagOptions::SetDownHAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d751c` | 44 | method | hidden | `FlagOptions::SetUpHAdj2(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7548` | 44 | method | hidden | `FlagOptions::SetDownHAdj2(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7574` | 44 | method | hidden | `FlagOptions::SetUpHAdj16(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d75a0` | 44 | method | hidden | `FlagOptions::SetDownHAdj16(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d75cc` | 44 | method | hidden | `FlagOptions::SetEighthFlagHoist(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d75f8` | 44 | method | hidden | `FlagOptions::SetStUpHAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7624` | 44 | method | hidden | `FlagOptions::SetStDownHAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7650` | 44 | method | hidden | `FlagOptions::SetUpVAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d767c` | 44 | method | hidden | `FlagOptions::SetDownVAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d76a8` | 44 | method | hidden | `FlagOptions::SetUpVAdj2(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d76d4` | 44 | method | hidden | `FlagOptions::SetDownVAdj2(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7700` | 44 | method | hidden | `FlagOptions::SetUpVAdj16(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d772c` | 44 | method | hidden | `FlagOptions::SetDownVAdj16(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7758` | 44 | method | hidden | `FlagOptions::SetStUpVAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7784` | 44 | method | hidden | `FlagOptions::SetStDownVAdj(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d77b0` | 44 | method | hidden | `FlagOptions::SetSeparation(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d77dc` | 44 | method | hidden | `FlagOptions::SetExtra(FlagOptions&, MarkupElement const&)` | — | 1. `FlagOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7808` | 1,788 | method | hidden | `FlagOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d7f04` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FlagOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d7f2c` | 464 | method | hidden | `FlagOptions::CreateFlagOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d80fc` | 72 | method | hidden | `FlagOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8144` | 324 | method | hidden | `FlagOptions::SetEighthFlagHoistAccordingToDefaultMusicFont_25_6()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8288` | 208 | method | hidden | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8358` | 1,236 | method | hidden | `FlagOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d882c` | 104 | method | hidden | `FlagOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8894` | 80 | method | hidden | `FlagOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d88e4` | 664 | method | hidden | `FlagOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8b7c` | 140 | method | hidden | `FlagOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8c08` | 140 | method | hidden | `FlagOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8c94` | 216 | method | hidden | `FlagVars::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8d6c` | 308 | method | hidden | `FlagVars::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8ea0` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d8ed4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d8f78` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d8fe4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d9030` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d90b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d90c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d90d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d90d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d90e0` | 1,028 | static initializer | file-local | `__GLOBAL__sub_I_FlagOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:476` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19568` | 36 | cold clone | file-local | `FlagOptions::CreateFlagOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1007d7f2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d7f2c; range-inference:476` |
| `0x100b1958c` | 36 | cold clone | file-local | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1007d8288` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d8288; range-inference:476` |
| `0x100b195b0` | 36 | cold clone | file-local | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1007d8288` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d8288; range-inference:476` |
| `0x100b195d4` | 36 | cold clone | file-local | `FlagVars::Load() (.cold.1)`<br>part of `0x1007d8c94` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d8c94; range-inference:476` |
| `0x100b195f8` | 36 | cold clone | file-local | `FlagVars::Save() const (.cold.1)`<br>part of `0x1007d8d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d8d6c; range-inference:476` |
| `0x100b1961c` | 36 | cold clone | file-local | `FlagVars::Save() const (.cold.2)`<br>part of `0x1007d8d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d8d6c; range-inference:476` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870f83` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCChangeNoteTypesDlg` | most functions of `fcdlg::FCChangeNoteTypesDlg` are here |  | `N5fcdlg20FCChangeNoteTypesDlgE` |
| `0x102900dd8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCChangeNoteTypesDlg` | used by code in this file only | 2 functions (`fcdlg::FCChangeNoteTypesDlg::FCChangeNoteTypesDlg`, `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg`) | 1 group, 75 slots; see Classes |
| `0x102901040` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCChangeNoteTypesDlg` | most functions of `fcdlg::FCChangeNoteTypesDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102901058` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCTransposeTable` | used by code in this file only | 1 function (`fcdlg::FCChangeNoteTypesDlg::FCChangeNoteTypesDlg`) | 1 group, 21 slots; see Classes |
| `0x102901110` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCTransposeTable` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FCTransposeTable` are here”, pointed to range 82) |  | single base: `UDlgTable` (public) |
| `0x102901128` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MeasNumbRegion>` | virtual functions of `FinVector<MeasNumbRegion>` are in this file | 22 functions (`SetPickup`, `ftool::MeasureTool::DoMouseClickHandler`, …) | 1 group, 3 slots; see Classes |
| `0x102901150` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MeasNumbRegion>` | lies between data placed in this file (other evidence, “most functions of `FinVector<MeasNumbRegion>` are here”, pointed to range 442) |  | no base |
| `0x102901160` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for URawTextSpinControl` | virtual functions of `URawTextSpinControl` are in this file | 2 functions (`edlg::TEXT_EDIT_SINGLE_DLG_DATA::TEXT_EDIT_SINGLE_DLG_DATA`, `edlg::TextEditDialogController::TextEditDialogController`) | 1 group, 5 slots; see Classes |
| `0x102b90108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b901a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b901b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b901c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b901d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b901e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b901f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FlagOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc4ed0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FlagOptionsTags::instance` | used by code in this file only | 1 function (`FlagOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4ed8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FlagOptions::markupReader` | most functions of `FlagOptions` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FlagOptions::CreateFlagOptions`, …) | zero-filled |
| `0x102bc4f20` | ≤ 24 | `__DATA,__common` | static member | hidden | `FlagOptions::m_markupMap` | used by code in this file only | 2 functions (`FlagOptions::GetFlagOptionsSetterFromTag`, `__GLOBAL__sub_I_FlagOptions.cpp`) | zero-filled |
| `0x102bc4f38` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kMaestro_DefaultFlagVars` | most functions of `FlagVars` are here | 4 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions`, …): read 32 at +0x0; write 4 at +0x0; write 8 at +0x4; write 8 at +0xc; write 16 at +0x14; read 8 at +0x20; … | zero-filled |
| `0x102bc4f60` | ≤ 24 | `__DATA,__common` | static member | hidden | `FlagOptions::s_libIOItems` | used by code in this file only | 4 functions (`FlagOptions::InitializeLibIOList`, `FlagOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc4f78` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kSMuFL_DefaultFlagVars` | most functions of `FlagVars` are here | 3 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions`, …): read 32 at +0x0; write 2 at +0x0; write 8 at +0x2; write 8 at +0xa; write 8 at +0x10; write 16 at +0x18; … | zero-filled |
| `0x102bc4fa0` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kSonata_DefaultFlagVars` | most functions of `FlagVars` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `__GLOBAL__sub_I_FlagOptions.cpp`): read 32 at +0x0; write 32 at +0x0; read 8 at +0x20; write 8 at +0x20 | zero-filled |
| `0x102bc4fc8` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kPetrucci_DefaultFlagVars` | most functions of `FlagVars` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `__GLOBAL__sub_I_FlagOptions.cpp`): read 32 at +0x0; write 2 at +0x0; write 8 at +0x2; write 8 at +0xa; write 2 at +0x12; write 16 at +0x14; … | zero-filled |
| `0x102bc4ff0` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kEngraver_DefaultFlagVars` | most functions of `FlagVars` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `__GLOBAL__sub_I_FlagOptions.cpp`): write 2 at +0x0; write 8 at +0x2; write 8 at +0xa; write 2 at +0x12; write 16 at +0x14; write 4 at +0x24 | zero-filled |
| `0x102bc5018` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kJazz_DefaultFlagVars` | most functions of `FlagVars` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `__GLOBAL__sub_I_FlagOptions.cpp`): read 32 at +0x0; write 4 at +0x0; write 8 at +0x4; write 8 at +0xc; write 16 at +0x14; read 8 at +0x20; … | zero-filled |
| `0x102bc5040` | ≤ 40 | `__DATA,__common` | static member | hidden | `FlagVars::s_kBroadwayCopyist_DefaultFlagVars` | most functions of `FlagVars` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `__GLOBAL__sub_I_FlagOptions.cpp`): read 32 at +0x0; write 4 at +0x0; write 8 at +0x4; write 8 at +0xc; write 16 at +0x14; read 8 at +0x20; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCChangeNoteTypesDlg`

Vtable `0x102900dd8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCChangeNoteTypesDlg::OnCancel()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCChangeNoteTypesDlg::OnOK()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCChangeNoteTypesDlg::OnInitDialog()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCChangeNoteTypesDlg::OnWM_COMMAND(int, int, long, long)` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCTransposeTable`

Vtable `0x102901058`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCTransposeTable::CalcInitialSize(short&, short&) const` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCTransposeTable::SetInitialOptions()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<MeasNumbRegion>`

Vtable `0x102901128`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MeasNumbRegion>::~FinVector()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 1 | function `FinVector<MeasNumbRegion>::~FinVector()` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 2 | function `FinVector<MeasNumbRegion>::SetSize(int)` | [476](476-FlagOptions.cpp.md) |

</details>
### `URawTextSpinControl`

Vtable `0x102901160`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `USpinControl` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `USpinControl::DoSpin(short)` | [316](316-othertag.cpp.md) |
| 0 (0) | 3 | function `URawTextSpinControl::CalcNextValue(int, short)` | [476](476-FlagOptions.cpp.md) |
| 0 (0) | 4 | function `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` | [316](316-othertag.cpp.md) |

</details>
