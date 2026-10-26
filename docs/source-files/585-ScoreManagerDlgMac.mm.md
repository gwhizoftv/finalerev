# ScoreManagerDlgMac.mm

[Index](../SOURCE-FILES.md) · range 585 of 635 · previous: [LibPacket.CPP](584-LibPacket.CPP.md) · next: [DetailsMarkup.cpp](586-DetailsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009c6798` |
| End (exclusive) | `0x1009d5a78` |
| Bytes | 62,176 |
| Functions | 221 (223 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerDlgMac.mm` at `0x1009d5818`, 608 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 49, operator 1, C++ function 5, C function 1, Objective-C method 129, library 26 |
| Linkage | hidden 84, file-local 137 |
| Main owners | `ScoreManagerInstrumentsViewController` 91, `fcdlg::FCPercMIDIMapEditorDlg` 51, `ScoreManagerDlgMacController` 10, `ScoreManagerFileInfoViewController` 9, `FCChooseInstrumentPopupCell` 8 |
| Cold parts at the end of the code | 3 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009c6798` | 92 | C++ function | hidden | `DoPercMIDIMapEditor()` |
| `0x1009c67f4` | 4 | constructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg(EWND, short, short)` |
| `0x1009c67f8` | 4 | destructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` |
| `0x1009c67fc` | 396 | constructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg(EWND, short, short)` |
| `0x1009c6988` | 8 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentMapIndex() const` |
| `0x1009c6990` | 8 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentDeviceIndex() const` |
| `0x1009c6998` | 264 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1009c6aa0` | 192 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnSelchangeMIDIDevice()` |
| `0x1009c6b60` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnSelchangeMIDIMap()` |
| `0x1009c6bd4` | 252 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnAddNoteType()` |
| `0x1009c6cd0` | 348 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnRemoveNoteType()` |
| `0x1009c6e2c` | 180 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnChangeMidiDeviceNoteName()` |
| `0x1009c6ee0` | 600 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnAddMIDIDevice()` |
| `0x1009c7138` | 372 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnRemoveMIDIMap()` |
| `0x1009c72ac` | 184 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnMSG(unsigned int, long, long)` |
| `0x1009c7364` | 224 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::HandleListen()` |
| `0x1009c7444` | 244 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnEndNoteTypeEdit(NMHDR*, long*)` |
| `0x1009c7538` | 108 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnInitDialog()` |
| `0x1009c75a4` | 392 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::EnableMIDIMapControls(bool)` |
| `0x1009c772c` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::InitNoteTypeTable()` |
| `0x1009c77a0` | 284 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::InitMenus()` |
| `0x1009c78bc` | 160 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnOK()` |
| `0x1009c795c` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveCurrentMIDIDevice(bool)` |
| `0x1009c79d0` | 92 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::CleanupMIDIListen() const` |
| `0x1009c7a2c` | 136 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnCancel()` |
| `0x1009c7ab4` | 552 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdatePercNoteTypeName(int)` |
| `0x1009c7cdc` | 148 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::IsNoteTypeInList() const` |
| `0x1009c7d70` | 540 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::AddNoteTypeRow(int, unsigned short, unsigned char, FinUString const&, FinUString const&)` |
| `0x1009c7f8c` | 48 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapControls()` |
| `0x1009c7fbc` | 360 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::AddToMIDIDeviceMenu(FinUString const&)` |
| `0x1009c8124` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::RefreshMIDIDeviceMenu()` |
| `0x1009c8198` | 500 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapMenu(bool)` |
| `0x1009c838c` | 168 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetNoteTypeForRow(int) const` |
| `0x1009c8434` | 112 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SetNoteTypeSelection(int)` |
| `0x1009c84a4` | 280 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::EnableCustomNoteTypeControl(bool)` |
| `0x1009c85bc` | 364 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetMIDIMapItemFromList(int) const` |
| `0x1009c8728` | 112 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateForMIDIDevice(bool)` |
| `0x1009c8798` | 176 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::RefreshNoteTypePopup()` |
| `0x1009c8848` | 80 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveCurrentMIDIMap()` |
| `0x1009c8898` | 184 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::PromptToSaveMIDIDevice(bool&)` |
| `0x1009c8950` | 100 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentDeviceName()` |
| `0x1009c89b4` | 332 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::WriteCurrentMIDIDeviceFile()` |
| `0x1009c8b00` | 276 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::DeleteOrRefreshFileForDeletedMaps()` |
| `0x1009c8c14` | 276 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveMIDIMapName()` |
| `0x1009c8d28` | 272 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveNoteTypeList()` |
| `0x1009c8e38` | 184 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::CheckForDuplicateMapName(FinUString const&)` |
| `0x1009c8ef0` | 420 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::AddNewMapToList(FinUString const&)` |
| `0x1009c9094` | 320 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::HasCurrentMapChanged(PercussionMIDIMap const&)` |
| `0x1009c91d4` | 208 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapName()` |
| `0x1009c92a4` | 336 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateNoteTypeList()` |
| `0x1009c93f4` | 1,084 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::insert(std::__1::__wrap_iter<PercussionMIDIMap const*>, PercussionMIDIMap const&)` |
| `0x1009c9830` | 20 | destructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` |
| `0x1009c9844` | 96 | destructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` |
| `0x1009c98a4` | 144 | constructor | hidden | `FCNoteTypeTable::FCNoteTypeTable()` |
| `0x1009c9934` | 16 | method | hidden | `FCNoteTypeTable::CalcInitialSize(short&, short&) const` |
| `0x1009c9944` | 92 | method | hidden | `FCNoteTypeTable::SetInitialOptions()` |
| `0x1009c99a0` | 288 | operator | hidden | `PercussionMIDIMap::operator==(PercussionMIDIMap const&) const` |
| `0x1009c9ac0` | 324 | constructor | hidden | `PercussionMIDIMap::PercussionMIDIMap(PercussionMIDIMap const&)` |
| `0x1009c9c04` | 116 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::vector(std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>> const&)` |
| `0x1009c9c78` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMapItem*>::value, void>::type std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__construct_at_end<PercussionMIDIMapItem*>(PercussionMIDIMapItem*, PercussionMIDIMapItem*, unsigned long)` |
| `0x1009c9cf8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009c9d40` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009c9d6c` | 80 | destructor | hidden | `PercussionMIDIMap::~PercussionMIDIMap()` |
| `0x1009c9dbc` | 328 | constructor | hidden | `PercussionMIDIMap::PercussionMIDIMap()` |
| `0x1009c9f04` | 88 | library | hidden | `std::__1::__vector_base<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::~__vector_base()` |
| `0x1009c9f5c` | 384 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMapItem*>::value && is_constructible<PercussionMIDIMapItem, std::__1::iterator_traits<PercussionMIDIMapItem*>::reference>::value, void>::type std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::assign<PercussionMIDIMapItem*>(PercussionMIDIMapItem*, PercussionMIDIMapItem*)` |
| `0x1009ca0dc` | 108 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__vdeallocate()` |
| `0x1009ca148` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, FinUString>, std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, FinUString>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, FinUString>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, FinUString>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, FinUString>>(unsigned short const&, std::__1::pair<unsigned short, FinUString>&&)` |
| `0x1009ca218` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, FinUString>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, FinUString>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, FinUString>>>::__construct_node<std::__1::pair<unsigned short, FinUString>>(std::__1::pair<unsigned short, FinUString>&&)` |
| `0x1009ca284` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>>>>::~unique_ptr()` |
| `0x1009ca2c8` | 636 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMap*>::value && is_constructible<PercussionMIDIMap, std::__1::iterator_traits<PercussionMIDIMap*>::reference>::value, void>::type std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::assign<PercussionMIDIMap*>(PercussionMIDIMap*, PercussionMIDIMap*)` |
| `0x1009ca544` | 92 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__vdeallocate()` |
| `0x1009ca5a0` | 88 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__vallocate(unsigned long)` |
| `0x1009ca5f8` | 400 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__move_range(PercussionMIDIMap*, PercussionMIDIMap*, PercussionMIDIMap*)` |
| `0x1009ca788` | 224 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>&, PercussionMIDIMap*)` |
| `0x1009ca868` | 124 | library | hidden | `std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PercussionMIDIMap>&)` |
| `0x1009ca8e4` | 76 | library | hidden | `std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>::~__split_buffer()` |
| `0x1009ca930` | 144 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>&)` |
| `0x1009ca9c0` | 44 | C++ function | hidden | `SetScoreManagerShowHidePrefs(short*)` |
| `0x1009ca9ec` | 36 | C++ function | hidden | `GetScoreManagerShowHidePrefs(short*)` |
| `0x1009caa10` | 52 | Objective-C method | file-local | `-[FCVirtChannelFormatter init]` |
| `0x1009caa44` | 52 | Objective-C method | file-local | `-[FCProgramChangeFormatter init]` |
| `0x1009caa78` | 52 | Objective-C method | file-local | `-[FCOneBasedNumberFormatter init]` |
| `0x1009caaac` | 248 | Objective-C method | file-local | `-[FCOneBasedNumberFormatter stringForObjectValue:]` |
| `0x1009caba4` | 196 | Objective-C method | file-local | `-[FCOneBasedNumberFormatter getObjectValue:forString:errorDescription:]` |
| `0x1009cac68` | 72 | Objective-C method | file-local | `-[FCMeasureNumberFormatter init]` |
| `0x1009cacb0` | 440 | Objective-C method | file-local | `-[FCMeasureNumberFormatter stringForObjectValue:]` |
| `0x1009cae68` | 468 | Objective-C method | file-local | `-[FCMeasureNumberFormatter getObjectValue:forString:errorDescription:]` |
| `0x1009cb03c` | 16 | Objective-C method | file-local | `-[FCMeasureNumberFormatter measNumType]` |
| `0x1009cb04c` | 16 | Objective-C method | file-local | `-[FCMeasureNumberFormatter setMeasNumType:]` |
| `0x1009cb05c` | 432 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell copyWithZone:]` |
| `0x1009cb20c` | 100 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell setConsoleNoiseAttributesFromObject:]` |
| `0x1009cb270` | 100 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell dealloc]` |
| `0x1009cb2d4` | 1,068 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell trackMouse:inRect:ofView:untilMouseUp:]` |
| `0x1009cb700` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell delegate]` |
| `0x1009cb710` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell setDelegate:]` |
| `0x1009cb720` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell instrumentBrowserController]` |
| `0x1009cb730` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell setInstrumentBrowserController:]` |
| `0x1009cb740` | 332 | Objective-C method | file-local | `-[FCChooseClefPopupCell trackMouse:inRect:ofView:untilMouseUp:]` |
| `0x1009cb88c` | 64 | method | hidden | `ScoreManagerView::CreateScoreManagerView()` |
| `0x1009cb8cc` | 16 | C++ function | hidden | `GetScoreManagerWindowRect()` |
| `0x1009cb8dc` | 16 | C++ function | hidden | `SetScoreManagerWindowRect(EHRECT&)` |
| `0x1009cb8ec` | 88 | Objective-C method | file-local | `-[ScoreManagerDlgMacController initWithView:]` |
| `0x1009cb944` | 52 | Objective-C method | file-local | `-[ScoreManagerDlgMacController dealloc]` |
| `0x1009cb978` | 16 | Objective-C method | file-local | `-[ScoreManagerDlgMacController setViewToNil]` |
| `0x1009cb988` | 212 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowDidLoad]` |
| `0x1009cba5c` | 12 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowDidResize:]` |
| `0x1009cba68` | 12 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowDidMove:]` |
| `0x1009cba74` | 680 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowWillClose:]` |
| `0x1009cbd1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1009cbdb8` | 44 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowWillReturnUndoManager:]` |
| `0x1009cbde4` | 152 | Objective-C method | file-local | `-[ScoreManagerDlgMacController saveWindowLocation]` |
| `0x1009cbe7c` | 48 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowRectIsValid:]` |
| `0x1009cbeac` | 92 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController initWithFileView:]` |
| `0x1009cbf08` | 116 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController dealloc]` |
| `0x1009cbf7c` | 144 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController loadView]` |
| `0x1009cc00c` | 20 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController textChanged:]` |
| `0x1009cc020` | 52 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController fileStatisticsPressed:]` |
| `0x1009cc054` | 132 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController control:textView:doCommandBySelector:]` |
| `0x1009cc0d8` | 216 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController windowDidResignKey:]` |
| `0x1009cc1b0` | 16 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController titleField]` |
| `0x1009cc1c0` | 12 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController setTitleField:]` |
| `0x1009cc1cc` | 940 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController initWithInstrumentsView:]` |
| `0x1009cc578` | 380 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController dealloc]` |
| `0x1009cc6f4` | 2,708 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController loadView]` |
| `0x1009cd188` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController didChooseInstrumentInBrowser:]` |
| `0x1009cd1c8` | 92 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController _refreshOutlineView]` |
| `0x1009cd224` | 112 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController refreshInstrumentOutlineView]` |
| `0x1009cd294` | 168 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController controlTextDidChange:]` |
| `0x1009cd33c` | 388 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateAvailableColumns]` |
| `0x1009cd4c0` | 388 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateVisibleColumns]` |
| `0x1009cd644` | 248 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController prefIDToColumnIdentifier:]` |
| `0x1009cd73c` | 580 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController columnIdentifierToPrefID:]` |
| `0x1009cd980` | 216 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setHiddenColumnsFromPrefs]` |
| `0x1009cda58` | 364 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController saveHiddenColumnsToPrefs]` |
| `0x1009cdbc4` | 260 | Objective-C method | file-local | `+[ScoreManagerInstrumentsViewController isPlaybackChangeColumn:]` |
| `0x1009cdcc8` | 80 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController syncToVirtInstState]` |
| `0x1009cdd18` | 500 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateClefMenu]` |
| `0x1009cdf0c` | 4 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateForMIDIOutputDevicesChange]` |
| `0x1009cdf10` | 52 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateForSplitTypeChange]` |
| `0x1009cdf44` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController isBankColumnVisible]` |
| `0x1009cdf84` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController isChannelColumnVisible]` |
| `0x1009cdfc4` | 824 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController selectStaff:]` |
| `0x1009ce2fc` | 188 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateClefPopup:]` |
| `0x1009ce3b8` | 32 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController getTreeContent]` |
| `0x1009ce3d8` | 124 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setTreeContent:]` |
| `0x1009ce454` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController isDeleteColumnVisible]` |
| `0x1009ce494` | 188 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setDeleteColumnsVisible:]` |
| `0x1009ce550` | 216 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateTreeSelection]` |
| `0x1009ce628` | 964 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController showHideInfo:]` |
| `0x1009ce9ec` | 232 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController removeStaff:]` |
| `0x1009cead4` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController editFullStaffName:]` |
| `0x1009ceb70` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController editAbbrStaffName:]` |
| `0x1009cec0c` | 204 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController scoreOrderSelChange:]` |
| `0x1009cecd8` | 128 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setUnlinkInstruments:]` |
| `0x1009ced58` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController autoNumberSelChange:]` |
| `0x1009cede0` | 172 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setUseAutoNumber:]` |
| `0x1009cee8c` | 148 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController notationStyleSelChange:]` |
| `0x1009cef20` | 148 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController notationStyleButton:]` |
| `0x1009cefb4` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setUseNoteColors:]` |
| `0x1009cf03c` | 96 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setNoteColors:]` |
| `0x1009cf09c` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController transpositionSelChange:]` |
| `0x1009cf124` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setHideKeySigsShowAccis:]` |
| `0x1009cf1ac` | 148 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController staffTypeSelChange:]` |
| `0x1009cf240` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController firstClefSelChange:]` |
| `0x1009cf2dc` | 712 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController showHideColumn:]` |
| `0x1009cf5a4` | 220 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController removeNodeDevice:]` |
| `0x1009cf680` | 464 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController rawDeviceChanged:]` |
| `0x1009cf850` | 260 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController rawMIDIDeviceChanged:]` |
| `0x1009cf954` | 284 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController soundmapChanged:]` |
| `0x1009cfa70` | 280 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController soundChanged:]` |
| `0x1009cfb88` | 252 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController bankChanged:]` |
| `0x1009cfc84` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController editRawDevice:]` |
| `0x1009cfd10` | 256 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController percMIDIMapChanged:]` |
| `0x1009cfe10` | 256 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController finPatchChanged:]` |
| `0x1009cff10` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController muteChanged:]` |
| `0x1009cff9c` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController soloChanged:]` |
| `0x1009d0028` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController recordChanged:]` |
| `0x1009d00b4` | 288 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController clearMenu:]` |
| `0x1009d01d4` | 356 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController copyCellWithTextForTableColumn:withText:]` |
| `0x1009d0338` | 1,020 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateAudioDeviceMenu:inCell:forItemNode:]` |
| `0x1009d0734` | 536 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateMidiDeviceMenu:inCell:forItemNode:]` |
| `0x1009d094c` | 1,500 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateVirtInstSoundMenu:inCell:forItemNode:]` |
| `0x1009d0f28` | 484 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController prepareMidiSoundCell:forItemNode:]` |
| `0x1009d110c` | 200 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController addBankToBankMenu:withBank:]` |
| `0x1009d11d4` | 464 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateBankMenu:inCell:forItemNode:]` |
| `0x1009d13a4` | 944 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populatePercMidiMapMenu:forItemNode:]` |
| `0x1009d1754` | 208 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController prepareMuteSoloRecordCell:withImageIndex:alternateImageIndex:]` |
| `0x1009d1824` | 268 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController clefSelectionClicked:]` |
| `0x1009d1930` | 2,076 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController didCloseInstrumentBrowser:popupCell:]` |
| `0x1009d214c` | 700 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController menuNeedsUpdate:]` |
| `0x1009d2408` | 88 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController fcTableView:dragImageColumnsForRowsWithIndexes:]` |
| `0x1009d2460` | 176 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineViewSelectionDidChange:]` |
| `0x1009d2510` | 16 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController fcOutlineView:isDragging:]` |
| `0x1009d2520` | 192 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController resetExpanded:]` |
| `0x1009d25e0` | 24 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:shouldExpandItem:]` |
| `0x1009d25f8` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineViewItemDidExpand:]` |
| `0x1009d2694` | 152 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineViewItemDidCollapse:]` |
| `0x1009d272c` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:shouldEditTableColumn:item:]` |
| `0x1009d27b8` | 2,256 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:dataCellForTableColumn:item:]` |
| `0x1009d3088` | 2,348 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:willDisplayCell:forTableColumn:item:]` |
| `0x1009d39b4` | 864 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:writeItems:toPasteboard:]` |
| `0x1009d3d14` | 456 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:validateDrop:proposedItem:proposedChildIndex:]` |
| `0x1009d3edc` | 1,436 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:acceptDrop:item:childIndex:]` |
| `0x1009d4478` | 300 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:child:ofItem:]` |
| `0x1009d45a4` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:isItemExpandable:]` |
| `0x1009d4640` | 188 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:numberOfChildrenOfItem:]` |
| `0x1009d46fc` | 628 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:objectValueForTableColumn:byItem:]` |
| `0x1009d4970` | 1,336 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:setObjectValue:forTableColumn:byItem:]` |
| `0x1009d4ea8` | 508 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController popupCellWillDisplay:]` |
| `0x1009d50a4` | 208 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:mouseDownInHeaderOfTableColumn:]` |
| `0x1009d5174` | 16 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController instruments]` |
| `0x1009d5184` | 12 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setInstruments:]` |
| `0x1009d5190` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009d51d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009d5204` | 144 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::vector(std::__1::vector<int, std::__1::allocator<int>> const&)` |
| `0x1009d5294` | 808 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__add_back_capacity()` |
| `0x1009d55bc` | 292 | library | hidden | `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>&>::push_back(ScoreManagerTreeNode**&&)`<br>also `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>>::push_back(ScoreManagerTreeNode**&&)` |
| `0x1009d56e0` | 296 | library | hidden | `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>&>::push_front(ScoreManagerTreeNode** const&)`<br>also `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>>::push_front(ScoreManagerTreeNode**&&)` |
| `0x1009d5808` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1009d5818` | 608 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerDlgMac.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1e4fc` | 104 | cold clone | file-local | `-[ScoreManagerDlgMacController windowWillClose:].cold.1`<br>part of `0x1009cba74` |
| `0x100b1e564` | 52 | cold clone | file-local | `-[ScoreManagerDlgMacController windowWillClose:].cold.2`<br>part of `0x1009cba74` |
| `0x100b1e598` | 52 | cold clone | file-local | `-[ScoreManagerInstrumentsViewController didCloseInstrumentBrowser:popupCell:].cold.1`<br>part of `0x1009d1930` |
