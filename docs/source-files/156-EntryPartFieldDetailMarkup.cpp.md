# EntryPartFieldDetailMarkup.cpp

[Index](../SOURCE-FILES.md) · range 156 of 635 · previous: [ShapeExpr.cpp](155-ShapeExpr.cpp.md) · next: [EnclosureSpecMarkup.cpp](157-EnclosureSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002dd294` |
| End (exclusive) | `0x1002e247c` |
| Bytes | 20,968 |
| Functions | 66 (66 names) |
| Static initializer | `__GLOBAL__sub_I_EntryPartFieldDetailMarkup.cpp` at `0x1002e23c4`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 44, namespace function 2, C++ function 4, template instantiation 1, library 12 |
| Linkage | hidden 54, file-local 12 |
| Main owners | `EGraphicsPath` 9, `EntryPartFieldDetail` 9, `std::__1` 8, (unqualified) 5, `HITPOINTSTUFF` 4 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002dd294` | 100 | namespace function | hidden | `edlg::GuideDialog(EWND, int&, GUIDE_ORIENT, bool)` |
| `0x1002dd2f8` | 1,676 | namespace function | file-local | `edlg::GuideDlgBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1002dd984` | 560 | method | hidden | `EGraphicsPath::ProcessPath(int, int, bool, bool)` |
| `0x1002ddbb4` | 2,776 | method | hidden | `EGraphicsPath::ScanGroup(short, short, int, int, EROTATION const&, unsigned short, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` |
| `0x1002de68c` | 104 | C++ function | file-local | `ScaleBoundRect(Efix32BoundRect&, double, double)` |
| `0x1002de6f4` | 288 | method | hidden | `EGraphicsPath::HitTestPath(EPOINT const&, int)` |
| `0x1002de814` | 336 | method | hidden | `EGraphicsPath::CollectPathLineIntersections(FinVector<int>&, int)` |
| `0x1002de964` | 96 | template instantiation | hidden | `FinVector<int>::Sort(int (*)(int const*, int const*), int, int)` |
| `0x1002de9c4` | 28 | C++ function | file-local | `IsectCmpFunc(int const*, int const*)` |
| `0x1002de9e0` | 512 | method | hidden | `EGraphicsPath::GetPlayPathIntersection(int, int&)` |
| `0x1002debe0` | 8 | method | hidden | `HITPOINTSTUFF::TestEarlyExit()` |
| `0x1002debe8` | 8 | method | hidden | `HITLINESTUFF::TestEarlyExit()` |
| `0x1002debf0` | 8 | method | hidden | `HITYINTERCEPTSTUFF::TestEarlyExit()` |
| `0x1002debf8` | 8 | method | hidden | `HITRECTSTUFF::TestEarlyExit()` |
| `0x1002dec00` | 204 | method | hidden | `EGraphicsPath::GetEndGroupOrObject(short) const` |
| `0x1002deccc` | 244 | method | hidden | `EGraphicsPath::GetGroupOrObject(short) const` |
| `0x1002dedc0` | 152 | method | hidden | `EGraphicsPath::GetNextGroupOrObject(short, bool) const` |
| `0x1002dee58` | 496 | method | hidden | `HITPOINTSTUFF::HitTestLine(short, double, double, double, double, bool)` |
| `0x1002df048` | 192 | method | hidden | `HITLINESTUFF::HitTestLine(short, double, double, double, double, bool)` |
| `0x1002df108` | 152 | method | hidden | `HITYINTERCEPTSTUFF::HitTestLine(short, double, double, double, double, bool)` |
| `0x1002df1a0` | 412 | method | hidden | `HITRECTSTUFF::HitTestLine(short, double, double, double, double, bool)` |
| `0x1002df33c` | 388 | method | hidden | `HITPOINTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` |
| `0x1002df4c0` | 232 | method | hidden | `HITLINESTUFF::HitTestEllipse(short, double, double, double, double, bool)` |
| `0x1002df5a8` | 4 | method | hidden | `HITRECTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` |
| `0x1002df5ac` | 136 | method | hidden | `HITYINTERCEPTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` |
| `0x1002df634` | 8 | method | hidden | `FINHITTEST::HitTestBezier(short, FBezier const&, bool)` |
| `0x1002df63c` | 284 | method | hidden | `FINHITTEST::HitTestBezier(short, DPOINT const*, bool)` |
| `0x1002df758` | 160 | method | hidden | `FINHITTEST::HitTestSlurOrTie(short, FSlur const&)` |
| `0x1002df7f8` | 136 | method | hidden | `FINHITTEST::HitTestSlurOrTie(short, DPOINT const*, DPOINT const*)` |
| `0x1002df880` | 2,016 | method | hidden | `HITPOINTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` |
| `0x1002e0060` | 888 | method | hidden | `HITLINESTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` |
| `0x1002e03d8` | 420 | method | hidden | `HITYINTERCEPTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` |
| `0x1002e057c` | 4 | method | hidden | `HITRECTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` |
| `0x1002e0580` | 292 | method | hidden | `EGraphicsPath::HitTestPath(ERECT const&)` |
| `0x1002e06a4` | 148 | C++ function | file-local | `LineSegIntersectsLineSeg(EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&)` |
| `0x1002e0738` | 112 | C++ function | file-local | `CounterClockwise(EPOINT const&, EPOINT const&, EPOINT const&)` |
| `0x1002e07a8` | 1,016 | library | hidden | `void std::__1::__sort<FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&, int*>(int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` |
| `0x1002e0ba0` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&, int*>(int*, int*, int*, int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` |
| `0x1002e0ca4` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&, int*>(int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` |
| `0x1002e0e68` | 900 | method | hidden | `LTGRAF::hocketting(short, short, short, FRAMEATTS const&, TIMESIG const&)` |
| `0x1002e11ec` | 104 | destructor | hidden | `ConversionHelper::~ConversionHelper()` |
| `0x1002e1254` | 56 | method | hidden | `ConversionHelper::GetInstance()` |
| `0x1002e128c` | 48 | method | hidden | `ConversionHelper::DeleteInstance()` |
| `0x1002e12bc` | 404 | method | hidden | `ConversionHelper::GetEPageMgrs()` |
| `0x1002e1450` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1002e1498` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1002e14c4` | 144 | library | hidden | `std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>>::vector(std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&)` |
| `0x1002e1554` | 948 | method | hidden | `TENTRY::preflag(BEAMINFO const&, bool) const` |
| `0x1002e1908` | 260 | constructor | hidden | `EntryPartFieldDetailTags::EntryPartFieldDetailTags()` |
| `0x1002e1a0c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002e1aa8` | 80 | method | hidden | `EntryPartFieldDetailTags::GetInstance()` |
| `0x1002e1af8` | 144 | method | hidden | `EntryPartFieldDetail::LoadMask(EntryPartFieldDetail&, int, short)` |
| `0x1002e1b88` | 108 | method | hidden | `EntryPartFieldDetail::GetEntryPartFieldDetailSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1002e1bf4` | 52 | method | hidden | `EntryPartFieldDetail::SetPosi(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` |
| `0x1002e1c28` | 44 | method | hidden | `EntryPartFieldDetail::SetFreezeStem(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` |
| `0x1002e1c54` | 48 | method | hidden | `EntryPartFieldDetail::SetUpStem(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` |
| `0x1002e1c84` | 360 | method | hidden | `EntryPartFieldDetail::CreateMarkupMap()` |
| `0x1002e1dec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>>>::~map()` |
| `0x1002e1e14` | 412 | method | hidden | `EntryPartFieldDetail::CreateEntryPartFieldDetail(MarkupElement const&, void*)` |
| `0x1002e1fb0` | 100 | method | hidden | `EntryPartFieldDetail::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1002e2014` | 468 | method | hidden | `EntryPartFieldDetail::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` |
| `0x1002e21e8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1002e2268` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1002e230c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1002e2378` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1002e23c4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_EntryPartFieldDetailMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0c7e4` | 64 | cold clone | file-local | `TENTRY::preflag(BEAMINFO const&, bool) const (.cold.1)`<br>part of `0x1002e1554` |
