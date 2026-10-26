# FontManagementModuleAccess.cpp

[Index](../SOURCE-FILES.md) · range 468 of 635 · previous: [SYSCLIP.CPP](467-SYSCLIP.CPP.md) · next: [PercussionMIDIMenus.CPP](469-PercussionMIDIMenus.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007bd11c` |
| End (exclusive) | `0x1007c1508` |
| Bytes | 17,388 |
| Functions | 109 (109 names) |
| Static initializer | `__GLOBAL__sub_I_FontManagementModuleAccess.cpp` at `0x1007c14a0`, 104 bytes |
| Types | static initializer 1, constructor 14, destructor 8, method 48, namespace function 6, C++ function 10, C function 8, library 14 |
| Linkage | hidden 94, file-local 15 |
| Main owners | `FinDragger` 24, (unqualified) 19, `FinEditor` 12, `FinDeleter` 9, `InterimDialogControllerDocumentImpl` 7 |
| Cold parts at the end of the code | 14 (580 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007bd11c` | 12 | C++ function | hidden | `GetChromaticSpellingMode()` |
| `0x1007bd128` | 44 | C++ function | hidden | `SetChromaticSpellingMode(SP_CHROMATIC_MODE)` |
| `0x1007bd154` | 192 | C++ function | hidden | `GetNoteSpellingFromTable(short, EKeySig const&)` |
| `0x1007bd214` | 152 | C++ function | hidden | `GetTrackNoteSpelling(short, EKeySig const&)` |
| `0x1007bd2ac` | 156 | C++ function | hidden | `SetTrackNoteSpelling(TrackSpelling, short, EKeySig const&)` |
| `0x1007bd348` | 60 | C++ function | hidden | `GetSpellingTables(bool*)` |
| `0x1007bd384` | 164 | C++ function | hidden | `SetSpellingTables(bool const*, short)` |
| `0x1007bd428` | 64 | namespace function | hidden | `edlg::EditMajorMinorTable(EWND)` |
| `0x1007bd468` | 2,316 | namespace function | file-local | `edlg::EditMajMinBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007bdd74` | 64 | namespace function | hidden | `edlg::EditChromaticTable(EWND)` |
| `0x1007bddb4` | 1,480 | namespace function | file-local | `edlg::EditChromaticBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007be37c` | 248 | constructor | hidden | `FinDragger::FinDragger()` |
| `0x1007be474` | 136 | constructor | hidden | `FinDragger::FinDragger(ECNTL, double)` |
| `0x1007be4fc` | 96 | destructor | hidden | `FinDragger::~FinDragger()` |
| `0x1007be55c` | 4 | destructor | hidden | `FinDragger::~FinDragger()` |
| `0x1007be560` | 20 | destructor | hidden | `FinDragger::~FinDragger()` |
| `0x1007be574` | 172 | method | hidden | `FinDragger::InitDragger()` |
| `0x1007be620` | 56 | method | hidden | `FinDragger::SetUpdateToEntireBitmap()` |
| `0x1007be658` | 8 | method | hidden | `FinDragger::NeedsInitialBackgroundDrawn()` |
| `0x1007be660` | 352 | method | hidden | `FinDragger::DrawInitialBackground(EDC)` |
| `0x1007be7c0` | 60 | method | hidden | `FinDragger::StartDrag()` |
| `0x1007be7fc` | 52 | method | hidden | `FinDragger::UpdateStartDrag()` |
| `0x1007be830` | 348 | method | hidden | `FinDragger::TrackCallBack()` |
| `0x1007be98c` | 88 | method | hidden | `FinDragger::UpdateTrackMouseCallback()` |
| `0x1007be9e4` | 16 | method | hidden | `FinDragger::ClearUpdateList()` |
| `0x1007be9f4` | 60 | method | hidden | `FinDragger::EndDrag()` |
| `0x1007bea30` | 72 | method | hidden | `FinDragger::UpdateEndDrag()` |
| `0x1007bea78` | 360 | method | hidden | `FinDragger::DrawFinalBackground()` |
| `0x1007bebe0` | 188 | method | hidden | `FinDragger::Update()` |
| `0x1007bec9c` | 104 | method | hidden | `FinDragger::DrawBackground(EDC)` |
| `0x1007bed04` | 4 | method | hidden | `FinDragger::Show()` |
| `0x1007bed08` | 8 | method | hidden | `FinDragger::AddToUpdateList(EHRECT const&)` |
| `0x1007bed10` | 8 | method | hidden | `FinDragger::AddToUpdateList(Efix32BoundRect const&)` |
| `0x1007bed18` | 128 | method | hidden | `FinDragger::AppendUpdateList(UpdateRectList const&)` |
| `0x1007bed98` | 56 | method | hidden | `FinDragger::CopyUpdateList(UpdateRectList const&)` |
| `0x1007bedd0` | 120 | constructor | hidden | `FinObjectDragger::FinObjectDragger()` |
| `0x1007bee48` | 132 | constructor | hidden | `FinObjectDragger::FinObjectDragger(EOBJID)` |
| `0x1007beecc` | 100 | constructor | hidden | `FinObjectDragger::FinObjectDragger(FinVector<EOBJID> const&)` |
| `0x1007bef30` | 144 | constructor | hidden | `FinObjectDragger::FinObjectDragger(ECNTL, double)` |
| `0x1007befc0` | 176 | method | hidden | `FinObjectDragger::InitDragger()` |
| `0x1007bf070` | 356 | method | hidden | `FinObjectDragger::DrawInitialBackground(EDC)` |
| `0x1007bf1d4` | 68 | constructor | hidden | `FinDragHelper::FinDragHelper()` |
| `0x1007bf218` | 152 | constructor | hidden | `FinDeleter::FinDeleter()` |
| `0x1007bf2b0` | 168 | method | hidden | `FinDeleter::InitDeleter(FinVector<EOBJID> const&)` |
| `0x1007bf358` | 4 | constructor | hidden | `FinDeleter::FinDeleter()` |
| `0x1007bf35c` | 152 | constructor | hidden | `FinDeleter::FinDeleter(EOBJID)` |
| `0x1007bf3f4` | 4 | constructor | hidden | `FinDeleter::FinDeleter(EOBJID)` |
| `0x1007bf3f8` | 48 | constructor | hidden | `FinDeleter::FinDeleter(FinVector<EOBJID> const&)` |
| `0x1007bf428` | 4 | destructor | hidden | `FinDeleter::~FinDeleter()` |
| `0x1007bf42c` | 4 | destructor | hidden | `FinDeleter::~FinDeleter()` |
| `0x1007bf430` | 28 | method | hidden | `FinDeleter::DeleteObjects()` |
| `0x1007bf44c` | 136 | method | hidden | `FinRecorder::StartRecord()` |
| `0x1007bf4d4` | 64 | method | hidden | `FinRecorder::StartRecord(double)` |
| `0x1007bf514` | 20 | method | hidden | `FinRecorder::EndRecord()` |
| `0x1007bf528` | 84 | method | hidden | `FinRecorder::EndRecord(FinVector<EOBJID>&)` |
| `0x1007bf57c` | 40 | constructor | hidden | `FinEditor::FinEditor()` |
| `0x1007bf5a4` | 40 | constructor | hidden | `FinEditor::FinEditor()` |
| `0x1007bf5cc` | 76 | destructor | hidden | `FinEditor::~FinEditor()` |
| `0x1007bf618` | 76 | destructor | hidden | `FinEditor::~FinEditor()` |
| `0x1007bf664` | 76 | destructor | hidden | `FinEditor::~FinEditor()` |
| `0x1007bf6b0` | 204 | method | hidden | `FinEditor::StartEdit(bool)` |
| `0x1007bf77c` | 16 | method | hidden | `FinEditor::ClearUpdateList()` |
| `0x1007bf78c` | 124 | method | hidden | `FinEditor::EndEdit(bool, bool)` |
| `0x1007bf808` | 8 | method | hidden | `FinEditor::AddToUpdateList(Efix32BoundRect const&)` |
| `0x1007bf810` | 128 | method | hidden | `FinEditor::AppendUpdateList(UpdateRectList const&)` |
| `0x1007bf890` | 32 | method | hidden | `FinEditor::SetUpdateList(UpdateRectList const&)` |
| `0x1007bf8b0` | 8 | method | hidden | `FinEditor::GetUpdateList()` |
| `0x1007bf8b8` | 88 | method | hidden | `FinUpdater::StartGetPreviousRect()` |
| `0x1007bf910` | 104 | method | hidden | `FinUpdater::EndGetPreviousRect()` |
| `0x1007bf978` | 56 | method | hidden | `FinUpdater::StartUpdate()` |
| `0x1007bf9b0` | 104 | method | hidden | `FinUpdater::EndUpdate()` |
| `0x1007bfa18` | 148 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::vector(std::__1::vector<EOBJID, std::__1::allocator<EOBJID>> const&)` |
| `0x1007bfaac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007bfabc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007bfacc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007bfad4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007bfadc` | 188 | namespace function | hidden | `edraw::DrawBracketGroup(short, int, int, int, bool)` |
| `0x1007bfb98` | 176 | method | hidden | `BRACKSPEC::DrawBracket(int, int, int, bool) const` |
| `0x1007bfc48` | 264 | namespace function | hidden | `edraw::DoDrawBracket(BracketType, int, int, int, bool)` |
| `0x1007bfd50` | 272 | method | hidden | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int)` |
| `0x1007bfe60` | 3,792 | method | hidden | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&)` |
| `0x1007c0d30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007c0d40` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007c0d50` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007c0d58` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007c0d60` | 100 | method | hidden | `InterimDialogControllerDocumentImpl::LoadEntry(int, bool)` |
| `0x1007c0dc4` | 16 | method | hidden | `InterimDialogControllerDocumentImpl::SaveEntry(HENTRY&)` |
| `0x1007c0dd4` | 92 | method | hidden | `InterimDialogControllerDocumentImpl::LoadEntryDetail(short, int, short)` |
| `0x1007c0e30` | 20 | method | hidden | `InterimDialogControllerDocumentImpl::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL*)` |
| `0x1007c0e44` | 16 | method | hidden | `InterimDialogControllerDocumentImpl::CreateEntryDetail(short, int, edb::ENTRY_DETAIL*)` |
| `0x1007c0e54` | 20 | method | hidden | `InterimDialogControllerDocumentImpl::DeleteEntryDetailMultiple(short, int, short, short)` |
| `0x1007c0e68` | 128 | method | hidden | `InterimDialogControllerDocumentImpl::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` |
| `0x1007c0ee8` | 136 | C++ function | hidden | `DialogControllerDocumentFactory()` |
| `0x1007c0f70` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace()` |
| `0x1007c0f84` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace()` |
| `0x1007c0fa8` | 56 | library | file-local | `std::__1::unique_ptr<IFontManagement, std::__1::default_delete<IFontManagement>>::~unique_ptr()` |
| `0x1007c0fe0` | 108 | C++ function | hidden | `getFontManagementModuleInterface()` |
| `0x1007c104c` | 704 | C++ function | file-local | `createFontManagement()` |
| `0x1007c130c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace()` |
| `0x1007c1320` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace()` |
| `0x1007c1344` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace()` |
| `0x1007c1358` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace()` |
| `0x1007c137c` | 44 | library | file-local | `void std::__1::__call_once_proxy<std::__1::tuple<std::__1::function<void ()> const&>>(void*)` |
| `0x1007c13a8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1007c13dc` | 56 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::__clone() const` |
| `0x1007c1414` | 28 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` |
| `0x1007c1430` | 100 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::target(std::type_info const&) const` |
| `0x1007c1494` | 12 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::target_type() const` |
| `0x1007c14a0` | 104 | static initializer | file-local | `__GLOBAL__sub_I_FontManagementModuleAccess.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18f54` | 36 | cold clone | file-local | `FinDragger::FinDragger() (.cold.1)`<br>part of `0x1007be37c` |
| `0x100b18f78` | 36 | cold clone | file-local | `FinDragger::InitDragger() (.cold.1)`<br>part of `0x1007be574` |
| `0x100b18f9c` | 36 | cold clone | file-local | `FinRecorder::StartRecord() (.cold.1)`<br>part of `0x1007bf44c` |
| `0x100b18fc0` | 36 | cold clone | file-local | `FinEditor::StartEdit(bool) (.cold.1)`<br>part of `0x1007bf6b0` |
| `0x100b18fe4` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int) (.cold.1)`<br>part of `0x1007bfd50` |
| `0x100b19008` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int) (.cold.2)`<br>part of `0x1007bfd50` |
| `0x100b1902c` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.1)`<br>part of `0x1007bfe60` |
| `0x100b19050` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.2)`<br>part of `0x1007bfe60` |
| `0x100b19074` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.3)`<br>part of `0x1007bfe60` |
| `0x100b19098` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.4)`<br>part of `0x1007bfe60` |
| `0x100b190bc` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.5)`<br>part of `0x1007bfe60` |
| `0x100b190e0` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.6)`<br>part of `0x1007bfe60` |
| `0x100b19104` | 84 | cold clone | file-local | `createFontManagement() (.cold.1)`<br>part of `0x1007c104c` |
| `0x100b19158` | 64 | cold clone | file-local | `createFontManagement() (.cold.2)`<br>part of `0x1007c104c` |
