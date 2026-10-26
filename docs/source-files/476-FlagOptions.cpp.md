# FlagOptions.cpp

[Index](../SOURCE-FILES.md) · range 476 of 635 · previous: [ToolManager.cpp](475-ToolManager.cpp.md) · next: [OthersMarkup.cpp](477-OthersMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007d2230` |
| End (exclusive) | `0x1007d94e4` |
| Bytes | 29,364 |
| Functions | 144 (144 names) |
| Static initializer | `__GLOBAL__sub_I_FlagOptions.cpp` at `0x1007d90e0`, 1,028 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 58, operator 1, namespace function 9, C++ function 1, C function 4, Objective-C method 46, block 1, template instantiation 1, library 13 |
| Linkage | hidden 80, file-local 64 |
| Main owners | `FCFinaleDlgController` 45, `FlagOptions` 34, `edlg::TextEditDialogController` 14, `fcdlg::FCChangeNoteTypesDlg` 10, `edlg` 9 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007d2230` | 144 | C++ function | hidden | `PercussionTransposeDialog(EWND, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>> const&, short, PercussionTransposeInfo&, bool*)` |
| `0x1007d22c0` | 4 | destructor | hidden | `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` |
| `0x1007d22c4` | 224 | constructor | hidden | `fcdlg::FCChangeNoteTypesDlg::FCChangeNoteTypesDlg(EWND, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>> const&, short, PercussionTransposeInfo&, bool&)` |
| `0x1007d23a4` | 64 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1007d23e4` | 396 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnSelchangeNoteType()` |
| `0x1007d2570` | 284 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnSelchangeList()` |
| `0x1007d268c` | 1,100 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnInitDialog()` |
| `0x1007d2ad8` | 544 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnOK()` |
| `0x1007d2cf8` | 100 | method | hidden | `fcdlg::FCChangeNoteTypesDlg::OnCancel()` |
| `0x1007d2d5c` | 20 | destructor | hidden | `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` |
| `0x1007d2d70` | 64 | destructor | hidden | `fcdlg::FCChangeNoteTypesDlg::~FCChangeNoteTypesDlg()` |
| `0x1007d2db0` | 16 | method | hidden | `fcdlg::FCTransposeTable::CalcInitialSize(short&, short&) const` |
| `0x1007d2dc0` | 4 | method | hidden | `fcdlg::FCTransposeTable::SetInitialOptions()` |
| `0x1007d2dc4` | 356 | Objective-C method | file-local | `-[FCFinaleDlgWindow performKeyEquivalent:]` |
| `0x1007d2f28` | 300 | block | file-local | `___42-[FCFinaleDlgWindow performKeyEquivalent:]_block_invoke` |
| `0x1007d3054` | 4 | Objective-C method | file-local | `-[FCFinaleDlgController onOK:]` |
| `0x1007d3058` | 4 | Objective-C method | file-local | `-[FCFinaleDlgController onCancel:]` |
| `0x1007d305c` | 52 | Objective-C method | file-local | `-[FCFinaleDlgController initWithWindow:]` |
| `0x1007d3090` | 52 | Objective-C method | file-local | `-[FCFinaleDlgController initWithWindowNibName:]` |
| `0x1007d30c4` | 44 | Objective-C method | file-local | `-[FCFinaleDlgController eWnd]` |
| `0x1007d30f0` | 244 | Objective-C method | file-local | `-[FCFinaleDlgController windowWillReturnFieldEditor:toObject:]` |
| `0x1007d31e4` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu16:value:]` |
| `0x1007d31f4` | 356 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu16:value:units:]` |
| `0x1007d3358` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu32:value:]` |
| `0x1007d3368` | 356 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEvpu32:value:units:]` |
| `0x1007d34cc` | 368 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUserEfix32:value:units:]` |
| `0x1007d363c` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgTopSystemMargin:margin:units:]` |
| `0x1007d364c` | 12 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgLeftSystemMargin:margin:units:]` |
| `0x1007d3658` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgRightSystemMargin:margin:units:]` |
| `0x1007d3668` | 20 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgBottomSystemMargin:margin:units:]` |
| `0x1007d367c` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgDistanceBetweenSystems:distance:units:]` |
| `0x1007d368c` | 196 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemTwobyte:value:]` |
| `0x1007d3750` | 12 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemUTwobyte:value:]` |
| `0x1007d375c` | 240 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemMidiNote:value:]` |
| `0x1007d384c` | 148 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemBlank:]` |
| `0x1007d38e0` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu32:]` |
| `0x1007d38f0` | 260 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu32:units:]` |
| `0x1007d39f4` | 284 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEfix32:units:]` |
| `0x1007d3b10` | 16 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu16:]` |
| `0x1007d3b20` | 260 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUserEvpu16:units:]` |
| `0x1007d3c24` | 32 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgTopSystemMargin:units:]` |
| `0x1007d3c44` | 12 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgLeftSystemMargin:units:]` |
| `0x1007d3c50` | 32 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgRightSystemMargin:units:]` |
| `0x1007d3c70` | 36 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgBottomSystemMargin:units:]` |
| `0x1007d3c94` | 32 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgDistanceBetweenSystems:units:]` |
| `0x1007d3cb4` | 176 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemTwobyte:]` |
| `0x1007d3d64` | 172 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemUTwobyte:]` |
| `0x1007d3e10` | 316 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemMidiNote:]` |
| `0x1007d3f4c` | 168 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItem3State:]` |
| `0x1007d3ff4` | 148 | Objective-C method | file-local | `-[FCFinaleDlgController checkDlgButton:value:]` |
| `0x1007d4088` | 140 | Objective-C method | file-local | `-[FCFinaleDlgController isCheckboxChecked:]` |
| `0x1007d4114` | 84 | Objective-C method | file-local | `-[FCFinaleDlgController showHideDlgControl:showHide:]` |
| `0x1007d4168` | 148 | Objective-C method | file-local | `-[FCFinaleDlgController setCheckBoxIs3State:is3State:]` |
| `0x1007d41fc` | 176 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItemMeasureNumber:measure:measNumType:]` |
| `0x1007d42ac` | 156 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgItem:measure:measNumType:]` |
| `0x1007d4348` | 208 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgButton3State:state:]` |
| `0x1007d4418` | 144 | Objective-C method | file-local | `-[FCFinaleDlgController setDlgButton:]` |
| `0x1007d44a8` | 144 | Objective-C method | file-local | `-[FCFinaleDlgController resetDlgButton:]` |
| `0x1007d4538` | 136 | Objective-C method | file-local | `-[FCFinaleDlgController getDlgItemMeasureNumber:]` |
| `0x1007d45c0` | 692 | Objective-C method | file-local | `-[FCFinaleDlgController didFailToFormatString:forMeasureNumberControl:errorDescription:]` |
| `0x1007d4874` | 64 | destructor | hidden | `FinVector<MeasNumbRegion>::~FinVector()` |
| `0x1007d48b4` | 64 | destructor | hidden | `FinVector<MeasNumbRegion>::~FinVector()` |
| `0x1007d48f4` | 12 | template instantiation | hidden | `FinVector<MeasNumbRegion>::SetSize(int)` |
| `0x1007d4900` | 68 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::resize(unsigned long)` |
| `0x1007d4944` | 504 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__append(unsigned long)` |
| `0x1007d4b3c` | 512 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__swap_out_circular_buffer(std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>&)` |
| `0x1007d4d3c` | 124 | library | hidden | `std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MeasNumbRegion>&)` |
| `0x1007d4db8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007d4e00` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007d4e2c` | 60 | namespace function | hidden | `edlg::EditRawTextDialog_TextBlocks(EWND, short&)` |
| `0x1007d4e68` | 240 | namespace function | file-local | `edlg::EditRawTextDialog(EWND, short, short&, short, TEXT_BLOCK_TYPE, unsigned int, int, bool)` |
| `0x1007d4f58` | 8 | namespace function | hidden | `edlg::GetLyricTextMenuFeatures()` |
| `0x1007d4f60` | 60 | namespace function | hidden | `edlg::EditRawTextDialog_SmartShapes(EWND, short&)` |
| `0x1007d4f9c` | 4 | method | hidden | `edlg::TextEditDialogController::SetLyricWindowBindings()` |
| `0x1007d4fa0` | 116 | method | hidden | `edlg::TextEditDialogController::UpdateLyricTagAndNumber()` |
| `0x1007d5014` | 96 | method | hidden | `edlg::TextEditDialogController::SetLyricTypePopup()` |
| `0x1007d5074` | 68 | method | hidden | `edlg::TextEditDialogController::UpdateSelectionToCurrentLyric(int)` |
| `0x1007d50b8` | 4 | method | hidden | `edlg::TextEditDialogController::InitLyricTypePopup()` |
| `0x1007d50bc` | 116 | method | hidden | `edlg::TextEditDialogController::LoadTextEditFrame()` |
| `0x1007d5130` | 232 | method | hidden | `edlg::TextEditDialogController::InitTextEditFrame(EDLG)` |
| `0x1007d5218` | 68 | method | hidden | `edlg::TextEditDialogController::DoesEditFrameHaveFocus()` |
| `0x1007d525c` | 100 | method | hidden | `edlg::TextEditDialogController::SetTextEditFocus()` |
| `0x1007d52c0` | 224 | method | hidden | `edlg::TextEditDialogController::ProcessSpinCycle(long)` |
| `0x1007d53a0` | 16 | method | hidden | `edlg::TextEditDialogController::ProcessVScroll(long, long)` |
| `0x1007d53b0` | 1,948 | method | hidden | `edlg::TextEditDialogController::ProcessCommandID(long, long)` |
| `0x1007d5b4c` | 160 | method | hidden | `edlg::TextEditDialogController::VerifyRawTextID()` |
| `0x1007d5bec` | 84 | method | hidden | `edlg::TextEditDialogController::InitSpinControl(short, short)` |
| `0x1007d5c40` | 104 | method | hidden | `URawTextSpinControl::CalcNextValue(int, short)` |
| `0x1007d5ca8` | 628 | namespace function | hidden | `edlg::TextSingleEditDialog(EWND, short&, TEXT_BLOCK_TYPE, bool, bool)` |
| `0x1007d5f1c` | 2,396 | namespace function | file-local | `edlg::TextSingleEditBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007d6878` | 760 | namespace function | file-local | `edlg::EditRawTextBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007d6b70` | 540 | namespace function | file-local | `edlg::AddTextDialogMenu()` |
| `0x1007d6d8c` | 336 | namespace function | file-local | `edlg::DeleteTextDialogMenu(bool)` |
| `0x1007d6edc` | 152 | constructor | hidden | `edlg::TEXT_EDIT_SINGLE_DLG_DATA::TEXT_EDIT_SINGLE_DLG_DATA()` |
| `0x1007d6f74` | 992 | constructor | hidden | `FlagOptionsTags::FlagOptionsTags()` |
| `0x1007d7354` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007d73f0` | 80 | method | hidden | `FlagOptionsTags::GetInstance()` |
| `0x1007d7440` | 68 | method | hidden | `FlagOptions::GetFlagOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1007d7484` | 32 | constructor | hidden | `FlagOptions::FlagOptions(FlagOptions const&)` |
| `0x1007d74a4` | 20 | operator | hidden | `FlagOptions::operator=(FlagOptions const&)` |
| `0x1007d74b8` | 12 | method | hidden | `FlagOptions::SetStraightFlags(FlagOptions&, MarkupElement const&)` |
| `0x1007d74c4` | 44 | method | hidden | `FlagOptions::SetUpHAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d74f0` | 44 | method | hidden | `FlagOptions::SetDownHAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d751c` | 44 | method | hidden | `FlagOptions::SetUpHAdj2(FlagOptions&, MarkupElement const&)` |
| `0x1007d7548` | 44 | method | hidden | `FlagOptions::SetDownHAdj2(FlagOptions&, MarkupElement const&)` |
| `0x1007d7574` | 44 | method | hidden | `FlagOptions::SetUpHAdj16(FlagOptions&, MarkupElement const&)` |
| `0x1007d75a0` | 44 | method | hidden | `FlagOptions::SetDownHAdj16(FlagOptions&, MarkupElement const&)` |
| `0x1007d75cc` | 44 | method | hidden | `FlagOptions::SetEighthFlagHoist(FlagOptions&, MarkupElement const&)` |
| `0x1007d75f8` | 44 | method | hidden | `FlagOptions::SetStUpHAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d7624` | 44 | method | hidden | `FlagOptions::SetStDownHAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d7650` | 44 | method | hidden | `FlagOptions::SetUpVAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d767c` | 44 | method | hidden | `FlagOptions::SetDownVAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d76a8` | 44 | method | hidden | `FlagOptions::SetUpVAdj2(FlagOptions&, MarkupElement const&)` |
| `0x1007d76d4` | 44 | method | hidden | `FlagOptions::SetDownVAdj2(FlagOptions&, MarkupElement const&)` |
| `0x1007d7700` | 44 | method | hidden | `FlagOptions::SetUpVAdj16(FlagOptions&, MarkupElement const&)` |
| `0x1007d772c` | 44 | method | hidden | `FlagOptions::SetDownVAdj16(FlagOptions&, MarkupElement const&)` |
| `0x1007d7758` | 44 | method | hidden | `FlagOptions::SetStUpVAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d7784` | 44 | method | hidden | `FlagOptions::SetStDownVAdj(FlagOptions&, MarkupElement const&)` |
| `0x1007d77b0` | 44 | method | hidden | `FlagOptions::SetSeparation(FlagOptions&, MarkupElement const&)` |
| `0x1007d77dc` | 44 | method | hidden | `FlagOptions::SetExtra(FlagOptions&, MarkupElement const&)` |
| `0x1007d7808` | 1,788 | method | hidden | `FlagOptions::CreateMarkupMap()` |
| `0x1007d7f04` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FlagOptions&, MarkupElement const&)>>>::~map()` |
| `0x1007d7f2c` | 464 | method | hidden | `FlagOptions::CreateFlagOptions(MarkupElement const&, void*)` |
| `0x1007d80fc` | 72 | method | hidden | `FlagOptions::Load()` |
| `0x1007d8144` | 324 | method | hidden | `FlagOptions::SetEighthFlagHoistAccordingToDefaultMusicFont_25_6()` |
| `0x1007d8288` | 208 | method | hidden | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1007d8358` | 1,236 | method | hidden | `FlagOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1007d882c` | 104 | method | hidden | `FlagOptions::Reset()` |
| `0x1007d8894` | 80 | method | hidden | `FlagOptions::Save() const` |
| `0x1007d88e4` | 664 | method | hidden | `FlagOptions::InitializeLibIOList() const` |
| `0x1007d8b7c` | 140 | method | hidden | `FlagOptions::ReadLibRecord(LIBFILE&)` |
| `0x1007d8c08` | 140 | method | hidden | `FlagOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1007d8c94` | 216 | method | hidden | `FlagVars::Load()` |
| `0x1007d8d6c` | 308 | method | hidden | `FlagVars::Save() const` |
| `0x1007d8ea0` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1007d8ed4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007d8f78` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007d8fe4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FlagOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1007d9030` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1007d90b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007d90c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007d90d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007d90d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007d90e0` | 1,028 | static initializer | file-local | `__GLOBAL__sub_I_FlagOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19568` | 36 | cold clone | file-local | `FlagOptions::CreateFlagOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1007d7f2c` |
| `0x100b1958c` | 36 | cold clone | file-local | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1007d8288` |
| `0x100b195b0` | 36 | cold clone | file-local | `FlagOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1007d8288` |
| `0x100b195d4` | 36 | cold clone | file-local | `FlagVars::Load() (.cold.1)`<br>part of `0x1007d8c94` |
| `0x100b195f8` | 36 | cold clone | file-local | `FlagVars::Save() const (.cold.1)`<br>part of `0x1007d8d6c` |
| `0x100b1961c` | 36 | cold clone | file-local | `FlagVars::Save() const (.cold.2)`<br>part of `0x1007d8d6c` |
