# RPROTS.CPP

[Index](../SOURCE-FILES.md) · range 618 of 635 · previous: [InstrumentJunctionDialog.cpp](617-InstrumentJunctionDialog.cpp.md) · next: [LearnedChordDefMarkup.cpp](619-LearnedChordDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a8dc00` |
| End (exclusive) | `0x100a9f77c` |
| Bytes | 72,572 |
| Functions | 147 (147 names) |
| Static initializer | `__GLOBAL__sub_I_RPROTS.CPP` at `0x100a9f52c`, 592 bytes |
| Types | static initializer 1, constructor 6, destructor 9, method 47, namespace function 11, C++ function 31, C function 4, Objective-C method 15, thunk 8, library 15 |
| Linkage | hidden 81, file-local 66 |
| Main owners | (unqualified) 36, `ftool::RepeatTool` 19, `ZipArchive` 15, `edlg` 11, `RepeatSelection` 9 |
| Cold parts at the end of the code | 13 (468 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a8dc00` | 60 | Objective-C method | file-local | `-[ZipArchive init]` |
| `0x100a8dc3c` | 84 | Objective-C method | file-local | `-[ZipArchive dealloc]` |
| `0x100a8dc90` | 64 | Objective-C method | file-local | `-[ZipArchive CreateZipFile2:]` |
| `0x100a8dcd0` | 16 | Objective-C method | file-local | `-[ZipArchive CreateZipFile2:Password:]` |
| `0x100a8dce0` | 816 | Objective-C method | file-local | `-[ZipArchive addFileToZip:newname:]` |
| `0x100a8e010` | 60 | Objective-C method | file-local | `-[ZipArchive CloseZipFile2]` |
| `0x100a8e04c` | 108 | Objective-C method | file-local | `-[ZipArchive UnzipOpenFile:]` |
| `0x100a8e0b8` | 16 | Objective-C method | file-local | `-[ZipArchive UnzipOpenFile:Password:]` |
| `0x100a8e0c8` | 2,272 | Objective-C method | file-local | `-[ZipArchive UnzipFileTo:overWrite:toStreams:filePrefixesToIgnore:]` |
| `0x100a8e9a8` | 348 | constructor | hidden | `Namedostringstream::Namedostringstream(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a8eb04` | 48 | Objective-C method | file-local | `-[ZipArchive UnzipCloseFile]` |
| `0x100a8eb34` | 92 | Objective-C method | file-local | `-[ZipArchive OutputErrorMessage:]` |
| `0x100a8eb90` | 96 | Objective-C method | file-local | `-[ZipArchive OverWrite:]` |
| `0x100a8ebf0` | 196 | Objective-C method | file-local | `-[ZipArchive Date1980]` |
| `0x100a8ecb4` | 8 | Objective-C method | file-local | `-[ZipArchive delegate]` |
| `0x100a8ecbc` | 8 | Objective-C method | file-local | `-[ZipArchive setDelegate:]` |
| `0x100a8ecc4` | 136 | library | hidden | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` |
| `0x100a8ed4c` | 136 | library | hidden | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` |
| `0x100a8edd4` | 140 | thunk | hidden | `non-virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` |
| `0x100a8ee60` | 148 | thunk | hidden | `non-virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` |
| `0x100a8eef4` | 148 | thunk | hidden | `virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` |
| `0x100a8ef88` | 156 | thunk | hidden | `virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` |
| `0x100a8f024` | 52 | destructor | hidden | `Namedostringstream::~Namedostringstream()` |
| `0x100a8f058` | 52 | destructor | hidden | `Namedostringstream::~Namedostringstream()` |
| `0x100a8f08c` | 48 | thunk | hidden | `non-virtual thunk to Namedostringstream::~Namedostringstream()` |
| `0x100a8f0bc` | 8 | thunk | hidden | `non-virtual thunk to Namedostringstream::~Namedostringstream()` |
| `0x100a8f0c4` | 44 | thunk | hidden | `virtual thunk to Namedostringstream::~Namedostringstream()` |
| `0x100a8f0f0` | 16 | thunk | hidden | `virtual thunk to Namedostringstream::~Namedostringstream()` |
| `0x100a8f100` | 64 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringbuf()` |
| `0x100a8f140` | 68 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringbuf()` |
| `0x100a8f184` | 256 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekoff(long long, std::__1::ios_base::seekdir, unsigned int)` |
| `0x100a8f284` | 24 | library | file-local | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekpos(std::__1::fpos<__mbstate_t>, unsigned int)` |
| `0x100a8f29c` | 80 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::underflow()` |
| `0x100a8f2ec` | 108 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::pbackfail(int)` |
| `0x100a8f358` | 356 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::overflow(int)` |
| `0x100a8f4bc` | 164 | destructor | hidden | `Namedostringstream::~Namedostringstream()` |
| `0x100a8f560` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a8f5a8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a8f5d4` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>::__get_deleter(std::type_info const&) const` |
| `0x100a8f638` | 500 | method | hidden | `ftool::RepeatTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x100a8f82c` | 24 | method | hidden | `ftool::RepeatTool::DoUpdateDoneHandler()` |
| `0x100a8f844` | 1,688 | C++ function | file-local | `BuildRepeatHandles(bool)` |
| `0x100a8fedc` | 28 | method | hidden | `ftool::RepeatTool::DoScrollHandler(bool)` |
| `0x100a8fef8` | 48 | method | hidden | `ftool::RepeatTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x100a8ff28` | 36 | method | hidden | `ftool::RepeatTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100a8ff4c` | 872 | C++ function | file-local | `RP_SelectItemTask(edraw::HitList_Item const*, bool, RepeatSelection*)` |
| `0x100a902b4` | 264 | method | hidden | `ftool::RepeatTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100a903bc` | 492 | C++ function | file-local | `FindCompanionObjects(FinVector<EOBJID>&, bool)` |
| `0x100a905a8` | 72 | method | hidden | `ftool::RepeatTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x100a905f0` | 208 | method | hidden | `RepeatDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x100a906c0` | 56 | method | hidden | `ftool::RepeatTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x100a906f8` | 56 | method | hidden | `ftool::RepeatTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100a90730` | 348 | C++ function | file-local | `RP_DoNudge(int)` |
| `0x100a9088c` | 124 | method | hidden | `ftool::RepeatTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100a90908` | 892 | method | hidden | `RepeatSelection::RP_ContextMenu(EWND, EHPOINT const&, bool) const` |
| `0x100a90c84` | 104 | method | hidden | `ftool::RepeatTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100a90cec` | 1,620 | method | hidden | `RepeatSelection::DoRPSelection_ContextMenuCommand(int)` |
| `0x100a91340` | 40 | method | hidden | `ftool::RepeatTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x100a91368` | 1,192 | C++ function | file-local | `DeleteSelectedRepeats()` |
| `0x100a91810` | 40 | method | hidden | `ftool::RepeatTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x100a91838` | 192 | C++ function | file-local | `ResetSelectedBrackets()` |
| `0x100a918f8` | 76 | method | hidden | `ftool::RepeatTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100a91944` | 64 | method | hidden | `ftool::RepeatTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100a91984` | 356 | method | hidden | `RepeatSelection::CalcRepeatSelectPos(edraw::IMTRACKER const&, int&, int&) const` |
| `0x100a91ae8` | 2,112 | method | hidden | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const` |
| `0x100a92328` | 620 | method | hidden | `ftool::RepeatTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100a92594` | 124 | namespace function | file-local | `edlg::RepeatDialog(EWND, short)` |
| `0x100a92610` | 232 | C++ function | file-local | `CreateRepeatWithDialogForCurrentRegion()` |
| `0x100a926f8` | 1,164 | method | hidden | `ftool::RepeatTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100a92b84` | 1,688 | method | hidden | `RepeatSelection::EditRepeat(bool)` |
| `0x100a9321c` | 164 | C++ function | file-local | `SelectCompanionSelections(RepeatSelection const&)` |
| `0x100a932c0` | 48 | destructor | hidden | `RepeatDragger::~RepeatDragger()` |
| `0x100a932f0` | 228 | C++ function | file-local | `NewRepeat(int, short, short, TM_MOUSECLICK_DATA const&)` |
| `0x100a933d4` | 300 | method | hidden | `RepeatDragHelper::UpdateStartDrag()` |
| `0x100a93500` | 564 | C++ function | file-local | `PaintRepeat(bool, UpdateRectList*)` |
| `0x100a93734` | 116 | C++ function | file-local | `DoWeDrawRepCrossHairs()` |
| `0x100a937a8` | 80 | method | hidden | `RepeatDragger::UpdateTrackMouseCallback()` |
| `0x100a937f8` | 3,348 | C++ function | file-local | `Ralter_select(int, int, bool)` |
| `0x100a9450c` | 112 | method | hidden | `RepeatDragHelper::UpdateEndDrag()` |
| `0x100a9457c` | 684 | method | hidden | `ftool::RepeatTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100a94828` | 376 | C++ function | hidden | `DoRPRegion_ContextMenuCommand(int)` |
| `0x100a949a0` | 572 | method | hidden | `ftool::RepeatTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x100a94bdc` | 600 | C++ function | file-local | `CreateSimpleRepeat()` |
| `0x100a94e34` | 1,200 | C++ function | file-local | `CreateEndings()` |
| `0x100a952e4` | 128 | C++ function | file-local | `CreateEndingRepeat()` |
| `0x100a95364` | 176 | C++ function | file-local | `CreateForwardRepeat()` |
| `0x100a95414` | 504 | C++ function | file-local | `CreateBackwardRepeat()` |
| `0x100a9560c` | 716 | C++ function | file-local | `AlignRepeatsRange()` |
| `0x100a958d8` | 512 | C++ function | file-local | `ResetBracketsRange()` |
| `0x100a95ad8` | 352 | C++ function | file-local | `DeleteRepeatRange()` |
| `0x100a95c38` | 556 | C++ function | file-local | `ShowRepeat(RepeatSelection const&, bool)` |
| `0x100a95e64` | 300 | C++ function | file-local | `LinkRepeat(int)` |
| `0x100a95f90` | 184 | method | hidden | `RepeatSelection::CheckIndivPos() const` |
| `0x100a96048` | 236 | method | hidden | `RepeatSelection::CheckHidden() const` |
| `0x100a96134` | 104 | method | hidden | `RepeatSelection::HasBracket() const` |
| `0x100a9619c` | 544 | method | hidden | `RepeatSelection::ResetBracket(bool) const` |
| `0x100a963bc` | 148 | method | hidden | `edlg::RPDLGSTUFF::GetNewScrollVal(int, int, int, int, int) const` |
| `0x100a96450` | 304 | method | hidden | `edlg::RPDLGSTUFF::SetRepeatSelection(EDLG, short)` |
| `0x100a96580` | 120 | method | hidden | `edlg::RPDLGSTUFF::SetRepeatScrollPos() const` |
| `0x100a965f8` | 228 | method | hidden | `edlg::RPDLGSTUFF::DrawCellMetaToolKey(char, EHRECT const*, ECOLOR const*) const` |
| `0x100a966dc` | 868 | method | hidden | `edlg::BackRepeatStuff::CheckDependencies() const` |
| `0x100a96a40` | 2,620 | method | hidden | `edlg::BackRepeatStuff::BackRepeatAssignBoxProc(unsigned int, long, long)` |
| `0x100a9747c` | 28 | namespace function | file-local | `edlg::EndingAssignBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a97498` | 3,836 | method | hidden | `edlg::RPENDSTUFF::EndingAssignBoxProc(unsigned int, long, long)` |
| `0x100a98394` | 180 | method | hidden | `edlg::RPENDSTUFF::CheckDependencies()` |
| `0x100a98448` | 964 | method | hidden | `edlg::RPENDSTUFF::ProcessPopupChange()` |
| `0x100a9880c` | 2,668 | method | hidden | `edlg::RPDESSTUFF::RepeatDesignerBoxProc(unsigned int, long, long)` |
| `0x100a99278` | 444 | method | hidden | `edlg::ReptEnclUpdate::CallBack(int, int, ERECT*) const` |
| `0x100a99434` | 4,880 | method | hidden | `edlg::RPASGSTUFF::TextRepeatAssignBoxProc(unsigned int, long, long)` |
| `0x100a9a744` | 1,728 | method | hidden | `edlg::RPASGSTUFF::CheckDependencies() const` |
| `0x100a9ae04` | 4 | destructor | hidden | `RepeatDragHelper::~RepeatDragHelper()` |
| `0x100a9ae08` | 20 | destructor | hidden | `RepeatDragHelper::~RepeatDragHelper()` |
| `0x100a9ae1c` | 52 | destructor | hidden | `RepeatDragger::~RepeatDragger()` |
| `0x100a9ae50` | 92 | method | hidden | `RepeatDragger::UpdateStartDrag()` |
| `0x100a9aeac` | 104 | method | hidden | `RepeatDragger::UpdateEndDrag()` |
| `0x100a9af14` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a9af5c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a9af88` | 324 | C++ function | file-local | `GetRepeatObjectID(edraw::Repeat_Object_Type, short, short, short, short)` |
| `0x100a9b0cc` | 112 | constructor | hidden | `RepeatDragger::RepeatDragger(FinVector<EOBJID> const&)` |
| `0x100a9b13c` | 3,436 | C++ function | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool)` |
| `0x100a9bea8` | 120 | C++ function | file-local | `StartFinaleEditRepeatAssign(short)` |
| `0x100a9bf20` | 144 | C++ function | file-local | `FindBackRepeat(short)` |
| `0x100a9bfb0` | 116 | C++ function | file-local | `FindForwardRepeat(short)` |
| `0x100a9c024` | 200 | C++ function | file-local | `GetStaffListFromRepeatOptions()` |
| `0x100a9c0ec` | 256 | namespace function | file-local | `edlg::BackRepeatAssignDialog(EWND, RepeatBack&, short, bool)` |
| `0x100a9c1ec` | 292 | namespace function | file-local | `edlg::TextRepeatAssignDialog(EWND, TextRepeatAssign&, short*, short)` |
| `0x100a9c310` | 28 | namespace function | file-local | `edlg::BackRepeatAssignBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a9c32c` | 88 | constructor | hidden | `edlg::BackRepeatStuff::BackRepeatStuff()` |
| `0x100a9c384` | 236 | constructor | hidden | `edlg::RPENDSTUFF::RPENDSTUFF()` |
| `0x100a9c470` | 92 | destructor | hidden | `edlg::RPENDSTUFF::~RPENDSTUFF()` |
| `0x100a9c4cc` | 24 | namespace function | file-local | `edlg::TextRepeatAssignBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a9c4e4` | 168 | constructor | hidden | `edlg::RPASGSTUFF::RPASGSTUFF()` |
| `0x100a9c58c` | 588 | library | hidden | `std::__1::vector<RepeatSelection*, std::__1::allocator<RepeatSelection*>>::insert(std::__1::__wrap_iter<RepeatSelection* const*>, RepeatSelection* const&)` |
| `0x100a9c7d8` | 396 | namespace function | file-local | `edlg::RepeatDesignerDialog(EWND, short, TextRepeatDef&, TextRepeatText&, TextRepeatEnclosure&)` |
| `0x100a9c964` | 24 | namespace function | file-local | `edlg::RepeatDesignerBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a9c97c` | 136 | constructor | hidden | `edlg::RPDESSTUFF::RPDESSTUFF()` |
| `0x100a9ca04` | 1,168 | C++ function | file-local | `DrawEnigmaRepeat(edraw::IMTRACKER const&, edraw::Repeat_Object_Type, short, short, bool, UpdateRectList*)` |
| `0x100a9ce94` | 2,704 | C++ function | file-local | `seq_repeat(edraw::Repeat_Object_Type, short, unsigned short, int, short, int, MSPEC const&, double, bool, int, FrozenSplit const*, short, short, bool, UpdateRectList*)` |
| `0x100a9d924` | 4,344 | namespace function | file-local | `edlg::RepeatBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a9ea1c` | 2,360 | namespace function | file-local | `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100a9f354` | 312 | namespace function | file-local | `edlg::CheckDependencies(EDLG, short, short)` |
| `0x100a9f48c` | 112 | destructor | hidden | `RepeatDragHelper::~RepeatDragHelper()` |
| `0x100a9f4fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a9f50c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100a9f51c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100a9f524` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100a9f52c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_RPROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b24c98` | 36 | cold clone | file-local | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const (.cold.1)`<br>part of `0x100a91ae8` |
| `0x100b24cbc` | 36 | cold clone | file-local | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const (.cold.2)`<br>part of `0x100a91ae8` |
| `0x100b24ce0` | 36 | cold clone | file-local | `CreateSimpleRepeat() (.cold.1)`<br>part of `0x100a94bdc` |
| `0x100b24d04` | 36 | cold clone | file-local | `CreateBackwardRepeat() (.cold.1)`<br>part of `0x100a95414` |
| `0x100b24d28` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.1)`<br>part of `0x100a9b13c` |
| `0x100b24d4c` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.2)`<br>part of `0x100a9b13c` |
| `0x100b24d70` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.3)`<br>part of `0x100a9b13c` |
| `0x100b24d94` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.4)`<br>part of `0x100a9b13c` |
| `0x100b24db8` | 36 | cold clone | file-local | `GetStaffListFromRepeatOptions() (.cold.1)`<br>part of `0x100a9c024` |
| `0x100b24ddc` | 36 | cold clone | file-local | `DrawEnigmaRepeat(edraw::IMTRACKER const&, edraw::Repeat_Object_Type, short, short, bool, UpdateRectList*) (.cold.1)`<br>part of `0x100a9ca04` |
| `0x100b24e00` | 36 | cold clone | file-local | `seq_repeat(edraw::Repeat_Object_Type, short, unsigned short, int, short, int, MSPEC const&, double, bool, int, FrozenSplit const*, short, short, bool, UpdateRectList*) (.cold.1)`<br>part of `0x100a9ce94` |
| `0x100b24e24` | 36 | cold clone | file-local | `seq_repeat(edraw::Repeat_Object_Type, short, unsigned short, int, short, int, MSPEC const&, double, bool, int, FrozenSplit const*, short, short, bool, UpdateRectList*) (.cold.2)`<br>part of `0x100a9ce94` |
| `0x100b24e48` | 36 | cold clone | file-local | `edlg::RepeatBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a9d924` |
