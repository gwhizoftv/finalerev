# ScoreManagerDlgMac.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 585 of 635 · previous: [LibPacket.CPP](584-LibPacket.CPP.md) · next: [DetailsMarkup.cpp](586-DetailsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009c6798` |
| End (exclusive) | `0x1009d5a78` |
| Bytes | 62,176 |
| Functions | 221 (223 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerDlgMac.mm` at `0x1009d5818`, 608 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 49, operator 1, C++ function 5, C function 1, Objective-C method 129, library 26 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 224 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 84, file-local 137 |
| Main owners | `ScoreManagerInstrumentsViewController` 91, `fcdlg::FCPercMIDIMapEditorDlg` 51, `ScoreManagerDlgMacController` 10, `ScoreManagerFileInfoViewController` 9, `FCChooseInstrumentPopupCell` 8 |
| Cold parts at the end of the code | 3 (208 bytes) |
| Signatures | parameter types for 220, return types for 144; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCChooseClefPopupCell`](objective-c-classes.md#class-FCChooseClefPopupCell), [`FCChooseInstrumentPopupCell`](objective-c-classes.md#class-FCChooseInstrumentPopupCell), [`FCMeasureNumberFormatter`](objective-c-classes.md#class-FCMeasureNumberFormatter), [`FCOneBasedNumberFormatter`](objective-c-classes.md#class-FCOneBasedNumberFormatter), [`FCProgramChangeFormatter`](objective-c-classes.md#class-FCProgramChangeFormatter), [`FCVirtChannelFormatter`](objective-c-classes.md#class-FCVirtChannelFormatter), [`ScoreManagerDlgMacController`](objective-c-classes.md#class-ScoreManagerDlgMacController), [`ScoreManagerFileInfoViewController`](objective-c-classes.md#class-ScoreManagerFileInfoViewController), [`ScoreManagerInstrumentsViewController`](objective-c-classes.md#class-ScoreManagerInstrumentsViewController) |
| Data placed here | 32 objects: file-local static 26, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 907 exact, plus at most 432 more |
| Exception tables | 87 (3,100 bytes) |
| Objective-C metadata | `ScoreManagerInstrumentsViewController` 49, `ScoreManagerFileInfoViewController` 20, `FCChooseInstrumentPopupCell` 7, `ScoreManagerDlgMacController` 6, `FCMeasureNumberFormatter` 5, `FCChooseClefPopupCell` 5, `FCVirtChannelFormatter` 4, `FCOneBasedNumberFormatter` 4, `FCProgramChangeFormatter` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009c6798` | 92 | C++ function | hidden | `DoPercMIDIMapEditor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c67f4` | 4 | constructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg(EWND, short, short)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c67f8` | 4 | destructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c67fc` | 396 | constructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg(EWND, short, short)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6988` | 8 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentMapIndex() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6990` | 8 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentDeviceIndex() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6998` | 264 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6aa0` | 192 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnSelchangeMIDIDevice()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6b60` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnSelchangeMIDIMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6bd4` | 252 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnAddNoteType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6cd0` | 348 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnRemoveNoteType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6e2c` | 180 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnChangeMidiDeviceNoteName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6ee0` | 600 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnAddMIDIDevice()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7138` | 372 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnRemoveMIDIMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c72ac` | 184 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7364` | 224 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::HandleListen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7444` | 244 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnEndNoteTypeEdit(NMHDR*, long*)` | — | 1. `NMHDR*`<br>2. `long*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7538` | 108 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c75a4` | 392 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::EnableMIDIMapControls(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c772c` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::InitNoteTypeTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c77a0` | 284 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::InitMenus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c78bc` | 160 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c795c` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveCurrentMIDIDevice(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c79d0` | 92 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::CleanupMIDIListen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7a2c` | 136 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7ab4` | 552 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdatePercNoteTypeName(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7cdc` | 148 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::IsNoteTypeInList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7d70` | 540 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::AddNoteTypeRow(int, unsigned short, unsigned char, FinUString const&, FinUString const&)` | — | 1. `int`<br>2. `unsigned short`<br>3. `unsigned char`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7f8c` | 48 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7fbc` | 360 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::AddToMIDIDeviceMenu(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8124` | 116 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::RefreshMIDIDeviceMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8198` | 500 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapMenu(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c838c` | 168 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetNoteTypeForRow(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8434` | 112 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SetNoteTypeSelection(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c84a4` | 280 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::EnableCustomNoteTypeControl(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c85bc` | 364 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetMIDIMapItemFromList(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8728` | 112 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateForMIDIDevice(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8798` | 176 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::RefreshNoteTypePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8848` | 80 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveCurrentMIDIMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8898` | 184 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::PromptToSaveMIDIDevice(bool&)` | — | 1. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8950` | 100 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentDeviceName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c89b4` | 332 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::WriteCurrentMIDIDeviceFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8b00` | 276 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::DeleteOrRefreshFileForDeletedMaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8c14` | 276 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveMIDIMapName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8d28` | 272 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::SaveNoteTypeList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8e38` | 184 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::CheckForDuplicateMapName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8ef0` | 420 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::AddNewMapToList(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9094` | 320 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::HasCurrentMapChanged(PercussionMIDIMap const&)` | — | 1. `PercussionMIDIMap const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c91d4` | 208 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c92a4` | 336 | method | hidden | `fcdlg::FCPercMIDIMapEditorDlg::UpdateNoteTypeList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c93f4` | 1,084 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::insert(std::__1::__wrap_iter<PercussionMIDIMap const*>, PercussionMIDIMap const&)` | — | 1. `std::__1::__wrap_iter<PercussionMIDIMap const*>`<br>2. `PercussionMIDIMap const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009c9830` | 20 | destructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9844` | 96 | destructor | hidden | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c98a4` | 144 | constructor | hidden | `FCNoteTypeTable::FCNoteTypeTable()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9934` | 16 | method | hidden | `FCNoteTypeTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9944` | 92 | method | hidden | `FCNoteTypeTable::SetInitialOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c99a0` | 288 | operator | hidden | `PercussionMIDIMap::operator==(PercussionMIDIMap const&) const` | — | 1. `PercussionMIDIMap const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9ac0` | 324 | constructor | hidden | `PercussionMIDIMap::PercussionMIDIMap(PercussionMIDIMap const&)` | none (constructor) | 1. `PercussionMIDIMap const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9c04` | 116 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::vector(std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>> const&)` | — | 1. `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009c9c78` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMapItem*>::value, void>::type std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__construct_at_end<PercussionMIDIMapItem*>(PercussionMIDIMapItem*, PercussionMIDIMapItem*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMapItem*>::value, void>::type` | 1. `PercussionMIDIMapItem*`<br>2. `PercussionMIDIMapItem*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009c9cf8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009c9d40` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009c9d6c` | 80 | destructor | hidden | `PercussionMIDIMap::~PercussionMIDIMap()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9dbc` | 328 | constructor | hidden | `PercussionMIDIMap::PercussionMIDIMap()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9f04` | 88 | library | hidden | `std::__1::__vector_base<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009c9f5c` | 384 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMapItem*>::value && is_constructible<PercussionMIDIMapItem, std::__1::iterator_traits<PercussionMIDIMapItem*>::reference>::value, void>::type std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::assign<PercussionMIDIMapItem*>(PercussionMIDIMapItem*, PercussionMIDIMapItem*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMapItem*>::value && is_constructible<PercussionMIDIMapItem, std::__1::iterator_traits<PercussionMIDIMapItem*>::reference>::value, void>::type` | 1. `PercussionMIDIMapItem*`<br>2. `PercussionMIDIMapItem*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca0dc` | 108 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca148` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, FinUString>, std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, FinUString>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, FinUString>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, FinUString>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, FinUString>>(unsigned short const&, std::__1::pair<unsigned short, FinUString>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, FinUString>, std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `unsigned short const&`<br>2. `std::__1::pair<unsigned short, FinUString>&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca218` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, FinUString>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, FinUString>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, FinUString>>>::__construct_node<std::__1::pair<unsigned short, FinUString>>(std::__1::pair<unsigned short, FinUString>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::pair<unsigned short, FinUString>&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca284` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca2c8` | 636 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMap*>::value && is_constructible<PercussionMIDIMap, std::__1::iterator_traits<PercussionMIDIMap*>::reference>::value, void>::type std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::assign<PercussionMIDIMap*>(PercussionMIDIMap*, PercussionMIDIMap*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionMIDIMap*>::value && is_constructible<PercussionMIDIMap, std::__1::iterator_traits<PercussionMIDIMap*>::reference>::value, void>::type` | 1. `PercussionMIDIMap*`<br>2. `PercussionMIDIMap*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca544` | 92 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca5a0` | 88 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca5f8` | 400 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__move_range(PercussionMIDIMap*, PercussionMIDIMap*, PercussionMIDIMap*)` | — | 1. `PercussionMIDIMap*`<br>2. `PercussionMIDIMap*`<br>3. `PercussionMIDIMap*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca788` | 224 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>&, PercussionMIDIMap*)` | — | 1. `std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>&`<br>2. `PercussionMIDIMap*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca868` | 124 | library | hidden | `std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PercussionMIDIMap>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PercussionMIDIMap>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca8e4` | 76 | library | hidden | `std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca930` | 144 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>&)` | — | 1. `std::__1::__split_buffer<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ca9c0` | 44 | C++ function | hidden | `SetScoreManagerShowHidePrefs(short*)` | — | 1. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ca9ec` | 36 | C++ function | hidden | `GetScoreManagerShowHidePrefs(short*)` | — | 1. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009caa10` | 52 | Objective-C method | file-local | `-[FCVirtChannelFormatter init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009caa44` | 52 | Objective-C method | file-local | `-[FCProgramChangeFormatter init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009caa78` | 52 | Objective-C method | file-local | `-[FCOneBasedNumberFormatter init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009caaac` | 248 | Objective-C method | file-local | `-[FCOneBasedNumberFormatter stringForObjectValue:]` | `id` | stringForObjectValue: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009caba4` | 196 | Objective-C method | file-local | `-[FCOneBasedNumberFormatter getObjectValue:forString:errorDescription:]` | `bool` | getObjectValue: `id *`<br>forString: `id`<br>errorDescription: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cac68` | 72 | Objective-C method | file-local | `-[FCMeasureNumberFormatter init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cacb0` | 440 | Objective-C method | file-local | `-[FCMeasureNumberFormatter stringForObjectValue:]` | `id` | stringForObjectValue: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cae68` | 468 | Objective-C method | file-local | `-[FCMeasureNumberFormatter getObjectValue:forString:errorDescription:]` | `bool` | getObjectValue: `id *`<br>forString: `id`<br>errorDescription: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb03c` | 16 | Objective-C method | file-local | `-[FCMeasureNumberFormatter measNumType]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb04c` | 16 | Objective-C method | file-local | `-[FCMeasureNumberFormatter setMeasNumType:]` | `void` | setMeasNumType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb05c` | 432 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell copyWithZone:]` | `id` | copyWithZone: `struct _NSZone *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb20c` | 100 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell setConsoleNoiseAttributesFromObject:]` | `void` | setConsoleNoiseAttributesFromObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb270` | 100 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb2d4` | 1,068 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell trackMouse:inRect:ofView:untilMouseUp:]` | `bool` | trackMouse: `id`<br>inRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>ofView: `id`<br>untilMouseUp: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb700` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell delegate]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb710` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell setDelegate:]` | `void` | setDelegate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb720` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell instrumentBrowserController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb730` | 16 | Objective-C method | file-local | `-[FCChooseInstrumentPopupCell setInstrumentBrowserController:]` | `void` | setInstrumentBrowserController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb740` | 332 | Objective-C method | file-local | `-[FCChooseClefPopupCell trackMouse:inRect:ofView:untilMouseUp:]` | `bool` | trackMouse: `id`<br>inRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>ofView: `id`<br>untilMouseUp: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb88c` | 64 | method | hidden | `ScoreManagerView::CreateScoreManagerView()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb8cc` | 16 | C++ function | hidden | `GetScoreManagerWindowRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb8dc` | 16 | C++ function | hidden | `SetScoreManagerWindowRect(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb8ec` | 88 | Objective-C method | file-local | `-[ScoreManagerDlgMacController initWithView:]` | `id` | initWithView: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb944` | 52 | Objective-C method | file-local | `-[ScoreManagerDlgMacController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb978` | 16 | Objective-C method | file-local | `-[ScoreManagerDlgMacController setViewToNil]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cb988` | 212 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cba5c` | 12 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowDidResize:]` | `void` | windowDidResize: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cba68` | 12 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowDidMove:]` | `void` | windowDidMove: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cba74` | 680 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cbd1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009cbdb8` | 44 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowWillReturnUndoManager:]` | `id` | windowWillReturnUndoManager: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cbde4` | 152 | Objective-C method | file-local | `-[ScoreManagerDlgMacController saveWindowLocation]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cbe7c` | 48 | Objective-C method | file-local | `-[ScoreManagerDlgMacController windowRectIsValid:]` | `bool` | windowRectIsValid: `struct EHRECT *` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cbeac` | 92 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController initWithFileView:]` | `id` | initWithFileView: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cbf08` | 116 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cbf7c` | 144 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController loadView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc00c` | 20 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController textChanged:]` | `void` | textChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc020` | 52 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController fileStatisticsPressed:]` | `void` | fileStatisticsPressed: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc054` | 132 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController control:textView:doCommandBySelector:]` | `bool` | control: `id`<br>textView: `id`<br>doCommandBySelector: `SEL` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc0d8` | 216 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController windowDidResignKey:]` | `void` | windowDidResignKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc1b0` | 16 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController titleField]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc1c0` | 12 | Objective-C method | file-local | `-[ScoreManagerFileInfoViewController setTitleField:]` | `void` | setTitleField: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc1cc` | 940 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController initWithInstrumentsView:]` | `id` | initWithInstrumentsView: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc578` | 380 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cc6f4` | 2,708 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController loadView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd188` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController didChooseInstrumentInBrowser:]` | `void` | didChooseInstrumentInBrowser: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd1c8` | 92 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController _refreshOutlineView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd224` | 112 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController refreshInstrumentOutlineView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd294` | 168 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd33c` | 388 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateAvailableColumns]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd4c0` | 388 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateVisibleColumns]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd644` | 248 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController prefIDToColumnIdentifier:]` | `id` | prefIDToColumnIdentifier: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd73c` | 580 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController columnIdentifierToPrefID:]` | `int` | columnIdentifierToPrefID: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cd980` | 216 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setHiddenColumnsFromPrefs]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cda58` | 364 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController saveHiddenColumnsToPrefs]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdbc4` | 260 | Objective-C method | file-local | `+[ScoreManagerInstrumentsViewController isPlaybackChangeColumn:]` | `bool` | isPlaybackChangeColumn: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdcc8` | 80 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController syncToVirtInstState]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdd18` | 500 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateClefMenu]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdf0c` | 4 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateForMIDIOutputDevicesChange]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdf10` | 52 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateForSplitTypeChange]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdf44` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController isBankColumnVisible]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdf84` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController isChannelColumnVisible]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cdfc4` | 824 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController selectStaff:]` | `void` | selectStaff: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce2fc` | 188 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateClefPopup:]` | `void` | updateClefPopup: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce3b8` | 32 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController getTreeContent]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce3d8` | 124 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setTreeContent:]` | `void` | setTreeContent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce454` | 64 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController isDeleteColumnVisible]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce494` | 188 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setDeleteColumnsVisible:]` | `void` | setDeleteColumnsVisible: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce550` | 216 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController updateTreeSelection]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce628` | 964 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController showHideInfo:]` | `void` | showHideInfo: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ce9ec` | 232 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController removeStaff:]` | `void` | removeStaff: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cead4` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController editFullStaffName:]` | `void` | editFullStaffName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ceb70` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController editAbbrStaffName:]` | `void` | editAbbrStaffName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cec0c` | 204 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController scoreOrderSelChange:]` | `void` | scoreOrderSelChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cecd8` | 128 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setUnlinkInstruments:]` | `void` | setUnlinkInstruments: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009ced58` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController autoNumberSelChange:]` | `void` | autoNumberSelChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cede0` | 172 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setUseAutoNumber:]` | `void` | setUseAutoNumber: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cee8c` | 148 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController notationStyleSelChange:]` | `void` | notationStyleSelChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cef20` | 148 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController notationStyleButton:]` | `void` | notationStyleButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cefb4` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setUseNoteColors:]` | `void` | setUseNoteColors: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf03c` | 96 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setNoteColors:]` | `void` | setNoteColors: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf09c` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController transpositionSelChange:]` | `void` | transpositionSelChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf124` | 136 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setHideKeySigsShowAccis:]` | `void` | setHideKeySigsShowAccis: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf1ac` | 148 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController staffTypeSelChange:]` | `void` | staffTypeSelChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf240` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController firstClefSelChange:]` | `void` | firstClefSelChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf2dc` | 712 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController showHideColumn:]` | `void` | showHideColumn: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf5a4` | 220 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController removeNodeDevice:]` | `void` | removeNodeDevice: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf680` | 464 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController rawDeviceChanged:]` | `void` | rawDeviceChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf850` | 260 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController rawMIDIDeviceChanged:]` | `void` | rawMIDIDeviceChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cf954` | 284 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController soundmapChanged:]` | `void` | soundmapChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cfa70` | 280 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController soundChanged:]` | `void` | soundChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cfb88` | 252 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController bankChanged:]` | `void` | bankChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cfc84` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController editRawDevice:]` | `void` | editRawDevice: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cfd10` | 256 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController percMIDIMapChanged:]` | `void` | percMIDIMapChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cfe10` | 256 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController finPatchChanged:]` | `void` | finPatchChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cff10` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController muteChanged:]` | `void` | muteChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009cff9c` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController soloChanged:]` | `void` | soloChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d0028` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController recordChanged:]` | `void` | recordChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d00b4` | 288 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController clearMenu:]` | `void` | clearMenu: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d01d4` | 356 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController copyCellWithTextForTableColumn:withText:]` | `id` | copyCellWithTextForTableColumn: `id`<br>withText: `struct FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d0338` | 1,020 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateAudioDeviceMenu:inCell:forItemNode:]` | `void` | populateAudioDeviceMenu: `id`<br>inCell: `id`<br>forItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d0734` | 536 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateMidiDeviceMenu:inCell:forItemNode:]` | `void` | populateMidiDeviceMenu: `id`<br>inCell: `id`<br>forItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d094c` | 1,500 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateVirtInstSoundMenu:inCell:forItemNode:]` | `void` | populateVirtInstSoundMenu: `id`<br>inCell: `id`<br>forItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d0f28` | 484 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController prepareMidiSoundCell:forItemNode:]` | `void` | prepareMidiSoundCell: `id`<br>forItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d110c` | 200 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController addBankToBankMenu:withBank:]` | `void` | addBankToBankMenu: `id`<br>withBank: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d11d4` | 464 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populateBankMenu:inCell:forItemNode:]` | `void` | populateBankMenu: `id`<br>inCell: `id`<br>forItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d13a4` | 944 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController populatePercMidiMapMenu:forItemNode:]` | `void` | populatePercMidiMapMenu: `id`<br>forItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d1754` | 208 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController prepareMuteSoloRecordCell:withImageIndex:alternateImageIndex:]` | `void` | prepareMuteSoloRecordCell: `id`<br>withImageIndex: `int`<br>alternateImageIndex: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d1824` | 268 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController clefSelectionClicked:]` | `void` | clefSelectionClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d1930` | 2,076 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController didCloseInstrumentBrowser:popupCell:]` | `void` | didCloseInstrumentBrowser: `bool`<br>popupCell: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d214c` | 700 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController menuNeedsUpdate:]` | `void` | menuNeedsUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d2408` | 88 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController fcTableView:dragImageColumnsForRowsWithIndexes:]` | `id` | fcTableView: `id`<br>dragImageColumnsForRowsWithIndexes: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d2460` | 176 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineViewSelectionDidChange:]` | `void` | outlineViewSelectionDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d2510` | 16 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController fcOutlineView:isDragging:]` | `void` | fcOutlineView: `id`<br>isDragging: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d2520` | 192 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController resetExpanded:]` | `void` | resetExpanded: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d25e0` | 24 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:shouldExpandItem:]` | `bool` | outlineView: `id`<br>shouldExpandItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d25f8` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineViewItemDidExpand:]` | `void` | outlineViewItemDidExpand: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d2694` | 152 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineViewItemDidCollapse:]` | `void` | outlineViewItemDidCollapse: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d272c` | 140 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:shouldEditTableColumn:item:]` | `bool` | outlineView: `id`<br>shouldEditTableColumn: `id`<br>item: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d27b8` | 2,256 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:dataCellForTableColumn:item:]` | `id` | outlineView: `id`<br>dataCellForTableColumn: `id`<br>item: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d3088` | 2,348 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:willDisplayCell:forTableColumn:item:]` | `void` | outlineView: `id`<br>willDisplayCell: `id`<br>forTableColumn: `id`<br>item: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d39b4` | 864 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:writeItems:toPasteboard:]` | `bool` | outlineView: `id`<br>writeItems: `id`<br>toPasteboard: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d3d14` | 456 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:validateDrop:proposedItem:proposedChildIndex:]` | `unsigned long long` | outlineView: `id`<br>validateDrop: `id`<br>proposedItem: `id`<br>proposedChildIndex: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d3edc` | 1,436 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:acceptDrop:item:childIndex:]` | `bool` | outlineView: `id`<br>acceptDrop: `id`<br>item: `id`<br>childIndex: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d4478` | 300 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:child:ofItem:]` | `id` | outlineView: `id`<br>child: `long long`<br>ofItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d45a4` | 156 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:isItemExpandable:]` | `bool` | outlineView: `id`<br>isItemExpandable: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d4640` | 188 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:numberOfChildrenOfItem:]` | `long long` | outlineView: `id`<br>numberOfChildrenOfItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d46fc` | 628 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:objectValueForTableColumn:byItem:]` | `id` | outlineView: `id`<br>objectValueForTableColumn: `id`<br>byItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d4970` | 1,336 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:setObjectValue:forTableColumn:byItem:]` | `void` | outlineView: `id`<br>setObjectValue: `id`<br>forTableColumn: `id`<br>byItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d4ea8` | 508 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController popupCellWillDisplay:]` | `void` | popupCellWillDisplay: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d50a4` | 208 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController outlineView:mouseDownInHeaderOfTableColumn:]` | `void` | outlineView: `id`<br>mouseDownInHeaderOfTableColumn: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d5174` | 16 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController instruments]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d5184` | 12 | Objective-C method | file-local | `-[ScoreManagerInstrumentsViewController setInstruments:]` | `void` | setInstruments: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d5190` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d51d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d5204` | 144 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::vector(std::__1::vector<int, std::__1::allocator<int>> const&)` | — | 1. `std::__1::vector<int, std::__1::allocator<int>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d5294` | 808 | library | hidden | `std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d55bc` | 292 | library | hidden | `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>&>::push_back(ScoreManagerTreeNode**&&)`<br>also `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>>::push_back(ScoreManagerTreeNode**&&)` | — | 1. `ScoreManagerTreeNode**&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d56e0` | 296 | library | hidden | `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>&>::push_front(ScoreManagerTreeNode** const&)`<br>also `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>>::push_front(ScoreManagerTreeNode**&&)` | — | 1. `ScoreManagerTreeNode** const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d5808` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009d5818` | 608 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerDlgMac.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:585` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1e4fc` | 104 | cold clone | file-local | `-[ScoreManagerDlgMacController windowWillClose:].cold.1`<br>part of `0x1009cba74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009cba74; range-inference:585` |
| `0x100b1e564` | 52 | cold clone | file-local | `-[ScoreManagerDlgMacController windowWillClose:].cold.2`<br>part of `0x1009cba74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009cba74; range-inference:585` |
| `0x100b1e598` | 52 | cold clone | file-local | `-[ScoreManagerInstrumentsViewController didCloseInstrumentBrowser:popupCell:].cold.1`<br>part of `0x1009d1930` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009d1930; range-inference:585` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878d22` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPercMIDIMapEditorDlg` | most functions of `fcdlg::FCPercMIDIMapEditorDlg` are here |  | `N5fcdlg22FCPercMIDIMapEditorDlgE` |
| `0x102878d43` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCNoteTypeTable` | most functions of `FCNoteTypeTable` are here |  | `15FCNoteTypeTable` |
| `0x10290e390` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPercMIDIMapEditorDlg` | used by code in this file only | 2 functions (`fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg`, `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg`) | 1 group, 75 slots; see Classes |
| `0x10290e5f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPercMIDIMapEditorDlg` | most functions of `fcdlg::FCPercMIDIMapEditorDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x10290e610` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCNoteTypeTable` | used by code in this file only | 1 function (`FCNoteTypeTable::FCNoteTypeTable`) | 1 group, 22 slots; see Classes |
| `0x10290e6d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCNoteTypeTable` | most functions of `FCNoteTypeTable` are here |  | single base: `FCEditableTable` (public) |
| `0x10295aa30` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `SavedDeviceIndex` | used only by code in this file | 3 functions (`fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg`, `fcdlg::FCPercMIDIMapEditorDlg::OnOK`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b9a678` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `SavedMapIndex` | used only by code in this file | 3 functions (`fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg`, `fcdlg::FCPercMIDIMapEditorDlg::OnOK`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9a680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a7a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a7c0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`) | zero-filled |
| `0x102b9a7e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerDlgMac.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9a7f0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `ShowHidePrefsArray` | used only by code in this file | 5 functions (`SetScoreManagerShowHidePrefs`, `GetScoreManagerShowHidePrefs`, …): read 1 at +0x0 | zero-filled |
| `0x102b9a810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `scoreManagerWindowRect` | used only by code in this file | 5 functions (`GetScoreManagerWindowRect`, `SetScoreManagerWindowRect`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPercMIDIMapEditorDlg`

Vtable `0x10290e390`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 1 | function `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCPercMIDIMapEditorDlg::OnCancel()` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 6 | function `fcdlg::FCPercMIDIMapEditorDlg::OnOK()` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 7 | function `fcdlg::FCPercMIDIMapEditorDlg::OnInitDialog()` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 8 | function `fcdlg::FCPercMIDIMapEditorDlg::OnWM_COMMAND(int, int, long, long)` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCPercMIDIMapEditorDlg::OnMSG(unsigned int, long, long)` | [585](585-ScoreManagerDlgMac.mm.md) |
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
### `FCNoteTypeTable`

Vtable `0x10290e610`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `FCEditableTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 3 | function `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 4 | function `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `FCEditableTable::OnInitDialog(EDLG, short, bool)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 10 | function `FCNoteTypeTable::CalcInitialSize(short&, short&) const` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `FCNoteTypeTable::SetInitialOptions()` | [585](585-ScoreManagerDlgMac.mm.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `FCEditableTable::BeginEditSubItem(int, int)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 20 | function `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | [123](123-RepeatBack.cpp.md) |
| 0 (0) | 21 | function `FCEditableTable::OnOKDialog()` | [123](123-RepeatBack.cpp.md) |

</details>
