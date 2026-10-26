# SELECTRO.CPP

[Index](../SOURCE-FILES.md) · range 459 of 635 · previous: [DRWRPTXT.CPP](458-DRWRPTXT.CPP.md) · next: [PLROTS.CPP](460-PLROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007916ec` |
| End (exclusive) | `0x100796e5c` |
| Bytes | 22,384 |
| Functions | 148 (148 names) |
| Static initializer | `__GLOBAL__sub_I_SELECTRO.CPP` at `0x100796c44`, 536 bytes |
| Types | static initializer 1, constructor 5, destructor 3, method 51, operator 1, C++ function 57, Objective-C method 4, template instantiation 5, library 21 |
| Linkage | hidden 139, file-local 9 |
| Main owners | (unqualified) 58, `SELTABLE` 41, `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>` 10, `fcdlg::FCPartVoicingDlg` 9, `std::__1` 7 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007916ec` | 108 | constructor | hidden | `fcdlg::FCPartVoicingDlg::FCPartVoicingDlg(EWND)` |
| `0x100791758` | 4 | constructor | hidden | `fcdlg::FCPartVoicingDlg::FCPartVoicingDlg(EWND)` |
| `0x10079175c` | 84 | method | hidden | `fcdlg::FCPartVoicingDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1007917b0` | 416 | method | hidden | `fcdlg::FCPartVoicingDlg::UpdateDependencies()` |
| `0x100791950` | 428 | method | hidden | `fcdlg::FCPartVoicingDlg::OnInitDialog()` |
| `0x100791afc` | 712 | method | hidden | `fcdlg::FCPartVoicingDlg::LoadData()` |
| `0x100791dc4` | 104 | method | hidden | `fcdlg::FCPartVoicingDlg::OnOK()` |
| `0x100791e2c` | 500 | method | hidden | `fcdlg::FCPartVoicingDlg::SaveData()` |
| `0x100792020` | 100 | method | hidden | `fcdlg::FCPartVoicingDlg::OnCancel()` |
| `0x100792084` | 36 | constructor | hidden | `SELTABLE::SELTABLE()` |
| `0x1007920a8` | 52 | destructor | hidden | `SELTABLE::~SELTABLE()` |
| `0x1007920dc` | 20 | C++ function | hidden | `InitSelectTable()` |
| `0x1007920f0` | 12 | C++ function | hidden | `GetCurrentSelectTable()` |
| `0x1007920fc` | 12 | C++ function | hidden | `SetCurrentSelectTable(SELTABLE*)` |
| `0x100792108` | 4 | C++ function | hidden | `InvalSelBackgrounds()` |
| `0x10079210c` | 72 | C++ function | hidden | `clr_select(bool)` |
| `0x100792154` | 60 | method | hidden | `SELTABLE::clr_select(bool)` |
| `0x100792190` | 24 | C++ function | hidden | `sel_all(bool)` |
| `0x1007921a8` | 140 | method | hidden | `SELTABLE::sel_all(bool)` |
| `0x100792234` | 60 | C++ function | hidden | `del_select(short)` |
| `0x100792270` | 44 | method | hidden | `SELTABLE::del_select(short)` |
| `0x10079229c` | 20 | C++ function | hidden | `deselect()` |
| `0x1007922b0` | 80 | method | hidden | `SELTABLE::deselect()` |
| `0x100792300` | 68 | C++ function | hidden | `DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool)` |
| `0x100792344` | 324 | method | hidden | `SELTABLE::DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool) const` |
| `0x100792488` | 300 | C++ function | hidden | `crosshairs(EWND, EHPOINT const&, EHRECT const&, bool, UpdateRectList*)` |
| `0x1007925b4` | 164 | C++ function | hidden | `hibox_select(int, int)` |
| `0x100792658` | 32 | C++ function | hidden | `NextSelect(DeprecatedSelectionHandle*, bool, bool)` |
| `0x100792678` | 64 | C++ function | hidden | `draw_rect(EDC, EHRECT const&)` |
| `0x1007926b8` | 24 | C++ function | hidden | `ins_select(DeprecatedSelectionHandle const&, short)` |
| `0x1007926d0` | 40 | method | hidden | `SELTABLE::InsertHandle(int, DeprecatedSelectionHandle const&)` |
| `0x1007926f8` | 52 | C++ function | hidden | `deactivate_all()` |
| `0x10079272c` | 84 | method | hidden | `SELTABLE::deactivate_all()` |
| `0x100792780` | 52 | C++ function | hidden | `purge_inactive()` |
| `0x1007927b4` | 184 | method | hidden | `SELTABLE::purge_inactive()` |
| `0x10079286c` | 92 | C++ function | hidden | `match_select(short, unsigned short, unsigned short, short, short, MATCH_SELTYPE, DeprecatedSelectionHandle*, MATCH_ACTIVETYPE, short)` |
| `0x1007928c8` | 432 | method | hidden | `SELTABLE::Find(short, unsigned short, unsigned short, short, short, MATCH_SELTYPE, DeprecatedSelectionHandle*, MATCH_ACTIVETYPE, short)` |
| `0x100792a78` | 92 | C++ function | hidden | `pt_select(EHPOINT const&, bool)` |
| `0x100792ad4` | 64 | method | hidden | `SELTABLE::pt_select(EHPOINT const&, bool)` |
| `0x100792b14` | 36 | C++ function | hidden | `pt3_select(EHPOINT const&, int, int, bool)` |
| `0x100792b38` | 268 | method | hidden | `SELTABLE::pt3_select(EHPOINT const&, int, int, bool)` |
| `0x100792c44` | 96 | C++ function | hidden | `DragSelectHandles(EWND, EHPOINT const&, bool, ECNTL, EHRECT*, bool*)` |
| `0x100792ca4` | 396 | method | hidden | `SELTABLE::DragSelectHandles(EWND, EHPOINT const&, bool, ECNTL, EHRECT*, bool*, EHPOINT const*)` |
| `0x100792e30` | 32 | C++ function | hidden | `SelectHandlesInRect(EHRECT const&, bool, bool*)` |
| `0x100792e50` | 232 | method | hidden | `SELTABLE::SelectHandlesInRect(EHRECT const&, bool, bool*)` |
| `0x100792f38` | 176 | method | hidden | `SELTABLE::RectContainsSelectionHandles(EHRECT const&) const` |
| `0x100792fe8` | 128 | Objective-C method | file-local | `-[DragRectOverlayContentView setBox:]` |
| `0x100793068` | 284 | Objective-C method | file-local | `-[DragRectOverlayContentView drawRect:]` |
| `0x100793184` | 64 | Objective-C method | file-local | `-[DragRectOverlayContentView draggedBox]` |
| `0x1007931c4` | 64 | Objective-C method | file-local | `-[DragRectOverlayContentView setDraggedBox:]` |
| `0x100793204` | 332 | C++ function | hidden | `drag_rect(EWND, EHPOINT const&, EHRECT&, void (*)(ECNTL, EHPOINT const&, EHRECT*), ECNTL)` |
| `0x100793350` | 208 | C++ function | file-local | `Track_dragrect(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100793420` | 176 | C++ function | hidden | `DrawDragRect(EDC, EHRECT const&)` |
| `0x1007934d0` | 32 | C++ function | hidden | `sel_update(bool, ECNTL, EDC, int, int)` |
| `0x1007934f0` | 152 | method | hidden | `SELTABLE::sel_update(bool, ECNTL, EDC, int, int)` |
| `0x100793588` | 80 | C++ function | hidden | `zip_select(bool, ECNTL, bool, int, int)` |
| `0x1007935d8` | 64 | method | hidden | `SELTABLE::zip_select(bool, ECNTL, bool, int, int)` |
| `0x100793618` | 116 | method | hidden | `SELTABLE::NextSelect(DeprecatedSelectionHandle*, bool, bool)` |
| `0x10079368c` | 32 | C++ function | hidden | `NextSelectConst(DeprecatedSelectionHandle const*, bool, bool)` |
| `0x1007936ac` | 128 | method | hidden | `SELTABLE::NextSelectConst(DeprecatedSelectionHandle const*, bool, bool) const` |
| `0x10079372c` | 40 | C++ function | hidden | `NextSelectOffset(short, bool, DeprecatedSelectionHandle*, bool)` |
| `0x100793754` | 200 | method | hidden | `SELTABLE::NextSelectOffset(short, bool, DeprecatedSelectionHandle*, bool)` |
| `0x10079381c` | 24 | C++ function | hidden | `ValidSelectPtr(DeprecatedSelectionHandle const*)` |
| `0x100793834` | 124 | method | hidden | `SELTABLE::ValidSelectPtr(DeprecatedSelectionHandle const*) const` |
| `0x1007938b0` | 28 | C++ function | hidden | `CountSelectHandles(short, bool)` |
| `0x1007938cc` | 168 | method | hidden | `SELTABLE::CountSelectHandles(short, bool) const` |
| `0x100793974` | 44 | C++ function | hidden | `erase_select(bool, short, short)` |
| `0x1007939a0` | 76 | C++ function | hidden | `SelectOffset(DeprecatedSelectionHandle const*)` |
| `0x1007939ec` | 56 | method | hidden | `SELTABLE::SelectOffset(DeprecatedSelectionHandle const*) const` |
| `0x100793a24` | 88 | C++ function | hidden | `GetSelect(short)` |
| `0x100793a7c` | 68 | method | hidden | `SELTABLE::GetSelect(short)` |
| `0x100793ac0` | 36 | C++ function | hidden | `GetSelectBase()` |
| `0x100793ae4` | 16 | method | hidden | `SELTABLE::GetBase()` |
| `0x100793af4` | 24 | C++ function | hidden | `AddSelect(short)` |
| `0x100793b0c` | 112 | method | hidden | `SELTABLE::AddSelect(short)` |
| `0x100793b7c` | 96 | C++ function | hidden | `AddSelect(unsigned short, unsigned short, short, short, short)` |
| `0x100793bdc` | 88 | C++ function | hidden | `ShiftSelect(DeprecatedSelectionHandle&, bool)` |
| `0x100793c34` | 72 | method | hidden | `SELTABLE::ShiftSelect(DeprecatedSelectionHandle&, bool)` |
| `0x100793c7c` | 20 | C++ function | hidden | `SortEntrySelections()` |
| `0x100793c90` | 824 | method | hidden | `SELTABLE::SortEntrySelections()` |
| `0x100793fc8` | 116 | C++ function | hidden | `FindMeasureSelFromIMT(int)` |
| `0x10079403c` | 8 | C++ function | hidden | `FindMeasureSelFromIMT(edraw::IMTRACKER const&)` |
| `0x100794044` | 112 | C++ function | hidden | `FindMeasureSel(short)` |
| `0x1007940b4` | 120 | C++ function | hidden | `FindFloatKeyTimeSelFromIMT(int)` |
| `0x10079412c` | 16 | C++ function | hidden | `FindFloatKeyTimeSelFromIMT(edraw::IMTRACKER const&)` |
| `0x10079413c` | 120 | C++ function | hidden | `FindFloatKeyTimeSel(short, short)` |
| `0x1007941b4` | 272 | method | hidden | `SELTABLE::search_select(DeprecatedSelectionHandle const&)` |
| `0x1007942c4` | 24 | C++ function | hidden | `GetSelectObjectIDs(FinVector<EOBJID>&)` |
| `0x1007942dc` | 140 | method | hidden | `SELTABLE::GetObjectIDs(FinVector<EOBJID>&) const` |
| `0x100794368` | 104 | C++ function | hidden | `SetHardwareNudgeX(int, int&)` |
| `0x1007943d0` | 104 | C++ function | hidden | `SetHardwareNudgeY(int, int&)` |
| `0x100794438` | 8 | method | hidden | `EDELTA::ComputeEDeltas()` |
| `0x100794440` | 296 | method | hidden | `EDELTA::ComputeEDeltas(int, int)` |
| `0x100794568` | 32 | method | hidden | `EDELTA::IsValidDelta() const` |
| `0x100794588` | 48 | constructor | hidden | `KEYNUDGE::KEYNUDGE(int)` |
| `0x1007945b8` | 136 | method | hidden | `KEYNUDGE::GetKeyNudgeAmounts(int)` |
| `0x100794640` | 60 | method | hidden | `KEYNUDGE::GetKeyNudgeX(int)` |
| `0x10079467c` | 60 | method | hidden | `KEYNUDGE::GetKeyNudgeY(int)` |
| `0x1007946b8` | 16 | method | hidden | `KEYNUDGE::IsNudgeKey(int)` |
| `0x1007946c8` | 84 | constructor | hidden | `SELTABLE::SELTABLE(SELTABLE const&)` |
| `0x10079471c` | 52 | destructor | hidden | `FinVector<DeprecatedSelectionHandle>::~FinVector()` |
| `0x100794750` | 28 | method | hidden | `SELTABLE::GetSize() const` |
| `0x10079476c` | 32 | method | hidden | `SELTABLE::SetSize(int)` |
| `0x10079478c` | 12 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::SetSize(int)` |
| `0x100794798` | 288 | method | hidden | `SELTABLE::AddHandle(unsigned short, unsigned short, short, short, short)` |
| `0x1007948b8` | 192 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::InsertItem(int, DeprecatedSelectionHandle const&)` |
| `0x100794978` | 188 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::DeleteItem(int)` |
| `0x100794a34` | 240 | method | hidden | `SELTABLE::DrawForOverlay(CQuartzContext*)` |
| `0x100794b24` | 248 | method | hidden | `SELTABLE::_erase_select(bool, ECNTL, short, short, bool, int, int)` |
| `0x100794c1c` | 16 | method | hidden | `SELTABLE::erase_select(short, short)` |
| `0x100794c2c` | 268 | template instantiation | hidden | `FinVector<EOBJID>::AddItem(EOBJID const&)` |
| `0x100794d38` | 448 | method | hidden | `SELTABLE::GetSelectionsForEntry(int, std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>&)` |
| `0x100794ef8` | 176 | method | hidden | `SELTABLE::GetObjIDsForEntry(int, FinVector<EOBJID>&)` |
| `0x100794fa8` | 56 | operator | hidden | `SELTABLE::operator=(SELTABLE const&)` |
| `0x100794fe0` | 124 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::Sort(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), int, int)` |
| `0x10079505c` | 36 | C++ function | hidden | `Efix32toSelPnt_X(int)` |
| `0x100795080` | 52 | C++ function | hidden | `Efix32toSelPnt_Y(int)` |
| `0x1007950b4` | 36 | C++ function | hidden | `Evpu32toSelPnt_X(int)` |
| `0x1007950d8` | 52 | C++ function | hidden | `Evpu32toSelPnt_Y(int)` |
| `0x10079510c` | 36 | C++ function | hidden | `SelPntToEfix32_X(int)` |
| `0x100795130` | 40 | C++ function | hidden | `SelPntToEfix32_Y(int)` |
| `0x100795158` | 36 | C++ function | hidden | `SelPntToEvpu32_X(int)` |
| `0x10079517c` | 40 | C++ function | hidden | `SelPntToEvpu32_Y(int)` |
| `0x1007951a4` | 36 | C++ function | hidden | `CopySelTable(SELTABLE&)` |
| `0x1007951c8` | 288 | C++ function | hidden | `RestoreSelTable(SELTABLE&)` |
| `0x1007952e8` | 52 | destructor | hidden | `FinVector<DeprecatedSelectionHandle>::~FinVector()` |
| `0x10079531c` | 88 | library | hidden | `std::__1::__vector_base<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::~__vector_base()` |
| `0x100795374` | 176 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::vector(std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>> const&)` |
| `0x100795424` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10079546c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100795498` | 132 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::resize(unsigned long)` |
| `0x10079551c` | 372 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__append(unsigned long)` |
| `0x100795690` | 144 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__swap_out_circular_buffer(std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>&)` |
| `0x100795720` | 124 | library | hidden | `std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DeprecatedSelectionHandle>&)` |
| `0x10079579c` | 76 | library | hidden | `std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>::~__split_buffer()` |
| `0x1007957e8` | 276 | library | file-local | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::push_back(DeprecatedSelectionHandle const&)` |
| `0x1007958fc` | 776 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::insert(std::__1::__wrap_iter<DeprecatedSelectionHandle const*>, DeprecatedSelectionHandle const&)` |
| `0x100795c04` | 200 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__move_range(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*)` |
| `0x100795ccc` | 224 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__swap_out_circular_buffer(std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>&, DeprecatedSelectionHandle*)` |
| `0x100795dac` | 444 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<DeprecatedSelectionHandle*>::value && is_constructible<DeprecatedSelectionHandle, std::__1::iterator_traits<DeprecatedSelectionHandle*>::reference>::value, void>::type std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::assign<DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*)` |
| `0x100795f68` | 92 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__vdeallocate()` |
| `0x100795fc4` | 1,228 | library | hidden | `void std::__1::__sort<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` |
| `0x100796490` | 424 | library | hidden | `unsigned int std::__1::__sort3<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` |
| `0x100796638` | 324 | library | hidden | `unsigned int std::__1::__sort4<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` |
| `0x10079677c` | 412 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` |
| `0x100796918` | 264 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` |
| `0x100796a20` | 548 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` |
| `0x100796c44` | 536 | static initializer | file-local | `__GLOBAL__sub_I_SELECTRO.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18b2c` | 64 | cold clone | file-local | `SELTABLE::DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool) const (.cold.1)`<br>part of `0x100792344` |
