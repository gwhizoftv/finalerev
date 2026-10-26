# DocumentFontContext.cpp

[Index](../SOURCE-FILES.md) · range 250 of 635 · previous: [SeparatesMarkup.cpp](249-SeparatesMarkup.cpp.md) · next: [LineCurveOptions.cpp](251-LineCurveOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10043af34` |
| End (exclusive) | `0x100442030` |
| Bytes | 28,924 |
| Functions | 125 (132 names) |
| Static initializer | `__GLOBAL__sub_I_DocumentFontContext.cpp` at `0x100441f10`, 288 bytes |
| Types | static initializer 1, constructor 2, destructor 14, method 21, operator 1, namespace function 12, C++ function 20, C function 9, template instantiation 7, library 38 |
| Linkage | hidden 98, file-local 27 |
| Main owners | (unqualified) 30, `std::__1` 13, `edlg` 12, `DocumentFontContext` 11, `InstrumentDataDebugController` 10 |
| Cold parts at the end of the code | 12 (484 bytes) |
| Signatures | parameter types for 106, return types for 24; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 1, qualified variable 1, static member 1, typeinfo 19, typeinfo name 16, vtable 10 |
| Data bytes | 2,007 exact, plus at most 81 more |
| Exception tables | 29 (924 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10043af34` | 676 | C++ function | hidden | `RedefinePages(int, short, short, bool)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool` |
| `0x10043b1d8` | 12 | C++ function | hidden | `GetShowRedefinePagesMessage()` | — | none |
| `0x10043b1e4` | 12 | C++ function | hidden | `SetShowRedefinePagesMessage(bool)` | — | 1. `bool` |
| `0x10043b1f0` | 80 | namespace function | hidden | `edlg::RedefinePagesMessage()` | — | none |
| `0x10043b240` | 212 | namespace function | file-local | `edlg::RedefinePagesMessageBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10043b314` | 136 | namespace function | hidden | `edlg::RedefinePageRangeDialog(EWND, int, short&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `short&`<br>4. `short&` |
| `0x10043b39c` | 896 | namespace function | file-local | `edlg::RedefinePageRangeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10043b71c` | 116 | namespace function | hidden | `edlg::AdjustSystemsRangeDialog(EWND, short&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&` |
| `0x10043b790` | 460 | namespace function | file-local | `edlg::AdjustSystemsRangeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10043b95c` | 156 | namespace function | hidden | `edlg::SystemsExtraSpaceDialog(EWND, short&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&` |
| `0x10043b9f8` | 1,360 | namespace function | file-local | `edlg::SystemsExtraSpaceBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10043bf48` | 132 | namespace function | hidden | `edlg::AdjustPageRangeDialog(EWND, int, short&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `short&`<br>4. `short&` |
| `0x10043bfcc` | 580 | namespace function | file-local | `edlg::AdjustPageRangeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10043c210` | 736 | C++ function | hidden | `InsertBlankPages(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` |
| `0x10043c4f0` | 156 | C++ function | hidden | `AddBlankPages(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x10043c58c` | 420 | C++ function | hidden | `DoCreateBlankPage(short)` | — | 1. `short` |
| `0x10043c730` | 344 | C++ function | hidden | `InsertBlankPage(short)` | — | 1. `short` |
| `0x10043c888` | 536 | C++ function | hidden | `MovePageAttachedItems(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10043caa0` | 732 | C++ function | hidden | `DeleteBlankPages(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` |
| `0x10043cd7c` | 796 | C++ function | hidden | `HideEmptyStaves(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x10043d098` | 248 | C++ function | hidden | `BuildOptGroupList(FinVector<GroupTrack>&, IULIST const&, short, short)` | — | 1. `FinVector<GroupTrack>&`<br>2. `IULIST const&`<br>3. `short`<br>4. `short` |
| `0x10043d190` | 356 | template instantiation | hidden | `FinVector<GroupTrack>::AddItem(GroupTrack const&)` | — | 1. `GroupTrack const&` |
| `0x10043d2f4` | 536 | C++ function | hidden | `StylesPreventHidingInStaffMeasRange(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10043d50c` | 380 | C++ function | hidden | `BuildHiddenStaffList(DeleteSlotList&, short, short, short, short, short, short)` | — | 1. `DeleteSlotList&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short` |
| `0x10043d688` | 252 | C++ function | hidden | `IsStaffEmptyInMeasRange(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10043d784` | 252 | template instantiation | hidden | `FinVector<DeleteSlot>::AddItem(DeleteSlot const&)` | — | 1. `DeleteSlot const&` |
| `0x10043d880` | 656 | C++ function | hidden | `ProcessOptGroupList(FinVector<GroupTrack> const&, DeleteSlotList&)` | — | 1. `FinVector<GroupTrack> const&`<br>2. `DeleteSlotList&` |
| `0x10043db10` | 236 | C++ function | hidden | `ProcessOptStaffList(DeleteSlotList&, short)` | — | 1. `DeleteSlotList&`<br>2. `short` |
| `0x10043dbfc` | 144 | C++ function | hidden | `ShowHiddenStaves(short, short, bool, short, short)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `short`<br>5. `short` |
| `0x10043dc8c` | 800 | C++ function | hidden | `DoShowHiddenStaves(StaffSystemSpec const&, bool, short, short)` | — | 1. `StaffSystemSpec const&`<br>2. `bool`<br>3. `short`<br>4. `short` |
| `0x10043dfac` | 744 | C++ function | file-local | `ShouldHideStaffAndCloseGap(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10043e294` | 1,160 | method | hidden | `edraw::StaffSystemInfo::DoShowHiddenStaves(bool, short, short)` | — | 1. `bool`<br>2. `short`<br>3. `short` |
| `0x10043e71c` | 272 | method | hidden | `edraw::StaffSystemInfo::ShowHiddenStaff(short, short, StaffSpec const&)` | — | 1. `short`<br>2. `short`<br>3. `StaffSpec const&` |
| `0x10043e82c` | 192 | template instantiation | hidden | `FinVector<StaffSpec>::InsertItem(int, StaffSpec const&)` | — | 1. `int`<br>2. `StaffSpec const&` |
| `0x10043e8ec` | 656 | method | hidden | `edraw::StaffSystemInfo::RemoveCloseGapStaves()` | — | none |
| `0x10043eb7c` | 188 | template instantiation | hidden | `FinVector<edraw::IMTStaffInfo>::DeleteItem(int)` | — | 1. `int` |
| `0x10043ec38` | 64 | destructor | hidden | `DeleteSlotList::~DeleteSlotList()`<br>also `FinVector<DeleteSlot>::~FinVector()` | none (destructor) | none |
| `0x10043ec78` | 64 | destructor | hidden | `FinVector<GroupTrack>::~FinVector()` | none (destructor) | none |
| `0x10043ecb8` | 64 | destructor | hidden | `FinVector<GroupTrack>::~FinVector()` | none (destructor) | none |
| `0x10043ecf8` | 12 | template instantiation | hidden | `FinVector<GroupTrack>::SetSize(int)` | — | 1. `int` |
| `0x10043ed04` | 60 | library | hidden | `std::__1::vector<GroupTrack, std::__1::allocator<GroupTrack>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10043ed40` | 412 | library | hidden | `std::__1::vector<GroupTrack, std::__1::allocator<GroupTrack>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10043eedc` | 120 | library | hidden | `std::__1::__split_buffer<GroupTrack, std::__1::allocator<GroupTrack>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<GroupTrack>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<GroupTrack>&` |
| `0x10043ef54` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10043ef9c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10043efc8` | 64 | destructor | hidden | `DeleteSlotList::~DeleteSlotList()`<br>also `FinVector<DeleteSlot>::~FinVector()` | none (destructor) | none |
| `0x10043f008` | 12 | template instantiation | hidden | `FinVector<DeleteSlot>::SetSize(int)` | — | 1. `int` |
| `0x10043f014` | 44 | library | hidden | `std::__1::vector<DeleteSlot, std::__1::allocator<DeleteSlot>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10043f040` | 280 | library | hidden | `std::__1::vector<DeleteSlot, std::__1::allocator<DeleteSlot>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10043f158` | 96 | template instantiation | hidden | `FinVector<DeleteSlot>::Sort(int (*)(DeleteSlot const*, DeleteSlot const*), int, int)` | — | 1. `int (*)(DeleteSlot const*, DeleteSlot const*)`<br>2. `int`<br>3. `int` |
| `0x10043f1b8` | 16 | method | hidden | `DeleteSlotList::compare(DeleteSlot const*, DeleteSlot const*)` | — | 1. `DeleteSlot const*`<br>2. `DeleteSlot const*` |
| `0x10043f1c8` | 1,016 | library | hidden | `void std::__1::__sort<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` | `void` | 1. `int (*)(DeleteSlot const*, DeleteSlot const*)`<br>2. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>3. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>qualifier `::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f5c0` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, DeleteSlot*, DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` | `unsigned int` | 1. `int (*)(DeleteSlot const*, DeleteSlot const*)`<br>2. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>3. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>qualifier `::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, DeleteSlot*, DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f6c4` | 220 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` | `void` | 1. `int (*)(DeleteSlot const*, DeleteSlot const*)`<br>2. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>3. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>qualifier `::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f7a0` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` | `bool` | 1. `int (*)(DeleteSlot const*, DeleteSlot const*)`<br>2. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>3. `std::__1::__wrap_iter<DeleteSlot*> const&`<br>qualifier `::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f964` | 900 | namespace function | file-local | `edlg::InsertBlankPagesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10043fce8` | 792 | namespace function | file-local | `edlg::DeleteBlankPagesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x100440000` | 512 | library | file-local | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::push_back(StaffSpec const&)` | — | 1. `StaffSpec const&` |
| `0x100440200` | 1,056 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::insert(std::__1::__wrap_iter<StaffSpec const*>, StaffSpec const&)` | — | 1. `std::__1::__wrap_iter<StaffSpec const*>`<br>2. `StaffSpec const&` |
| `0x100440620` | 156 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<StaffSpec>, StaffSpec*>(std::__1::allocator<StaffSpec>&, StaffSpec*, StaffSpec*, StaffSpec*&)` | `void` | 1. `std::__1::allocator<StaffSpec>&`<br>2. `StaffSpec*`<br>3. `StaffSpec*`<br>4. `StaffSpec*&` |
| `0x1004406bc` | 140 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__move_range(StaffSpec*, StaffSpec*, StaffSpec*)` | — | 1. `StaffSpec*`<br>2. `StaffSpec*`<br>3. `StaffSpec*` |
| `0x100440748` | 244 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>&, StaffSpec*)` | — | 1. `std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>&`<br>2. `StaffSpec*` |
| `0x10044083c` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<StaffSpec*>>::value, void>::type std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>::__construct_at_end<std::__1::move_iterator<StaffSpec*>>(std::__1::move_iterator<StaffSpec*>, std::__1::move_iterator<StaffSpec*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<StaffSpec*>>::value, void>::type` | 1. `std::__1::move_iterator<StaffSpec*>`<br>2. `std::__1::move_iterator<StaffSpec*>` |
| `0x1004408b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1004408c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1004408d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1004408e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1004408e8` | 176 | C++ function | hidden | `DebugInstrumentData()` | — | none |
| `0x100440998` | 4 | destructor | hidden | `InstrumentDataDebugController::~InstrumentDataDebugController()` | none (destructor) | none |
| `0x10044099c` | 4 | destructor | hidden | `InstrumentDataDebugController::~InstrumentDataDebugController()` | none (destructor) | none |
| `0x1004409a0` | 80 | method | hidden | `InstrumentDataDebugController::OnViewReady()` | — | none |
| `0x1004409f0` | 172 | method | hidden | `InstrumentDataDebugController::PopulateInstNameMenu()` | — | none |
| `0x100440a9c` | 4 | method | hidden | `InstrumentDataDebugController::OnOK()` | — | none |
| `0x100440aa0` | 84 | method | hidden | `InstrumentDataDebugController::OnPreviousInst()` | — | none |
| `0x100440af4` | 84 | method | hidden | `InstrumentDataDebugController::OnNextInst()` | — | none |
| `0x100440b48` | 144 | method | hidden | `InstrumentDataDebugController::OnUUIDChanged(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x100440bd8` | 4 | method | hidden | `InstrumentDataDebugController::OnConventionChanged(int)` | — | 1. `int` |
| `0x100440bdc` | 80 | method | hidden | `InstrumentDataDebugController::OnInstNameChanged(int)` | — | 1. `int` |
| `0x100440c2c` | 40 | library | file-local | `std::__1::map<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::less<EFontIndex>, std::__1::allocator<std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::~map()` | — | — |
| `0x100440c54` | 96 | constructor | hidden | `DocumentFontContext::DocumentFontContext(short, std::__1::shared_ptr<RealizedInstalledFontManager>)` | none (constructor) | 1. `short`<br>2. `std::__1::shared_ptr<RealizedInstalledFontManager>` |
| `0x100440cb4` | 344 | method | hidden | `DocumentFontContext::getCharGlyphInfo(SymbolID)` | — | 1. `SymbolID` |
| `0x100440e0c` | 312 | method | hidden | `DocumentFontContext::realizeFont(EFontIndex)` | — | 1. `EFontIndex` |
| `0x100440f44` | 584 | method | hidden | `DocumentFontContext::createRealizedDocumentFont(EFontIndex)` | — | 1. `EFontIndex` |
| `0x10044118c` | 24 | method | hidden | `DocumentFontContext::activateFont(EFontIndex)` | — | 1. `EFontIndex` |
| `0x1004411a4` | 264 | method | hidden | `DocumentFontContext::internalActivateFont(EFontIndex)` | — | 1. `EFontIndex` |
| `0x1004412ac` | 312 | method | hidden | `DocumentFontContext::activateTemporaryFont(EFontIndex)` | — | 1. `EFontIndex` |
| `0x1004413e4` | 44 | library | hidden | `std::__1::weak_ptr<DocumentFontContext>::~weak_ptr()` | — | none |
| `0x100441410` | 24 | method | hidden | `DocumentFontContext::getActiveFontIndex() const` | — | none<br>qualifier `const` |
| `0x100441428` | 296 | operator | hidden | `FinSignal<EFontIndex>::operator()(EFontIndex) const` | — | none<br>qualifier `(EFontIndex) const` |
| `0x100441550` | 272 | constructor | hidden | `DocumentFontContext::TempFontContext::TempFontContext(EFontIndex, std::__1::weak_ptr<DocumentFontContext>)` | none (constructor) | 1. `EFontIndex`<br>2. `std::__1::weak_ptr<DocumentFontContext>` |
| `0x100441660` | 80 | destructor | hidden | `DocumentFontContext::TempFontContext::~TempFontContext()` | none (destructor) | none |
| `0x1004416b0` | 4 | destructor | hidden | `DocumentFontContext::TempFontContext::~TempFontContext()` | none (destructor) | none |
| `0x1004416b4` | 20 | destructor | hidden | `DocumentFontContext::TempFontContext::~TempFontContext()` | none (destructor) | none |
| `0x1004416c8` | 180 | method | hidden | `DocumentFontContext::TempFontContext::changeFont(EFontIndex)` | — | 1. `EFontIndex` |
| `0x10044177c` | 164 | method | hidden | `DocumentFontContext::TempFontContext::endTempFont()` | — | none |
| `0x100441820` | 4 | destructor | hidden | `DocumentFontContext::~DocumentFontContext()` | none (destructor) | none |
| `0x100441824` | 20 | destructor | hidden | `DocumentFontContext::~DocumentFontContext()` | none (destructor) | none |
| `0x100441838` | 56 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::__clone() const` | — | — |
| `0x100441870` | 28 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>*) const` | — | — |
| `0x10044188c` | 68 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::operator()(EFontIndex&&, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | — | — |
| `0x1004418d0` | 60 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::target(std::type_info const&) const` | — | — |
| `0x10044190c` | 12 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::target_type() const` | — | — |
| `0x100441918` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` |
| `0x100441964` | 104 | destructor | hidden | `DocumentFontContext::~DocumentFontContext()` | none (destructor) | none |
| `0x1004419cc` | 52 | destructor | hidden | `FinSignal<EFontIndex>::~FinSignal()` | none (destructor) | none |
| `0x100441a00` | 52 | destructor | hidden | `FinSignal<EFontIndex>::~FinSignal()` | none (destructor) | none |
| `0x100441a34` | 108 | library | hidden | `std::__1::__vector_base<std::__1::weak_ptr<FinSignalListener<>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<>>>>::~__vector_base()`<br>also `std::__1::__vector_base<std::__1::weak_ptr<FinSignalListener<EFontIndex>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<EFontIndex>>>>::~__vector_base()` | — | none |
| `0x100441aa0` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::__emplace_hint_unique_key_args<EFontIndex, std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>*, long>, EFontIndex const&, std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&)` | — | — |
| `0x100441b30` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>>>> std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::__construct_node<std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&>(std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&)` | — | — |
| `0x100441b9c` | 104 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>>>>::~unique_ptr()` | — | — |
| `0x100441c04` | 108 | library | hidden | `std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>, std::__1::__map_value_compare<PE_HOST_OPCODE, std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>, std::__1::less<PE_HOST_OPCODE>, true>, std::__1::allocator<std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>, void*>*)` | — | — |
| `0x100441c70` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>::~__shared_ptr_emplace()` | — | none |
| `0x100441c84` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>::~__shared_ptr_emplace()` | — | none |
| `0x100441ca8` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>>>::__emplace_unique_key_args<EFontIndex, std::__1::piecewise_construct_t const&, std::__1::tuple<EFontIndex const&>, std::__1::tuple<>>(EFontIndex const&, std::__1::piecewise_construct_t const&, std::__1::tuple<EFontIndex const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, void*>*, long>, bool>` | 1. `EFontIndex const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<EFontIndex const&>&&`<br>4. `std::__1::tuple<>&&` |
| `0x100441d78` | 68 | library | hidden | `std::__1::shared_ptr<DocumentFontContext>::shared_ptr<DocumentFontContext>(std::__1::weak_ptr<DocumentFontContext> const&, std::__1::enable_if<is_convertible<DocumentFontContext*, DocumentFontContext*>::value, std::__1::shared_ptr<DocumentFontContext>::__nat>::type)`<br>also `std::__1::shared_ptr<InstalledFontManager>::shared_ptr<InstalledFontManager>(std::__1::weak_ptr<InstalledFontManager> const&, std::__1::enable_if<is_convertible<InstalledFontManager*, InstalledFontManager*>::value, std::__1::shared_ptr<InstalledFontManager>::__nat>::type)`<br>also `std::__1::shared_ptr<RealizedInstalledFont const>::shared_ptr<RealizedInstalledFont>(std::__1::weak_ptr<RealizedInstalledFont> const&, std::__1::enable_if<is_convertible<RealizedInstalledFont*, RealizedInstalledFont const*>::value, std::__1::shared_ptr<RealizedInstalledFont const>::__nat>::type)` | — | 1. `std::__1::weak_ptr<DocumentFontContext> const&`<br>2. `std::__1::enable_if<is_convertible<DocumentFontContext*, DocumentFontContext*>::value, std::__1::shared_ptr<DocumentFontContext>::__nat>::type` |
| `0x100441dbc` | 52 | library | file-local | `std::__1::__throw_bad_weak_ptr()` | — | none |
| `0x100441df0` | 104 | library | hidden | `std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::shared_ptr<DocumentFontContext::TempFontContext>(DocumentFontContext::TempFontContext*, std::__1::enable_if<__compatible_with<DocumentFontContext::TempFontContext, IDocumentFontContext::ITempFontContext>::value, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__nat>::type)` | — | 1. `DocumentFontContext::TempFontContext*`<br>2. `std::__1::enable_if<__compatible_with<DocumentFontContext::TempFontContext, IDocumentFontContext::ITempFontContext>::value, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__nat>::type` |
| `0x100441e58` | 60 | library | hidden | `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` |
| `0x100441e94` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x100441ec8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100441ed8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100441ee0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100441ef0` | 20 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100441f04` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — |
| `0x100441f10` | 288 | static initializer | file-local | `__GLOBAL__sub_I_DocumentFontContext.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b10324` | 36 | cold clone | file-local | `RedefinePages(int, short, short, bool) (.cold.1)`<br>part of `0x10043af34` |
| `0x100b10348` | 36 | cold clone | file-local | `DoCreateBlankPage(short) (.cold.1)`<br>part of `0x10043c58c` |
| `0x100b1036c` | 36 | cold clone | file-local | `DoShowHiddenStaves(StaffSystemSpec const&, bool, short, short) (.cold.1)`<br>part of `0x10043dc8c` |
| `0x100b10390` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DoShowHiddenStaves(bool, short, short) (.cold.1)`<br>part of `0x10043e294` |
| `0x100b103b4` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DoShowHiddenStaves(bool, short, short) (.cold.2)`<br>part of `0x10043e294` |
| `0x100b103d8` | 52 | cold clone | file-local | `DocumentFontContext::realizeFont(EFontIndex) (.cold.1)`<br>part of `0x100440e0c` |
| `0x100b1040c` | 68 | cold clone | file-local | `DocumentFontContext::createRealizedDocumentFont(EFontIndex) (.cold.1)`<br>part of `0x100440f44` |
| `0x100b10450` | 68 | cold clone | file-local | `DocumentFontContext::createRealizedDocumentFont(EFontIndex) (.cold.2)`<br>part of `0x100440f44` |
| `0x100b10494` | 28 | cold clone | file-local | `DocumentFontContext::TempFontContext::TempFontContext(EFontIndex, std::__1::weak_ptr<DocumentFontContext>) (.cold.1)`<br>part of `0x100441550` |
| `0x100b104b0` | 28 | cold clone | file-local | `DocumentFontContext::TempFontContext::changeFont(EFontIndex) (.cold.1)`<br>part of `0x1004416c8` |
| `0x100b104cc` | 28 | cold clone | file-local | `DocumentFontContext::TempFontContext::endTempFont() (.cold.1)`<br>part of `0x10044177c` |
| `0x100b104e8` | 32 | cold clone | file-local | `__GLOBAL__sub_I_DocumentFontContext.cpp.cold.1`<br>part of `0x100441f10` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864fc8` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<GroupTrack>` | most functions of `FinVector<GroupTrack>` are here |  | `9FinVectorI10GroupTrackE` |
| `0x102864fe1` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DeleteSlotList` | most functions of `DeleteSlotList` are here |  | `14DeleteSlotList` |
| `0x102864ff2` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DeleteSlot>` | most functions of `FinVector<DeleteSlot>` are here |  | `9FinVectorI10DeleteSlotE` |
| `0x10286500b` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstrumentDataDebugController` | most functions of `InstrumentDataDebugController` are here |  | `29InstrumentDataDebugController` |
| `0x10286502b` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MVCControllerBase<InstrumentDataDebugController, InstrumentDataDebugView, false>` | lies between data placed in this file |  | `17MVCControllerBaseI29InstrumentDataDebugController23Instrum` |
| `0x10286507d` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DocumentFontContext` | most functions of `DocumentFontContext` are here |  | `19DocumentFontContext` |
| `0x102865093` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDocumentFontContext` | lies between data placed in this file |  | `20IDocumentFontContext` |
| `0x1028650aa` | 57 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::enable_shared_from_this<DocumentFontContext>` | lies between data placed in this file |  | `NSt3__123enable_shared_from_thisI19DocumentFontContextEE` |
| `0x1028650e3` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DocumentFontContext::TempFontContext` | most functions of `DocumentFontContext::TempFontContext` are here |  | `N19DocumentFontContext15TempFontContextE` |
| `0x10286510c` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDocumentFontContext::ITempFontContext` | lies between data placed in this file |  | `N20IDocumentFontContext16ITempFontContextE` |
| `0x102865137` | 218 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIPFNS_10shared_ptrI17RestsDocument` |
| `0x102865211` | 161 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFNS_10shared_ptrI20RealizedDocume` |
| `0x1028652b2` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`DocumentFontContext::realizeFont`) |  |
| `0x1028652b3` | 134 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | lies between data placed in this file |  | `PFNSt3__110shared_ptrI17RestsDocumentFontEE10EFontIndexRKNS_` |
| `0x102865339` | 133 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<RestsDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | lies between data placed in this file |  | `FNSt3__110shared_ptrI17RestsDocumentFontEE10EFontIndexRKNS_8` |
| `0x1028653be` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSignal<EFontIndex>` | most functions of `FinSignal<EFontIndex>` are here |  | `9FinSignalIJ10EFontIndexEE` |
| `0x1028653d9` | 71 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>` | most functions of `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>` are here |  | `NSt3__120__shared_ptr_emplaceI17NullCharGlyphInfoNS_9allocat` |
| `0x1028e9a00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<GroupTrack>` | used by code in this file only | 3 functions (`HideEmptyStaves`, `FinVector<GroupTrack>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e9a28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<GroupTrack>` | most functions of `FinVector<GroupTrack>` are here |  | no base |
| `0x1028e9a38` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DeleteSlotList` | used by code in this file only | 1 function (`HideEmptyStaves`) | 1 group, 3 slots; see Classes |
| `0x1028e9a60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DeleteSlot>` | most functions of `FinVector<DeleteSlot>` are here |  | no base |
| `0x1028e9a70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DeleteSlotList` | most functions of `DeleteSlotList` are here |  | single base: `FinVector<DeleteSlot>` (public) |
| `0x1028e9a88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DeleteSlot>` | used by code in this file only | 3 functions (`HideEmptyStaves`, `DeleteSlotList::~DeleteSlotList`, …) | 1 group, 3 slots; see Classes |
| `0x1028e9ab0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstrumentDataDebugController` | used by code in this file only | 1 function (`DebugInstrumentData`) | 1 group, 2 slots; see Classes |
| `0x1028e9ad0` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCControllerBase<InstrumentDataDebugController, InstrumentDataDebugView, false>` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x1028e9af8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstrumentDataDebugController` | most functions of `InstrumentDataDebugController` are here |  | single base: `MVCControllerBase<InstrumentDataDebugController, InstrumentDataDebugView, false>` (public) |
| `0x1028e9b10` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DocumentFontContext` | used by code in this file only | 2 functions (`DocumentFontContext::DocumentFontContext`, `DocumentFontContext::~DocumentFontContext`) | 1 group, 7 slots; see Classes |
| `0x1028e9b58` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DocumentFontContext::TempFontContext` | used by code in this file only | 2 functions (`DocumentFontContext::TempFontContext::TempFontContext`, `DocumentFontContext::TempFontContext::~TempFontContext`) | 1 group, 4 slots; see Classes |
| `0x1028e9b88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDocumentFontContext` | lies between data placed in this file |  | no base |
| `0x1028e9b98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::enable_shared_from_this<DocumentFontContext>` | lies between data placed in this file |  | no base |
| `0x1028e9ba8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DocumentFontContext` | most functions of `DocumentFontContext` are here |  | multiple or virtual bases (2): `IDocumentFontContext` (public, offset 0), `std::__1::enable_shared_from_this<DocumentFontContext>` (public, offset 8) |
| `0x1028e9be0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDocumentFontContext::ITempFontContext` | lies between data placed in this file |  | no base |
| `0x1028e9bf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DocumentFontContext::TempFontContext` | most functions of `DocumentFontContext::TempFontContext` are here |  | single base: `IDocumentFontContext::ITempFontContext` (public) |
| `0x1028e9c08` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` | used by code in this file only | 3 functions (`std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont>`, `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont>`, …) | 1 group, 9 slots; see Classes |
| `0x1028e9c60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` | lies between data placed in this file |  | no base |
| `0x1028e9c70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` (public) |
| `0x1028e9c88` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::shared_ptr<RestsDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | lies between data placed in this file |  | function_type_info |
| `0x1028e9c98` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | used by code in this file only | 2 functions (`std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont>`, `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont>`) | pointer |
| `0x1028e9cb8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSignal<EFontIndex>` | used by code in this file only | 4 functions (`DocumentFontContext::DocumentFontContext`, `DocumentFontContext::~DocumentFontContext`, …) | 1 group, 2 slots; see Classes |
| `0x1028e9cd8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSignal<EFontIndex>` | most functions of `FinSignal<EFontIndex>` are here |  | no base |
| `0x1028e9ce8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>` | virtual functions of `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>` are in this file | 4 functions (`RealizedDocumentFont::createNewCharGlyphInfo`, `DocumentFontContext::getCharGlyphInfo`, …) | 1 group, 5 slots; see Classes |
| `0x1028e9d20` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>` | most functions of `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e9d38` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>` | used by code in this file only | 1 function (`std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::shared_ptr<DocumentFontContext::TempFontContext>`) | 1 group, 5 slots; see Classes |
| `0x1028e9d70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e9d88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::default_delete<DocumentFontContext::TempFontContext>` | lies between data placed in this file |  | no base |
| `0x1028e9d98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>::__get_deleter`) | single base: `std::__1::default_delete<DocumentFontContext::TempFontContext>` (public) |
| `0x102957da8` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `ShowRedefinePagesMessage` | used only by code in this file | 4 functions (`GetShowRedefinePagesMessage`, `SetShowRedefinePagesMessage`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102bc0cf0` | ≤ 24 | `__DATA,__common` | static member | hidden | `DocumentFontContext::m_fontCreationRoutineMap` | used by code in this file only | 2 functions (`DocumentFontContext::createRealizedDocumentFont`, `__GLOBAL__sub_I_DocumentFontContext.cpp`): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<GroupTrack>`

Vtable `0x1028e9a00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<GroupTrack>::~FinVector()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `FinVector<GroupTrack>::~FinVector()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 2 | function `FinVector<GroupTrack>::SetSize(int)` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `DeleteSlotList`

Vtable `0x1028e9a38`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<DeleteSlot>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DeleteSlotList::~DeleteSlotList()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `DeleteSlotList::~DeleteSlotList()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 2 | function `FinVector<DeleteSlot>::SetSize(int)` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `FinVector<DeleteSlot>`

Vtable `0x1028e9a88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DeleteSlotList::~DeleteSlotList()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `DeleteSlotList::~DeleteSlotList()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 2 | function `FinVector<DeleteSlot>::SetSize(int)` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `InstrumentDataDebugController`

Vtable `0x1028e9ab0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MVCControllerBase<InstrumentDataDebugController, InstrumentDataDebugView, false>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `InstrumentDataDebugController::~InstrumentDataDebugController()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `InstrumentDataDebugController::~InstrumentDataDebugController()` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `DocumentFontContext`

Vtable `0x1028e9b10`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: multiple or virtual bases (2): `IDocumentFontContext` (public, offset 0), `std::__1::enable_shared_from_this<DocumentFontContext>` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DocumentFontContext::~DocumentFontContext()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `DocumentFontContext::~DocumentFontContext()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 2 | function `DocumentFontContext::getCharGlyphInfo(SymbolID)` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 3 | function `DocumentFontContext::realizeFont(EFontIndex)` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 4 | function `DocumentFontContext::activateFont(EFontIndex)` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 5 | function `DocumentFontContext::activateTemporaryFont(EFontIndex)` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 6 | function `DocumentFontContext::getActiveFontIndex() const` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `DocumentFontContext::TempFontContext`

Vtable `0x1028e9b58`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `IDocumentFontContext::ITempFontContext` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DocumentFontContext::TempFontContext::~TempFontContext()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `DocumentFontContext::TempFontContext::~TempFontContext()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 2 | function `DocumentFontContext::TempFontContext::changeFont(EFontIndex)` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 3 | function `DocumentFontContext::TempFontContext::endTempFont()` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>`

Vtable `0x1028e9c08`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::__clone() const` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>*) const` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::operator()(EFontIndex&&, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::target(std::type_info const&) const` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::target_type() const` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `FinSignal<EFontIndex>`

Vtable `0x1028e9cb8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSignal<EFontIndex>::~FinSignal()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `FinSignal<EFontIndex>::~FinSignal()` | [250](250-DocumentFontContext.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>`

Vtable `0x1028e9ce8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>::~__shared_ptr_emplace()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>::~__shared_ptr_emplace()` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>`

Vtable `0x1028e9d38`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>::__get_deleter(std::type_info const&) const` | [250](250-DocumentFontContext.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
