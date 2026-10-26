# RPROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 618 of 635 · previous: [InstrumentJunctionDialog.cpp](617-InstrumentJunctionDialog.cpp.md) · next: [LearnedChordDefMarkup.cpp](619-LearnedChordDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a8dc00` |
| End (exclusive) | `0x100a9f77c` |
| Bytes | 72,572 |
| Functions | 147 (147 names) |
| Static initializer | `__GLOBAL__sub_I_RPROTS.CPP` at `0x100a9f52c`, 592 bytes |
| Types | static initializer 1, constructor 6, destructor 9, method 47, namespace function 11, C++ function 31, C function 4, Objective-C method 15, thunk 8, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 160 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 81, file-local 66 |
| Main owners | (unqualified) 36, `ftool::RepeatTool` 19, `ZipArchive` 15, `edlg` 11, `RepeatSelection` 9 |
| Cold parts at the end of the code | 13 (468 bytes) |
| Signatures | parameter types for 143, return types for 39; see [record layouts](record-layouts.md) |
| Objective-C classes | [`ZipArchive`](objective-c-classes.md#class-ZipArchive) |
| Data placed here | 56 objects: file-local static 23, function-local static 2, global 1, guard variable 1, qualified variable 8, typeinfo 7, typeinfo name 6, vtable 8 |
| Data bytes | 1,448 exact, plus at most 1,496 more |
| Exception tables | 49 (3,636 bytes) |
| Objective-C metadata | `ZipArchive` 8 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a8dc00` | 60 | Objective-C method | file-local | `-[ZipArchive init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8dc3c` | 84 | Objective-C method | file-local | `-[ZipArchive dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8dc90` | 64 | Objective-C method | file-local | `-[ZipArchive CreateZipFile2:]` | `bool` | CreateZipFile2: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8dcd0` | 16 | Objective-C method | file-local | `-[ZipArchive CreateZipFile2:Password:]` | `bool` | CreateZipFile2: `id`<br>Password: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8dce0` | 816 | Objective-C method | file-local | `-[ZipArchive addFileToZip:newname:]` | `bool` | addFileToZip: `id`<br>newname: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8e010` | 60 | Objective-C method | file-local | `-[ZipArchive CloseZipFile2]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8e04c` | 108 | Objective-C method | file-local | `-[ZipArchive UnzipOpenFile:]` | `bool` | UnzipOpenFile: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8e0b8` | 16 | Objective-C method | file-local | `-[ZipArchive UnzipOpenFile:Password:]` | `bool` | UnzipOpenFile: `id`<br>Password: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8e0c8` | 2,272 | Objective-C method | file-local | `-[ZipArchive UnzipFileTo:overWrite:toStreams:filePrefixesToIgnore:]` | `bool` | UnzipFileTo: `id`<br>overWrite: `bool`<br>toStreams: `void *`<br>filePrefixesToIgnore: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8e9a8` | 348 | constructor | hidden | `Namedostringstream::Namedostringstream(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8eb04` | 48 | Objective-C method | file-local | `-[ZipArchive UnzipCloseFile]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8eb34` | 92 | Objective-C method | file-local | `-[ZipArchive OutputErrorMessage:]` | `void` | OutputErrorMessage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8eb90` | 96 | Objective-C method | file-local | `-[ZipArchive OverWrite:]` | `bool` | OverWrite: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8ebf0` | 196 | Objective-C method | file-local | `-[ZipArchive Date1980]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8ecb4` | 8 | Objective-C method | file-local | `-[ZipArchive delegate]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8ecbc` | 8 | Objective-C method | file-local | `-[ZipArchive setDelegate:]` | `void` | setDelegate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8ecc4` | 136 | library | hidden | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8ed4c` | 136 | library | hidden | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8edd4` | 140 | thunk | hidden | `non-virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8ee60` | 148 | thunk | hidden | `non-virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8eef4` | 148 | thunk | hidden | `virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8ef88` | 156 | thunk | hidden | `virtual thunk to std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f024` | 52 | destructor | hidden | `Namedostringstream::~Namedostringstream()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f058` | 52 | destructor | hidden | `Namedostringstream::~Namedostringstream()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f08c` | 48 | thunk | hidden | `non-virtual thunk to Namedostringstream::~Namedostringstream()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f0bc` | 8 | thunk | hidden | `non-virtual thunk to Namedostringstream::~Namedostringstream()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f0c4` | 44 | thunk | hidden | `virtual thunk to Namedostringstream::~Namedostringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f0f0` | 16 | thunk | hidden | `virtual thunk to Namedostringstream::~Namedostringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f100` | 64 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringbuf()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f140` | 68 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringbuf()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f184` | 256 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekoff(long long, std::__1::ios_base::seekdir, unsigned int)` | — | 1. `long long`<br>2. `std::__1::ios_base::seekdir`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f284` | 24 | library | file-local | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekpos(std::__1::fpos<__mbstate_t>, unsigned int)` | — | 1. `std::__1::fpos<__mbstate_t>`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f29c` | 80 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::underflow()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f2ec` | 108 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::pbackfail(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f358` | 356 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::overflow(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f4bc` | 164 | destructor | hidden | `Namedostringstream::~Namedostringstream()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f560` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f5a8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f5d4` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8f638` | 500 | method | hidden | `ftool::RepeatTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f82c` | 24 | method | hidden | `ftool::RepeatTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8f844` | 1,688 | C++ function | file-local | `BuildRepeatHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8fedc` | 28 | method | hidden | `ftool::RepeatTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8fef8` | 48 | method | hidden | `ftool::RepeatTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8ff28` | 36 | method | hidden | `ftool::RepeatTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a8ff4c` | 872 | C++ function | file-local | `RP_SelectItemTask(edraw::HitList_Item const*, bool, RepeatSelection*)` | — | 1. `edraw::HitList_Item const*`<br>2. `bool`<br>3. `RepeatSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a902b4` | 264 | method | hidden | `ftool::RepeatTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a903bc` | 492 | C++ function | file-local | `FindCompanionObjects(FinVector<EOBJID>&, bool)` | — | 1. `FinVector<EOBJID>&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a905a8` | 72 | method | hidden | `ftool::RepeatTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a905f0` | 208 | method | hidden | `RepeatDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a906c0` | 56 | method | hidden | `ftool::RepeatTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a906f8` | 56 | method | hidden | `ftool::RepeatTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a90730` | 348 | C++ function | file-local | `RP_DoNudge(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9088c` | 124 | method | hidden | `ftool::RepeatTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a90908` | 892 | method | hidden | `RepeatSelection::RP_ContextMenu(EWND, EHPOINT const&, bool) const` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a90c84` | 104 | method | hidden | `ftool::RepeatTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a90cec` | 1,620 | method | hidden | `RepeatSelection::DoRPSelection_ContextMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91340` | 40 | method | hidden | `ftool::RepeatTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91368` | 1,192 | C++ function | file-local | `DeleteSelectedRepeats()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91810` | 40 | method | hidden | `ftool::RepeatTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91838` | 192 | C++ function | file-local | `ResetSelectedBrackets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a918f8` | 76 | method | hidden | `ftool::RepeatTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91944` | 64 | method | hidden | `ftool::RepeatTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91984` | 356 | method | hidden | `RepeatSelection::CalcRepeatSelectPos(edraw::IMTRACKER const&, int&, int&) const` | — | 1. `edraw::IMTRACKER const&`<br>2. `int&`<br>3. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91ae8` | 2,112 | method | hidden | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const` | — | 1. `edraw::IMTRACKER const&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int&`<br>8. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a92328` | 620 | method | hidden | `ftool::RepeatTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a92594` | 124 | namespace function | file-local | `edlg::RepeatDialog(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a92610` | 232 | C++ function | file-local | `CreateRepeatWithDialogForCurrentRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a926f8` | 1,164 | method | hidden | `ftool::RepeatTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a92b84` | 1,688 | method | hidden | `RepeatSelection::EditRepeat(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9321c` | 164 | C++ function | file-local | `SelectCompanionSelections(RepeatSelection const&)` | — | 1. `RepeatSelection const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a932c0` | 48 | destructor | hidden | `RepeatDragger::~RepeatDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a932f0` | 228 | C++ function | file-local | `NewRepeat(int, short, short, TM_MOUSECLICK_DATA const&)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a933d4` | 300 | method | hidden | `RepeatDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a93500` | 564 | C++ function | file-local | `PaintRepeat(bool, UpdateRectList*)` | — | 1. `bool`<br>2. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a93734` | 116 | C++ function | file-local | `DoWeDrawRepCrossHairs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a937a8` | 80 | method | hidden | `RepeatDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a937f8` | 3,348 | C++ function | file-local | `Ralter_select(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9450c` | 112 | method | hidden | `RepeatDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9457c` | 684 | method | hidden | `ftool::RepeatTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a94828` | 376 | C++ function | hidden | `DoRPRegion_ContextMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a949a0` | 572 | method | hidden | `ftool::RepeatTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a94bdc` | 600 | C++ function | file-local | `CreateSimpleRepeat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a94e34` | 1,200 | C++ function | file-local | `CreateEndings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a952e4` | 128 | C++ function | file-local | `CreateEndingRepeat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95364` | 176 | C++ function | file-local | `CreateForwardRepeat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95414` | 504 | C++ function | file-local | `CreateBackwardRepeat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9560c` | 716 | C++ function | file-local | `AlignRepeatsRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a958d8` | 512 | C++ function | file-local | `ResetBracketsRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95ad8` | 352 | C++ function | file-local | `DeleteRepeatRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95c38` | 556 | C++ function | file-local | `ShowRepeat(RepeatSelection const&, bool)` | — | 1. `RepeatSelection const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95e64` | 300 | C++ function | file-local | `LinkRepeat(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95f90` | 184 | method | hidden | `RepeatSelection::CheckIndivPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96048` | 236 | method | hidden | `RepeatSelection::CheckHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96134` | 104 | method | hidden | `RepeatSelection::HasBracket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9619c` | 544 | method | hidden | `RepeatSelection::ResetBracket(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a963bc` | 148 | method | hidden | `edlg::RPDLGSTUFF::GetNewScrollVal(int, int, int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96450` | 304 | method | hidden | `edlg::RPDLGSTUFF::SetRepeatSelection(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96580` | 120 | method | hidden | `edlg::RPDLGSTUFF::SetRepeatScrollPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a965f8` | 228 | method | hidden | `edlg::RPDLGSTUFF::DrawCellMetaToolKey(char, EHRECT const*, ECOLOR const*) const` | — | 1. `char`<br>2. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `ECOLOR const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a966dc` | 868 | method | hidden | `edlg::BackRepeatStuff::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96a40` | 2,620 | method | hidden | `edlg::BackRepeatStuff::BackRepeatAssignBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9747c` | 28 | namespace function | file-local | `edlg::EndingAssignBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a97498` | 3,836 | method | hidden | `edlg::RPENDSTUFF::EndingAssignBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a98394` | 180 | method | hidden | `edlg::RPENDSTUFF::CheckDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a98448` | 964 | method | hidden | `edlg::RPENDSTUFF::ProcessPopupChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9880c` | 2,668 | method | hidden | `edlg::RPDESSTUFF::RepeatDesignerBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a99278` | 444 | method | hidden | `edlg::ReptEnclUpdate::CallBack(int, int, ERECT*) const` | — | 1. `int`<br>2. `int`<br>3. `ERECT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a99434` | 4,880 | method | hidden | `edlg::RPASGSTUFF::TextRepeatAssignBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9a744` | 1,728 | method | hidden | `edlg::RPASGSTUFF::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ae04` | 4 | destructor | hidden | `RepeatDragHelper::~RepeatDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ae08` | 20 | destructor | hidden | `RepeatDragHelper::~RepeatDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ae1c` | 52 | destructor | hidden | `RepeatDragger::~RepeatDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ae50` | 92 | method | hidden | `RepeatDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9aeac` | 104 | method | hidden | `RepeatDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9af14` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a9af5c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a9af88` | 324 | C++ function | file-local | `GetRepeatObjectID(edraw::Repeat_Object_Type, short, short, short, short)` | — | 1. `edraw::Repeat_Object_Type`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9b0cc` | 112 | constructor | hidden | `RepeatDragger::RepeatDragger(FinVector<EOBJID> const&)` | none (constructor) | 1. `FinVector<EOBJID> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9b13c` | 3,436 | C++ function | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9bea8` | 120 | C++ function | file-local | `StartFinaleEditRepeatAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9bf20` | 144 | C++ function | file-local | `FindBackRepeat(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9bfb0` | 116 | C++ function | file-local | `FindForwardRepeat(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c024` | 200 | C++ function | file-local | `GetStaffListFromRepeatOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c0ec` | 256 | namespace function | file-local | `edlg::BackRepeatAssignDialog(EWND, RepeatBack&, short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `RepeatBack&`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c1ec` | 292 | namespace function | file-local | `edlg::TextRepeatAssignDialog(EWND, TextRepeatAssign&, short*, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TextRepeatAssign&`<br>3. `short*`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c310` | 28 | namespace function | file-local | `edlg::BackRepeatAssignBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c32c` | 88 | constructor | hidden | `edlg::BackRepeatStuff::BackRepeatStuff()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c384` | 236 | constructor | hidden | `edlg::RPENDSTUFF::RPENDSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c470` | 92 | destructor | hidden | `edlg::RPENDSTUFF::~RPENDSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c4cc` | 24 | namespace function | file-local | `edlg::TextRepeatAssignBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c4e4` | 168 | constructor | hidden | `edlg::RPASGSTUFF::RPASGSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c58c` | 588 | library | hidden | `std::__1::vector<RepeatSelection*, std::__1::allocator<RepeatSelection*>>::insert(std::__1::__wrap_iter<RepeatSelection* const*>, RepeatSelection* const&)` | — | 1. `std::__1::__wrap_iter<RepeatSelection* const*>`<br>2. `RepeatSelection* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a9c7d8` | 396 | namespace function | file-local | `edlg::RepeatDesignerDialog(EWND, short, TextRepeatDef&, TextRepeatText&, TextRepeatEnclosure&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `TextRepeatDef&`<br>4. `TextRepeatText&`<br>5. `TextRepeatEnclosure&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c964` | 24 | namespace function | file-local | `edlg::RepeatDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c97c` | 136 | constructor | hidden | `edlg::RPDESSTUFF::RPDESSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ca04` | 1,168 | C++ function | file-local | `DrawEnigmaRepeat(edraw::IMTRACKER const&, edraw::Repeat_Object_Type, short, short, bool, UpdateRectList*)` | — | 1. `edraw::IMTRACKER const&`<br>2. `edraw::Repeat_Object_Type`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ce94` | 2,704 | C++ function | file-local | `seq_repeat(edraw::Repeat_Object_Type, short, unsigned short, int, short, int, MSPEC const&, double, bool, int, FrozenSplit const*, short, short, bool, UpdateRectList*)` | — | 1. `edraw::Repeat_Object_Type`<br>2. `short`<br>3. `unsigned short`<br>4. `int`<br>5. `short`<br>6. `int`<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `double`<br>9. `bool`<br>10. `int`<br>11. `FrozenSplit const*`<br>12. `short`<br>13. `short`<br>14. `bool`<br>15. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9d924` | 4,344 | namespace function | file-local | `edlg::RepeatBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ea1c` | 2,360 | namespace function | file-local | `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f354` | 312 | namespace function | file-local | `edlg::CheckDependencies(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f48c` | 112 | destructor | hidden | `RepeatDragHelper::~RepeatDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f4fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f50c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f51c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f524` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f52c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_RPROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:618` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24c98` | 36 | cold clone | file-local | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const (.cold.1)`<br>part of `0x100a91ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a91ae8; range-inference:618` |
| `0x100b24cbc` | 36 | cold clone | file-local | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const (.cold.2)`<br>part of `0x100a91ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a91ae8; range-inference:618` |
| `0x100b24ce0` | 36 | cold clone | file-local | `CreateSimpleRepeat() (.cold.1)`<br>part of `0x100a94bdc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a94bdc; range-inference:618` |
| `0x100b24d04` | 36 | cold clone | file-local | `CreateBackwardRepeat() (.cold.1)`<br>part of `0x100a95414` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a95414; range-inference:618` |
| `0x100b24d28` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.1)`<br>part of `0x100a9b13c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9b13c; range-inference:618` |
| `0x100b24d4c` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.2)`<br>part of `0x100a9b13c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9b13c; range-inference:618` |
| `0x100b24d70` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.3)`<br>part of `0x100a9b13c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9b13c; range-inference:618` |
| `0x100b24d94` | 36 | cold clone | file-local | `CreateNewRepeat(short, int, short, short, EHPOINT const*, bool) (.cold.4)`<br>part of `0x100a9b13c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9b13c; range-inference:618` |
| `0x100b24db8` | 36 | cold clone | file-local | `GetStaffListFromRepeatOptions() (.cold.1)`<br>part of `0x100a9c024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9c024; range-inference:618` |
| `0x100b24ddc` | 36 | cold clone | file-local | `DrawEnigmaRepeat(edraw::IMTRACKER const&, edraw::Repeat_Object_Type, short, short, bool, UpdateRectList*) (.cold.1)`<br>part of `0x100a9ca04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9ca04; range-inference:618` |
| `0x100b24e00` | 36 | cold clone | file-local | `seq_repeat(edraw::Repeat_Object_Type, short, unsigned short, int, short, int, MSPEC const&, double, bool, int, FrozenSplit const*, short, short, bool, UpdateRectList*) (.cold.1)`<br>part of `0x100a9ce94` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9ce94; range-inference:618` |
| `0x100b24e24` | 36 | cold clone | file-local | `seq_repeat(edraw::Repeat_Object_Type, short, unsigned short, int, short, int, MSPEC const&, double, bool, int, FrozenSplit const*, short, short, bool, UpdateRectList*) (.cold.2)`<br>part of `0x100a9ce94` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9ce94; range-inference:618` |
| `0x100b24e48` | 36 | cold clone | file-local | `edlg::RepeatBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a9d924` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a9d924; range-inference:618` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a5eb` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for Namedostringstream` | most functions of `Namedostringstream` are here |  | `18Namedostringstream` |
| `0x10287a600` | 131 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_pointerIP18NamedostringstreamNS_10shar` |
| `0x10287a683` | 80 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>::__get_deleter`) | `NSt3__110shared_ptrI18NamedostringstreamE27__shared_ptr_defa` |
| `0x10287a7da` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::RepeatTool` | most functions of `ftool::RepeatTool` are here |  | `N5ftool10RepeatToolE` |
| `0x10287a7ef` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RepeatDragHelper` | most functions of `RepeatDragHelper` are here |  | `16RepeatDragHelper` |
| `0x10287a802` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RepeatDragger` | most functions of `RepeatDragger` are here |  | `13RepeatDragger` |
| `0x1029113f8` | ≤ 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for Namedostringstream` | used by code in this file only | 1 function (`Namedostringstream::Namedostringstream`) | 0 groups, 0 slots; see Classes |
| `0x102911470` | ≤ 104 | `__DATA_CONST,__const` | global | hidden | `VTT for Namedostringstream` | used by code in this file only | 5 functions (`Namedostringstream::Namedostringstream`, `Namedostringstream::~Namedostringstream`, …) | 13 pointers: +0x0 address `0x102911410` in __DATA_CONST,__const; +0x8 address `0x1029114f0` in __DATA_CONST,__const; +0x10 address `0x102911580` in __DATA_CONST,__const; … 10 more |
| `0x1029114d8` | ≤ 120 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_stringstream<char, Namedostringstream::char_traits<char>, Namedostringstream::allocator<char>>-in-Namedostringstream` | used by code in this file only | 1 function (`Namedostringstream::Namedostringstream`) | 9 pointers: +0x10 typeinfo `typeinfo for std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>`; +0x18 function `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()`; +0x20 function `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringstream()`; … 6 more |
| `0x102911550` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here |  | single base: `std::__1::basic_iostream<char, std::__1::char_traits<char>>` (external) (public) |
| `0x102911568` | ≤ 120 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_iostream<char, Namedostringstream::char_traits<char>>-in-Namedostringstream` | lies between data placed in this file |  | 9 pointers: +0x10 external `__ZTINSt3__114basic_iostreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__114basic_iostreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__114basic_iostreamIcNS_11char_traitsIcEEED0Ev`; … 6 more |
| `0x1029115e0` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_istream<char, Namedostringstream::char_traits<char>>-in-Namedostringstream` | used by code in this file only | 1 function (`Namedostringstream::Namedostringstream`) | 6 pointers: +0x10 external `__ZTINSt3__113basic_istreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_istreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_istreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x102911630` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_ostream<char, Namedostringstream::char_traits<char>>-in-Namedostringstream` | lies between data placed in this file |  | 6 pointers: +0x10 external `__ZTINSt3__113basic_ostreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x102911680` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for Namedostringstream` | most functions of `Namedostringstream` are here |  | single base: `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` (public) |
| `0x102911698` | 128 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | holds a pointer to file-local `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekpos(std::__1::fpos<__mbstate_t>, unsigned int)` | 45 functions (`BuildLegacyToSMuFLMapWithDataFrom_fontInfoStream_json`, `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream`, …) | 1 group, 14 slots; see Classes |
| `0x102911718` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here |  | single base: `std::__1::basic_streambuf<char, std::__1::char_traits<char>>` (external) (public) |
| `0x102911730` | ≤ 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here | 27 functions (`BuildLegacyToSMuFLMapWithDataFrom_fontInfoStream_json`, `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream`, …) | 0 groups, 0 slots; see Classes |
| `0x1029117a8` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `VTT for std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file | 27 functions (`BuildLegacyToSMuFLMapWithDataFrom_fontInfoStream_json`, `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream`, …) | 10 pointers: +0x0 address `0x102911748` in __DATA_CONST,__const; +0x8 address `0x102911810` in __DATA_CONST,__const; +0x10 address `0x102911888` in __DATA_CONST,__const; … 7 more |
| `0x1029117f8` | ≤ 120 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_iostream<char, std::__1::char_traits<char>>-in-std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file |  | 9 pointers: +0x10 external `__ZTINSt3__114basic_iostreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__114basic_iostreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__114basic_iostreamIcNS_11char_traitsIcEEED0Ev`; … 6 more |
| `0x102911870` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_istream<char, std::__1::char_traits<char>>-in-std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file | 9 functions (`std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream`, `TiXmlElement::QueryValueAttribute<bool>`, …) | 6 pointers: +0x10 external `__ZTINSt3__113basic_istreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_istreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_istreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x1029118c0` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_ostream<char, std::__1::char_traits<char>>-in-std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file |  | 6 pointers: +0x10 external `__ZTINSt3__113basic_ostreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x102911910` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>` | used by code in this file only | 1 function (`-[ZipArchive UnzipFileTo:overWrite:toStreams:filePrefixesToIgnore:]`) | 1 group, 5 slots; see Classes |
| `0x102911948` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102911960` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::RepeatTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x102911bb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::RepeatTool` | most functions of `ftool::RepeatTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x102911bd0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RepeatDragHelper` | used by code in this file only | 3 functions (`ftool::RepeatTool::DoDragItemPrepareHandler`, `RepeatDragger::RepeatDragger`, …) | 1 group, 4 slots; see Classes |
| `0x102911c00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RepeatDragHelper` | used by code in this file only | 1 function (`ftool::RepeatTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x102911c18` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RepeatDragger` | used by code in this file only | 4 functions (`ftool::RepeatTool::DoMouseClickHandler`, `RepeatDragger::~RepeatDragger`, …) | 1 group, 13 slots; see Classes |
| `0x102911c90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RepeatDragger` | most functions of `RepeatDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x102911ca8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::ReptEnclUpdate` | used by code in this file only | 1 function (`edlg::RPDESSTUFF::RepeatDesignerBoxProc`) | 1 group, 3 slots; see Classes |
| `0x102b9ce18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ce98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ceb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ced8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cf08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cf18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cf28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cf38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cf48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cf58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9cf68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RPROTS.CPP`) | zero-filled |
| `0x102b9cf80` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 2 functions (`BuildRepeatHandles`, `ftool::RepeatTool::DoToolInitHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9cf81` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)::bCaptured` | static in `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)` | 1 function (`edlg::RPFrameProc`): read 1 at +0x0 | zero-filled |
| `0x102b9cf88` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)::hPrevCapture` | static in `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)` | 1 function (`edlg::RPFrameProc`): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102b9cf98` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)::hPrevCapture` | static in `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)` | 1 function (`edlg::RPFrameProc`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `Namedostringstream`

Vtable `0x1029113f8`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

### `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>`

Vtable `0x102911698`, 128 bytes, 1 group(s), 14 slot(s). Typeinfo: single base: `std::__1::basic_streambuf<char, std::__1::char_traits<char>>` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringbuf()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 1 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_stringbuf()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 2 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE5imbueERKNS_6localeE` |  |
| 0 (0) | 3 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE6setbufEPcl` |  |
| 0 (0) | 4 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekoff(long long, std::__1::ios_base::seekdir, unsigned int)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 5 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::seekpos(std::__1::fpos<__mbstate_t>, unsigned int)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 6 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE4syncEv` |  |
| 0 (0) | 7 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE9showmanycEv` |  |
| 0 (0) | 8 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE6xsgetnEPcl` |  |
| 0 (0) | 9 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::underflow()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 10 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE5uflowEv` |  |
| 0 (0) | 11 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::pbackfail(int)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 12 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE6xsputnEPKcl` |  |
| 0 (0) | 13 | function `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::overflow(int)` | [618](618-RPROTS.CPP.md) |

</details>
### `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>`

Vtable `0x102911730`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

### `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>`

Vtable `0x102911910`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>::__get_deleter(std::type_info const&) const` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ftool::RepeatTool`

Vtable `0x102911960`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::EditSelectTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::RepeatTool::DoAdjustMenusHandler(EMENU const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::RepeatTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::RepeatTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::RepeatTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::RepeatTool::DoMenuHandler(TM_MENU_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::EditSelectTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::RepeatTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::RepeatTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::EditSelectTool::DoRegionChangePrepareHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 37 | function `ftool::EditSelectTool::DoRegionChangeDoneHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::RepeatTool::DoScrollHandler(bool)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::EditSelectTool::DoSelectAllHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::RepeatTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::RepeatTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::RepeatTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::RepeatTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::RepeatTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::RepeatTool::DoDeleteHandler(edraw::HitList_Item const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::RepeatTool::DoClearHandler(edraw::HitList_Item const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::RepeatTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::RepeatTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::EditSelectTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::EditSelectTool::DoPostUpdateHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::RepeatTool::DoSetCursorHandler(EHPOINT const&)` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::RepeatTool::DoUpdateDoneHandler()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::EditSelectTool::DoPostUpdateInactiveHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `RepeatDragHelper`

Vtable `0x102911bd0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RepeatDragHelper::~RepeatDragHelper()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 1 | function `RepeatDragHelper::~RepeatDragHelper()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 2 | function `RepeatDragHelper::UpdateStartDrag()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 3 | function `RepeatDragHelper::UpdateEndDrag()` | [618](618-RPROTS.CPP.md) |

</details>
### `RepeatDragger`

Vtable `0x102911c18`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RepeatDragger::~RepeatDragger()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 1 | function `RepeatDragger::~RepeatDragger()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `RepeatDragger::UpdateStartDrag()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 11 | function `RepeatDragger::UpdateEndDrag()` | [618](618-RPROTS.CPP.md) |
| 0 (0) | 12 | function `RepeatDragger::UpdateTrackMouseCallback()` | [618](618-RPROTS.CPP.md) |

</details>
### `edlg::ReptEnclUpdate`

Vtable `0x102911ca8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `ENCLCALLBACK` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::ReptEnclUpdate::CallBack(int, int, ERECT*) const` | [618](618-RPROTS.CPP.md) |

</details>
