# StaffGroupMarkup.cpp

[Index](../SOURCE-FILES.md) · range 371 of 635 · previous: [EGraphicsContext.CPP](370-EGraphicsContext.CPP.md) · next: [FileAlias.cpp](372-FileAlias.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006509fc` |
| End (exclusive) | `0x10065adf8` |
| Bytes | 41,980 |
| Functions | 182 (189 names) |
| Static initializer | `__GLOBAL__sub_I_StaffGroupMarkup.cpp` at `0x10065aa20`, 984 bytes |
| Types | static initializer 1, constructor 12, destructor 3, method 95, operator 4, C function 1, template instantiation 16, library 50 |
| Linkage | hidden 169, file-local 13 |
| Main owners | `edraw::ENTREPORT` 38, `StaffGroup` 33, `edraw::ENTRYRPTTABLE` 11, `edraw::Entry_Attached_Table` 9, `edraw::NOTEREPORT` 9 |
| Cold parts at the end of the code | 1 (16 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006509fc` | 3,548 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT(short, short, TENTRY const&, short, STEMTYPE, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const*, Efix32BoundRect const*, Efix32BoundRect const*, bool, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, bool, double, int, bool)` |
| `0x1006517d8` | 88 | constructor | hidden | `edraw::Entry_Attached_Table::Entry_Attached_Table()` |
| `0x100651830` | 40 | method | hidden | `edraw::NOTEREPORT::SetStaffLocation(StaffLocation)` |
| `0x100651858` | 92 | method | hidden | `edraw::NOTERPTTABLE::AddReport(short, edraw::NOTEREPORT const&)` |
| `0x1006518b4` | 108 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT(short, short, TENTRY const&, short, STEMTYPE, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const*, Efix32BoundRect const*, Efix32BoundRect const*, bool, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, bool, double, int, bool)` |
| `0x100651920` | 368 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT(edraw::ENTREPORT const&)` |
| `0x100651a90` | 4 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT(edraw::ENTREPORT const&)` |
| `0x100651a94` | 272 | operator | hidden | `edraw::ENTREPORT::operator=(edraw::ENTREPORT const&)` |
| `0x100651ba4` | 104 | operator | hidden | `edraw::Entry_Attached_Table::operator=(edraw::Entry_Attached_Table const&)` |
| `0x100651c0c` | 8 | method | hidden | `edraw::ENTREPORT::GetObjectTool() const` |
| `0x100651c14` | 112 | method | hidden | `edraw::ENTREPORT::GetNoteOffset(short) const` |
| `0x100651c84` | 20 | method | hidden | `edraw::ENTREPORT::IsHighNote(short) const` |
| `0x100651c98` | 12 | method | hidden | `edraw::ENTREPORT::IsLowNote(short) const` |
| `0x100651ca4` | 76 | method | hidden | `edraw::ENTREPORT::IsHigherThanHighNote(int) const` |
| `0x100651cf0` | 80 | method | hidden | `edraw::ENTREPORT::IsLowerThanLowNote(int) const` |
| `0x100651d40` | 140 | method | hidden | `edraw::ENTREPORT::IsNoteAbove(short) const` |
| `0x100651dcc` | 132 | method | hidden | `edraw::ENTREPORT::IsNoteBelow(short) const` |
| `0x100651e50` | 152 | method | hidden | `edraw::ENTREPORT::WhichTie(short, short) const` |
| `0x100651ee8` | 16 | method | hidden | `edraw::ENTREPORT::CountTies(short) const` |
| `0x100651ef8` | 112 | method | hidden | `edraw::ENTREPORT::CountTieEnds() const` |
| `0x100651f68` | 112 | method | hidden | `edraw::ENTREPORT::CountTieStarts() const` |
| `0x100651fd8` | 84 | method | hidden | `edraw::ENTREPORT::IsNoteTieLaunch(short, short) const` |
| `0x10065202c` | 76 | method | hidden | `edraw::ENTREPORT::GetBoundRect() const` |
| `0x100652078` | 76 | method | hidden | `edraw::ENTREPORT::GetBoundRect(Efix32BoundRect&) const` |
| `0x1006520c4` | 52 | method | hidden | `edraw::ENTREPORT::HasValidStem() const` |
| `0x1006520f8` | 572 | method | hidden | `edraw::ENTREPORT::GetNoteheadRects() const` |
| `0x100652334` | 92 | method | hidden | `edraw::ENTREPORT::Hilite(HILITE_TYPE) const` |
| `0x100652390` | 204 | method | hidden | `edraw::ENTREPORT::Hilite(RPTHILITE, HILITE_TYPE, UpdateRectList*) const` |
| `0x10065245c` | 148 | method | hidden | `edraw::ENTREPORT::HiliteNoteReport(HILITE_TYPE, short) const` |
| `0x1006524f0` | 12 | method | hidden | `edraw::ENTREPORT::GetEntryBodyForArtic() const` |
| `0x1006524fc` | 56 | method | hidden | `edraw::ENTREPORT::CalcArticulationStackBoundRect(Efix32BoundRect&, short) const` |
| `0x100652534` | 232 | method | hidden | `edraw::ENTREPORT::CalcArticulationStackBoundRect(FinVector<edraw::Articulation_Object> const&, Efix32BoundRect const&, Efix32BoundRect&, short)` |
| `0x10065261c` | 324 | operator | hidden | `FinVector<edraw::Articulation_Object>::operator[](int) const` |
| `0x100652760` | 16 | method | hidden | `edraw::ENTREPORT::CalcArticStackState(edraw::Articulation_Object const&, ArticAssign const&) const` |
| `0x100652770` | 132 | method | hidden | `edraw::ENTREPORT::CalcArticStackState(FinVector<edraw::Articulation_Object> const&, edraw::Articulation_Object const&, ArticAssign const&, Efix32BoundRect const&)` |
| `0x1006527f4` | 16 | method | hidden | `edraw::ENTREPORT::ArticRectIsHorzSuitableForArticStack(Efix32BoundRect const&, Efix32BoundRect const&)` |
| `0x100652804` | 40 | method | hidden | `edraw::ENTREPORT::IsObjectAboveEntryMidpoint(Efix32BoundRect const&) const` |
| `0x10065282c` | 40 | method | hidden | `edraw::ENTREPORT::IsObjectAboveEntryMidpoint(Efix32BoundRect const&, Efix32BoundRect const&)` |
| `0x100652854` | 144 | method | hidden | `edraw::ENTREPORT::GetArticulationObjectConst(short) const` |
| `0x1006528e4` | 512 | method | hidden | `edraw::Entry_Attached_Table::FindReportObjectConst(edraw::Entry_Attached_Report_Obj const&) const` |
| `0x100652ae4` | 4 | method | hidden | `edraw::Entry_Attached_Table::FindReportObject(edraw::Entry_Attached_Report_Obj const&)` |
| `0x100652ae8` | 548 | method | hidden | `edraw::ENTREPORT::CreateEntryDataForArticDrawObj(edraw::IMTRACKER*) const` |
| `0x100652d0c` | 28 | constructor | hidden | `edraw::ENTRYRPTTABLE::ENTRYRPTTABLE()` |
| `0x100652d28` | 68 | constructor | hidden | `edraw::ENTRYRPTTABLE::ENTRYRPTTABLE(edraw::ENTRYRPTTABLE const&)` |
| `0x100652d6c` | 52 | destructor | hidden | `edraw::ENTRYRPTTABLE::~ENTRYRPTTABLE()` |
| `0x100652da0` | 16 | method | hidden | `edraw::ENTRYRPTTABLE::DeleteAllEntryReports()` |
| `0x100652db0` | 136 | method | hidden | `edraw::ENTRYRPTTABLE::FindEntryReportOffset(int, edraw::ENTREPORT*) const` |
| `0x100652e38` | 96 | method | hidden | `edraw::ENTRYRPTTABLE::SearchEntryReportTable(int)` |
| `0x100652e98` | 96 | method | hidden | `edraw::ENTRYRPTTABLE::SearchEntryReportTable(int) const` |
| `0x100652ef8` | 128 | method | hidden | `edraw::ENTRYRPTTABLE::AddEntryReport(edraw::ENTREPORT const&)` |
| `0x100652f78` | 120 | method | hidden | `edraw::ENTRYRPTTABLE::Iterate(edraw::IMTRACKER const*, bool (*)(edraw::IMTRACKER const*, edraw::ENTREPORT const*, void*), void*)` |
| `0x100652ff0` | 192 | method | hidden | `edraw::ENTRYRPTTABLE::FindEntryReport(edraw::HitList_Item const&)` |
| `0x1006530b0` | 756 | method | hidden | `edraw::Entry_Attached_Table::DeleteReportObject(edraw::Entry_Attached_Report_Obj const&)` |
| `0x1006533a4` | 1,012 | method | hidden | `edraw::ENTRYRPTTABLE::HitTest(ERECT const&, unsigned int, short, short, unsigned short, int, FinVector<edraw::HitList_Item>&, edraw::ENTREPORT*) const` |
| `0x100653798` | 244 | method | hidden | `edraw::Entry_Attached_Table::HitTest(ERECT const&, unsigned int, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const` |
| `0x10065388c` | 296 | template instantiation | hidden | `FinVector<edraw::NOTEREPORT>::AddItem(edraw::NOTEREPORT const&)` |
| `0x1006539b4` | 372 | method | hidden | `edraw::NOTERPTTABLE::HitTest(D32RECT const&, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const` |
| `0x100653b28` | 1,984 | method | hidden | `edraw::NOTERPTTABLE::HitTest(ERECT const&, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const` |
| `0x1006542e8` | 216 | constructor | hidden | `edraw::NOTEREPORT::NOTEREPORT(edraw::NOTEREPORT const&)` |
| `0x1006543c0` | 4 | constructor | hidden | `edraw::NOTEREPORT::NOTEREPORT(edraw::NOTEREPORT const&)` |
| `0x1006543c4` | 244 | operator | hidden | `edraw::NOTEREPORT::operator=(edraw::NOTEREPORT const&)` |
| `0x1006544b8` | 156 | method | hidden | `edraw::NOTEREPORT::ReportObjEquivalent(edraw::Report_Object const*) const` |
| `0x100654554` | 104 | method | hidden | `edraw::Entry_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` |
| `0x1006545bc` | 56 | method | hidden | `edraw::NOTEREPORT::IsOnLine() const` |
| `0x1006545f4` | 260 | constructor | hidden | `edraw::Entry_Attached_Table::Entry_Attached_Table(edraw::Entry_Attached_Table const&)` |
| `0x1006546f8` | 152 | template instantiation | hidden | `FinVector<edraw::Articulation_Object>::Iterate(bool (*)(FinVector<edraw::Articulation_Object> const&, int, edraw::Articulation_Object const&, void*), void*) const`<br>also `FinVector<edraw::Chord_Object>::Iterate(bool (*)(FinVector<edraw::Chord_Object> const&, int, edraw::Chord_Object const&, void*), void*) const`<br>also `FinVector<edraw::Fretboard_Object>::Iterate(bool (*)(FinVector<edraw::Fretboard_Object> const&, int, edraw::Fretboard_Object const&, void*), void*) const` |
| `0x100654790` | 592 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Articulation_Object>(FinVector<edraw::Articulation_Object> const&, int, edraw::Articulation_Object const&, void*)` |
| `0x1006549e0` | 152 | template instantiation | hidden | `FinVector<edraw::Lyric_Object>::Iterate(bool (*)(FinVector<edraw::Lyric_Object> const&, int, edraw::Lyric_Object const&, void*), void*) const` |
| `0x100654a78` | 592 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Lyric_Object>(FinVector<edraw::Lyric_Object> const&, int, edraw::Lyric_Object const&, void*)` |
| `0x100654cc8` | 496 | method | hidden | `edraw::Entry_Attached_Table::AddReportObject(edraw::Entry_Attached_Report_Obj*)` |
| `0x100654eb8` | 176 | template instantiation | hidden | `FinVector<edraw::Articulation_Object>::FindItem(FinVector<edraw::Articulation_Object>::CompareFunctor const&, edraw::Articulation_Object*) const`<br>also `FinVector<edraw::Articulation_Object>::FindItem(edraw::Articulation_Object const&, edraw::Articulation_Object*) const` |
| `0x100654f68` | 296 | template instantiation | hidden | `FinVector<edraw::Articulation_Object>::AddItem(edraw::Articulation_Object const&)` |
| `0x100655090` | 176 | template instantiation | hidden | `FinVector<edraw::Lyric_Object>::FindItem(edraw::Lyric_Object const&, edraw::Lyric_Object*) const` |
| `0x100655140` | 296 | template instantiation | hidden | `FinVector<edraw::Lyric_Object>::AddItem(edraw::Lyric_Object const&)` |
| `0x100655268` | 208 | template instantiation | hidden | `FinVector<edraw::SlurSlice_Object>::FindItem(edraw::SlurSlice_Object const&, edraw::SlurSlice_Object*) const` |
| `0x100655338` | 388 | template instantiation | hidden | `FinVector<edraw::SlurSlice_Object>::AddItem(edraw::SlurSlice_Object const&)` |
| `0x1006554bc` | 92 | method | hidden | `edraw::Entry_Attached_Table::AddTable(edraw::Entry_Attached_Table const&)` |
| `0x100655518` | 200 | template instantiation | hidden | `FinVector<edraw::NOTEREPORT>::FindItem(edraw::NOTEREPORT const&, edraw::NOTEREPORT*) const` |
| `0x1006555e0` | 192 | template instantiation | hidden | `FinVector<edraw::Lyric_Object>::DeleteItem(int)` |
| `0x1006556a0` | 164 | template instantiation | hidden | `FinVector<edraw::SlurSlice_Object>::DeleteItem(int)` |
| `0x100655744` | 20 | destructor | hidden | `edraw::NOTEREPORT::~NOTEREPORT()` |
| `0x100655758` | 36 | method | hidden | `edraw::NOTEREPORT::IsTypeInLineage(ReportObjectType) const` |
| `0x10065577c` | 72 | method | hidden | `edraw::NOTEREPORT::Clone() const` |
| `0x1006557c4` | 20 | destructor | hidden | `edraw::ENTREPORT::~ENTREPORT()` |
| `0x1006557d8` | 4 | method | hidden | `XGraphic::GetBoundRect(bool) const`<br>also `edraw::ENTREPORT::GetBoundRect(bool) const` |
| `0x1006557dc` | 4 | method | hidden | `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const`<br>also `edraw::ENTREPORT::GetBoundRect(Efix32BoundRect&, bool) const` |
| `0x1006557e0` | 24 | method | hidden | `edraw::ENTREPORT::IsTypeInLineage(ReportObjectType) const` |
| `0x1006557f8` | 72 | method | hidden | `edraw::ENTREPORT::Clone() const` |
| `0x100655840` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100655888` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006558b4` | 152 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::SlurSlice_Object>, edraw::SlurSlice_Object*>(std::__1::allocator<edraw::SlurSlice_Object>&, edraw::SlurSlice_Object*, edraw::SlurSlice_Object*, edraw::SlurSlice_Object*&)` |
| `0x10065594c` | 176 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::vector(std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>> const&)` |
| `0x1006559fc` | 88 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__vallocate(unsigned long)` |
| `0x100655a54` | 176 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::vector(std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>> const&)` |
| `0x100655b04` | 88 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::__vallocate(unsigned long)` |
| `0x100655b5c` | 448 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::NOTEREPORT*>::value && is_constructible<edraw::NOTEREPORT, std::__1::iterator_traits<edraw::NOTEREPORT*>::reference>::value, void>::type std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::assign<edraw::NOTEREPORT*>(edraw::NOTEREPORT*, edraw::NOTEREPORT*)` |
| `0x100655d1c` | 108 | library | hidden | `std::__1::vector<edraw::NOTEREPORT, std::__1::allocator<edraw::NOTEREPORT>>::__vdeallocate()` |
| `0x100655d88` | 176 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::vector(std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>> const&)` |
| `0x100655e38` | 88 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::__vallocate(unsigned long)` |
| `0x100655e90` | 176 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::vector(std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>> const&)` |
| `0x100655f40` | 88 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__vallocate(unsigned long)` |
| `0x100655f98` | 116 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::vector(std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>> const&)` |
| `0x10065600c` | 172 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::SlurSlice_Object*>::value, void>::type std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__construct_at_end<edraw::SlurSlice_Object*>(edraw::SlurSlice_Object*, edraw::SlurSlice_Object*, unsigned long)` |
| `0x1006560b8` | 448 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Articulation_Object*>::value && is_constructible<edraw::Articulation_Object, std::__1::iterator_traits<edraw::Articulation_Object*>::reference>::value, void>::type std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::assign<edraw::Articulation_Object*>(edraw::Articulation_Object*, edraw::Articulation_Object*)` |
| `0x100656278` | 108 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__vdeallocate()` |
| `0x1006562e4` | 448 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Lyric_Object*>::value && is_constructible<edraw::Lyric_Object, std::__1::iterator_traits<edraw::Lyric_Object*>::reference>::value, void>::type std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::assign<edraw::Lyric_Object*>(edraw::Lyric_Object*, edraw::Lyric_Object*)` |
| `0x1006564a4` | 108 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__vdeallocate()` |
| `0x100656510` | 332 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::SlurSlice_Object*>::value && is_constructible<edraw::SlurSlice_Object, std::__1::iterator_traits<edraw::SlurSlice_Object*>::reference>::value, void>::type std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::assign<edraw::SlurSlice_Object*>(edraw::SlurSlice_Object*, edraw::SlurSlice_Object*)` |
| `0x10065665c` | 108 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__vdeallocate()` |
| `0x1006566c8` | 576 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<edraw::Articulation_Object const*>>::value && is_constructible<edraw::Articulation_Object, std::__1::iterator_traits<std::__1::__wrap_iter<edraw::Articulation_Object const*>>::reference>::value, std::__1::__wrap_iter<edraw::Articulation_Object*>>::type std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::insert<std::__1::__wrap_iter<edraw::Articulation_Object const*>>(std::__1::__wrap_iter<edraw::Articulation_Object const*>, std::__1::__wrap_iter<edraw::Articulation_Object const*>, std::__1::__wrap_iter<edraw::Articulation_Object const*>)` |
| `0x100656908` | 200 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__move_range(edraw::Articulation_Object*, edraw::Articulation_Object*, edraw::Articulation_Object*)` |
| `0x1006569d0` | 224 | library | hidden | `std::__1::vector<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Articulation_Object, std::__1::allocator<edraw::Articulation_Object>&>&, edraw::Articulation_Object*)` |
| `0x100656ab0` | 576 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<edraw::Lyric_Object const*>>::value && is_constructible<edraw::Lyric_Object, std::__1::iterator_traits<std::__1::__wrap_iter<edraw::Lyric_Object const*>>::reference>::value, std::__1::__wrap_iter<edraw::Lyric_Object*>>::type std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::insert<std::__1::__wrap_iter<edraw::Lyric_Object const*>>(std::__1::__wrap_iter<edraw::Lyric_Object const*>, std::__1::__wrap_iter<edraw::Lyric_Object const*>, std::__1::__wrap_iter<edraw::Lyric_Object const*>)` |
| `0x100656cf0` | 200 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__move_range(edraw::Lyric_Object*, edraw::Lyric_Object*, edraw::Lyric_Object*)` |
| `0x100656db8` | 224 | library | hidden | `std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>&, edraw::Lyric_Object*)` |
| `0x100656e98` | 412 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>::value && is_constructible<edraw::SlurSlice_Object, std::__1::iterator_traits<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>::reference>::value, std::__1::__wrap_iter<edraw::SlurSlice_Object*>>::type std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::insert<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>(std::__1::__wrap_iter<edraw::SlurSlice_Object const*>, std::__1::__wrap_iter<edraw::SlurSlice_Object const*>, std::__1::__wrap_iter<edraw::SlurSlice_Object const*>)` |
| `0x100657034` | 172 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>::value, void>::type std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__construct_at_end<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>(std::__1::__wrap_iter<edraw::SlurSlice_Object const*>, std::__1::__wrap_iter<edraw::SlurSlice_Object const*>, unsigned long)` |
| `0x1006570e0` | 240 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__move_range(edraw::SlurSlice_Object*, edraw::SlurSlice_Object*, edraw::SlurSlice_Object*)` |
| `0x1006571d0` | 192 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>::value, void>::type std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>::__construct_at_end<std::__1::__wrap_iter<edraw::SlurSlice_Object const*>>(std::__1::__wrap_iter<edraw::SlurSlice_Object const*>, std::__1::__wrap_iter<edraw::SlurSlice_Object const*>)` |
| `0x100657290` | 228 | library | hidden | `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>&>&, edraw::SlurSlice_Object*)` |
| `0x100657374` | 1,304 | constructor | hidden | `StaffGroupTags::StaffGroupTags()` |
| `0x10065788c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100657928` | 80 | method | hidden | `StaffGroupTags::GetInstance()` |
| `0x100657978` | 200 | method | hidden | `StaffGroupBarStyleMarkup::CreateMarkupMap()` |
| `0x100657a40` | 40 | library | file-local | `std::__1::map<FinString, StaffGroupBarStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, StaffGroupBarStyle>>>::~map()` |
| `0x100657a68` | 328 | template instantiation | hidden | `StaffGroupBarStyle const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, StaffGroupBarStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, StaffGroupBarStyle>>>, StaffGroupBarStyle, FinString>(std::__1::map<FinString, StaffGroupBarStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, StaffGroupBarStyle>>> const&, StaffGroupBarStyle const&, FinString const&)` |
| `0x100657bb0` | 76 | method | hidden | `StaffGroupBarStyleMarkup::GetMarkupTextFromStaffGroupBarStyle(StaffGroupBarStyle, bool)` |
| `0x100657bfc` | 200 | method | hidden | `GroupOptModeMarkup::CreateMarkupMap()` |
| `0x100657cc4` | 40 | library | file-local | `std::__1::map<FinString, GROUP_OPT_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, GROUP_OPT_MODE>>>::~map()` |
| `0x100657cec` | 328 | template instantiation | hidden | `GROUP_OPT_MODE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, GROUP_OPT_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, GROUP_OPT_MODE>>>, GROUP_OPT_MODE, FinString>(std::__1::map<FinString, GROUP_OPT_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, GROUP_OPT_MODE>>> const&, GROUP_OPT_MODE const&, FinString const&)` |
| `0x100657e34` | 76 | method | hidden | `GroupOptModeMarkup::GetMarkupTextFromGroupOptMode(GROUP_OPT_MODE, bool)` |
| `0x100657e80` | 68 | method | hidden | `StaffGroup::GetStaffGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100657ec4` | 52 | method | hidden | `StaffGroup::LoadStaffGroup(unsigned short, short, short)` |
| `0x100657ef8` | 56 | method | hidden | `StaffGroup::SetStartInst(StaffGroup&, MarkupElement const&)` |
| `0x100657f30` | 56 | method | hidden | `StaffGroup::SetEndInst(StaffGroup&, MarkupElement const&)` |
| `0x100657f68` | 56 | method | hidden | `StaffGroup::SetStartMeas(StaffGroup&, MarkupElement const&)` |
| `0x100657fa0` | 56 | method | hidden | `StaffGroup::SetEndMeas(StaffGroup&, MarkupElement const&)` |
| `0x100657fd8` | 44 | method | hidden | `StaffGroup::SetFullID(StaffGroup&, MarkupElement const&)` |
| `0x100658004` | 44 | method | hidden | `StaffGroup::SetFullXadj(StaffGroup&, MarkupElement const&)` |
| `0x100658030` | 44 | method | hidden | `StaffGroup::SetFullYadj(StaffGroup&, MarkupElement const&)` |
| `0x10065805c` | 96 | method | hidden | `StaffGroup::SetBarline(StaffGroup&, MarkupElement const&)` |
| `0x1006580bc` | 96 | method | hidden | `StaffGroup::SetFullJustify(StaffGroup&, MarkupElement const&)` |
| `0x10065811c` | 8 | method | hidden | `StaffGroup::SetBracket(StaffGroup&, MarkupElement const&)` |
| `0x100658124` | 96 | method | hidden | `StaffGroup::SetAbbrvJustify(StaffGroup&, MarkupElement const&)` |
| `0x100658184` | 120 | method | hidden | `StaffGroup::SetGroupBarlineStyle(StaffGroup&, MarkupElement const&)` |
| `0x1006581fc` | 8 | method | hidden | `StaffGroup::SetOwnBarline(StaffGroup&, MarkupElement const&)` |
| `0x100658204` | 8 | method | hidden | `StaffGroup::SetFullIndivPos(StaffGroup&, MarkupElement const&)` |
| `0x10065820c` | 8 | method | hidden | `StaffGroup::SetAbbrvIndivPos(StaffGroup&, MarkupElement const&)` |
| `0x100658214` | 8 | method | hidden | `StaffGroup::SetHideName(StaffGroup&, MarkupElement const&)` |
| `0x10065821c` | 44 | method | hidden | `StaffGroup::SetAbbrvID(StaffGroup&, MarkupElement const&)` |
| `0x100658248` | 44 | method | hidden | `StaffGroup::SetAbbrvXadj(StaffGroup&, MarkupElement const&)` |
| `0x100658274` | 44 | method | hidden | `StaffGroup::SetAbbrvYadj(StaffGroup&, MarkupElement const&)` |
| `0x1006582a0` | 96 | method | hidden | `StaffGroup::SetFullHAlign(StaffGroup&, MarkupElement const&)` |
| `0x100658300` | 96 | method | hidden | `StaffGroup::SetAbbrvHAlign(StaffGroup&, MarkupElement const&)` |
| `0x100658360` | 8 | method | hidden | `StaffGroup::SetFullExpand(StaffGroup&, MarkupElement const&)` |
| `0x100658368` | 8 | method | hidden | `StaffGroup::SetAbbrvExpand(StaffGroup&, MarkupElement const&)` |
| `0x100658370` | 8 | method | hidden | `StaffGroup::SetIsPart(StaffGroup&, MarkupElement const&)` |
| `0x100658378` | 120 | method | hidden | `StaffGroup::SetOptimize(StaffGroup&, MarkupElement const&)` |
| `0x1006583f0` | 44 | method | hidden | `StaffGroup::SetCustomBarShape(StaffGroup&, MarkupElement const&)` |
| `0x10065841c` | 2,292 | method | hidden | `StaffGroup::CreateMarkupMap()` |
| `0x100658d10` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffGroup&, MarkupElement const&)>>>::~map()` |
| `0x100658d38` | 456 | method | hidden | `StaffGroup::CreateStaffGroup(MarkupElement const&, void*)` |
| `0x100658f00` | 112 | method | hidden | `StaffGroup::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100658f70` | 1,812 | method | hidden | `StaffGroup::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` |
| `0x100659684` | 196 | method | hidden | `StaffGroup::AddBracketToMarkup(MarkupElement&) const` |
| `0x100659748` | 164 | constructor | hidden | `MarkupElement::MarkupElement(char const*, int)` |
| `0x1006597ec` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::__tree_node<std::__1::__value_type<FinString, StaffGroupBarStyle>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, StaffGroupBarStyle>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100659890` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, StaffGroupBarStyle>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100659c0c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, StaffGroupBarStyle>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, StaffGroupBarStyle>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, StaffGroupBarStyle>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100659c78` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, StaffGroupBarStyle>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, StaffGroupBarStyle>, void*>>>>::~unique_ptr()` |
| `0x100659cbc` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::__tree_node<std::__1::__value_type<FinString, StaffGroupBarStyle>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, StaffGroupBarStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, StaffGroupBarStyle>>>::find<FinString>(FinString const&) const` |
| `0x10065a014` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10065a094` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, GROUP_OPT_MODE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, GROUP_OPT_MODE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10065a138` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, GROUP_OPT_MODE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10065a4b4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, GROUP_OPT_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, GROUP_OPT_MODE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, GROUP_OPT_MODE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10065a520` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, GROUP_OPT_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, GROUP_OPT_MODE>, void*>>>>::~unique_ptr()` |
| `0x10065a564` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, GROUP_OPT_MODE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, GROUP_OPT_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, GROUP_OPT_MODE>>>::find<FinString>(FinString const&) const` |
| `0x10065a8bc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10065a960` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10065a9cc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffGroup&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10065aa18` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10065aa20` | 984 | static initializer | file-local | `__GLOBAL__sub_I_StaffGroupMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16224` | 16 | cold clone | file-local | `MarkupElement::MarkupElement(char const*, int) (.cold.1)`<br>part of `0x100659748` |
