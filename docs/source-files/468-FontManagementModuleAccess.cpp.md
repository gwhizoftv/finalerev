# FontManagementModuleAccess.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 468 of 635 · previous: [SYSCLIP.CPP](467-SYSCLIP.CPP.md) · next: [PercussionMIDIMenus.CPP](469-PercussionMIDIMenus.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007bd11c` |
| End (exclusive) | `0x1007c1508` |
| Bytes | 17,388 |
| Functions | 109 (109 names) |
| Static initializer | `__GLOBAL__sub_I_FontManagementModuleAccess.cpp` at `0x1007c14a0`, 104 bytes |
| Types | static initializer 1, constructor 14, destructor 8, method 48, namespace function 6, C++ function 10, C function 8, library 14 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 123 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 94, file-local 15 |
| Main owners | `FinDragger` 24, (unqualified) 19, `FinEditor` 12, `FinDeleter` 9, `InterimDialogControllerDocumentImpl` 7 |
| Cold parts at the end of the code | 14 (580 bytes) |
| Signatures | parameter types for 96, return types for 23; see [record layouts](record-layouts.md) |
| Data placed here | 40 objects: file-local static 4, function-local static 1, global 3, typeinfo 12, typeinfo name 11, vtable 9 |
| Data bytes | 1,294 exact, plus at most 196 more |
| Exception tables | 19 (512 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007bd11c` | 12 | C++ function | hidden | `GetChromaticSpellingMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd128` | 44 | C++ function | hidden | `SetChromaticSpellingMode(SP_CHROMATIC_MODE)` | — | 1. `SP_CHROMATIC_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd154` | 192 | C++ function | hidden | `GetNoteSpellingFromTable(short, EKeySig const&)` | — | 1. `short`<br>2. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd214` | 152 | C++ function | hidden | `GetTrackNoteSpelling(short, EKeySig const&)` | — | 1. `short`<br>2. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd2ac` | 156 | C++ function | hidden | `SetTrackNoteSpelling(TrackSpelling, short, EKeySig const&)` | — | 1. `TrackSpelling`<br>2. `short`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd348` | 60 | C++ function | hidden | `GetSpellingTables(bool*)` | — | 1. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd384` | 164 | C++ function | hidden | `SetSpellingTables(bool const*, short)` | — | 1. `bool const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd428` | 64 | namespace function | hidden | `edlg::EditMajorMinorTable(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd468` | 2,316 | namespace function | file-local | `edlg::EditMajMinBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bdd74` | 64 | namespace function | hidden | `edlg::EditChromaticTable(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bddb4` | 1,480 | namespace function | file-local | `edlg::EditChromaticBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be37c` | 248 | constructor | hidden | `FinDragger::FinDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be474` | 136 | constructor | hidden | `FinDragger::FinDragger(ECNTL, double)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be4fc` | 96 | destructor | hidden | `FinDragger::~FinDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be55c` | 4 | destructor | hidden | `FinDragger::~FinDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be560` | 20 | destructor | hidden | `FinDragger::~FinDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be574` | 172 | method | hidden | `FinDragger::InitDragger()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be620` | 56 | method | hidden | `FinDragger::SetUpdateToEntireBitmap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be658` | 8 | method | hidden | `FinDragger::NeedsInitialBackgroundDrawn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be660` | 352 | method | hidden | `FinDragger::DrawInitialBackground(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be7c0` | 60 | method | hidden | `FinDragger::StartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be7fc` | 52 | method | hidden | `FinDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be830` | 348 | method | hidden | `FinDragger::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be98c` | 88 | method | hidden | `FinDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be9e4` | 16 | method | hidden | `FinDragger::ClearUpdateList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be9f4` | 60 | method | hidden | `FinDragger::EndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bea30` | 72 | method | hidden | `FinDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bea78` | 360 | method | hidden | `FinDragger::DrawFinalBackground()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bebe0` | 188 | method | hidden | `FinDragger::Update()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bec9c` | 104 | method | hidden | `FinDragger::DrawBackground(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed04` | 4 | method | hidden | `FinDragger::Show()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed08` | 8 | method | hidden | `FinDragger::AddToUpdateList(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed10` | 8 | method | hidden | `FinDragger::AddToUpdateList(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed18` | 128 | method | hidden | `FinDragger::AppendUpdateList(UpdateRectList const&)` | — | 1. `UpdateRectList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed98` | 56 | method | hidden | `FinDragger::CopyUpdateList(UpdateRectList const&)` | — | 1. `UpdateRectList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bedd0` | 120 | constructor | hidden | `FinObjectDragger::FinObjectDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bee48` | 132 | constructor | hidden | `FinObjectDragger::FinObjectDragger(EOBJID)` | none (constructor) | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007beecc` | 100 | constructor | hidden | `FinObjectDragger::FinObjectDragger(FinVector<EOBJID> const&)` | none (constructor) | 1. `FinVector<EOBJID> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bef30` | 144 | constructor | hidden | `FinObjectDragger::FinObjectDragger(ECNTL, double)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007befc0` | 176 | method | hidden | `FinObjectDragger::InitDragger()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf070` | 356 | method | hidden | `FinObjectDragger::DrawInitialBackground(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf1d4` | 68 | constructor | hidden | `FinDragHelper::FinDragHelper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf218` | 152 | constructor | hidden | `FinDeleter::FinDeleter()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf2b0` | 168 | method | hidden | `FinDeleter::InitDeleter(FinVector<EOBJID> const&)` | — | 1. `FinVector<EOBJID> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf358` | 4 | constructor | hidden | `FinDeleter::FinDeleter()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf35c` | 152 | constructor | hidden | `FinDeleter::FinDeleter(EOBJID)` | none (constructor) | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf3f4` | 4 | constructor | hidden | `FinDeleter::FinDeleter(EOBJID)` | none (constructor) | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf3f8` | 48 | constructor | hidden | `FinDeleter::FinDeleter(FinVector<EOBJID> const&)` | none (constructor) | 1. `FinVector<EOBJID> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf428` | 4 | destructor | hidden | `FinDeleter::~FinDeleter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf42c` | 4 | destructor | hidden | `FinDeleter::~FinDeleter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf430` | 28 | method | hidden | `FinDeleter::DeleteObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf44c` | 136 | method | hidden | `FinRecorder::StartRecord()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf4d4` | 64 | method | hidden | `FinRecorder::StartRecord(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf514` | 20 | method | hidden | `FinRecorder::EndRecord()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf528` | 84 | method | hidden | `FinRecorder::EndRecord(FinVector<EOBJID>&)` | — | 1. `FinVector<EOBJID>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf57c` | 40 | constructor | hidden | `FinEditor::FinEditor()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf5a4` | 40 | constructor | hidden | `FinEditor::FinEditor()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf5cc` | 76 | destructor | hidden | `FinEditor::~FinEditor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf618` | 76 | destructor | hidden | `FinEditor::~FinEditor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf664` | 76 | destructor | hidden | `FinEditor::~FinEditor()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf6b0` | 204 | method | hidden | `FinEditor::StartEdit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf77c` | 16 | method | hidden | `FinEditor::ClearUpdateList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf78c` | 124 | method | hidden | `FinEditor::EndEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf808` | 8 | method | hidden | `FinEditor::AddToUpdateList(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf810` | 128 | method | hidden | `FinEditor::AppendUpdateList(UpdateRectList const&)` | — | 1. `UpdateRectList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf890` | 32 | method | hidden | `FinEditor::SetUpdateList(UpdateRectList const&)` | — | 1. `UpdateRectList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf8b0` | 8 | method | hidden | `FinEditor::GetUpdateList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf8b8` | 88 | method | hidden | `FinUpdater::StartGetPreviousRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf910` | 104 | method | hidden | `FinUpdater::EndGetPreviousRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf978` | 56 | method | hidden | `FinUpdater::StartUpdate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf9b0` | 104 | method | hidden | `FinUpdater::EndUpdate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfa18` | 148 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::vector(std::__1::vector<EOBJID, std::__1::allocator<EOBJID>> const&)` | — | 1. `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007bfaac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfabc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfacc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfad4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfadc` | 188 | namespace function | hidden | `edraw::DrawBracketGroup(short, int, int, int, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfb98` | 176 | method | hidden | `BRACKSPEC::DrawBracket(int, int, int, bool) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfc48` | 264 | namespace function | hidden | `edraw::DoDrawBracket(BracketType, int, int, int, bool)` | — | 1. `BracketType`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfd50` | 272 | method | hidden | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int)` | — | 1. `short`<br>2. `BracketType`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfe60` | 3,792 | method | hidden | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&)` | — | 1. `short`<br>2. `BracketType`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `PIANO_BRACE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0d30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0d40` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0d50` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0d58` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0d60` | 100 | method | hidden | `InterimDialogControllerDocumentImpl::LoadEntry(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0dc4` | 16 | method | hidden | `InterimDialogControllerDocumentImpl::SaveEntry(HENTRY&)` | — | 1. `HENTRY&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0dd4` | 92 | method | hidden | `InterimDialogControllerDocumentImpl::LoadEntryDetail(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e30` | 20 | method | hidden | `InterimDialogControllerDocumentImpl::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::ENTRY_DETAIL*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e44` | 16 | method | hidden | `InterimDialogControllerDocumentImpl::CreateEntryDetail(short, int, edb::ENTRY_DETAIL*)` | — | 1. `short`<br>2. `int`<br>3. `edb::ENTRY_DETAIL*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e54` | 20 | method | hidden | `InterimDialogControllerDocumentImpl::DeleteEntryDetailMultiple(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0e68` | 128 | method | hidden | `InterimDialogControllerDocumentImpl::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `enum_ApplyEnharmonicSpelling` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0ee8` | 136 | C++ function | hidden | `DialogControllerDocumentFactory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c0f70` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c0f84` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c0fa8` | 56 | library | file-local | `std::__1::unique_ptr<IFontManagement, std::__1::default_delete<IFontManagement>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c0fe0` | 108 | C++ function | hidden | `getFontManagementModuleInterface()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c104c` | 704 | C++ function | file-local | `createFontManagement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c130c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c1320` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c1344` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c1358` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c137c` | 44 | library | file-local | `void std::__1::__call_once_proxy<std::__1::tuple<std::__1::function<void ()> const&>>(void*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c13a8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c13dc` | 56 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c1414` | 28 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c1430` | 100 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c1494` | 12 | library | hidden | `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c14a0` | 104 | static initializer | file-local | `__GLOBAL__sub_I_FontManagementModuleAccess.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:468` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18f54` | 36 | cold clone | file-local | `FinDragger::FinDragger() (.cold.1)`<br>part of `0x1007be37c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007be37c; range-inference:468` |
| `0x100b18f78` | 36 | cold clone | file-local | `FinDragger::InitDragger() (.cold.1)`<br>part of `0x1007be574` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007be574; range-inference:468` |
| `0x100b18f9c` | 36 | cold clone | file-local | `FinRecorder::StartRecord() (.cold.1)`<br>part of `0x1007bf44c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bf44c; range-inference:468` |
| `0x100b18fc0` | 36 | cold clone | file-local | `FinEditor::StartEdit(bool) (.cold.1)`<br>part of `0x1007bf6b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bf6b0; range-inference:468` |
| `0x100b18fe4` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int) (.cold.1)`<br>part of `0x1007bfd50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfd50; range-inference:468` |
| `0x100b19008` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int) (.cold.2)`<br>part of `0x1007bfd50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfd50; range-inference:468` |
| `0x100b1902c` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.1)`<br>part of `0x1007bfe60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfe60; range-inference:468` |
| `0x100b19050` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.2)`<br>part of `0x1007bfe60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfe60; range-inference:468` |
| `0x100b19074` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.3)`<br>part of `0x1007bfe60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfe60; range-inference:468` |
| `0x100b19098` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.4)`<br>part of `0x1007bfe60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfe60; range-inference:468` |
| `0x100b190bc` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.5)`<br>part of `0x1007bfe60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfe60; range-inference:468` |
| `0x100b190e0` | 36 | cold clone | file-local | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&) (.cold.6)`<br>part of `0x1007bfe60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bfe60; range-inference:468` |
| `0x100b19104` | 84 | cold clone | file-local | `createFontManagement() (.cold.1)`<br>part of `0x1007c104c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c104c; range-inference:468` |
| `0x100b19158` | 64 | cold clone | file-local | `createFontManagement() (.cold.2)`<br>part of `0x1007c104c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c104c; range-inference:468` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870a51` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinObjectDragger` | most functions of `FinObjectDragger` are here |  | `16FinObjectDragger` |
| `0x102870a64` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinDragger` | most functions of `FinDragger` are here |  | `10FinDragger` |
| `0x102870a71` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinDeleter` | most functions of `FinDeleter` are here |  | `10FinDeleter` |
| `0x102870a7e` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinEditor` | most functions of `FinEditor` are here |  | `9FinEditor` |
| `0x102870a9c` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InterimDialogControllerDocumentImpl` | most functions of `InterimDialogControllerDocumentImpl` are here |  | `35InterimDialogControllerDocumentImpl` |
| `0x102870ac2` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDialogControllerDocument` | lies between data placed in this file |  | `25IDialogControllerDocument` |
| `0x102870ade` | 89 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>` | most functions of `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>` are here |  | `NSt3__120__shared_ptr_emplaceI35InterimDialogControllerDocum` |
| `0x102870b37` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>` | most functions of `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>` are here |  | `NSt3__120__shared_ptr_emplaceI20InstalledFontManagerNS_9allo` |
| `0x102870b81` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>` are here |  | `NSt3__120__shared_ptr_emplaceI28RealizedInstalledFontManager` |
| `0x102870bd3` | 57 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>` | lies between data placed in this file |  | `NSt3__110__function6__funcIPFvvENS_9allocatorIS3_EES2_EE` |
| `0x102870c0c` | 6 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for void (*)()` | used by code in this file only | 1 function (`std::__1::__function::__func<void`) | `PFvvE` |
| `0x1029003b0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinDragger` | used by code in this file only | 3 functions (`FinDragger::FinDragger`, `FinDragger::FinDragger`, …) | 1 group, 13 slots; see Classes |
| `0x102900428` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinObjectDragger` | virtual functions of `FinObjectDragger` are in this file | 5 functions (`FinObjectDragger::~FinObjectDragger`, `FinObjectDragger::FinObjectDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1029004a0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinDeleter` | used by code in this file only | 3 functions (`FinDeleter::FinDeleter`, `FinDeleter::FinDeleter`, …) | 1 group, 2 slots; see Classes |
| `0x1029004c0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinEditor` | used by code in this file only | 5 functions (`FinEditor::FinEditor`, `FinEditor::FinEditor`, …) | 1 group, 2 slots; see Classes |
| `0x1029004e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinDragger` | most functions of `FinDragger` are here |  | single base: `FinTrackMouse` (public) |
| `0x1029004f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinObjectDragger` | most functions of `FinObjectDragger` are here |  | single base: `FinDragger` (public) |
| `0x102900510` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinDeleter` | most functions of `FinDeleter` are here |  | no base |
| `0x102900520` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinEditor` | most functions of `FinEditor` are here |  | no base |
| `0x102900530` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InterimDialogControllerDocumentImpl` | used by code in this file only | 1 function (`DialogControllerDocumentFactory`) | 1 group, 9 slots; see Classes |
| `0x102900588` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDialogControllerDocument` | lies between data placed in this file |  | no base |
| `0x102900598` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InterimDialogControllerDocumentImpl` | most functions of `InterimDialogControllerDocumentImpl` are here |  | single base: `IDialogControllerDocument` (public) |
| `0x1029005b0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>` | used by code in this file only | 3 functions (`DialogControllerDocumentFactory`, `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1029005e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>` | most functions of `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102900600` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>` | used by code in this file only | 3 functions (`createFontManagement`, `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102900638` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>` | most functions of `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102900650` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>` | used by code in this file only | 3 functions (`createFontManagement`, `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102900688` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029006a0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>` | used by code in this file only | 3 functions (`std::__1::__function::__func<void`, `std::__1::__function::__func<void`, …) | 1 group, 9 slots; see Classes |
| `0x1029006f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void ()>` (public) |
| `0x102900710` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for void ()` | lies between data placed in this file |  | function_type_info |
| `0x102900720` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for void (*)()` | used by code in this file only | 1 function (`std::__1::__function::__func<void`) | pointer |
| `0x10295976c` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `spChromaticMode` | used only by code in this file | 2 functions (`GetChromaticSpellingMode`, `SetChromaticSpellingMode`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959770` | ≤ 40 | `__DATA,__data` | file-local static | file-local | `ChromTable` | used only by code in this file | 5 functions (`GetNoteSpellingFromTable`, `GetSpellingTables`, …): read 1 at +0x1; write 1 at +0x1; read 1 at +0x3; write 1 at +0x3; read 1 at +0x6; write 1 at +0x6; … |  |
| `0x102b8f968` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `TrackSpellingTable` | used only by code in this file | 3 functions (`SetChromaticSpellingMode`, `GetTrackNoteSpelling`, …): write 32 at +0x0; write 16 at +0x20 | zero-filled |
| `0x102b8f998` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `EnableTrackSpelling` | used only by code in this file | 2 functions (`GetTrackNoteSpelling`, `SetTrackNoteSpelling`): read 1 at +0x0 | zero-filled |
| `0x102b8f999` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `FinDragger::Update()::inUpdateEndDrag` | static in `FinDragger::Update()` | 1 function (`FinDragger::Update`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4dd0` | ≤ 8 | `__DATA,__common` | global | hidden | `_s_fontManagementModule` | used by code in this file only | 3 functions (`getFontManagementModuleInterface`, `createFontManagement`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4dd8` | ≤ 8 | `__DATA,__common` | global | hidden | `_s_syncFlag` | used by code in this file only | 1 function (`getFontManagementModuleInterface`) | zero-filled |
| `0x102bc4de0` | ≤ 32 | `__DATA,__common` | global | hidden | `_s_createFunction` | used by code in this file only | 2 functions (`getFontManagementModuleInterface`, `__GLOBAL__sub_I_FontManagementModuleAccess.cpp`): write 16 at +0x0; write 8 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinDragger`

Vtable `0x1029003b0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinDragger::~FinDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 1 | function `FinDragger::~FinDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `FinDragger::UpdateTrackMouseCallback()` | [468](468-FontManagementModuleAccess.cpp.md) |

</details>
### `FinObjectDragger`

Vtable `0x102900428`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `FinDragger::UpdateTrackMouseCallback()` | [468](468-FontManagementModuleAccess.cpp.md) |

</details>
### `FinDeleter`

Vtable `0x1029004a0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinDeleter::~FinDeleter()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 1 | function `FinDeleter::~FinDeleter()` | [468](468-FontManagementModuleAccess.cpp.md) |

</details>
### `FinEditor`

Vtable `0x1029004c0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinEditor::~FinEditor()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 1 | function `FinEditor::~FinEditor()` | [468](468-FontManagementModuleAccess.cpp.md) |

</details>
### `InterimDialogControllerDocumentImpl`

Vtable `0x102900530`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `IDialogControllerDocument` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `InterimDialogControllerDocumentImpl::LoadEntry(int, bool)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 3 | function `InterimDialogControllerDocumentImpl::SaveEntry(HENTRY&)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `InterimDialogControllerDocumentImpl::LoadEntryDetail(short, int, short)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `InterimDialogControllerDocumentImpl::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL*)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `InterimDialogControllerDocumentImpl::CreateEntryDetail(short, int, edb::ENTRY_DETAIL*)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `InterimDialogControllerDocumentImpl::DeleteEntryDetailMultiple(short, int, short, short)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `InterimDialogControllerDocumentImpl::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` | [468](468-FontManagementModuleAccess.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>`

Vtable `0x1029005b0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<InterimDialogControllerDocumentImpl, std::__1::allocator<InterimDialogControllerDocumentImpl>>::~__shared_ptr_emplace()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>`

Vtable `0x102900600`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>::~__shared_ptr_emplace()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>`

Vtable `0x102900650`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RealizedInstalledFontManager, std::__1::allocator<RealizedInstalledFontManager>>::~__shared_ptr_emplace()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>`

Vtable `0x1029006a0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::__clone() const` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::operator()()` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::target(std::type_info const&) const` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::target_type() const` | [468](468-FontManagementModuleAccess.cpp.md) |

</details>
