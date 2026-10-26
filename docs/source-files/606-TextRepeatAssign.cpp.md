# TextRepeatAssign.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 606 of 635 · previous: [CLRMIDIM.CPP](605-CLRMIDIM.CPP.md) · next: [FretBoardMarkup.cpp](607-FretBoardMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a57af8` |
| End (exclusive) | `0x100a68af4` |
| Bytes | 69,628 |
| Functions | 364 (368 names) |
| Static initializer | `__GLOBAL__sub_I_TextRepeatAssign.cpp` at `0x100a688a4`, 592 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 38, destructor 7, method 226, operator 1, namespace function 18, C++ function 18, C function 20, template instantiation 4, library 30 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 7, [Finale](../THIRD-PARTY.md#finale) 363, [MiniZip](../THIRD-PARTY.md#minizip) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 344, file-local 20 |
| Main owners | `StaffSpecBase` 85, `TextRepeatAssign` 49, `StaffSpec` 43, (unqualified) 40, `StaffSpecBase_Pre2010b23` 20 |
| Cold parts at the end of the code | 20 (788 bytes) |
| Signatures | parameter types for 344, return types for 55; see [record layouts](record-layouts.md) |
| Data placed here | 71 objects: file-local static 25, function-local static 5, guard variable 2, qualified variable 6, static member 1, typeinfo 10, typeinfo name 12, vtable 10 |
| Data bytes | 1,117 exact, plus at most 1,574 more |
| Exception tables | 58 (1,940 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a57af8` | 1,284 | C function | hidden | `_zipOpen2` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a57ffc` | 348 | C function | file-local | `_ziplocal_getLong` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58158` | 208 | C function | file-local | `_ziplocal_getShort` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58228` | 272 | C function | file-local | `_add_data_in_datablock` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58338` | 12 | C function | hidden | `_zipOpen` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58344` | 2,348 | C function | hidden | `_zipOpenNewFileInZip3` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58c70` | 12 | C function | hidden | `_zipCloseFileInZip` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58c7c` | 56 | C function | hidden | `_zipOpenNewFileInZip` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58cb4` | 328 | C function | hidden | `_zipWriteInFileInZip` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58dfc` | 216 | C function | file-local | `_zipFlushWriteBuffer` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a58ed4` | 836 | C function | hidden | `_zipCloseFileInZipRaw` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a59218` | 816 | C function | hidden | `_zipClose` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a59548` | 100 | C function | file-local | `_init_keys` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a595ac` | 72 | C function | file-local | `_update_keys` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100a57af8-0x100a595f4` |
| `0x100a595f4` | 20 | method | hidden | `EntryPartFieldDetail::LoadEntryPartFieldDetailPart(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59608` | 100 | method | hidden | `EntryPartFieldDetail::SweepAll(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5966c` | 24 | method | hidden | `EntryPartFieldDetail::CreateDetailKey(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59684` | 20 | method | hidden | `EntryPartFieldDetail::GetLinkState(int, EntryUnlinkableItems)` | — | 1. `int`<br>2. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59698` | 232 | method | hidden | `EntryPartFieldDetail::GetLinkState(int, short, EntryUnlinkableItems)` | — | 1. `int`<br>2. `short`<br>3. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59780` | 24 | method | hidden | `EntryPartFieldDetail::SetLinkState(int, SET_LINK_STATE, EntryUnlinkableItems)` | — | 1. `int`<br>2. `SET_LINK_STATE`<br>3. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59798` | 420 | method | hidden | `EntryPartFieldDetail::SetLinkState(int, short, SET_LINK_STATE, EntryUnlinkableItems)` | — | 1. `int`<br>2. `short`<br>3. `SET_LINK_STATE`<br>4. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5993c` | 16 | method | hidden | `EntryPartFieldDetail::Delete(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5994c` | 16 | method | hidden | `EntryPartFieldDetail::MergeUnlinkedPartData(HENTRY&)` | — | 1. `HENTRY&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5995c` | 316 | method | hidden | `EntryPartFieldDetail::MergeUnlinkedPartData(HENTRY&, short)` | — | 1. `HENTRY&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59a98` | 24 | method | hidden | `EntryPartFieldDetail::ProcessLinkableDataForSave(HENTRY const&, bool, EntryUnlinkableItems)` | — | 1. `HENTRY const&`<br>2. `bool`<br>3. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59ab0` | 992 | method | hidden | `EntryPartFieldDetail::ProcessLinkableDataForSave(HENTRY const&, short, bool, EntryUnlinkableItems)` | — | 1. `HENTRY const&`<br>2. `short`<br>3. `bool`<br>4. `EntryUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59e90` | 100 | method | hidden | `fcdlg::UpdateControllerBase::HandleGetShareDataException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59ef4` | 200 | method | hidden | `fcdlg::UpdateControllerBase::GetHomePageForNo(std::__1::shared_ptr<MusicSharing>) const` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59fbc` | 92 | method | hidden | `fcdlg::DeleteDocController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a018` | 140 | method | hidden | `fcdlg::DeleteDocController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a0a4` | 548 | method | hidden | `fcdlg::DeleteDocController::PromptForPlaylistsIfNecessary(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a2c8` | 508 | method | hidden | `fcdlg::DeleteDocController::DoActionForYes(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a4c4` | 104 | method | hidden | `fcdlg::DeleteDocController::HandleDeleteException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a52c` | 92 | method | hidden | `fcdlg::StopShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a588` | 176 | method | hidden | `fcdlg::StopShareController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a638` | 152 | method | hidden | `fcdlg::StopShareController::DoActionForYes(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a6d0` | 100 | method | hidden | `fcdlg::StopShareController::HandleStopShareException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a734` | 188 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::append(char16_t const*, unsigned long)` | — | 1. `char16_t const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a5a7f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a7f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a808` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a8c0` | 60 | method | hidden | `CRCGenerator::AddString(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a8fc` | 44 | constructor | hidden | `GraphicID::GraphicID()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a928` | 44 | constructor | hidden | `GraphicID::GraphicID()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a954` | 48 | constructor | hidden | `GraphicID::GraphicID(short, short, short, short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a984` | 28 | constructor | hidden | `GraphicID::GraphicID(GraphicID const&, short)` | none (constructor) | 1. `GraphicID const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a9a0` | 28 | constructor | hidden | `GraphicID::GraphicID(GraphicID const&, short)` | none (constructor) | 1. `GraphicID const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a9bc` | 100 | method | hidden | `GraphicID::LoadRecord(TGRAPHIC&) const` | — | 1. `TGRAPHIC&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5aa20` | 188 | method | hidden | `GraphicID::CreateRecord(TGRAPHIC const&)` | — | 1. `TGRAPHIC const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5aadc` | 192 | method | hidden | `GraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)` | — | 1. `TGRAPHIC const&`<br>2. `bool`<br>3. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ab9c` | 108 | method | hidden | `GraphicID::DeleteRecord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ac08` | 44 | C++ function | hidden | `operator==(GraphicID const&, GraphicID const&)` | — | 1. `GraphicID const&`<br>2. `GraphicID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ac34` | 76 | method | hidden | `GraphicID::SameIndex(GraphicID const&) const` | — | 1. `GraphicID const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ac80` | 104 | method | hidden | `GraphicID::Shift(GraphicID const&)` | — | 1. `GraphicID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ace8` | 40 | C++ function | hidden | `operator==(GraphicIDWithPage const&, GraphicIDWithPage const&)` | — | 1. `GraphicIDWithPage const&`<br>2. `GraphicIDWithPage const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ad10` | 136 | C++ function | hidden | `operator<(GraphicIDWithPage const&, GraphicIDWithPage const&)` | — | 1. `GraphicIDWithPage const&`<br>2. `GraphicIDWithPage const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ad98` | 16 | C++ function | hidden | `SetScrollViewStyleFirstStaffDrop(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ada8` | 12 | C++ function | hidden | `GetScrollViewStyleFirstStaffDrop()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5adb4` | 20 | C++ function | hidden | `GetStudioViewStyleEvpu32Margin(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5adc8` | 1,752 | C++ function | hidden | `MoveToMeasure(short, short, MTM, MeasureMargins const*, bool, bool, IU_TRACK_TYPE, bool*)` | — | 1. `short`<br>2. `short`<br>3. `MTM`<br>4. `MeasureMargins const*`<br>5. `bool`<br>6. `bool`<br>7. `IU_TRACK_TYPE`<br>8. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5b4a0` | 768 | C++ function | hidden | `ScrollImtIntoView(int, MeasureMargins const*, bool, bool, bool*)` | — | 1. `int`<br>2. `MeasureMargins const*`<br>3. `bool`<br>4. `bool`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5b7a0` | 312 | C++ function | hidden | `FindLeftmostMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5b8d8` | 108 | C++ function | hidden | `UpdateMusicViewControls(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5b944` | 300 | constructor | hidden | `StaffSpecBase::StaffSpecBase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ba70` | 12 | method | hidden | `StaffSpecBase::SetInstrumentUUID(boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ba7c` | 4 | constructor | hidden | `StaffSpecBase::StaffSpecBase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ba80` | 124 | constructor | hidden | `StaffSpecBase::StaffSpecBase(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bafc` | 4 | constructor | hidden | `StaffSpecBase::StaffSpecBase(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bb00` | 260 | method | hidden | `StaffSpecBase::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bc04` | 4 | method | hidden | `STAFF_TRANSPOSITION::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bc08` | 412 | method | hidden | `StaffSpecBase::InitStaffSpecToDefaults(IU_TRACK_TYPE)` | — | 1. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bda4` | 28 | method | hidden | `StaffSpecBase::SetIUTrackType(IU_TRACK_TYPE)` | — | 1. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bdc0` | 24 | method | hidden | `StaffSpecBase::SetCustomStaffLines(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bdd8` | 256 | method | hidden | `StaffSpecBase::InitInstrumentUUID(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bed8` | 144 | method | hidden | `StaffSpecBase::LoadStaffSpecBase(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bf68` | 160 | method | hidden | `StaffSpecBase::ShouldShowExpression(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c008` | 244 | method | hidden | `StaffSpecBase::DoTransposedClef() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c0fc` | 208 | method | hidden | `StaffSpecBase::DeleteStaffSpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c1cc` | 120 | method | hidden | `StaffSpecBase::DeleteStaffSpecAndCompanionRecords(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c244` | 200 | C++ function | hidden | `CreateStaffSpecFromData(short, short const*, short const*, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, bool)` | — | 1. `short`<br>2. `short const*`<br>3. `short const*`<br>4. `STAFF_TRANSPOSITION const*`<br>5. `unsigned short const*`<br>6. `unsigned short const*`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c30c` | 48 | constructor | hidden | `StaffSpec::StaffSpec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c33c` | 348 | method | hidden | `StaffSpec::CreateStaffSpecFromData(short, short const*, short const*, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, bool)` | — | 1. `short`<br>2. `short const*`<br>3. `short const*`<br>4. `STAFF_TRANSPOSITION const*`<br>5. `unsigned short const*`<br>6. `unsigned short const*`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c498` | 16 | method | hidden | `StaffSpec::SaveStaffSpec(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c4a8` | 92 | method | hidden | `StaffSpecBase::GetNewStaffNumber(IU_TRACK_TYPE, short)` | — | 1. `IU_TRACK_TYPE`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c504` | 16 | method | hidden | `StaffSpecBase::Exists(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c514` | 8 | method | hidden | `StaffSpecBase::GetBottomBarlineOffset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c51c` | 8 | method | hidden | `StaffSpecBase::GetTopBarlineOffset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c524` | 8 | method | hidden | `StaffSpecBase::SetBottomBarlineOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c52c` | 8 | method | hidden | `StaffSpecBase::SetTopBarlineOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c534` | 228 | method | hidden | `StaffSpecBase::GetStaffTopEfix32(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c618` | 76 | method | hidden | `StaffSpecBase::GetLineOffsetForTopStaffLine() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c664` | 56 | C++ function | hidden | `GetStaffDeltaEfix32(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c69c` | 172 | method | hidden | `StaffSpecBase::GetStaffTopEvpu32(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c748` | 256 | method | hidden | `StaffSpecBase::GetStaffBottomEfix32(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c848` | 72 | method | hidden | `StaffSpecBase::GetLineOffsetForBottomStaffLine() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c890` | 188 | method | hidden | `StaffSpecBase::GetStaffBottomEvpu32(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c94c` | 260 | method | hidden | `StaffSpecBase::GetStaffHeightEvpu32(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ca50` | 172 | C++ function | hidden | `CalcMidLine(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cafc` | 100 | constructor | hidden | `StaffSpec::StaffSpec(short, short, int)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cb60` | 56 | method | hidden | `StaffSpecBase::CalcMidLine(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cb98` | 132 | method | hidden | `StaffSpecBase::GetHarmonicMidLine(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cc1c` | 20 | C++ function | hidden | `SetTopStaffLinePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cc30` | 12 | C++ function | hidden | `GetTopStaffLinePos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cc3c` | 60 | method | hidden | `StaffSpecBase::GetRestAdjust(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cc78` | 92 | method | hidden | `StaffSpecBase::IsStaffLineVisible(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ccd4` | 168 | method | hidden | `StaffSpecBase::FactoryStaffSetup(STAFF_SETUP_TYPE)` | — | 1. `STAFF_SETUP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cd7c` | 828 | method | hidden | `StaffSpecBase::GetStaffSetupType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d0b8` | 12 | method | hidden | `StaffSpecBase::GetCustomStaffLines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d0c4` | 8 | method | hidden | `StaffSpecBase::GetCustomStaffMaxLines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d0cc` | 96 | method | hidden | `StaffSpecBase::GetBarlineTopEfix32(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d12c` | 96 | method | hidden | `StaffSpecBase::GetBarlineBottomEfix32(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d18c` | 28 | C++ function | hidden | `HasInstrumentStyle(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d1a8` | 348 | C++ function | hidden | `GetInstrumentStyle(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d304` | 232 | operator | hidden | `FinVector<StaffStyleAssignRec>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d3ec` | 392 | method | hidden | `StaffSpecBase::GetNoteheadFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d574` | 292 | method | hidden | `StaffSpecBase::CountStaffLines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d698` | 268 | method | hidden | `StaffSpecBase::GetStaffLinePositionEfix32(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d7a4` | 212 | method | hidden | `StaffSpecBase::GetStaffLocation(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d878` | 148 | method | hidden | `StaffSpecBase::IsOnLine(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d90c` | 328 | method | hidden | `StaffSpecBase::IsOnStaffLine(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5da54` | 768 | method | hidden | `StaffSpecBase::SnapToSpace(int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5dd54` | 112 | method | hidden | `StaffSpecBase::IsInStaffWithPadding(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ddc4` | 8 | method | hidden | `StaffSpecBase::GetNormalStaffLines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ddcc` | 12 | method | hidden | `StaffSpecBase::SetNormalStaffLines(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ddd8` | 172 | method | hidden | `StaffSpecBase::GetStaffLines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5de84` | 20 | method | hidden | `StaffSpecBase::GetCustomStaffLineState(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5de98` | 52 | method | hidden | `StaffSpecBase::SetCustomStaffLineState(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5decc` | 8 | method | hidden | `StaffSpecBase::GetCustomStaffMaxLinesAboveRefLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ded4` | 20 | method | hidden | `StaffSpecBase::SetCustomStaff(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5dee8` | 860 | method | hidden | `StaffSpecBase::DrawStaffLines(int, int, int, short) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e244` | 144 | method | hidden | `StaffSpecBase::GetAlternateNotationStuff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e2d4` | 304 | method | hidden | `StaffSpecBase::SetAlternateNotationStuff(ALTNOTSTUFF const&)` | — | 1. `ALTNOTSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e404` | 140 | method | hidden | `StaffSpecBase::CompareAlternateNotationStuff(StaffSpecBase const&) const` | — | 1. `StaffSpecBase const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e490` | 92 | method | hidden | `StaffSpecBase::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e4ec` | 92 | method | hidden | `StaffSpecBase::SweepBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e548` | 104 | method | hidden | `StaffSpecBase::IsCloseGapStaff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e5b0` | 312 | method | hidden | `StaffSpecBase::IsCutawayStaff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e6e8` | 92 | method | hidden | `StaffSpecBase::ConvertToFinale2011()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e744` | 36 | method | hidden | `StaffSpecBase::ConvertFromFinale2011ForPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e768` | 324 | method | hidden | `StaffSpecBase::ConvertToFinale2011ForPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e8ac` | 4 | constructor | hidden | `StaffSpec::StaffSpec(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e8b0` | 16 | method | hidden | `StaffSpecBase::ConvertFromFinale2012ForPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e8c0` | 212 | method | hidden | `StaffSpecBase::ConvertToFinale2012ForPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e994` | 12 | method | hidden | `StaffSpecBase::GetInstrumentUUID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e9a0` | 176 | method | hidden | `StaffSpecBase::ConvertToFinale2014ForPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ea50` | 168 | method | hidden | `StaffSpecBase::ConvertToFinale25ForPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5eaf8` | 288 | method | hidden | `StaffSpecBase::CompareStemSettings(StaffSpecBase const&) const` | — | 1. `StaffSpecBase const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ec18` | 36 | method | hidden | `StaffSpecBase::GetStemDirection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ec3c` | 176 | method | hidden | `StaffSpecBase::CopyStemSettings(StaffSpecBase const*)` | — | 1. `StaffSpecBase const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ecec` | 56 | method | hidden | `StaffSpecBase::SetStemDirection(STEM_DIRECTION)` | — | 1. `STEM_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ed24` | 768 | method | hidden | `StaffSpecBase::SetStaffSpecToTabDefaults(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f024` | 192 | method | hidden | `StaffSpecBase::ComputeHasStaffStyles(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f0e4` | 12 | method | hidden | `StaffSpecBase::GetIUTrackType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f0f0` | 56 | constructor | hidden | `StaffSpec::StaffSpec(StaffSpecBase const&)` | none (constructor) | 1. `StaffSpecBase const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f128` | 92 | method | hidden | `StaffSpecBase::GetInstrumentName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f184` | 76 | method | hidden | `StaffSpecBase::GetInstrumentID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f1d0` | 76 | method | hidden | `StaffSpecBase::IsMultiStaff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f21c` | 116 | method | hidden | `StaffSpecBase::SetInstrumentUUID(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f290` | 156 | method | hidden | `StaffSpecBase::ApplyInstrumentChange(int, short, int, bool, FinUString*)` | — | 1. `int`<br>2. `short`<br>3. `int`<br>4. `bool`<br>5. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f32c` | 764 | method | hidden | `StaffSpecBase::ApplyInstrumentChange(IInstrumentData const&, short, int, bool, FinUString*)` | — | 1. `IInstrumentData const&`<br>2. `short`<br>3. `int`<br>4. `bool`<br>5. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f628` | 512 | method | hidden | `StaffSpecBase::SetupTabStyleData(IInstrumentData const&)` | — | 1. `IInstrumentData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f828` | 420 | method | hidden | `StaffSpecBase::ClearTabStyleData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f9cc` | 312 | method | hidden | `StaffSpecBase::SetupPercussionStyleData(IInstrumentData const&, short, bool, FinUString*)` | — | 1. `IInstrumentData const&`<br>2. `short`<br>3. `bool`<br>4. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fb04` | 280 | constructor | hidden | `StaffSpecBase_Pre2010b23::StaffSpecBase_Pre2010b23()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fc1c` | 4 | constructor | hidden | `StaffSpecBase_Pre2010b23::StaffSpecBase_Pre2010b23()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fc20` | 88 | method | hidden | `StaffSpecBase_Pre2010b23::LoadStaffSpecBase(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fc78` | 344 | method | hidden | `StaffSpecBase_Pre2010b23::InitStaffSpecToDefaults(IU_TRACK_TYPE)` | — | 1. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fdd0` | 24 | method | hidden | `StaffSpecBase_Pre2010b23::SetCustomStaffLines(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fde8` | 72 | method | hidden | `StaffSpecBase_Pre2010b23::GetAlternateNotationStuff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fe30` | 136 | method | hidden | `StaffSpecBase_Pre2010b23::SetAlternateNotationStuff(ALTNOTSTUFF_Pre2010 const&)` | — | 1. `ALTNOTSTUFF_Pre2010 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5feb8` | 12 | method | hidden | `StaffSpecBase_Pre2010b23::SetNormalStaffLines(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fec4` | 292 | method | hidden | `StaffSpecBase_Pre2010b23::CountStaffLines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ffe8` | 8 | method | hidden | `StaffSpecBase_Pre2010b23::GetBottomBarlineOffset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fff0` | 8 | method | hidden | `StaffSpecBase_Pre2010b23::GetTopBarlineOffset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fff8` | 8 | method | hidden | `StaffSpecBase_Pre2010b23::SetBottomBarlineOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60000` | 8 | method | hidden | `StaffSpecBase_Pre2010b23::SetTopBarlineOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60008` | 36 | method | hidden | `StaffSpecBase_Pre2010b23::GetStemDirection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6002c` | 56 | method | hidden | `StaffSpecBase_Pre2010b23::SetStemDirection(STEM_DIRECTION)` | — | 1. `STEM_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60064` | 12 | method | hidden | `StaffSpecBase_Pre2010b23::GetCustomStaffLines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60070` | 192 | method | hidden | `StaffSpecBase_Pre2010b23::ComputeHasStaffStyles(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60130` | 92 | method | hidden | `StaffSpecBase_Pre2010b23::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6018c` | 28 | method | hidden | `StaffSpecBase_Pre2010b23::Load_Pre2K3v2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a601a8` | 380 | method | hidden | `StaffSpecBase_Pre2010b23::ConvertToFin2K3v2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60324` | 48 | constructor | hidden | `StaffSpec::StaffSpec(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60354` | 132 | constructor | hidden | `StaffSpec::StaffSpec(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a603d8` | 88 | method | hidden | `StaffSpec::LoadStaffSpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60430` | 136 | constructor | hidden | `StaffSpec::StaffSpec(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a604b8` | 76 | method | hidden | `StaffSpec::LoadStaffSpec(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60504` | 4 | constructor | hidden | `StaffSpec::StaffSpec(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60508` | 100 | constructor | hidden | `StaffSpec::StaffSpec(short, short, int)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6056c` | 44 | method | hidden | `StaffSpec::LoadStaffSpec(short, short, int, FinVersion const&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60598` | 176 | method | hidden | `StaffSpec::LoadStaffSpec(short, MeasPoint const&, FinVersion const&)` | — | 1. `short`<br>2. `MeasPoint const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60648` | 80 | constructor | hidden | `StaffSpec::StaffSpec(short, MeasPoint const&)` | none (constructor) | 1. `short`<br>2. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60698` | 220 | constructor | hidden | `StaffSpec::StaffSpec(INSTUSED const&)` | none (constructor) | 1. `INSTUSED const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60774` | 4 | constructor | hidden | `StaffSpec::StaffSpec(INSTUSED const&)` | none (constructor) | 1. `INSTUSED const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60778` | 96 | constructor | hidden | `StaffSpec::StaffSpec(IU_TRACK_TYPE)` | none (constructor) | 1. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a607d8` | 4 | constructor | hidden | `StaffSpec::StaffSpec(IU_TRACK_TYPE)` | none (constructor) | 1. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a607dc` | 792 | method | hidden | `StaffSpec::ApplyStyles(short, MeasPoint const&, FinVersion const&)` | — | 1. `short`<br>2. `MeasPoint const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60af4` | 252 | method | hidden | `StaffSpec::ApplyInstrumentChangeStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60bf0` | 104 | method | hidden | `StaffSpec::LoadNextStaffSpec()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60c58` | 104 | method | hidden | `StaffSpec::LoadPrevStaffSpec()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60cc0` | 88 | method | hidden | `StaffSpec::ReloadStaffSpec(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60d18` | 296 | method | hidden | `StaffSpec::ReloadStaffSpec(MeasPoint const&)` | — | 1. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60e40` | 472 | method | hidden | `StaffSpec::GetStafflineRange(short, MeasRange const&, STAFFLINES&, MeasRange&)` | — | 1. `short`<br>2. `MeasRange const&`<br>3. `STAFFLINES&`<br>4. `MeasRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61018` | 48 | method | hidden | `StaffSpec::GetAlternateNotationRange(short, short, int, ALTNOTSTUFF&, MeasRange&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `ALTNOTSTUFF&`<br>5. `MeasRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61048` | 932 | method | hidden | `StaffSpec::GetAlternateNotationRange(short, MeasPoint const&, ALTNOTSTUFF&, MeasRange&)` | — | 1. `short`<br>2. `MeasPoint const&`<br>3. `ALTNOTSTUFF&`<br>4. `MeasRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a613ec` | 84 | method | hidden | `StaffSpec::GetStaffSpecInstUUID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61440` | 148 | method | hidden | `StaffSpec::GetInstUUIDAtMeas(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a614d4` | 536 | method | hidden | `StaffSpec::SaveStaffSpec(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a616ec` | 244 | method | hidden | `StaffSpec::LoadShapeNoteList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a617e0` | 488 | method | hidden | `StaffSpec::GetStaffNamePosition(bool, NAMEPOS&) const` | — | 1. `bool`<br>2. `NAMEPOS&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a619c8` | 384 | method | hidden | `StaffSpec::SweepDeleteStaffStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61b48` | 252 | method | hidden | `StaffSpec::CreateTapTempoStaff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61c44` | 220 | method | hidden | `StaffSpec::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61d20` | 128 | method | hidden | `StaffSpec::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61da0` | 140 | method | hidden | `StaffSpec::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61e2c` | 204 | method | hidden | `StaffSpec::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a61ef8` | 284 | method | hidden | `StaffSpec::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62014` | 308 | method | hidden | `StaffSpec::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62148` | 284 | method | hidden | `StaffSpec::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62264` | 404 | C++ function | hidden | `DrawFiveLineStaff(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a623f8` | 40 | constructor | hidden | `StaffSpec_Pre2010b23::StaffSpec_Pre2010b23()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62420` | 100 | method | hidden | `StaffSpec_Pre2010b23::LoadStaffSpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62484` | 96 | method | hidden | `StaffSpec_Pre2010b23::LoadStaffSpec(short, short, int, FinVersion const&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a624e4` | 88 | constructor | hidden | `StaffSpec_Pre2010b23::StaffSpec_Pre2010b23(short, short, int)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6253c` | 712 | method | hidden | `StaffSpec_Pre2010b23::ApplyStyles(short, MeasPoint const&, FinVersion const&)` | — | 1. `short`<br>2. `MeasPoint const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62804` | 24 | method | hidden | `StaffSpec_Pre2010b23::SaveStaffSpec(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6281c` | 100 | constructor | hidden | `StaffSpecList::StaffSpecList(IULIST const&, short, int)` | none (constructor) | 1. `IULIST const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62880` | 288 | method | hidden | `StaffSpecList::LoadStaffSpecList(IULIST const&, short, int)` | — | 1. `IULIST const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a629a0` | 4 | constructor | hidden | `StaffSpecList::StaffSpecList(IULIST const&, short, int)` | none (constructor) | 1. `IULIST const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a629a4` | 136 | constructor | hidden | `StaffSpecList::StaffSpecList(StaffSpecList const&, short, int)` | none (constructor) | 1. `StaffSpecList const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62a2c` | 116 | method | hidden | `StaffSpecList::ReloadStaffSpecList(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62aa0` | 4 | constructor | hidden | `StaffSpecList::StaffSpecList(StaffSpecList const&, short, int)` | none (constructor) | 1. `StaffSpecList const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62aa4` | 80 | method | hidden | `StaffSpecList::CloneStaffSpecList(StaffSpecList const&, short, int)` | — | 1. `StaffSpecList const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62af4` | 296 | method | hidden | `STAFF_TRANSPOSITION::SetDefaultSimplifyKey()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62c1c` | 324 | method | hidden | `STAFF_TRANSPOSITION::ForceTranspositionInConcertPitch() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62d60` | 64 | destructor | hidden | `FinVector<StaffSpec>::~FinVector()`<br>also `StaffSpecList::~StaffSpecList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62da0` | 64 | destructor | hidden | `FinVector<StaffSpec>::~FinVector()`<br>also `StaffSpecList::~StaffSpecList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62de0` | 12 | template instantiation | hidden | `FinVector<StaffSpec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62dec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a62e34` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a62e60` | 100 | library | hidden | `boost::uuids::string_generator::throw_invalid() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a62ec4` | 276 | library | hidden | `boost::uuids::string_generator::get_value(char) const` | — | 1. `char`<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a62fd8` | 92 | library | hidden | `void boost::throw_exception<std::runtime_error>(std::runtime_error const&, boost::source_location const&)` | `void` | 1. `std::runtime_error const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a63034` | 104 | library | hidden | `boost::wrapexcept<std::runtime_error>::wrapexcept(std::runtime_error const&, boost::source_location const&)` | — | 1. `std::runtime_error const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a6309c` | 236 | library | hidden | `boost::wrapexcept<std::runtime_error>::clone() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a63188` | 80 | library | hidden | `boost::wrapexcept<std::runtime_error>::rethrow() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a631d8` | 180 | library | hidden | `boost::wrapexcept<std::runtime_error>::wrapexcept(boost::wrapexcept<std::runtime_error> const&)` | — | 1. `boost::wrapexcept<std::runtime_error> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100a6328c` | 228 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::vector(std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>> const&)` | — | 1. `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a63370` | 84 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a633c4` | 536 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<StaffSpec*>::value && is_constructible<StaffSpec, std::__1::iterator_traits<StaffSpec*>::reference>::value, void>::type std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::assign<StaffSpec*>(StaffSpec*, StaffSpec*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<StaffSpec*>::value && is_constructible<StaffSpec, std::__1::iterator_traits<StaffSpec*>::reference>::value, void>::type` | 1. `StaffSpec*`<br>2. `StaffSpec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a635dc` | 68 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a63620` | 404 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a637b4` | 148 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a63848` | 148 | library | hidden | `std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a638dc` | 212 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>&)` | — | 1. `std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a639b0` | 124 | library | hidden | `std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<StaffSpec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<StaffSpec>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a63a2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63a3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63a4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63a54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63a5c` | 620 | method | hidden | `ftool::chord_tool::ChordAnalysisNoteList::GetChordNotes(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63cc8` | 356 | template instantiation | hidden | `FinVector<ENOTE>::AddItem(ENOTE const&)` | — | 1. `ENOTE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63e2c` | 268 | method | hidden | `ftool::chord_tool::ChordAnalysisNoteList::KillDups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63f38` | 124 | template instantiation | hidden | `FinVector<ENOTE>::Sort(int (*)(ENOTE const*, ENOTE const*), int, int)` | — | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63fb4` | 108 | method | hidden | `ftool::chord_tool::ChordAnalysisNoteList::CmpProc(ENOTE const*, ENOTE const*)` | — | 1. `ENOTE const*`<br>2. `ENOTE const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a64020` | 308 | namespace function | hidden | `ftool::chord_tool::DecipherChordLetter(short, short&, EKeySig const&)` | — | 1. `short`<br>2. `short&`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a64154` | 3,972 | namespace function | hidden | `ftool::chord_tool::AnalyzeNotesForChord(short, short const*, short, ChordAssign*, LearnedChordDef*, EKeySig const&, bool, bool*)` | — | 1. `short`<br>2. `short const*`<br>3. `short`<br>4. `ChordAssign*`<br>5. `LearnedChordDef*`<br>6. `EKeySig const&`<br>7. `bool`<br>8. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a650d8` | 456 | namespace function | hidden | `ftool::chord_tool::MatchChordSuffix(short*, int, EKeySig const&)` | — | 1. `short*`<br>2. `int`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a652a0` | 124 | namespace function | hidden | `ftool::chord_tool::StartMIDIChordAnalysis(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6531c` | 240 | namespace function | hidden | `ftool::chord_tool::StartMIDIChordAnalysis(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6540c` | 128 | namespace function | hidden | `ftool::chord_tool::FinishMIDIChordAnalysis()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6548c` | 524 | namespace function | hidden | `ftool::chord_tool::MIDIChordProc(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65698` | 332 | namespace function | hidden | `ftool::chord_tool::ReceiveMIDIChordData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a657e4` | 20 | namespace function | hidden | `ftool::chord_tool::CleanupMIDIChordAnalysis()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a657f8` | 888 | namespace function | hidden | `ftool::chord_tool::DoChordAnalysis(EHPOINT const&, EKeySig const&, int, edraw::IMTRACKER const&, int)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EKeySig const&`<br>3. `int`<br>4. `edraw::IMTRACKER const&`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65b70` | 68 | namespace function | hidden | `ftool::chord_tool::GetChordMIDIBaseKey()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65bb4` | 276 | namespace function | file-local | `ftool::chord_tool::UpdateViewForChords(ChordAssign const&, unsigned short, short, short)` | — | 1. `ChordAssign const&`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65cc8` | 64 | destructor | hidden | `FinVector<ENOTE>::~FinVector()`<br>also `ftool::chord_tool::ChordAnalysisNoteList::~ChordAnalysisNoteList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65d08` | 512 | namespace function | hidden | `ftool::chord_tool::DoAnalyzeChord(FINREGION const&, ChordAssign&, bool&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `ChordAssign&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65f08` | 12 | namespace function | hidden | `ftool::chord_tool::SetAnalyzingMIDI(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65f14` | 12 | namespace function | hidden | `ftool::chord_tool::GetAnalyzingMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65f20` | 64 | namespace function | hidden | `ftool::chord_tool::GetChordKeySig(EKeySig&)` | — | 1. `EKeySig&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65f60` | 104 | namespace function | hidden | `ftool::chord_tool::DoChordTimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65fc8` | 16 | namespace function | file-local | `ftool::chord_tool::cmpfunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65fd8` | 64 | destructor | hidden | `FinVector<ENOTE>::~FinVector()`<br>also `ftool::chord_tool::ChordAnalysisNoteList::~ChordAnalysisNoteList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a66018` | 12 | template instantiation | hidden | `FinVector<ENOTE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a66024` | 60 | library | hidden | `std::__1::vector<ENOTE, std::__1::allocator<ENOTE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66060` | 448 | library | hidden | `std::__1::vector<ENOTE, std::__1::allocator<ENOTE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66220` | 120 | library | hidden | `std::__1::__split_buffer<ENOTE, std::__1::allocator<ENOTE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ENOTE>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ENOTE>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66298` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a662e0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a6630c` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | `void` | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `std::__1::__wrap_iter<ENOTE*> const&`<br>3. `std::__1::__wrap_iter<ENOTE*> const&`<br>qualifier `::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66818` | 400 | library | hidden | `unsigned int std::__1::__sort3<FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | `unsigned int` | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `std::__1::__wrap_iter<ENOTE*> const&`<br>3. `std::__1::__wrap_iter<ENOTE*> const&`<br>qualifier `::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a669a8` | 308 | library | hidden | `unsigned int std::__1::__sort4<FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | `unsigned int` | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `std::__1::__wrap_iter<ENOTE*> const&`<br>3. `std::__1::__wrap_iter<ENOTE*> const&`<br>qualifier `::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66adc` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, ENOTE*, ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | `unsigned int` | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `std::__1::__wrap_iter<ENOTE*> const&`<br>3. `std::__1::__wrap_iter<ENOTE*> const&`<br>qualifier `::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, ENOTE*, ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66c68` | 244 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | `void` | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `std::__1::__wrap_iter<ENOTE*> const&`<br>3. `std::__1::__wrap_iter<ENOTE*> const&`<br>qualifier `::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66d5c` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | `bool` | 1. `int (*)(ENOTE const*, ENOTE const*)`<br>2. `std::__1::__wrap_iter<ENOTE*> const&`<br>3. `std::__1::__wrap_iter<ENOTE*> const&`<br>qualifier `::'lambda'(ENOTE const&, ENOTE const&)&, ENOTE*>(ENOTE*, ENOTE*, FinVector<ENOTE>::SortWithIterators(int (*)(ENOTE const*, ENOTE const*), std::__1::__wrap_iter<ENOTE*> const&, std::__1::__wrap_iter<ENOTE*> const&)::'lambda'(ENOTE const&, ENOTE const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a66f64` | 184 | constructor | hidden | `InstalledFont::InstalledFont(InstalledFont::ProtectedConstructionParams const&)` | none (constructor) | 1. `InstalledFont::ProtectedConstructionParams const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6701c` | 152 | method | hidden | `InstalledFont::setInstalledFontContext() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a670b4` | 20 | method | hidden | `InstalledFont::isCodePointInLegacyFontSymbolPUA(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a670c8` | 16 | method | hidden | `InstalledFont::isCodePointInASCIIRange(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a670d8` | 292 | constructor | hidden | `InstalledFont::InstalledFontContext::InstalledFontContext(ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager>)` | none (constructor) | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `std::__1::weak_ptr<InstalledFontManager>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a671fc` | 100 | destructor | hidden | `InstalledFont::InstalledFontContext::~InstalledFontContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67260` | 4 | destructor | hidden | `InstalledFont::InstalledFontContext::~InstalledFontContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67264` | 20 | destructor | hidden | `InstalledFont::InstalledFontContext::~InstalledFontContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67278` | 32 | method | hidden | `InstalledFont::InstalledFontContext::getInstalledFontManager() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67298` | 20 | constructor | hidden | `TextRepeatAssign::TextRepeatAssign()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a672ac` | 20 | method | hidden | `TextRepeatAssign::LoadTextRepeatAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a672c0` | 68 | constructor | hidden | `TextRepeatAssign::TextRepeatAssign(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67304` | 48 | constructor | hidden | `TextRepeatAssign::TextRepeatAssign(TextRepeatAssignPre2K5a10 const&)` | none (constructor) | 1. `TextRepeatAssignPre2K5a10 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67334` | 120 | method | hidden | `TextRepeatAssign::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a673ac` | 88 | method | hidden | `TextRepeatAssign::LoadTextRepeatAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67404` | 604 | method | hidden | `TextRepeatAssign::SaveTextRepeatAssign(short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67660` | 28 | method | hidden | `TextRepeatAssign::Exist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6767c` | 12 | method | hidden | `TextRepeatAssign::GetHiddenBit() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67688` | 32 | method | hidden | `TextRepeatAssign::SetHiddenBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a676a8` | 12 | method | hidden | `TextRepeatAssign::IndividualPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a676b4` | 20 | method | hidden | `TextRepeatAssign::SetIndividualPositioningBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a676c8` | 500 | method | hidden | `TextRepeatAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE) const` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a678bc` | 228 | method | hidden | `TextRepeatAssign::CreateTextRepeatAssign(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a679a0` | 60 | method | hidden | `TextRepeatAssign::SetActuate(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a679dc` | 60 | method | hidden | `TextRepeatAssign::SetTarget(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67a18` | 12 | method | hidden | `TextRepeatAssign::SkipIfIgnoringRepeats() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67a24` | 88 | method | hidden | `TextRepeatAssign::SetSkipIfIgnoringRepeats(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67a7c` | 192 | method | hidden | `TextRepeatAssign::IsIndividualPositioningLinked(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67b3c` | 364 | method | hidden | `TextRepeatAssign::SetIndividualPositioning(bool, short, short, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ca8` | 84 | method | hidden | `TextRepeatAssign::GetHidden(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67cfc` | 196 | method | hidden | `TextRepeatAssign::SetHidden(bool, short, short, short, short, bool)` | — | 1. `bool`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67dc0` | 12 | method | hidden | `TextRepeatAssign::MultiplePasses() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67dcc` | 88 | method | hidden | `TextRepeatAssign::SetMultiplePasses(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67e24` | 32 | method | hidden | `TextRepeatAssign::SetMultiplePassesBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67e44` | 12 | method | hidden | `TextRepeatAssign::ResetOnAction() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67e50` | 88 | method | hidden | `TextRepeatAssign::SetResetOnAction(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ea8` | 32 | method | hidden | `TextRepeatAssign::SetResetOnActionBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ec8` | 12 | method | hidden | `TextRepeatAssign::GetAutoUpdateTarget() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67ed4` | 84 | method | hidden | `TextRepeatAssign::SetAutoUpdateTarget(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f28` | 32 | method | hidden | `TextRepeatAssign::SetAutoUpdateTargetBit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f48` | 12 | method | hidden | `TextRepeatAssign::GetTopStaffOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f54` | 32 | method | hidden | `TextRepeatAssign::SetTopStaffOnly(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f74` | 12 | method | hidden | `TextRepeatAssign::GetRepeatTrigger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67f80` | 76 | method | hidden | `TextRepeatAssign::SetRepeatTrigger(RptTrigger)` | — | 1. `RptTrigger` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67fcc` | 20 | method | hidden | `TextRepeatAssign::SetRepeatTriggerBits(RptTrigger)` | — | 1. `RptTrigger` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67fe0` | 12 | method | hidden | `TextRepeatAssign::GetRepeatAction() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67fec` | 76 | method | hidden | `TextRepeatAssign::SetRepeatAction(RptAction)` | — | 1. `RptAction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68038` | 20 | method | hidden | `TextRepeatAssign::SetRepeatActionBits(RptAction)` | — | 1. `RptAction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6804c` | 80 | method | hidden | `TextRepeatAssign::Delete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6809c` | 68 | method | hidden | `TextRepeatAssign::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a680e0` | 148 | method | hidden | `TextRepeatAssign::Sweep(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68174` | 144 | method | hidden | `TextRepeatAssign::SweepBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68204` | 68 | method | hidden | `TextRepeatAssign::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68248` | 48 | method | hidden | `TextRepeatAssign::CountLogIncis(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68278` | 384 | method | hidden | `TextRepeatAssign::GetLinkState(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a683f8` | 260 | method | hidden | `TextRepeatAssign::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a684fc` | 232 | method | hidden | `TextRepeatAssign::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a685e4` | 108 | method | hidden | `TextRepeatAssignLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68650` | 88 | method | hidden | `TextRepeatAssignLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a686a8` | 88 | method | hidden | `TextRepeatAssignLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68700` | 40 | method | hidden | `TextRepeatAssignLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68728` | 12 | constructor | hidden | `TextRepeatAssignPre2K5a10::TextRepeatAssignPre2K5a10()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68734` | 60 | constructor | hidden | `TextRepeatAssignPre2K5a10::TextRepeatAssignPre2K5a10(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68770` | 232 | method | hidden | `TextRepeatAssign::SaveMaskAndData(short, short, short, bool, TextRepeatAssign const&, TextRepeatAssign const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `TextRepeatAssign const&`<br>6. `TextRepeatAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a68858` | 76 | method | hidden | `TextRepeatAssignPre2K5a10::DrawRepeatText(short, int, int, ENIGMAFONT const&, bool, bool, short) const` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `bool`<br>6. `bool`<br>7. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a688a4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_TextRepeatAssign.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:606` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b2461c` | 56 | cold clone | file-local | `fcdlg::DeleteDocController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const (.cold.1)`<br>part of `0x100a5a018` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5a018; range-inference:606` |
| `0x100b24654` | 56 | cold clone | file-local | `fcdlg::StopShareController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const (.cold.1)`<br>part of `0x100a5a588` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5a588; range-inference:606` |
| `0x100b2468c` | 36 | cold clone | file-local | `StaffSpecBase::StaffSpecBase() (.cold.1)`<br>part of `0x100a5b944` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5b944; range-inference:606` |
| `0x100b246b0` | 36 | cold clone | file-local | `StaffSpecBase::InitStaffSpecToDefaults(IU_TRACK_TYPE) (.cold.1)`<br>part of `0x100a5bc08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5bc08; range-inference:606` |
| `0x100b246d4` | 36 | cold clone | file-local | `StaffSpecBase::DoTransposedClef() const (.cold.1)`<br>part of `0x100a5c008` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5c008; range-inference:606` |
| `0x100b246f8` | 36 | cold clone | file-local | `StaffSpecBase::DoTransposedClef() const (.cold.2)`<br>part of `0x100a5c008` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5c008; range-inference:606` |
| `0x100b2471c` | 36 | cold clone | file-local | `StaffSpecBase::GetNoteheadFont() const (.cold.1)`<br>part of `0x100a5d3ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5d3ec; range-inference:606` |
| `0x100b24740` | 36 | cold clone | file-local | `StaffSpecBase::GetNoteheadFont() const (.cold.2)`<br>part of `0x100a5d3ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5d3ec; range-inference:606` |
| `0x100b24764` | 36 | cold clone | file-local | `StaffSpecBase::GetNoteheadFont() const (.cold.3)`<br>part of `0x100a5d3ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5d3ec; range-inference:606` |
| `0x100b24788` | 36 | cold clone | file-local | `StaffSpecBase::DrawStaffLines(int, int, int, short) const (.cold.1)`<br>part of `0x100a5dee8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5dee8; range-inference:606` |
| `0x100b247ac` | 36 | cold clone | file-local | `StaffSpecBase::DrawStaffLines(int, int, int, short) const (.cold.2)`<br>part of `0x100a5dee8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5dee8; range-inference:606` |
| `0x100b247d0` | 36 | cold clone | file-local | `StaffSpecBase::SetStaffSpecToTabDefaults(bool) (.cold.1)`<br>part of `0x100a5ed24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5ed24; range-inference:606` |
| `0x100b247f4` | 36 | cold clone | file-local | `StaffSpecBase::SetupTabStyleData(IInstrumentData const&) (.cold.1)`<br>part of `0x100a5f628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5f628; range-inference:606` |
| `0x100b24818` | 36 | cold clone | file-local | `StaffSpecBase_Pre2010b23::StaffSpecBase_Pre2010b23() (.cold.1)`<br>part of `0x100a5fb04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5fb04; range-inference:606` |
| `0x100b2483c` | 36 | cold clone | file-local | `StaffSpecBase_Pre2010b23::InitStaffSpecToDefaults(IU_TRACK_TYPE) (.cold.1)`<br>part of `0x100a5fc78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a5fc78; range-inference:606` |
| `0x100b24860` | 36 | cold clone | file-local | `StaffSpec::LoadShapeNoteList() const (.cold.1)`<br>part of `0x100a616ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a616ec; range-inference:606` |
| `0x100b24884` | 36 | cold clone | file-local | `StaffSpec::GetStaffNamePosition(bool, NAMEPOS&) const (.cold.1)`<br>part of `0x100a617e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a617e0; range-inference:606` |
| `0x100b248a8` | 36 | cold clone | file-local | `DrawFiveLineStaff(int, int, int) (.cold.1)`<br>part of `0x100a62264` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a62264; range-inference:606` |
| `0x100b248cc` | 36 | cold clone | file-local | `STAFF_TRANSPOSITION::ForceTranspositionInConcertPitch() const (.cold.1)`<br>part of `0x100a62c1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a62c1c; range-inference:606` |
| `0x100b248f0` | 64 | cold clone | file-local | `ftool::chord_tool::AnalyzeNotesForChord(short, short const*, short, ChordAssign*, LearnedChordDef*, EKeySig const&, bool, bool*) (.cold.1)`<br>part of `0x100a64154` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a64154; range-inference:606` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102879d78` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::DeleteDocController` | most functions of `fcdlg::DeleteDocController` are here |  | `N5fcdlg19DeleteDocControllerE` |
| `0x102879d96` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::UpdateControllerBase` | most functions of `fcdlg::UpdateControllerBase` are here |  | `N5fcdlg20UpdateControllerBaseE` |
| `0x102879db5` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::StopShareController` | most functions of `fcdlg::StopShareController` are here |  | `N5fcdlg19StopShareControllerE` |
| `0x102879de0` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GraphicID` | most functions of `GraphicID` are here |  | `9GraphicID` |
| `0x102879e7c` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `StaffSpecBase::DEFAULT_START_IU_TRACK_AUDIO_NUM` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 235) | 1 function (`AddStavesAndUpdate`): read 2 at +0x0 |  |
| `0x102879e7e` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `StaffSpecBase::DEFAULT_START_IU_TRACK_STAFF_NUM` | lies between data placed in this file (other evidence, “most functions of `StaffSpecBase` are here”, pointed to range 345) | 3 functions (`ftool::StaffTool::DoNonSelectionHandleClick`, `AddStavesBase`, …): read 2 at +0x0 |  |
| `0x102879e80` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffSpecList` | most functions of `StaffSpecList` are here |  | `13StaffSpecList` |
| `0x102879e90` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffSpec>` | most functions of `FinVector<StaffSpec>` are here |  | `9FinVectorI9StaffSpecE` |
| `0x102879ea8` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::wrapexcept<std::runtime_error>` | lies between data placed in this file (other evidence, “most functions of `boost::wrapexcept<std::runtime_error>` are here”, pointed to range 545) |  | `N5boost10wrapexceptISt13runtime_errorEE` |
| `0x102879ed0` | ≤ 23 | `__TEXT,__const` | function-local static | hidden | `boost::uuids::string_generator::get_value(char) const::digits_begin` | static in `boost::uuids::string_generator::get_value(char) const` | 1 function (`boost::uuids::string_generator::get_value`): read 1 at +0x0 |  |
| `0x102879ee7` | ≤ 35 | `__TEXT,__const` | function-local static | hidden | `boost::uuids::string_generator::get_value(char) const::values` | static in `boost::uuids::string_generator::get_value(char) const` | 3 functions (`boost::uuids::string_generator::get_value`, `std::__1::__sort<FinVector<ENOTE>::SortWithIterators`, …) |  |
| `0x102879f0a` | ≤ 12 | `__TEXT,__const` | qualified variable | file-local | `ftool::chord_tool::enchanal` | used only by code in this file | 1 function (`ftool::chord_tool::AnalyzeNotesForChord`) |  |
| `0x102879f16` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::chord_tool::ChordAnalysisNoteList` | most functions of `ftool::chord_tool::ChordAnalysisNoteList` are here |  | `N5ftool10chord_tool21ChordAnalysisNoteListE` |
| `0x102879f42` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ENOTE>` | most functions of `FinVector<ENOTE>` are here |  | `9FinVectorI5ENOTEE` |
| `0x102879f55` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstalledFont::InstalledFontContext` | most functions of `InstalledFont::InstalledFontContext` are here |  | `N13InstalledFont20InstalledFontContextE` |
| `0x102879f7d` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextRepeatAssign` | most functions of `TextRepeatAssign` are here |  | `16TextRepeatAssign` |
| `0x102879f90` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextRepeatAssignLib` | most functions of `TextRepeatAssignLib` are here |  | `19TextRepeatAssignLib` |
| `0x10290fe48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::DeleteDocController` | most functions of `fcdlg::DeleteDocController` are here |  | single base: `fcdlg::UpdateControllerBase` (public) |
| `0x10290fe60` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::StopShareController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 5 slots; see Classes |
| `0x10290fe98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::StopShareController` | most functions of `fcdlg::StopShareController` are here |  | single base: `fcdlg::UpdateControllerBase` (public) |
| `0x10290feb0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GraphicID` | virtual functions of `GraphicID` are in this file | 13 functions (`egraf::DLDATA_XGRAPHIC::DLDATA_XGRAPHIC`, `XGraphic::XGraphic`, …) | 1 group, 6 slots; see Classes |
| `0x10290fef0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GraphicID` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 545) | 1 function (`XGraphic::XGraphic`) | no base |
| `0x10290ff00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffSpecList` | most functions of `StaffSpecList` are here | 7 functions (`edraw::StaffSystemInfo::DrawBarlineStack`, `edraw::StaffSystemInfo::StaffSystemInfo`, …) | 1 group, 3 slots; see Classes |
| `0x10290ff28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffSpec>` | most functions of `FinVector<StaffSpec>` are here |  | no base |
| `0x10290ff38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffSpecList` | most functions of `StaffSpecList` are here |  | single base: `FinVector<StaffSpec>` (public) |
| `0x10290ff50` | 72 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::wrapexcept<std::runtime_error>` | used by code in this file only | 2 functions (`boost::throw_exception<std::runtime_error>`, `boost::wrapexcept<std::runtime_error>::rethrow`) | multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `std::runtime_error` (external) (public, offset 8), `boost::exception` (public, offset 24) |
| `0x10290ff98` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::wrapexcept<std::runtime_error>` | used by code in this file only | 3 functions (`boost::wrapexcept<std::runtime_error>::wrapexcept`, `boost::wrapexcept<std::runtime_error>::clone`, …) | 3 groups, 9 slots; see Classes |
| `0x102910010` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffSpec>` | virtual functions of `FinVector<StaffSpec>` are in this file | 12 functions (`edraw::StaffSystemInfo::DrawBarlineStack`, `edraw::StaffSystemInfo::StaffSystemInfo`, …) | 1 group, 3 slots; see Classes |
| `0x102910038` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::chord_tool::ChordAnalysisNoteList` | used by code in this file only | 2 functions (`ftool::chord_tool::DoChordAnalysis`, `ftool::chord_tool::DoAnalyzeChord`) | 1 group, 3 slots; see Classes |
| `0x102910060` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ENOTE>` | most functions of `FinVector<ENOTE>` are here |  | no base |
| `0x102910070` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::chord_tool::ChordAnalysisNoteList` | most functions of `ftool::chord_tool::ChordAnalysisNoteList` are here |  | single base: `FinVector<ENOTE>` (public) |
| `0x102910088` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ENOTE>` | used by code in this file only | 4 functions (`ftool::chord_tool::DoChordAnalysis`, `FinVector<ENOTE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029100b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstalledFont::InstalledFontContext` | used by code in this file only | 2 functions (`InstalledFont::InstalledFontContext::InstalledFontContext`, `InstalledFont::InstalledFontContext::~InstalledFontContext`) | 1 group, 2 slots; see Classes |
| `0x1029100d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstalledFont::InstalledFontContext` | most functions of `InstalledFont::InstalledFontContext` are here |  | no base |
| `0x1029100e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextRepeatAssign` | virtual functions of `TextRepeatAssign` are in this file | 12 functions (`PasteRepeats`, `eplay::RepeatPlayRecord::RepeatPlayRecord`, …) | 1 group, 3 slots; see Classes |
| `0x102910108` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextRepeatAssign` | most functions of `TextRepeatAssign` are here |  | single base: `SEPARATE_USER` (public) |
| `0x102910120` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextRepeatAssignLib` | virtual functions of `TextRepeatAssignLib` are in this file | 4 functions (`ClipOthers`, `PasteRepeats`, …) | 1 group, 6 slots; see Classes |
| `0x10295b218` | ≤ 1,024 | `__DATA,__data` | static member | hidden | `CRCGenerator::s_arrdwCrc32Table` | used by code in this file only | 1 function (`CRCGenerator::AddString`) |  |
| `0x10295b618` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `g_nScrollViewStyleFirstStaffDrop` | used only by code in this file | 2 functions (`SetScrollViewStyleFirstStaffDrop`, `GetScrollViewStyleFirstStaffDrop`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x10295b620` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `boost::uuids::string_generator::get_value(char) const::digits_len` | static in `boost::uuids::string_generator::get_value(char) const` | 1 function (`boost::uuids::string_generator::get_value`): read 8 at +0x0 |  |
| `0x10295b628` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `boost::uuids::string_generator::get_value(char) const::digits_end` | static in `boost::uuids::string_generator::get_value(char) const` | 1 function (`boost::uuids::string_generator::get_value`): read 8 at +0x0; write 8 at +0x0 |  |
| `0x10295b630` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for boost::uuids::string_generator::get_value(char) const::digits_end` | static in `boost::uuids::string_generator::get_value(char) const` | 1 function (`boost::uuids::string_generator::get_value`) |  |
| `0x10295b638` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<StaffStyleAssignRec>::operator[](int) const::dummy` | static in `FinVector<StaffStyleAssignRec>::operator[](int) const` | 1 function (`FinVector<StaffStyleAssignRec>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 2 at +0xc; write 4 at +0xe; write 2 at +0x12; write 4 at +0x14; … |  |
| `0x10295b658` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<StaffStyleAssignRec>::operator[](int) const::dummy` | static in `FinVector<StaffStyleAssignRec>::operator[](int) const` | 1 function (`FinVector<StaffStyleAssignRec>::operator[]`) |  |
| `0x102b9c284` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_crypthead.calls` | used only by code in this file | 1 function (`_zipOpenNewFileInZip3`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9c288` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `ylineadj` | used only by code in this file | 2 functions (`SetTopStaffLinePos`, `GetTopStaffLinePos`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9c290` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::hPrevCapture` | used only by code in this file | 2 functions (`ftool::chord_tool::StartMIDIChordAnalysis`, `ftool::chord_tool::FinishMIDIChordAnalysis`): read 16 at +0x0 | zero-filled |
| `0x102b9c2a0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::AnalyzingMIDI` | used only by code in this file | 7 functions (`ftool::chord_tool::StartMIDIChordAnalysis`, `ftool::chord_tool::FinishMIDIChordAnalysis`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9c2a8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::pChordKeySig` | used only by code in this file | 4 functions (`ftool::chord_tool::StartMIDIChordAnalysis`, `ftool::chord_tool::FinishMIDIChordAnalysis`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9c2b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c2c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c2d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c2e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c2f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c300` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c310` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c320` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c3a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c3b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c3d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c3e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c3f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9c400` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssign.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::StopShareController`

Vtable `0x10290fe60`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `fcdlg::UpdateControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `fcdlg::StopShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 3 | function `fcdlg::StopShareController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 4 | function `fcdlg::StopShareController::DoActionForYes(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `GraphicID`

Vtable `0x10290feb0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `GraphicID::LoadRecord(TGRAPHIC&) const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 3 | function `GraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 4 | function `GraphicID::CreateRecord(TGRAPHIC const&)` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 5 | function `GraphicID::DeleteRecord() const` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `StaffSpecList`

Vtable `0x10290ff00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<StaffSpec>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffSpec>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 1 | function `FinVector<StaffSpec>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 2 | function `FinVector<StaffSpec>::SetSize(int)` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `boost::wrapexcept<std::runtime_error>`

Vtable `0x10290ff98`, 120 bytes, 3 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `std::runtime_error` (external) (public, offset 8), `boost::exception` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::wrapexcept<std::runtime_error>::clone() const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 1 | function `boost::wrapexcept<std::runtime_error>::rethrow() const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 2 | function `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 3 | function `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |
| 2 (24) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 2 (24) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |

</details>
### `FinVector<StaffSpec>`

Vtable `0x102910010`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffSpec>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 1 | function `FinVector<StaffSpec>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 2 | function `FinVector<StaffSpec>::SetSize(int)` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `ftool::chord_tool::ChordAnalysisNoteList`

Vtable `0x102910038`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<ENOTE>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ENOTE>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 1 | function `FinVector<ENOTE>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 2 | function `FinVector<ENOTE>::SetSize(int)` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `FinVector<ENOTE>`

Vtable `0x102910088`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ENOTE>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 1 | function `FinVector<ENOTE>::~FinVector()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 2 | function `FinVector<ENOTE>::SetSize(int)` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `InstalledFont::InstalledFontContext`

Vtable `0x1029100b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `InstalledFont::InstalledFontContext::~InstalledFontContext()` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 1 | function `InstalledFont::InstalledFontContext::~InstalledFontContext()` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `TextRepeatAssign`

Vtable `0x1029100e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `SEPARATE_USER` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TextRepeatAssign::IsIndividualPositioningLinked(short, short) const` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `TextRepeatAssignLib`

Vtable `0x102910120`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TextRepeatAssignLib::ReadLibRecord(LIBFILE&)` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 3 | function `TextRepeatAssignLib::WriteLibRecord(LIBFILE&) const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 4 | function `TextRepeatAssignLib::CloneLibPacket() const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 5 | function `TextRepeatAssignLib::ReverseBytes()` | [606](606-TextRepeatAssign.cpp.md) |

</details>
