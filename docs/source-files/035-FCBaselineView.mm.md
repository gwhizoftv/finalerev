# FCBaselineView.mm

[Index](../SOURCE-FILES.md) · range 35 of 635 · previous: [FINALEFILER.CPP](034-FINALEFILER.CPP.md) · next: [juce_audio_formats.mm](036-juce_audio_formats.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100098580` |
| End (exclusive) | `0x1000a4bfc` |
| Bytes | 50,812 |
| Functions | 353 (353 names) |
| Static initializer | `__GLOBAL__sub_I_FCBaselineView.mm` at `0x1000a49b0`, 588 bytes |
| Types | static initializer 1, constructor 19, destructor 12, method 103, operator 2, qualified function 2, C++ function 16, Objective-C method 151, block 5, template instantiation 5, library 37 |
| Linkage | hidden 190, file-local 163 |
| Main owners | `FCListBoxController` 88, `ENIGMAFILE` 76, `FinaleMusicView_LegacyMacImpl` 30, `FCBaselineView` 24, (unqualified) 22 |
| Cold parts at the end of the code | 2 (96 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100098580` | 124 | qualified function | hidden | `EngineInterface::HookUpDialogCallbacks()` |
| `0x1000985fc` | 96 | qualified function | hidden | `EngineInterface::InitCallbacks(EngineCallbacks const&)` |
| `0x10009865c` | 172 | library | hidden | `std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>& std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>::operator=<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), void>(EngineInterface::DialogResult (*&&)(EngineInterface::DialogData*))` |
| `0x100098708` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__map_value_compare<EngineInterface::FinaleDialogIdentifiers, std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::less<EngineInterface::FinaleDialogIdentifiers>, true>, std::__1::allocator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, void*>*)` |
| `0x100098748` | 364 | library | hidden | `std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>::swap(std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>&)` |
| `0x1000988b4` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::~__func()` |
| `0x1000988b8` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::~__func()` |
| `0x1000988bc` | 52 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::__clone() const` |
| `0x1000988f0` | 24 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::__clone(std::__1::__function::__base<EngineInterface::DialogResult (EngineInterface::DialogData*)>*) const` |
| `0x100098908` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::destroy()` |
| `0x10009890c` | 4 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::destroy_deallocate()` |
| `0x100098910` | 12 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::operator()(EngineInterface::DialogData*&&)` |
| `0x10009891c` | 84 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::target(std::type_info const&) const` |
| `0x100098970` | 12 | library | hidden | `std::__1::__function::__func<EngineInterface::DialogResult (*)(EngineInterface::DialogData*), std::__1::allocator<EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, EngineInterface::DialogResult (EngineInterface::DialogData*)>::target_type() const` |
| `0x10009897c` | 80 | library | hidden | `std::__1::shared_ptr<FinaleMusicView>::~shared_ptr()` |
| `0x1000989cc` | 676 | C++ function | hidden | `FSL_GetTextExtentPoint(EDC, unsigned short const*, unsigned long, FSL_SIZE&, bool)` |
| `0x100098c70` | 844 | C++ function | file-local | `FSLM_CreateCTLineRef(FinUString const&, FSL_DT_YALIGN, FinUString const&, double, unsigned short, ECOLOR const*, FSL_DT_TRUNCATE, double, double&)` |
| `0x100098fbc` | 144 | C++ function | hidden | `FSL_GetTextExtentPoint(EDC, char const*, unsigned long, FSL_SIZE&, bool, bool)` |
| `0x10009904c` | 148 | C++ function | hidden | `FSLM_GetTextExtentPoint(FinUString const&, __CTFont const*, FSL_SIZE&)` |
| `0x1000990e0` | 152 | C++ function | hidden | `FSLM_GetTextExtentPoint(FinUString const&, FinUString const&, double, FSL_SIZE&)` |
| `0x100099178` | 824 | C++ function | hidden | `FSL_DrawText(int, int, char const*, unsigned long, FSL_DT_YALIGN, bool, bool, SystemKerningSetting)` |
| `0x1000994b0` | 132 | C++ function | hidden | `FSLM_DrawText(int, int, FinUString const&, FSL_DT_YALIGN, FinUString const&, double, unsigned short, ECOLOR const*, FSL_DT_TRUNCATE, int)` |
| `0x100099534` | 292 | C++ function | file-local | `FSLM_DrawCTLineRef(__CTLine const*, double, double)` |
| `0x100099658` | 240 | C++ function | hidden | `FSL_DrawText(int, int, unsigned short const*, unsigned long, FSL_DT_YALIGN, bool, SystemKerningSetting)` |
| `0x100099748` | 108 | C++ function | hidden | `FSL_DrawText(int, int, FinUString const&, FSL_DT_YALIGN, bool, SystemKerningSetting)` |
| `0x1000997b4` | 820 | C++ function | hidden | `FSL_DrawText(EDC, FinUString const&, EHRECT const&, FSL_DT_XALIGN, FSL_DT_YALIGN, FSL_DT_TRUNCATE, bool, SystemKerningSetting)` |
| `0x100099ae8` | 32 | C++ function | hidden | `FSL_GetMenuItemCount(EMENU)` |
| `0x100099b08` | 140 | C++ function | hidden | `FSL_DrawLine(int, int, int, int)` |
| `0x100099b94` | 140 | C++ function | hidden | `FSL_DrawLine(int, int, int, int, EDC)` |
| `0x100099c20` | 8 | C++ function | hidden | `FSL_Beep()` |
| `0x100099c28` | 8 | method | hidden | `Target::GetTargetedObject() const` |
| `0x100099c30` | 8 | method | hidden | `Target::SetNextTarget(Target*)` |
| `0x100099c38` | 8 | method | hidden | `Target::SetPreviousTarget(Target*)` |
| `0x100099c40` | 84 | constructor | hidden | `Target::Target(TextEdit*, EWND)` |
| `0x100099c94` | 120 | method | hidden | `ENIGMAFILE::GetFileSystemRepresentation()` |
| `0x100099d0c` | 88 | method | hidden | `ENIGMAFILE::GetFullPathCharString() const` |
| `0x100099d64` | 128 | method | hidden | `ENIGMAFILE::SetEnigmaFileInfoFromCFURLRef(__CFURL const*, __CFString const*)` |
| `0x100099de4` | 100 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE()` |
| `0x100099e48` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE()` |
| `0x100099e4c` | 160 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(__CFURL const*)` |
| `0x100099eec` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(__CFURL const*)` |
| `0x100099ef0` | 292 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinUString const&, bool)` |
| `0x10009a014` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinUString const&, bool)` |
| `0x10009a018` | 252 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FSRef const&, HFSUniStr255 const&)` |
| `0x10009a114` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FSRef const&, HFSUniStr255 const&)` |
| `0x10009a118` | 160 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&, FileString const&)` |
| `0x10009a1b8` | 204 | method | hidden | `ENIGMAFILE::SetEnigmaFile(ENIGMAFILE const&, FileString const&, bool)` |
| `0x10009a284` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&, FileString const&)` |
| `0x10009a288` | 232 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FolderSpec const&, FileString const&)` |
| `0x10009a370` | 4 | destructor | hidden | `ENIGMAFILE::~ENIGMAFILE()` |
| `0x10009a374` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FolderSpec const&, FileString const&)` |
| `0x10009a378` | 180 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&)` |
| `0x10009a42c` | 100 | method | hidden | `ENIGMAFILE::CopyFileURL() const` |
| `0x10009a490` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&)` |
| `0x10009a494` | 156 | operator | hidden | `ENIGMAFILE::operator=(ENIGMAFILE const&)` |
| `0x10009a530` | 164 | destructor | hidden | `ENIGMAFILE::~ENIGMAFILE()` |
| `0x10009a5d4` | 20 | destructor | hidden | `ENIGMAFILE::~ENIGMAFILE()` |
| `0x10009a5e8` | 672 | method | hidden | `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` |
| `0x10009a888` | 24 | method | hidden | `ENIGMAFILE::OpenEnigmaFileFork(EFILE_MODE, bool)` |
| `0x10009a8a0` | 136 | method | hidden | `ENIGMAFILE::CloseEnigmaFile()` |
| `0x10009a928` | 16 | method | hidden | `ENIGMAFILE::IsOpen() const` |
| `0x10009a938` | 124 | method | hidden | `ENIGMAFILE::CreateParentDirectory()` |
| `0x10009a9b4` | 208 | method | hidden | `ENIGMAFILE::GetParentEnigmaDir(ENIGMAFILE&) const` |
| `0x10009aa84` | 168 | method | hidden | `ENIGMAFILE::EnigmaFileExists() const` |
| `0x10009ab2c` | 140 | method | hidden | `ENIGMAFILE::CreateEnigmaFolder(bool)` |
| `0x10009abb8` | 396 | method | hidden | `ENIGMAFILE::CreateEnigmaFile(bool)` |
| `0x10009ad44` | 248 | method | hidden | `ENIGMAFILE::DeleteEnigmaFile()` |
| `0x10009ae3c` | 160 | method | hidden | `ENIGMAFILE::DeleteEnigmaFolder()` |
| `0x10009aedc` | 72 | method | hidden | `ENIGMAFILE::GetEnigmaFilePos(int&)` |
| `0x10009af24` | 116 | method | hidden | `ENIGMAFILE::GetEnigmaFilePos()` |
| `0x10009af98` | 172 | method | hidden | `ENIGMAFILE::SetEnigmaFilePos(int)` |
| `0x10009b044` | 48 | method | hidden | `ENIGMAFILE::WriteEnigmaFileByte(char)` |
| `0x10009b074` | 204 | method | hidden | `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` |
| `0x10009b140` | 328 | method | hidden | `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` |
| `0x10009b288` | 84 | method | hidden | `ENIGMAFILE::IsEndOfFile()` |
| `0x10009b2dc` | 140 | method | hidden | `ENIGMAFILE::GetEnigmaFileLen(int&)` |
| `0x10009b368` | 148 | method | hidden | `ENIGMAFILE::SeekEnigmaFileEOF()` |
| `0x10009b3fc` | 88 | method | hidden | `ENIGMAFILE::SetFileName(char const*)` |
| `0x10009b454` | 152 | method | hidden | `ENIGMAFILE::SetFileName(FinString const&)` |
| `0x10009b4ec` | 300 | method | hidden | `ENIGMAFILE::SetFileName(__CFString const*)` |
| `0x10009b618` | 112 | method | hidden | `ENIGMAFILE::SetFileName(FinUString const&)` |
| `0x10009b688` | 56 | method | hidden | `ENIGMAFILE::SetFileName(FileString const&)` |
| `0x10009b6c0` | 104 | method | hidden | `ENIGMAFILE::GetFileName(FinUString&) const` |
| `0x10009b728` | 104 | method | hidden | `ENIGMAFILE::CopyFileName() const` |
| `0x10009b790` | 152 | method | hidden | `ENIGMAFILE::GetFileName(FileString&) const` |
| `0x10009b828` | 48 | method | hidden | `ENIGMAFILE::GetFileName(HFSUniStr255&) const` |
| `0x10009b858` | 136 | method | hidden | `ENIGMAFILE::Clear()` |
| `0x10009b8e0` | 604 | method | hidden | `ENIGMAFILE::GetEnigmaTempFileName(FinUString, FinUString)` |
| `0x10009bb3c` | 68 | method | hidden | `ENIGMAFILE::SetURL(__CFURL const*)` |
| `0x10009bb80` | 52 | method | hidden | `ENIGMAFILE::GetPathNameLen() const` |
| `0x10009bbb4` | 224 | method | hidden | `ENIGMAFILE::GetFullPath() const` |
| `0x10009bc94` | 100 | method | hidden | `ENIGMAFILE::AppendPathComponent(FinUString const&, bool)` |
| `0x10009bcf8` | 92 | method | hidden | `ENIGMAFILE::GetPath() const` |
| `0x10009bd54` | 84 | method | hidden | `ENIGMAFILE::SetPath(FinUString const&)` |
| `0x10009bda8` | 116 | method | hidden | `ENIGMAFILE::IsSpecified(bool) const` |
| `0x10009be1c` | 36 | method | hidden | `ENIGMAFILE::IsDirectory() const` |
| `0x10009be40` | 264 | method | hidden | `ENIGMAFILE::NewAlias() const` |
| `0x10009bf48` | 52 | method | hidden | `ENIGMAFILE::GetFSRef(FSRef&, ENIGMAFILE::ERROR_REPORT_LEVEL) const` |
| `0x10009bf7c` | 68 | library | hidden | `std::__1::function<short (FSRef const*, FSRef const*, AliasRecord***)>::operator()(FSRef const*, FSRef const*, AliasRecord***) const` |
| `0x10009bfc0` | 72 | method | hidden | `ENIGMAFILE::SetFSRef(FSRef const&)` |
| `0x10009c008` | 180 | method | hidden | `ENIGMAFILE::SetFSRef(FSRef const&, HFSUniStr255 const&)` |
| `0x10009c0bc` | 240 | method | hidden | `ENIGMAFILE::SetFSRef(FSRef const&, FileString const&)` |
| `0x10009c1ac` | 140 | method | hidden | `ENIGMAFILE::GetParentRef(FSRef&) const` |
| `0x10009c238` | 80 | method | hidden | `ENIGMAFILE::GetParentRefAndUniFileName(FSRef&, HFSUniStr255&) const` |
| `0x10009c288` | 172 | method | hidden | `ENIGMAFILE::GetFinderInfo(FInfo&) const` |
| `0x10009c334` | 284 | method | hidden | `ENIGMAFILE::GetInitialFolder(FolderSpec&) const` |
| `0x10009c450` | 236 | method | hidden | `ENIGMAFILE::EnigmaFileIsLocked()` |
| `0x10009c53c` | 120 | method | hidden | `ENIGMAFILE::CopyEnigmaFile(ENIGMAFILE&, ENIGMAFILE&, COPY_EFILE_MODE, bool, bool)` |
| `0x10009c5b4` | 40 | method | hidden | `ENIGMAFILE::RemoveAll(ENIGMAFILE&)` |
| `0x10009c5dc` | 148 | method | hidden | `ENIGMAFILE::SetEnigmaFileInfoFromCFURLRef(__CFURL const*, bool, int, int)` |
| `0x10009c670` | 164 | method | hidden | `ENIGMAFILE::RenameEnigmaFile(ENIGMAFILE&, ENIGMAFILE&)` |
| `0x10009c714` | 176 | C++ function | hidden | `IsFolderEmptyCocoa(FolderSpec const&)` |
| `0x10009c7c4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10009c7f8` | 36 | constructor | hidden | `TableColumn::TableColumn()` |
| `0x10009c81c` | 72 | destructor | hidden | `TableColumn::~TableColumn()` |
| `0x10009c864` | 104 | method | hidden | `TableColumn::ClearData()` |
| `0x10009c8cc` | 4 | destructor | hidden | `TableColumn::~TableColumn()` |
| `0x10009c8d0` | 20 | destructor | hidden | `TableColumn::~TableColumn()` |
| `0x10009c8e4` | 260 | constructor | hidden | `TableColumn::TableColumn(TableColumn const&)` |
| `0x10009c9e8` | 136 | method | hidden | `TableColumn::SetText(char const*)` |
| `0x10009ca70` | 140 | method | hidden | `TableColumn::SetTextUTF8(unsigned char const*)` |
| `0x10009cafc` | 88 | method | hidden | `TableColumn::SetNSImageID(TableCellNSImageID)` |
| `0x10009cb54` | 4 | destructor | hidden | `TableCellNSImageID::~TableCellNSImageID()` |
| `0x10009cb58` | 4 | constructor | hidden | `TableColumn::TableColumn(TableColumn const&)` |
| `0x10009cb5c` | 248 | operator | hidden | `TableColumn::operator=(TableColumn const&)` |
| `0x10009cc54` | 28 | method | hidden | `TableColumn::GetText() const` |
| `0x10009cc70` | 28 | method | hidden | `TableColumn::GetTextUTF8() const` |
| `0x10009cc8c` | 28 | method | hidden | `TableColumn::GetNSImageID() const` |
| `0x10009cca8` | 40 | method | hidden | `TableColumn::GetCBValue() const` |
| `0x10009ccd0` | 72 | method | hidden | `TableColumn::SetCBValue(bool)` |
| `0x10009cd18` | 124 | method | hidden | `TableColumn::SetUserData(void*, int)` |
| `0x10009cd94` | 60 | Objective-C method | file-local | `-[FCListBoxController init]` |
| `0x10009cdd0` | 676 | Objective-C method | file-local | `-[FCListBoxController initListBoxController:dlgStuff:]` |
| `0x10009d074` | 8 | Objective-C method | file-local | `-[FCListBoxController setDlgTable:]` |
| `0x10009d07c` | 8 | Objective-C method | file-local | `-[FCListBoxController setSortableColumn:]` |
| `0x10009d084` | 232 | Objective-C method | file-local | `-[FCListBoxController dealloc]` |
| `0x10009d16c` | 144 | Objective-C method | file-local | `-[FCListBoxController onDoubleClick:]` |
| `0x10009d1fc` | 20 | Objective-C method | file-local | `-[FCListBoxController getNextUniqueID]` |
| `0x10009d210` | 12 | Objective-C method | file-local | `-[FCListBoxController resetUniqueID]` |
| `0x10009d21c` | 32 | Objective-C method | file-local | `-[FCListBoxController indexToItemID:]` |
| `0x10009d23c` | 132 | Objective-C method | file-local | `-[FCListBoxController itemIDToIndex:]` |
| `0x10009d2c0` | 16 | Objective-C method | file-local | `-[FCListBoxController indexToColID:]` |
| `0x10009d2d0` | 16 | Objective-C method | file-local | `-[FCListBoxController colIDToIndex:]` |
| `0x10009d2e0` | 56 | Objective-C method | file-local | `-[FCListBoxController getItemType:col:]` |
| `0x10009d318` | 4 | Objective-C method | file-local | `-[FCListBoxController getControlBounds:]` |
| `0x10009d31c` | 16 | Objective-C method | file-local | `-[FCListBoxController updateTable]` |
| `0x10009d32c` | 64 | Objective-C method | file-local | `-[FCListBoxController appendRow:]` |
| `0x10009d36c` | 120 | Objective-C method | file-local | `-[FCListBoxController addString:]` |
| `0x10009d3e4` | 140 | Objective-C method | file-local | `-[FCListBoxController insertString:text:data:]` |
| `0x10009d470` | 160 | Objective-C method | file-local | `-[FCListBoxController getCellUserData:data:length:]` |
| `0x10009d510` | 108 | Objective-C method | file-local | `-[FCListBoxController setCellUserData:data:length:]` |
| `0x10009d57c` | 60 | Objective-C method | file-local | `-[FCListBoxController getCellUserDataLength:]` |
| `0x10009d5b8` | 60 | Objective-C method | file-local | `-[FCListBoxController setListBoxItemData:data:]` |
| `0x10009d5f4` | 120 | Objective-C method | file-local | `-[FCListBoxController getListBoxItemData:]` |
| `0x10009d66c` | 212 | Objective-C method | file-local | `-[FCListBoxController setCellNSImageID:nsImageResID:]` |
| `0x10009d740` | 76 | Objective-C method | file-local | `-[FCListBoxController getCellNSImageID:]` |
| `0x10009d78c` | 40 | Objective-C method | file-local | `-[FCListBoxController getSelectRows]` |
| `0x10009d7b4` | 28 | Objective-C method | file-local | `-[FCListBoxController setSelectRows]` |
| `0x10009d7d0` | 416 | Objective-C method | file-local | `-[FCListBoxController setSelection:]` |
| `0x10009d970` | 132 | Objective-C method | file-local | `-[FCListBoxController getSelection]` |
| `0x10009d9f4` | 192 | Objective-C method | file-local | `-[FCListBoxController getListBoxString:text:size:]` |
| `0x10009dab4` | 184 | Objective-C method | file-local | `-[FCListBoxController getListBoxString:text:]` |
| `0x10009db6c` | 252 | Objective-C method | file-local | `-[FCListBoxController getCellText:outText:]` |
| `0x10009dc68` | 100 | Objective-C method | file-local | `-[FCListBoxController setListBoxString:text:]` |
| `0x10009dccc` | 20 | Objective-C method | file-local | `-[FCListBoxController setCellText:text:]` |
| `0x10009dce0` | 332 | Objective-C method | file-local | `-[FCListBoxController setCellText:text:newRow:isUTF8:]` |
| `0x10009de2c` | 180 | Objective-C method | file-local | `-[FCListBoxController setCell:italic:]` |
| `0x10009dee0` | 496 | Objective-C method | file-local | `-[FCListBoxController addRow:rowNum:]` |
| `0x10009e0d0` | 252 | library | file-local | `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::push_back(TableColumn const&)` |
| `0x10009e1cc` | 296 | template instantiation | hidden | `FinVector<TableRow>::InsertItems(int, int, TableRow const*)` |
| `0x10009e2f4` | 144 | Objective-C method | file-local | `-[FCListBoxController deleteAllRows]` |
| `0x10009e384` | 104 | Objective-C method | file-local | `-[FCListBoxController deleteRows:rowCount:]` |
| `0x10009e3ec` | 252 | Objective-C method | file-local | `-[FCListBoxController deleteRow:moveData:]` |
| `0x10009e4e8` | 236 | template instantiation | hidden | `FinVector<TableRow>::DeleteItem(int)` |
| `0x10009e5d4` | 40 | Objective-C method | file-local | `-[FCListBoxController getRowCount]` |
| `0x10009e5fc` | 40 | Objective-C method | file-local | `-[FCListBoxController getColumnCount]` |
| `0x10009e624` | 84 | Objective-C method | file-local | `-[FCListBoxController getSelectionCount]` |
| `0x10009e678` | 268 | Objective-C method | file-local | `-[FCListBoxController getSelectedItems:count:]` |
| `0x10009e784` | 352 | Objective-C method | file-local | `-[FCListBoxController getRowSelections:size:]` |
| `0x10009e8e4` | 212 | Objective-C method | file-local | `-[FCListBoxController compareRowSelectionRange:endIndex:]` |
| `0x10009e9b8` | 332 | Objective-C method | file-local | `-[FCListBoxController isRowSelected:]` |
| `0x10009eb04` | 180 | Objective-C method | file-local | `-[FCListBoxController setRowSelectionRange:endIndex:]` |
| `0x10009ebb8` | 132 | Objective-C method | file-local | `-[FCListBoxController deselectAll]` |
| `0x10009ec3c` | 316 | Objective-C method | file-local | `-[FCListBoxController setEditCellsForColumn:canEdit:]` |
| `0x10009ed78` | 92 | Objective-C method | file-local | `-[FCListBoxController setCellCheckbox:checked:]` |
| `0x10009edd4` | 148 | Objective-C method | file-local | `-[FCListBoxController getCellChecked:]` |
| `0x10009ee68` | 204 | Objective-C method | file-local | `-[FCListBoxController setColumnTitleText:withFinUString:]` |
| `0x10009ef34` | 244 | Objective-C method | file-local | `-[FCListBoxController setColumnTitleText:withFinString:]` |
| `0x10009f028` | 52 | Objective-C method | file-local | `-[FCListBoxController getHeaderRowHeight]` |
| `0x10009f05c` | 144 | Objective-C method | file-local | `-[FCListBoxController setHeaderRowHeight:]` |
| `0x10009f0ec` | 56 | Objective-C method | file-local | `-[FCListBoxController setRowHeight:]` |
| `0x10009f124` | 140 | Objective-C method | file-local | `-[FCListBoxController setRowHeight:height:]` |
| `0x10009f1b0` | 168 | Objective-C method | file-local | `-[FCListBoxController setColumnWidth:]` |
| `0x10009f258` | 136 | Objective-C method | file-local | `-[FCListBoxController setColumnWidth:width:]` |
| `0x10009f2e0` | 152 | Objective-C method | file-local | `-[FCListBoxController setColumnJustfication:justification:]` |
| `0x10009f378` | 404 | Objective-C method | file-local | `-[FCListBoxController addColumn:colNum:columnType:]` |
| `0x10009f50c` | 140 | Objective-C method | file-local | `-[FCListBoxController scrollToRow:]` |
| `0x10009f598` | 184 | Objective-C method | file-local | `-[FCListBoxController forceVisibleRowCount:]` |
| `0x10009f650` | 64 | Objective-C method | file-local | `-[FCListBoxController getListBoxTopItem]` |
| `0x10009f690` | 72 | Objective-C method | file-local | `-[FCListBoxController getListBoxBottomItem]` |
| `0x10009f6d8` | 60 | Objective-C method | file-local | `-[FCListBoxController setListBoxTopItem:]` |
| `0x10009f714` | 32 | Objective-C method | file-local | `-[FCListBoxController numberOfRowsInTableView:]` |
| `0x10009f734` | 84 | Objective-C method | file-local | `-[FCListBoxController tableView:heightOfRow:]` |
| `0x10009f788` | 232 | Objective-C method | file-local | `-[FCListBoxController indexForColumnIdentifier:]` |
| `0x10009f870` | 856 | Objective-C method | file-local | `-[FCListBoxController tableView:objectValueForTableColumn:row:]` |
| `0x10009fbc8` | 628 | Objective-C method | file-local | `-[FCListBoxController tableView:setObjectValue:forTableColumn:row:]` |
| `0x10009fe3c` | 16 | Objective-C method | file-local | `-[FCListBoxController tableView:shouldEditTableColumn:row:]` |
| `0x10009fe4c` | 356 | Objective-C method | file-local | `-[FCListBoxController tableViewSelectionDidChange:]` |
| `0x10009ffb0` | 628 | Objective-C method | file-local | `-[FCListBoxController tableView:didClickTableColumn:]` |
| `0x1000a0224` | 560 | block | file-local | `___53-[FCListBoxController tableView:didClickTableColumn:]_block_invoke` |
| `0x1000a0454` | 108 | Objective-C method | file-local | `-[FCListBoxController editingDidStart:]` |
| `0x1000a04c0` | 8 | Objective-C method | file-local | `-[FCListBoxController tableItemDataCallback]` |
| `0x1000a04c8` | 8 | Objective-C method | file-local | `-[FCListBoxController setTableItemDataCallback:]` |
| `0x1000a04d0` | 8 | Objective-C method | file-local | `-[FCListBoxController editTableItemDataCallback]` |
| `0x1000a04d8` | 8 | Objective-C method | file-local | `-[FCListBoxController setEditTableItemDataCallback:]` |
| `0x1000a04e0` | 8 | Objective-C method | file-local | `-[FCListBoxController listBox]` |
| `0x1000a04e8` | 8 | Objective-C method | file-local | `-[FCListBoxController setListBox:]` |
| `0x1000a04f0` | 8 | Objective-C method | file-local | `-[FCListBoxController dlgStuff]` |
| `0x1000a04f8` | 8 | Objective-C method | file-local | `-[FCListBoxController setDlgStuff:]` |
| `0x1000a0500` | 8 | Objective-C method | file-local | `-[FCListBoxController lastColumn]` |
| `0x1000a0508` | 8 | Objective-C method | file-local | `-[FCListBoxController setLastColumn:]` |
| `0x1000a0510` | 20 | Objective-C method | file-local | `-[FCListBoxController .cxx_destruct]` |
| `0x1000a0524` | 48 | destructor | hidden | `FinVector<TableRow>::~FinVector()` |
| `0x1000a0554` | 20 | Objective-C method | file-local | `-[FCListBoxController .cxx_construct]` |
| `0x1000a0568` | 576 | Objective-C method | file-local | `-[FCViewBasedListBoxController initListBoxController:dlgStuff:]` |
| `0x1000a07a8` | 68 | Objective-C method | file-local | `-[FCViewBasedListBoxController tableView:viewForTableColumn:row:]` |
| `0x1000a07ec` | 88 | Objective-C method | file-local | `-[FCViewBasedListBoxController tableViewSelectionDidChange:]` |
| `0x1000a0844` | 124 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController init]` |
| `0x1000a08c0` | 80 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController dealloc]` |
| `0x1000a0910` | 372 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController setSelection:]` |
| `0x1000a0a84` | 104 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController deleteRows:rowCount:]` |
| `0x1000a0aec` | 168 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController deleteRow:moveData:]` |
| `0x1000a0b94` | 636 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController addRow:rowNum:]` |
| `0x1000a0e10` | 484 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController tableView:viewForTableColumn:row:]` |
| `0x1000a0ff4` | 428 | Objective-C method | file-local | `-[FCViewBasedNotationListBoxController tableViewSelectionDidChange:]` |
| `0x1000a11a0` | 4 | destructor | hidden | `TableCellNSImageID::~TableCellNSImageID()` |
| `0x1000a11a4` | 452 | template instantiation | hidden | `FinVector<TableRow>::AddItems(int, TableRow const*)` |
| `0x1000a1368` | 544 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value && is_constructible<TableRow, std::__1::iterator_traits<TableRow const*>::reference>::value, std::__1::__wrap_iter<TableRow*>>::type std::__1::vector<TableRow, std::__1::allocator<TableRow>>::insert<TableRow const*>(std::__1::__wrap_iter<TableRow const*>, TableRow const*, TableRow const*)` |
| `0x1000a1588` | 672 | library | hidden | `std::__1::vector<TableRow, std::__1::allocator<TableRow>>::insert(std::__1::__wrap_iter<TableRow const*>, unsigned long, TableRow const&)` |
| `0x1000a1828` | 168 | library | hidden | `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::vector(std::__1::vector<TableColumn, std::__1::allocator<TableColumn>> const&)` |
| `0x1000a18d0` | 80 | library | hidden | `std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::__vallocate(unsigned long)` |
| `0x1000a1920` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value, void>::type std::__1::vector<TableRow, std::__1::allocator<TableRow>>::__construct_at_end<TableRow const*>(TableRow const*, TableRow const*, unsigned long)` |
| `0x1000a19a0` | 264 | library | hidden | `std::__1::vector<TableRow, std::__1::allocator<TableRow>>::__move_range(TableRow*, TableRow*, TableRow*)` |
| `0x1000a1aa8` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableRow const*>::value, void>::type std::__1::__split_buffer<TableRow, std::__1::allocator<TableRow>&>::__construct_at_end<TableRow const*>(TableRow const*, TableRow const*)` |
| `0x1000a1b24` | 264 | library | hidden | `std::__1::vector<TableRow, std::__1::allocator<TableRow>>::__swap_out_circular_buffer(std::__1::__split_buffer<TableRow, std::__1::allocator<TableRow>&>&, TableRow*)` |
| `0x1000a1c2c` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<TableColumn*>::value && is_constructible<TableColumn, std::__1::iterator_traits<TableColumn*>::reference>::value, void>::type std::__1::vector<TableColumn, std::__1::allocator<TableColumn>>::assign<TableColumn*>(TableColumn*, TableColumn*)` |
| `0x1000a1dcc` | 48 | destructor | hidden | `FinVector<TableRow>::~FinVector()` |
| `0x1000a1dfc` | 12 | template instantiation | hidden | `FinVector<TableRow>::SetSize(int)` |
| `0x1000a1e08` | 104 | library | hidden | `std::__1::__vector_base<TableRow, std::__1::allocator<TableRow>>::~__vector_base()` |
| `0x1000a1e70` | 160 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection speedyKeymapWithKeymapFile:]` |
| `0x1000a1f10` | 52 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection speedyKeymapWithKeymapURL:]` |
| `0x1000a1f44` | 64 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection standardKeymap]` |
| `0x1000a1f84` | 112 | block | file-local | `___42+[FCSpeedyKeymapCollection standardKeymap]_block_invoke` |
| `0x1000a1ff4` | 68 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection defaultSpeedyKeymapData]` |
| `0x1000a2038` | 204 | Objective-C method | file-local | `+[FCSpeedyKeymapCollection keymapObjectCollectionForData:]` |
| `0x1000a2104` | 68 | block | file-local | `___58+[FCSpeedyKeymapCollection keymapObjectCollectionForData:]_block_invoke` |
| `0x1000a2148` | 112 | Objective-C method | file-local | `-[FCSpeedyKeymapCollection populateSpeedyKeymap:]` |
| `0x1000a21b8` | 88 | block | file-local | `___49-[FCSpeedyKeymapCollection populateSpeedyKeymap:]_block_invoke` |
| `0x1000a2210` | 328 | template instantiation | hidden | `FinVector<SPEEDYKEY>::AddItem(SPEEDYKEY const&)` |
| `0x1000a2358` | 12 | Objective-C method | file-local | `-[FCSpeedyKeymapCollection speedyKeymapCollection]` |
| `0x1000a2364` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapCollection setSpeedyKeymapCollection:]` |
| `0x1000a236c` | 332 | Objective-C method | file-local | `-[FCSpeedyKeymapObject initWithCoder:]` |
| `0x1000a24b8` | 488 | Objective-C method | file-local | `-[FCSpeedyKeymapObject encodeWithCoder:]` |
| `0x1000a26a0` | 520 | Objective-C method | file-local | `-[FCSpeedyKeymapObject dictionaryOfContents]` |
| `0x1000a28a8` | 428 | Objective-C method | file-local | `+[FCSpeedyKeymapObject keymapObjectWithDictionary:]` |
| `0x1000a2a54` | 216 | Objective-C method | file-local | `+[FCSpeedyKeymapObject keymapObjectWithSPEEDYKEY:]` |
| `0x1000a2b2c` | 168 | Objective-C method | file-local | `-[FCSpeedyKeymapObject speedyKeyForCurrentValues]` |
| `0x1000a2bd4` | 12 | Objective-C method | file-local | `-[FCSpeedyKeymapObject useUnmodifiedKey]` |
| `0x1000a2be0` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setUseUnmodifiedKey:]` |
| `0x1000a2be8` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject VIRTUALKEY]` |
| `0x1000a2bf0` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setVIRTUALKEY:]` |
| `0x1000a2bf8` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject optionDown]` |
| `0x1000a2c00` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setOptionDown:]` |
| `0x1000a2c08` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject shiftDown]` |
| `0x1000a2c10` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setShiftDown:]` |
| `0x1000a2c18` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject capslockDown]` |
| `0x1000a2c20` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setCapslockDown:]` |
| `0x1000a2c28` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject midiInput]` |
| `0x1000a2c30` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setMidiInput:]` |
| `0x1000a2c38` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject speedyCommandID]` |
| `0x1000a2c40` | 8 | Objective-C method | file-local | `-[FCSpeedyKeymapObject setSpeedyCommandID:]` |
| `0x1000a2c48` | 120 | library | hidden | `std::__1::__split_buffer<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SPEEDYKEY>&)` |
| `0x1000a2cc0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000a2d08` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000a2d34` | 20 | constructor | hidden | `EngineCallbacks::EngineCallbacks()` |
| `0x1000a2d48` | 160 | method | hidden | `EngineCallbacks::AddCallback(EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*))` |
| `0x1000a2de8` | 96 | method | hidden | `EngineCallbacks::GetCallbackWithID(EngineInterface::FinaleDialogIdentifiers) const` |
| `0x1000a2e48` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__tree_node<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__map_value_compare<EngineInterface::FinaleDialogIdentifiers, std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::less<EngineInterface::FinaleDialogIdentifiers>, true>, std::__1::allocator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>>>::__emplace_unique_key_args<EngineInterface::FinaleDialogIdentifiers, std::__1::piecewise_construct_t const&, std::__1::tuple<EngineInterface::FinaleDialogIdentifiers const&>, std::__1::tuple<>>(EngineInterface::FinaleDialogIdentifiers const&, std::__1::piecewise_construct_t const&, std::__1::tuple<EngineInterface::FinaleDialogIdentifiers const&>&&, std::__1::tuple<>&&)` |
| `0x1000a2f18` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::__map_value_compare<EngineInterface::FinaleDialogIdentifiers, std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>, std::__1::less<EngineInterface::FinaleDialogIdentifiers>, true>, std::__1::allocator<std::__1::__value_type<EngineInterface::FinaleDialogIdentifiers, EngineInterface::DialogResult (*)(EngineInterface::DialogData*)>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x1000a2f6c` | 88 | method | hidden | `FinaleMusicView_LegacyMacImpl::CreateFinaleMusicView(MusicWindowController*)` |
| `0x1000a2fc4` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetDocumentID() const` |
| `0x1000a2fcc` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewID() const` |
| `0x1000a2fd4` | 72 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewStyle() const` |
| `0x1000a301c` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::DrawBackgroundAndPaperIfNeeded(bool, bool, EHRECT const&, EPAGERANGE const*)` |
| `0x1000a303c` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewPercent() const` |
| `0x1000a305c` | 28 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetViewRect() const` |
| `0x1000a3078` | 212 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetRequestedDrawRect() const` |
| `0x1000a314c` | 208 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetDirtyRect() const` |
| `0x1000a321c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::SetDirtyRect(EHRECT)` |
| `0x1000a3220` | 476 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const` |
| `0x1000a33fc` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetCurrentPage() const` |
| `0x1000a341c` | 32 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetCurrentMeasure() const` |
| `0x1000a343c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetLayer() const` |
| `0x1000a3440` | 16 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetRebuildCode() const` |
| `0x1000a3450` | 20 | method | hidden | `FinaleMusicView_LegacyMacImpl::SetRebuildCode(unsigned short)` |
| `0x1000a3464` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::GetCurrentEnigmaPart() const` |
| `0x1000a346c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::SetCurrentEnigmaPart(short)` |
| `0x1000a3470` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::CalcMusicOrigin() const` |
| `0x1000a3478` | 16 | method | hidden | `FinaleMusicView_LegacyMacImpl::IsActiveView() const` |
| `0x1000a3488` | 84 | method | hidden | `FinaleMusicView_LegacyMacImpl::VerifyIsActiveView() const` |
| `0x1000a34dc` | 52 | method | hidden | `FinaleMusicView_LegacyMacImpl::IsResponsiveScrolling() const` |
| `0x1000a3510` | 52 | method | hidden | `FinaleMusicView_LegacyMacImpl::IsTiledDrawing() const` |
| `0x1000a3544` | 52 | method | hidden | `FinaleMusicView_LegacyMacImpl::UseFullMarkerClipping() const` |
| `0x1000a3578` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::EraseToPage(short, EHRECT const&)` |
| `0x1000a357c` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::DrawMusicNotation(MusicViewParameters const*, EHRECT)` |
| `0x1000a3584` | 8 | method | hidden | `FinaleMusicView_LegacyMacImpl::BeginDraw(bool)` |
| `0x1000a358c` | 4 | method | hidden | `FinaleMusicView_LegacyMacImpl::EndDraw()` |
| `0x1000a3590` | 44 | destructor | hidden | `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` |
| `0x1000a35bc` | 44 | destructor | hidden | `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` |
| `0x1000a35e8` | 4 | method | hidden | `FinaleMusicView::InitializeEPageMgr()` |
| `0x1000a35ec` | 8 | method | hidden | `FinaleMusicView::ForceEPageMgrLegacy()` |
| `0x1000a35f4` | 224 | library | hidden | `std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::shared_ptr<FinaleMusicView_LegacyMacImpl>(FinaleMusicView_LegacyMacImpl*, std::__1::enable_if<__compatible_with<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>::value, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__nat>::type)` |
| `0x1000a36d4` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::~__shared_ptr_pointer()` |
| `0x1000a36d8` | 20 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::~__shared_ptr_pointer()` |
| `0x1000a36ec` | 24 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__on_zero_shared()` |
| `0x1000a3704` | 84 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__get_deleter(std::type_info const&) const` |
| `0x1000a3758` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<FinaleMusicView_LegacyMacImpl*, std::__1::shared_ptr<FinaleMusicView_LegacyMacImpl>::__shared_ptr_default_delete<FinaleMusicView_LegacyMacImpl, FinaleMusicView_LegacyMacImpl>, std::__1::allocator<FinaleMusicView_LegacyMacImpl>>::__on_zero_shared_weak()` |
| `0x1000a375c` | 440 | Objective-C method | file-local | `-[FCBaselineView initWithFrame:]` |
| `0x1000a3914` | 304 | Objective-C method | file-local | `-[FCBaselineView viewWillMoveToWindow:]` |
| `0x1000a3a44` | 480 | Objective-C method | file-local | `-[FCBaselineView updateTriangleBoxes]` |
| `0x1000a3c24` | 144 | Objective-C method | file-local | `-[FCBaselineView dealloc]` |
| `0x1000a3cb4` | 192 | Objective-C method | file-local | `+[FCBaselineView getTriangleSize:height:]` |
| `0x1000a3d74` | 8 | Objective-C method | file-local | `-[FCBaselineView isFlipped]` |
| `0x1000a3d7c` | 8 | Objective-C method | file-local | `-[FCBaselineView isOpaque]` |
| `0x1000a3d84` | 148 | Objective-C method | file-local | `-[FCBaselineView addOurTrackingArea]` |
| `0x1000a3e18` | 68 | Objective-C method | file-local | `-[FCBaselineView removeOurTrackingArea]` |
| `0x1000a3e5c` | 432 | Objective-C method | file-local | `-[FCBaselineView drawRect:]` |
| `0x1000a400c` | 512 | Objective-C method | file-local | `-[FCBaselineView scrollViewContentBoundsDidChange:]` |
| `0x1000a420c` | 20 | block | file-local | `___51-[FCBaselineView scrollViewContentBoundsDidChange:]_block_invoke` |
| `0x1000a4220` | 68 | Objective-C method | file-local | `-[FCBaselineView windowDidBecomeMain:]` |
| `0x1000a4264` | 44 | Objective-C method | file-local | `-[FCBaselineView windowDidResignMain:]` |
| `0x1000a4290` | 196 | Objective-C method | file-local | `-[FCBaselineView cursorUpdate:]` |
| `0x1000a4354` | 56 | Objective-C method | file-local | `-[FCBaselineView mouseEntered:]` |
| `0x1000a438c` | 300 | Objective-C method | file-local | `-[FCBaselineView myMouseEntered:]` |
| `0x1000a44b8` | 100 | Objective-C method | file-local | `-[FCBaselineView mouseExited:]` |
| `0x1000a451c` | 392 | Objective-C method | file-local | `-[FCBaselineView mouseMoved:]` |
| `0x1000a46a4` | 500 | Objective-C method | file-local | `-[FCBaselineView mouseDown:]` |
| `0x1000a4898` | 216 | Objective-C method | file-local | `-[FCBaselineView getNextMouseLocation:]` |
| `0x1000a4970` | 16 | Objective-C method | file-local | `-[FCBaselineView portableWind]` |
| `0x1000a4980` | 16 | Objective-C method | file-local | `-[FCBaselineView setPortableWind:]` |
| `0x1000a4990` | 16 | Objective-C method | file-local | `-[FCBaselineView musView]` |
| `0x1000a49a0` | 16 | Objective-C method | file-local | `-[FCBaselineView setMusView:]` |
| `0x1000a49b0` | 588 | static initializer | file-local | `__GLOBAL__sub_I_FCBaselineView.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b077fc` | 32 | cold clone | file-local | `ENIGMAFILE::NewAlias() const (.cold.1)`<br>part of `0x10009be40` |
| `0x100b0781c` | 64 | cold clone | file-local | `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const (.cold.1)`<br>part of `0x1000a3220` |
