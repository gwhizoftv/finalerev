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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10043af34` | 676 | C++ function | hidden | `RedefinePages(int, short, short, bool)` |
| `0x10043b1d8` | 12 | C++ function | hidden | `GetShowRedefinePagesMessage()` |
| `0x10043b1e4` | 12 | C++ function | hidden | `SetShowRedefinePagesMessage(bool)` |
| `0x10043b1f0` | 80 | namespace function | hidden | `edlg::RedefinePagesMessage()` |
| `0x10043b240` | 212 | namespace function | file-local | `edlg::RedefinePagesMessageBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10043b314` | 136 | namespace function | hidden | `edlg::RedefinePageRangeDialog(EWND, int, short&, short&)` |
| `0x10043b39c` | 896 | namespace function | file-local | `edlg::RedefinePageRangeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10043b71c` | 116 | namespace function | hidden | `edlg::AdjustSystemsRangeDialog(EWND, short&, short&)` |
| `0x10043b790` | 460 | namespace function | file-local | `edlg::AdjustSystemsRangeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10043b95c` | 156 | namespace function | hidden | `edlg::SystemsExtraSpaceDialog(EWND, short&, short&)` |
| `0x10043b9f8` | 1,360 | namespace function | file-local | `edlg::SystemsExtraSpaceBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10043bf48` | 132 | namespace function | hidden | `edlg::AdjustPageRangeDialog(EWND, int, short&, short&)` |
| `0x10043bfcc` | 580 | namespace function | file-local | `edlg::AdjustPageRangeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10043c210` | 736 | C++ function | hidden | `InsertBlankPages(EWND, short)` |
| `0x10043c4f0` | 156 | C++ function | hidden | `AddBlankPages(short, bool)` |
| `0x10043c58c` | 420 | C++ function | hidden | `DoCreateBlankPage(short)` |
| `0x10043c730` | 344 | C++ function | hidden | `InsertBlankPage(short)` |
| `0x10043c888` | 536 | C++ function | hidden | `MovePageAttachedItems(short, short)` |
| `0x10043caa0` | 732 | C++ function | hidden | `DeleteBlankPages(EWND, short)` |
| `0x10043cd7c` | 796 | C++ function | hidden | `HideEmptyStaves(short, short, short, short)` |
| `0x10043d098` | 248 | C++ function | hidden | `BuildOptGroupList(FinVector<GroupTrack>&, IULIST const&, short, short)` |
| `0x10043d190` | 356 | template instantiation | hidden | `FinVector<GroupTrack>::AddItem(GroupTrack const&)` |
| `0x10043d2f4` | 536 | C++ function | hidden | `StylesPreventHidingInStaffMeasRange(short, short, short)` |
| `0x10043d50c` | 380 | C++ function | hidden | `BuildHiddenStaffList(DeleteSlotList&, short, short, short, short, short, short)` |
| `0x10043d688` | 252 | C++ function | hidden | `IsStaffEmptyInMeasRange(short, short, short)` |
| `0x10043d784` | 252 | template instantiation | hidden | `FinVector<DeleteSlot>::AddItem(DeleteSlot const&)` |
| `0x10043d880` | 656 | C++ function | hidden | `ProcessOptGroupList(FinVector<GroupTrack> const&, DeleteSlotList&)` |
| `0x10043db10` | 236 | C++ function | hidden | `ProcessOptStaffList(DeleteSlotList&, short)` |
| `0x10043dbfc` | 144 | C++ function | hidden | `ShowHiddenStaves(short, short, bool, short, short)` |
| `0x10043dc8c` | 800 | C++ function | hidden | `DoShowHiddenStaves(StaffSystemSpec const&, bool, short, short)` |
| `0x10043dfac` | 744 | C++ function | file-local | `ShouldHideStaffAndCloseGap(short, short, short)` |
| `0x10043e294` | 1,160 | method | hidden | `edraw::StaffSystemInfo::DoShowHiddenStaves(bool, short, short)` |
| `0x10043e71c` | 272 | method | hidden | `edraw::StaffSystemInfo::ShowHiddenStaff(short, short, StaffSpec const&)` |
| `0x10043e82c` | 192 | template instantiation | hidden | `FinVector<StaffSpec>::InsertItem(int, StaffSpec const&)` |
| `0x10043e8ec` | 656 | method | hidden | `edraw::StaffSystemInfo::RemoveCloseGapStaves()` |
| `0x10043eb7c` | 188 | template instantiation | hidden | `FinVector<edraw::IMTStaffInfo>::DeleteItem(int)` |
| `0x10043ec38` | 64 | destructor | hidden | `DeleteSlotList::~DeleteSlotList()`<br>also `FinVector<DeleteSlot>::~FinVector()` |
| `0x10043ec78` | 64 | destructor | hidden | `FinVector<GroupTrack>::~FinVector()` |
| `0x10043ecb8` | 64 | destructor | hidden | `FinVector<GroupTrack>::~FinVector()` |
| `0x10043ecf8` | 12 | template instantiation | hidden | `FinVector<GroupTrack>::SetSize(int)` |
| `0x10043ed04` | 60 | library | hidden | `std::__1::vector<GroupTrack, std::__1::allocator<GroupTrack>>::resize(unsigned long)` |
| `0x10043ed40` | 412 | library | hidden | `std::__1::vector<GroupTrack, std::__1::allocator<GroupTrack>>::__append(unsigned long)` |
| `0x10043eedc` | 120 | library | hidden | `std::__1::__split_buffer<GroupTrack, std::__1::allocator<GroupTrack>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<GroupTrack>&)` |
| `0x10043ef54` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10043ef9c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10043efc8` | 64 | destructor | hidden | `DeleteSlotList::~DeleteSlotList()`<br>also `FinVector<DeleteSlot>::~FinVector()` |
| `0x10043f008` | 12 | template instantiation | hidden | `FinVector<DeleteSlot>::SetSize(int)` |
| `0x10043f014` | 44 | library | hidden | `std::__1::vector<DeleteSlot, std::__1::allocator<DeleteSlot>>::resize(unsigned long)` |
| `0x10043f040` | 280 | library | hidden | `std::__1::vector<DeleteSlot, std::__1::allocator<DeleteSlot>>::__append(unsigned long)` |
| `0x10043f158` | 96 | template instantiation | hidden | `FinVector<DeleteSlot>::Sort(int (*)(DeleteSlot const*, DeleteSlot const*), int, int)` |
| `0x10043f1b8` | 16 | method | hidden | `DeleteSlotList::compare(DeleteSlot const*, DeleteSlot const*)` |
| `0x10043f1c8` | 1,016 | library | hidden | `void std::__1::__sort<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f5c0` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, DeleteSlot*, DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f6c4` | 220 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f7a0` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&, DeleteSlot*>(DeleteSlot*, DeleteSlot*, FinVector<DeleteSlot>::SortWithIterators(int (*)(DeleteSlot const*, DeleteSlot const*), std::__1::__wrap_iter<DeleteSlot*> const&, std::__1::__wrap_iter<DeleteSlot*> const&)::'lambda'(DeleteSlot const&, DeleteSlot const&)&)` |
| `0x10043f964` | 900 | namespace function | file-local | `edlg::InsertBlankPagesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10043fce8` | 792 | namespace function | file-local | `edlg::DeleteBlankPagesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100440000` | 512 | library | file-local | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::push_back(StaffSpec const&)` |
| `0x100440200` | 1,056 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::insert(std::__1::__wrap_iter<StaffSpec const*>, StaffSpec const&)` |
| `0x100440620` | 156 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<StaffSpec>, StaffSpec*>(std::__1::allocator<StaffSpec>&, StaffSpec*, StaffSpec*, StaffSpec*&)` |
| `0x1004406bc` | 140 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__move_range(StaffSpec*, StaffSpec*, StaffSpec*)` |
| `0x100440748` | 244 | library | hidden | `std::__1::vector<StaffSpec, std::__1::allocator<StaffSpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>&, StaffSpec*)` |
| `0x10044083c` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<StaffSpec*>>::value, void>::type std::__1::__split_buffer<StaffSpec, std::__1::allocator<StaffSpec>&>::__construct_at_end<std::__1::move_iterator<StaffSpec*>>(std::__1::move_iterator<StaffSpec*>, std::__1::move_iterator<StaffSpec*>)` |
| `0x1004408b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004408c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004408d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004408e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004408e8` | 176 | C++ function | hidden | `DebugInstrumentData()` |
| `0x100440998` | 4 | destructor | hidden | `InstrumentDataDebugController::~InstrumentDataDebugController()` |
| `0x10044099c` | 4 | destructor | hidden | `InstrumentDataDebugController::~InstrumentDataDebugController()` |
| `0x1004409a0` | 80 | method | hidden | `InstrumentDataDebugController::OnViewReady()` |
| `0x1004409f0` | 172 | method | hidden | `InstrumentDataDebugController::PopulateInstNameMenu()` |
| `0x100440a9c` | 4 | method | hidden | `InstrumentDataDebugController::OnOK()` |
| `0x100440aa0` | 84 | method | hidden | `InstrumentDataDebugController::OnPreviousInst()` |
| `0x100440af4` | 84 | method | hidden | `InstrumentDataDebugController::OnNextInst()` |
| `0x100440b48` | 144 | method | hidden | `InstrumentDataDebugController::OnUUIDChanged(FinString const&)` |
| `0x100440bd8` | 4 | method | hidden | `InstrumentDataDebugController::OnConventionChanged(int)` |
| `0x100440bdc` | 80 | method | hidden | `InstrumentDataDebugController::OnInstNameChanged(int)` |
| `0x100440c2c` | 40 | library | file-local | `std::__1::map<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::less<EFontIndex>, std::__1::allocator<std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::~map()` |
| `0x100440c54` | 96 | constructor | hidden | `DocumentFontContext::DocumentFontContext(short, std::__1::shared_ptr<RealizedInstalledFontManager>)` |
| `0x100440cb4` | 344 | method | hidden | `DocumentFontContext::getCharGlyphInfo(SymbolID)` |
| `0x100440e0c` | 312 | method | hidden | `DocumentFontContext::realizeFont(EFontIndex)` |
| `0x100440f44` | 584 | method | hidden | `DocumentFontContext::createRealizedDocumentFont(EFontIndex)` |
| `0x10044118c` | 24 | method | hidden | `DocumentFontContext::activateFont(EFontIndex)` |
| `0x1004411a4` | 264 | method | hidden | `DocumentFontContext::internalActivateFont(EFontIndex)` |
| `0x1004412ac` | 312 | method | hidden | `DocumentFontContext::activateTemporaryFont(EFontIndex)` |
| `0x1004413e4` | 44 | library | hidden | `std::__1::weak_ptr<DocumentFontContext>::~weak_ptr()` |
| `0x100441410` | 24 | method | hidden | `DocumentFontContext::getActiveFontIndex() const` |
| `0x100441428` | 296 | operator | hidden | `FinSignal<EFontIndex>::operator()(EFontIndex) const` |
| `0x100441550` | 272 | constructor | hidden | `DocumentFontContext::TempFontContext::TempFontContext(EFontIndex, std::__1::weak_ptr<DocumentFontContext>)` |
| `0x100441660` | 80 | destructor | hidden | `DocumentFontContext::TempFontContext::~TempFontContext()` |
| `0x1004416b0` | 4 | destructor | hidden | `DocumentFontContext::TempFontContext::~TempFontContext()` |
| `0x1004416b4` | 20 | destructor | hidden | `DocumentFontContext::TempFontContext::~TempFontContext()` |
| `0x1004416c8` | 180 | method | hidden | `DocumentFontContext::TempFontContext::changeFont(EFontIndex)` |
| `0x10044177c` | 164 | method | hidden | `DocumentFontContext::TempFontContext::endTempFont()` |
| `0x100441820` | 4 | destructor | hidden | `DocumentFontContext::~DocumentFontContext()` |
| `0x100441824` | 20 | destructor | hidden | `DocumentFontContext::~DocumentFontContext()` |
| `0x100441838` | 56 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::__clone() const` |
| `0x100441870` | 28 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>*) const` |
| `0x10044188c` | 68 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::operator()(EFontIndex&&, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` |
| `0x1004418d0` | 60 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::target(std::type_info const&) const` |
| `0x10044190c` | 12 | library | hidden | `std::__1::__function::__func<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&), std::__1::allocator<std::__1::shared_ptr<RestsDocumentFont> (*)(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>, std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>::target_type() const` |
| `0x100441918` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100441964` | 104 | destructor | hidden | `DocumentFontContext::~DocumentFontContext()` |
| `0x1004419cc` | 52 | destructor | hidden | `FinSignal<EFontIndex>::~FinSignal()` |
| `0x100441a00` | 52 | destructor | hidden | `FinSignal<EFontIndex>::~FinSignal()` |
| `0x100441a34` | 108 | library | hidden | `std::__1::__vector_base<std::__1::weak_ptr<FinSignalListener<>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<>>>>::~__vector_base()`<br>also `std::__1::__vector_base<std::__1::weak_ptr<FinSignalListener<EFontIndex>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<EFontIndex>>>>::~__vector_base()` |
| `0x100441aa0` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::__emplace_hint_unique_key_args<EFontIndex, std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>*, long>, EFontIndex const&, std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&)` |
| `0x100441b30` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>>>> std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::__construct_node<std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&>(std::__1::pair<EFontIndex const, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>> const&)` |
| `0x100441b9c` | 104 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>>>>::~unique_ptr()` |
| `0x100441c04` | 108 | library | hidden | `std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::function<std::__1::shared_ptr<RealizedDocumentFont> (EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>, std::__1::__map_value_compare<PE_HOST_OPCODE, std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>, std::__1::less<PE_HOST_OPCODE>, true>, std::__1::allocator<std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<PE_HOST_OPCODE, std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, std::__1::function<void (NumericGlobalLibraryReader const&, OTLIB const&)>>, void*>*)` |
| `0x100441c70` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>::~__shared_ptr_emplace()` |
| `0x100441c84` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<NullCharGlyphInfo, std::__1::allocator<NullCharGlyphInfo>>::~__shared_ptr_emplace()` |
| `0x100441ca8` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>>>::__emplace_unique_key_args<EFontIndex, std::__1::piecewise_construct_t const&, std::__1::tuple<EFontIndex const&>, std::__1::tuple<>>(EFontIndex const&, std::__1::piecewise_construct_t const&, std::__1::tuple<EFontIndex const&>&&, std::__1::tuple<>&&)` |
| `0x100441d78` | 68 | library | hidden | `std::__1::shared_ptr<DocumentFontContext>::shared_ptr<DocumentFontContext>(std::__1::weak_ptr<DocumentFontContext> const&, std::__1::enable_if<is_convertible<DocumentFontContext*, DocumentFontContext*>::value, std::__1::shared_ptr<DocumentFontContext>::__nat>::type)`<br>also `std::__1::shared_ptr<InstalledFontManager>::shared_ptr<InstalledFontManager>(std::__1::weak_ptr<InstalledFontManager> const&, std::__1::enable_if<is_convertible<InstalledFontManager*, InstalledFontManager*>::value, std::__1::shared_ptr<InstalledFontManager>::__nat>::type)`<br>also `std::__1::shared_ptr<RealizedInstalledFont const>::shared_ptr<RealizedInstalledFont>(std::__1::weak_ptr<RealizedInstalledFont> const&, std::__1::enable_if<is_convertible<RealizedInstalledFont*, RealizedInstalledFont const*>::value, std::__1::shared_ptr<RealizedInstalledFont const>::__nat>::type)` |
| `0x100441dbc` | 52 | library | file-local | `std::__1::__throw_bad_weak_ptr()` |
| `0x100441df0` | 104 | library | hidden | `std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::shared_ptr<DocumentFontContext::TempFontContext>(DocumentFontContext::TempFontContext*, std::__1::enable_if<__compatible_with<DocumentFontContext::TempFontContext, IDocumentFontContext::ITempFontContext>::value, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__nat>::type)` |
| `0x100441e58` | 60 | library | hidden | `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>::__get_deleter(std::type_info const&) const` |
| `0x100441e94` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100441ec8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100441ed8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100441ee0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100441ef0` | 20 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100441f04` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100441f10` | 288 | static initializer | file-local | `__GLOBAL__sub_I_DocumentFontContext.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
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
