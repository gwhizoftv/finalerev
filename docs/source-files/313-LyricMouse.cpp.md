# LyricMouse.cpp

[Index](../SOURCE-FILES.md) · range 313 of 635 · previous: [MusicSharingDlg.cpp](312-MusicSharingDlg.cpp.md) · next: [SelectDialog.cpp](314-SelectDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10056836c` |
| End (exclusive) | `0x100570ef8` |
| Bytes | 35,724 |
| Functions | 196 (200 names) |
| Static initializer | `__GLOBAL__sub_I_LyricMouse.cpp` at `0x100570cb4`, 580 bytes |
| Types | static initializer 1, constructor 3, destructor 25, method 87, operator 3, namespace function 29, C++ function 7, C function 9, thunk 12, template instantiation 7, library 13 |
| Linkage | hidden 180, file-local 16 |
| Main owners | `edb::TextTagList` 24, `edb::TextNumberList` 24, `ftool::lyric_tool` 22, (unqualified) 17, `edb::eDocList` 11 |
| Cold parts at the end of the code | 13 (500 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10056836c` | 140 | method | hidden | `STGRAF::SaveAllTgrafs(bool)` |
| `0x1005683f8` | 1,628 | method | hidden | `TGRAF::SaveTGRAF(short, short, short, GFHOLD*, unsigned short, bool, bool, TEMPOTAP_COERCE_TYPE, EntryUnlinkableItems)` |
| `0x100568a54` | 188 | method | hidden | `STGRAF::SaveSpecifiedTgrafs(bool const*, short)` |
| `0x100568b10` | 60 | method | hidden | `STGRAF::Clear()` |
| `0x100568b4c` | 256 | method | hidden | `LTGRAF::tgf_ENTRY(int, int, EntryUnlinkableItems)` |
| `0x100568c4c` | 992 | method | hidden | `TGRAF::CoerceTapTempoTGRAF(short, short, bool)` |
| `0x10056902c` | 208 | namespace function | hidden | `eedit::GetFramesEntryBounds(short, short, short, int*, int*)` |
| `0x1005690fc` | 128 | method | hidden | `LTGRAF::ClipFrame() const` |
| `0x10056917c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10056918c` | 80 | method | hidden | `edb::eDocList::next_text(short, short, bool) const` |
| `0x1005691dc` | 80 | method | hidden | `edb::eDocList::get_text(short, short) const` |
| `0x10056922c` | 80 | method | hidden | `edb::eDocList::get_text(short, short, FinString&) const` |
| `0x10056927c` | 196 | method | hidden | `edb::eDocList::append_text(short, short, char const*, int)` |
| `0x100569340` | 188 | method | hidden | `edb::eDocList::put_text(short, short, char const*)` |
| `0x1005693fc` | 84 | method | hidden | `edb::eDocList::DeleteRawText(short, short)` |
| `0x100569450` | 168 | method | hidden | `edb::eDocList::CopyRawTextBlock(short, short)` |
| `0x1005694f8` | 168 | method | hidden | `edb::eDocList::CreateRawTextBlock(char const*, short)` |
| `0x1005695a0` | 80 | method | hidden | `edb::eDocList::DoesRawTextBlockExist(short, short) const` |
| `0x1005695f0` | 80 | method | hidden | `edb::eDocList::GetNewTextBlockNumber(short) const` |
| `0x100569640` | 80 | method | hidden | `edb::eDocList::GetTextRecordCount() const` |
| `0x100569690` | 92 | method | hidden | `edb::TextTagList::next_text(short, short, bool) const` |
| `0x1005696ec` | 88 | method | hidden | `edb::TextTagList::get_text(short, short) const` |
| `0x100569744` | 92 | method | hidden | `edb::TextTagList::get_text(short, short, FinString&) const` |
| `0x1005697a0` | 340 | method | hidden | `edb::TextTagList::append_text(short, short, char const*, int, edb::UndoTransactionList*)` |
| `0x1005698f4` | 324 | method | hidden | `edb::TextTagList::put_text(short, short, char const*, edb::UndoTransactionList*)` |
| `0x100569a38` | 84 | method | hidden | `edb::TextTagList::DeleteRawText(short, short, edb::UndoTransactionList*)` |
| `0x100569a8c` | 84 | method | hidden | `edb::TextTagList::CopyRawTextBlock(short, short, edb::UndoTransactionList*)` |
| `0x100569ae0` | 324 | method | hidden | `edb::TextTagList::CreateRawTextBlock(char const*, short, edb::UndoTransactionList*)` |
| `0x100569c24` | 88 | method | hidden | `edb::TextTagList::DoesRawTextBlockExist(short, short) const` |
| `0x100569c7c` | 8 | method | hidden | `edb::eDocRec::UndoSystem_CreateTextRecord(short, short, FinString const&)` |
| `0x100569c84` | 316 | method | hidden | `edb::TextTagList::UndoSystem_CreateTextRecord(short, short, FinString const&)` |
| `0x100569dc0` | 8 | method | hidden | `edb::eDocRec::UndoSystem_SaveTextRecord(short, short, FinString const&)` |
| `0x100569dc8` | 316 | method | hidden | `edb::TextTagList::UndoSystem_SaveTextRecord(short, short, FinString const&)` |
| `0x100569f04` | 8 | method | hidden | `edb::eDocRec::UndoSystem_DeleteTextRecord(short, short)` |
| `0x100569f0c` | 88 | method | hidden | `edb::TextTagList::UndoSystem_DeleteTextRecord(short, short)` |
| `0x100569f64` | 96 | method | hidden | `edb::TextTagList::GetNewTextBlockNumber(short) const` |
| `0x100569fc4` | 148 | method | hidden | `edb::TextTagList::GetRecordCount() const` |
| `0x10056a058` | 404 | template instantiation | hidden | `FinVector<edb::TextTagRecord>::AddItem(edb::TextTagRecord const&)` |
| `0x10056a1ec` | 60 | destructor | hidden | `edb::TextTagRecord::~TextTagRecord()` |
| `0x10056a228` | 36 | method | hidden | `edb::TextTagList::DeleteAllTextRecords()` |
| `0x10056a24c` | 148 | method | hidden | `edb::TextTagList::GetObjectSize() const` |
| `0x10056a2e0` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetObjectSize() const` |
| `0x10056a2e8` | 176 | method | hidden | `edb::TextTagList::GetObjectSlack() const` |
| `0x10056a398` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetObjectSlack() const` |
| `0x10056a3a0` | 148 | method | hidden | `edb::TextTagList::GetObjectCount() const` |
| `0x10056a434` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetObjectCount() const` |
| `0x10056a43c` | 8 | thunk | hidden | `non-virtual thunk to edb::TextTagList::GetRecordCount() const` |
| `0x10056a444` | 300 | method | hidden | `edb::TextNumberList::next_text(short, bool) const` |
| `0x10056a570` | 260 | method | hidden | `edb::TextNumberList::get_text(short) const` |
| `0x10056a674` | 236 | method | hidden | `edb::TextNumberList::get_text(short, FinString&) const` |
| `0x10056a760` | 288 | method | hidden | `edb::TextNumberList::append_text(short, short, char const*, int, edb::UndoTransactionList*)` |
| `0x10056a880` | 296 | method | hidden | `edb::TextNumberList::put_text(short, short, char const*, edb::UndoTransactionList*)` |
| `0x10056a9a8` | 292 | method | hidden | `edb::TextNumberList::DeleteRawText(short, short, edb::UndoTransactionList*)` |
| `0x10056aacc` | 380 | method | hidden | `edb::TextNumberList::CopyRawTextBlock(short, short, edb::UndoTransactionList*)` |
| `0x10056ac48` | 228 | method | hidden | `edb::TextNumberList::CreateRawTextBlock(char const*, short, edb::UndoTransactionList*)` |
| `0x10056ad2c` | 160 | method | hidden | `edb::TextNumberList::DoesRawTextBlockExist(short) const` |
| `0x10056adcc` | 280 | method | hidden | `edb::TextNumberList::UndoSystem_CreateTextRecord(short, FinString const&)` |
| `0x10056aee4` | 280 | method | hidden | `edb::TextNumberList::UndoSystem_SaveTextRecord(short, FinString const&)` |
| `0x10056affc` | 184 | method | hidden | `edb::TextNumberList::UndoSystem_DeleteTextRecord(short)` |
| `0x10056b0b4` | 96 | method | hidden | `edb::TextNumberList::GetNewTextBlockNumber() const` |
| `0x10056b114` | 28 | method | hidden | `edb::TextTagRecord::GetObjectSize() const` |
| `0x10056b130` | 148 | method | hidden | `edb::TextNumberList::GetObjectSize() const` |
| `0x10056b1c4` | 28 | method | hidden | `edb::TextTagRecord::GetObjectCount() const` |
| `0x10056b1e0` | 148 | method | hidden | `edb::TextNumberList::GetObjectCount() const` |
| `0x10056b274` | 8 | method | hidden | `edb::TextTagRecord::GetObjectSlack() const` |
| `0x10056b27c` | 172 | method | hidden | `edb::TextNumberList::GetObjectSlack() const` |
| `0x10056b328` | 8 | method | hidden | `edb::TextTagRecord::GetRecordCount() const` |
| `0x10056b330` | 148 | method | hidden | `edb::TextNumberList::GetRecordCount() const` |
| `0x10056b3c4` | 344 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::GTESearch(int (*)(edb::TextNumberRecord const*, edb::TextNumberRecord const*), edb::TextNumberRecord const&, edb::TextNumberRecord*, bool&) const` |
| `0x10056b51c` | 16 | method | hidden | `edb::TextNumberList::cmpProc(edb::TextNumberRecord const*, edb::TextNumberRecord const*)` |
| `0x10056b52c` | 48 | destructor | hidden | `edb::TextNumberRecord::~TextNumberRecord()` |
| `0x10056b55c` | 184 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::InsertItem(int, edb::TextNumberRecord const&)` |
| `0x10056b614` | 588 | method | hidden | `edb::TextNumberRecord::append_text(short, short, char const*, int, edb::UndoTransactionList*)` |
| `0x10056b860` | 252 | method | hidden | `edb::TextNumberRecord::put_text(short, short, char const*, edb::UndoTransactionList*, bool)` |
| `0x10056b95c` | 184 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::DeleteItem(int)` |
| `0x10056ba14` | 112 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::PutItem(int, edb::TextNumberRecord const&)` |
| `0x10056ba84` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetObjectSize() const` |
| `0x10056ba8c` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetObjectSlack() const` |
| `0x10056ba94` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetObjectCount() const` |
| `0x10056ba9c` | 8 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::GetRecordCount() const` |
| `0x10056baa4` | 60 | operator | hidden | `edb::TextNumberRecord::operator=(edb::TextNumberRecord const&)` |
| `0x10056bae0` | 8 | method | hidden | `edb::TextNumberRecord::GetObjectSize() const` |
| `0x10056bae8` | 8 | method | hidden | `edb::TextNumberRecord::GetObjectSlack() const` |
| `0x10056baf0` | 8 | method | hidden | `edb::TextNumberRecord::GetObjectCount() const` |
| `0x10056baf8` | 8 | method | hidden | `edb::TextNumberRecord::GetRecordCount() const` |
| `0x10056bb00` | 172 | C++ function | hidden | `scan_keywrd(unsigned short const*, unsigned short*, short)` |
| `0x10056bbac` | 164 | C++ function | hidden | `scan_char(char const**, char)` |
| `0x10056bc50` | 116 | C++ function | hidden | `scan_char(unsigned short const**, unsigned short)` |
| `0x10056bcc4` | 24 | C++ function | hidden | `scan_rparen(char const*)` |
| `0x10056bcdc` | 24 | C++ function | hidden | `scan_rparen(unsigned short const*)` |
| `0x10056bcf4` | 96 | C++ function | hidden | `strip_space(char const*)` |
| `0x10056bd54` | 76 | C++ function | hidden | `strip_space(unsigned short const*)` |
| `0x10056bda0` | 168 | namespace function | hidden | `edb::ConvertTagsToAsciiText(short, unsigned char const*, FinUString&, bool)` |
| `0x10056be48` | 288 | namespace function | hidden | `edb::ConvertTagsToAsciiText(short, unsigned short const*, FinUString&, bool)` |
| `0x10056bf68` | 548 | namespace function | hidden | `edb::GetDefaultTextStyle(short, TEXTSTYLE&)` |
| `0x10056c18c` | 208 | namespace function | hidden | `edb::GetTextAndAsciiTags(short, short, FinUString&, bool)` |
| `0x10056c25c` | 408 | namespace function | hidden | `edb::GetStrippedText(short, short, FinUString&)` |
| `0x10056c3f4` | 1,268 | namespace function | hidden | `edb::ConvertFontNamesFromNativeToUnicode(FinUString&, unsigned short const*, int)` |
| `0x10056c8e8` | 48 | destructor | hidden | `edb::TextNumberRecord::~TextNumberRecord()` |
| `0x10056c918` | 52 | destructor | hidden | `FinVector<edb::TextNumberRecord>::~FinVector()`<br>also `edb::TextNumberList::~TextNumberList()` |
| `0x10056c94c` | 52 | destructor | hidden | `FinVector<edb::TextNumberRecord>::~FinVector()`<br>also `edb::TextNumberList::~TextNumberList()` |
| `0x10056c980` | 24 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::~TextNumberList()` |
| `0x10056c998` | 56 | thunk | hidden | `non-virtual thunk to edb::TextNumberList::~TextNumberList()` |
| `0x10056c9d0` | 60 | destructor | hidden | `edb::TextTagRecord::~TextTagRecord()` |
| `0x10056ca0c` | 52 | destructor | hidden | `FinVector<edb::TextTagRecord>::~FinVector()`<br>also `edb::TextTagList::~TextTagList()` |
| `0x10056ca40` | 52 | destructor | hidden | `FinVector<edb::TextTagRecord>::~FinVector()`<br>also `edb::TextTagList::~TextTagList()` |
| `0x10056ca74` | 24 | thunk | hidden | `non-virtual thunk to edb::TextTagList::~TextTagList()` |
| `0x10056ca8c` | 56 | thunk | hidden | `non-virtual thunk to edb::TextTagList::~TextTagList()` |
| `0x10056cac4` | 112 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::GetItem(int, edb::TextNumberRecord&) const` |
| `0x10056cb34` | 296 | library | file-local | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::push_back(edb::TextNumberRecord const&)` |
| `0x10056cc5c` | 732 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::insert(std::__1::__wrap_iter<edb::TextNumberRecord const*>, edb::TextNumberRecord const&)` |
| `0x10056cf38` | 232 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__move_range(edb::TextNumberRecord*, edb::TextNumberRecord*, edb::TextNumberRecord*)` |
| `0x10056d020` | 280 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>&, edb::TextNumberRecord*)` |
| `0x10056d138` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<edb::TextNumberRecord*>>::value, void>::type std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>::__construct_at_end<std::__1::move_iterator<edb::TextNumberRecord*>>(std::__1::move_iterator<edb::TextNumberRecord*>, std::__1::move_iterator<edb::TextNumberRecord*>)` |
| `0x10056d1b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10056d1c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10056d1d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10056d1dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10056d1e4` | 20 | constructor | hidden | `PresetGlob::PresetGlob()` |
| `0x10056d1f8` | 80 | operator | hidden | `PresetGlob::operator=(PresetGlob const&)` |
| `0x10056d248` | 60 | destructor | hidden | `PresetGlob::~PresetGlob()` |
| `0x10056d284` | 60 | destructor | hidden | `PresetGlob::~PresetGlob()` |
| `0x10056d2c0` | 56 | destructor | hidden | `PresetGlob::~PresetGlob()` |
| `0x10056d2f8` | 76 | method | hidden | `PresetGlob::Allocate(unsigned long)` |
| `0x10056d344` | 112 | method | hidden | `PresetGlob::SetGlob(unsigned char const*, unsigned long)` |
| `0x10056d3b4` | 240 | method | hidden | `VirtualInstrumentPresetGlob::SetGlob(ComponentInstanceRecord*)` |
| `0x10056d4a4` | 60 | destructor | hidden | `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` |
| `0x10056d4e0` | 56 | destructor | hidden | `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` |
| `0x10056d518` | 4 | method | hidden | `VirtualInstrumentPresetGlob::SetGlob(unsigned char const*, unsigned long)` |
| `0x10056d51c` | 172 | method | hidden | `ftool::lyric_tool::LyricDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x10056d5c8` | 120 | method | hidden | `ftool::lyric_tool::LyricDragHelper::MoveSelectedLyricHandles(int, int)` |
| `0x10056d640` | 1,832 | namespace function | file-local | `ftool::lyric_tool::DrawSelectedLyrics(UpdateRectList*, bool)` |
| `0x10056dd68` | 80 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::UpdateTrackMouseCallback(int)` |
| `0x10056ddb8` | 108 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::MoveSelectedLyricExtHandles(int)` |
| `0x10056de24` | 612 | namespace function | hidden | `ftool::lyric_tool::LyShiftEvent(short, short, EHPOINT const&, bool, short&, short&)` |
| `0x10056e088` | 68 | namespace function | hidden | `ftool::lyric_tool::SetLyricCursorForBaseline(EHPOINT const&)` |
| `0x10056e0cc` | 52 | namespace function | hidden | `ftool::lyric_tool::UpdateLyricBaselineWnd()` |
| `0x10056e100` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricBaselineIndivDisplacement()` |
| `0x10056e10c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricBaselinePos()` |
| `0x10056e118` | 116 | namespace function | hidden | `ftool::lyric_tool::DidLyricBaselineContextMenu(TM_MOUSECLICK_DATA const&)` |
| `0x10056e18c` | 12 | namespace function | hidden | `ftool::lyric_tool::DestroyLyricBaselineWnd()` |
| `0x10056e198` | 484 | namespace function | hidden | `ftool::lyric_tool::RefreshLyricBaselineWnd(bool)` |
| `0x10056e37c` | 68 | namespace function | hidden | `ftool::lyric_tool::MoveLyricBaseline(int, bool)` |
| `0x10056e3c0` | 3,644 | namespace function | hidden | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&)` |
| `0x10056f1fc` | 552 | namespace function | hidden | `ftool::lyric_tool::LyOnPage_MouseClickTask(TM_MOUSECLICK_DATA const&)` |
| `0x10056f424` | 152 | namespace function | hidden | `ftool::lyric_tool::CloneLyrics(FINMUSICPOINT const&)` |
| `0x10056f4bc` | 140 | namespace function | hidden | `ftool::lyric_tool::ProcessClickInLyricBaseline(TM_MOUSECLICK_DATA const&)` |
| `0x10056f548` | 472 | namespace function | hidden | `ftool::lyric_tool::LyricDragBegin(TM_ITEM_DRAG_BEGIN_DATA&, ftool::lyric_tool::LyricMode&)` |
| `0x10056f720` | 76 | namespace function | hidden | `ftool::lyric_tool::LyricDrag(TM_ITEM_DRAG_DATA const&)` |
| `0x10056f76c` | 200 | namespace function | hidden | `ftool::lyric_tool::LyricDragEnd(TM_ITEM_DRAG_END_DATA&, ftool::lyric_tool::LyricMode)` |
| `0x10056f834` | 124 | namespace function | hidden | `ftool::lyric_tool::SetupLyricBaseline(int)` |
| `0x10056f8b0` | 48 | namespace function | hidden | `ftool::lyric_tool::GetLyricBaselineMargins()` |
| `0x10056f8e0` | 168 | namespace function | hidden | `ftool::lyric_tool::LYAdjust_RMouseUpTask(TM_MOUSECLICK_DATA const&)` |
| `0x10056f988` | 276 | operator | hidden | `FinVector<egraf::EOBJDATA>::operator[](int)` |
| `0x10056fa9c` | 52 | destructor | hidden | `FinVector<egraf::EOBJDATA>::~FinVector()` |
| `0x10056fad0` | 52 | destructor | hidden | `FinVector<egraf::EOBJDATA>::~FinVector()` |
| `0x10056fb04` | 12 | template instantiation | hidden | `FinVector<egraf::EOBJDATA>::SetSize(int)` |
| `0x10056fb10` | 124 | library | hidden | `std::__1::vector<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::resize(unsigned long)` |
| `0x10056fb8c` | 340 | library | hidden | `std::__1::vector<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::__append(unsigned long)` |
| `0x10056fce0` | 148 | library | hidden | `std::__1::vector<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::__swap_out_circular_buffer(std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>&)` |
| `0x10056fd74` | 120 | library | hidden | `std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<egraf::EOBJDATA>&)` |
| `0x10056fdec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10056fe34` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10056fe60` | 76 | library | hidden | `std::__1::__split_buffer<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>&>::~__split_buffer()` |
| `0x10056feac` | 88 | library | hidden | `std::__1::__vector_base<egraf::EOBJDATA, std::__1::allocator<egraf::EOBJDATA>>::~__vector_base()` |
| `0x10056ff04` | 488 | namespace function | file-local | `ftool::lyric_tool::LyClick_AssignSyll(int, bool)` |
| `0x1005700ec` | 400 | namespace function | file-local | `ftool::lyric_tool::SyncSelectionObjectIDs()` |
| `0x10057027c` | 4 | destructor | hidden | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` |
| `0x100570280` | 76 | method | hidden | `ftool::FinaleTool::DoWordExtEditInit()` |
| `0x1005702cc` | 96 | constructor | hidden | `ftool::lyric_tool::LyricExtDragger::LyricExtDragger(FinVector<EOBJID> const&)` |
| `0x10057032c` | 20 | destructor | hidden | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` |
| `0x100570340` | 112 | method | hidden | `ftool::lyric_tool::LyricExtDragger::UpdateStartDrag()` |
| `0x1005703b0` | 84 | method | hidden | `ftool::lyric_tool::LyricExtDragger::UpdateEndDrag()` |
| `0x100570404` | 92 | method | hidden | `ftool::lyric_tool::LyricExtDragger::UpdateTrackMouseCallback()` |
| `0x100570460` | 80 | destructor | hidden | `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` |
| `0x1005704b0` | 80 | destructor | hidden | `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` |
| `0x100570500` | 68 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::UpdateStartDrag()` |
| `0x100570544` | 264 | method | hidden | `ftool::lyric_tool::LyricExtDragHelper::UpdateEndDrag()` |
| `0x10057064c` | 96 | destructor | hidden | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` |
| `0x1005706ac` | 52 | destructor | hidden | `ftool::lyric_tool::LyricDragger::~LyricDragger()` |
| `0x1005706e0` | 124 | constructor | hidden | `ftool::lyric_tool::LyricDragger::LyricDragger(FinVector<EOBJID> const&)` |
| `0x10057075c` | 56 | destructor | hidden | `ftool::lyric_tool::LyricDragger::~LyricDragger()` |
| `0x100570794` | 116 | method | hidden | `ftool::lyric_tool::LyricDragger::UpdateStartDrag()` |
| `0x100570808` | 84 | method | hidden | `ftool::lyric_tool::LyricDragger::UpdateEndDrag()` |
| `0x10057085c` | 88 | method | hidden | `ftool::lyric_tool::LyricDragger::UpdateTrackMouseCallback()` |
| `0x1005708b4` | 148 | method | hidden | `ftool::lyric_tool::LyricDragHelper::UpdateStartDrag()` |
| `0x100570948` | 144 | method | hidden | `ftool::lyric_tool::LyricDragHelper::UpdateEndDrag()` |
| `0x1005709d8` | 544 | method | hidden | `ftool::lyric_tool::LyricDragHelper::ApplySelectedLyricOffsets()` |
| `0x100570bf8` | 4 | destructor | hidden | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` |
| `0x100570bfc` | 116 | destructor | hidden | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` |
| `0x100570c70` | 20 | destructor | hidden | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` |
| `0x100570c84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100570c94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100570ca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100570cac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100570cb4` | 580 | static initializer | file-local | `__GLOBAL__sub_I_LyricMouse.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12f34` | 52 | cold clone | file-local | `TGRAF::SaveTGRAF(short, short, short, GFHOLD*, unsigned short, bool, bool, TEMPOTAP_COERCE_TYPE, EntryUnlinkableItems) (.cold.1)`<br>part of `0x1005683f8` |
| `0x100b12f68` | 52 | cold clone | file-local | `TGRAF::CoerceTapTempoTGRAF(short, short, bool) (.cold.1)`<br>part of `0x100568c4c` |
| `0x100b12f9c` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.1)`<br>part of `0x10056bf68` |
| `0x100b12fc0` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.2)`<br>part of `0x10056bf68` |
| `0x100b12fe4` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.3)`<br>part of `0x10056bf68` |
| `0x100b13008` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.4)`<br>part of `0x10056bf68` |
| `0x100b1302c` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.5)`<br>part of `0x10056bf68` |
| `0x100b13050` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.6)`<br>part of `0x10056bf68` |
| `0x100b13074` | 36 | cold clone | file-local | `edb::GetDefaultTextStyle(short, TEXTSTYLE&) (.cold.7)`<br>part of `0x10056bf68` |
| `0x100b13098` | 36 | cold clone | file-local | `ftool::lyric_tool::DrawSelectedLyrics(UpdateRectList*, bool) (.cold.1)`<br>part of `0x10056d640` |
| `0x100b130bc` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&) (.cold.1)`<br>part of `0x10056e3c0` |
| `0x100b130e0` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&) (.cold.2)`<br>part of `0x10056e3c0` |
| `0x100b13104` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&) (.cold.3)`<br>part of `0x10056e3c0` |
