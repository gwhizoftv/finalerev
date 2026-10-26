# EntryPartFieldDetailMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 156 of 635 · previous: [ShapeExpr.cpp](155-ShapeExpr.cpp.md) · next: [EnclosureSpecMarkup.cpp](157-EnclosureSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002dd294` |
| End (exclusive) | `0x1002e247c` |
| Bytes | 20,968 |
| Functions | 66 (66 names) |
| Static initializer | `__GLOBAL__sub_I_EntryPartFieldDetailMarkup.cpp` at `0x1002e23c4`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 44, namespace function 2, C++ function 4, template instantiation 1, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 67 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 54, file-local 12 |
| Main owners | `EGraphicsPath` 9, `EntryPartFieldDetail` 9, `std::__1` 8, (unqualified) 5, `HITPOINTSTUFF` 4 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 62, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 20 objects: qualified variable 5, static member 2, typeinfo 5, typeinfo name 4, vtable 4 |
| Data bytes | 435 exact, plus at most 129 more |
| Exception tables | 18 (736 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002dd294` | 100 | namespace function | hidden | `edlg::GuideDialog(EWND, int&, GUIDE_ORIENT, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int&`<br>3. `GUIDE_ORIENT`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dd2f8` | 1,676 | namespace function | file-local | `edlg::GuideDlgBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dd984` | 560 | method | hidden | `EGraphicsPath::ProcessPath(int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002ddbb4` | 2,776 | method | hidden | `EGraphicsPath::ScanGroup(short, short, int, int, EROTATION const&, unsigned short, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `EROTATION const&`<br>6. `unsigned short`<br>7. `EPOINT const&`<br>8. `bool`<br>9. `bool`<br>10. `PATHMODE_HITTEST`<br>11. `FINHITTEST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de68c` | 104 | C++ function | file-local | `ScaleBoundRect(Efix32BoundRect&, double, double)` | — | 1. `Efix32BoundRect&`<br>2. `double`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de6f4` | 288 | method | hidden | `EGraphicsPath::HitTestPath(EPOINT const&, int)` | — | 1. `EPOINT const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de814` | 336 | method | hidden | `EGraphicsPath::CollectPathLineIntersections(FinVector<int>&, int)` | — | 1. `FinVector<int>&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de964` | 96 | template instantiation | hidden | `FinVector<int>::Sort(int (*)(int const*, int const*), int, int)` | — | 1. `int (*)(int const*, int const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de9c4` | 28 | C++ function | file-local | `IsectCmpFunc(int const*, int const*)` | — | 1. `int const*`<br>2. `int const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de9e0` | 512 | method | hidden | `EGraphicsPath::GetPlayPathIntersection(int, int&)` | — | 1. `int`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002debe0` | 8 | method | hidden | `HITPOINTSTUFF::TestEarlyExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002debe8` | 8 | method | hidden | `HITLINESTUFF::TestEarlyExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002debf0` | 8 | method | hidden | `HITYINTERCEPTSTUFF::TestEarlyExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002debf8` | 8 | method | hidden | `HITRECTSTUFF::TestEarlyExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dec00` | 204 | method | hidden | `EGraphicsPath::GetEndGroupOrObject(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002deccc` | 244 | method | hidden | `EGraphicsPath::GetGroupOrObject(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dedc0` | 152 | method | hidden | `EGraphicsPath::GetNextGroupOrObject(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dee58` | 496 | method | hidden | `HITPOINTSTUFF::HitTestLine(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df048` | 192 | method | hidden | `HITLINESTUFF::HitTestLine(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df108` | 152 | method | hidden | `HITYINTERCEPTSTUFF::HitTestLine(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df1a0` | 412 | method | hidden | `HITRECTSTUFF::HitTestLine(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df33c` | 388 | method | hidden | `HITPOINTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df4c0` | 232 | method | hidden | `HITLINESTUFF::HitTestEllipse(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df5a8` | 4 | method | hidden | `HITRECTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df5ac` | 136 | method | hidden | `HITYINTERCEPTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | — | 1. `short`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df634` | 8 | method | hidden | `FINHITTEST::HitTestBezier(short, FBezier const&, bool)` | — | 1. `short`<br>2. `FBezier const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df63c` | 284 | method | hidden | `FINHITTEST::HitTestBezier(short, DPOINT const*, bool)` | — | 1. `short`<br>2. `DPOINT const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df758` | 160 | method | hidden | `FINHITTEST::HitTestSlurOrTie(short, FSlur const&)` | — | 1. `short`<br>2. `FSlur const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df7f8` | 136 | method | hidden | `FINHITTEST::HitTestSlurOrTie(short, DPOINT const*, DPOINT const*)` | — | 1. `short`<br>2. `DPOINT const*`<br>3. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df880` | 2,016 | method | hidden | `HITPOINTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | — | 1. `short`<br>2. `Efix32BoundRect const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e0060` | 888 | method | hidden | `HITLINESTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | — | 1. `short`<br>2. `Efix32BoundRect const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e03d8` | 420 | method | hidden | `HITYINTERCEPTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | — | 1. `short`<br>2. `Efix32BoundRect const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e057c` | 4 | method | hidden | `HITRECTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | — | 1. `short`<br>2. `Efix32BoundRect const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e0580` | 292 | method | hidden | `EGraphicsPath::HitTestPath(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e06a4` | 148 | C++ function | file-local | `LineSegIntersectsLineSeg(EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&)` | — | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `EPOINT const&`<br>4. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e0738` | 112 | C++ function | file-local | `CounterClockwise(EPOINT const&, EPOINT const&, EPOINT const&)` | — | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e07a8` | 1,016 | library | hidden | `void std::__1::__sort<FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&, int*>(int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` | `void` | 1. `int (*)(int const*, int const*)`<br>2. `std::__1::__wrap_iter<int*> const&`<br>3. `std::__1::__wrap_iter<int*> const&`<br>qualifier `::'lambda'(int const&, int const&)&, int*>(int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e0ba0` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&, int*>(int*, int*, int*, int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` | `unsigned int` | 1. `int (*)(int const*, int const*)`<br>2. `std::__1::__wrap_iter<int*> const&`<br>3. `std::__1::__wrap_iter<int*> const&`<br>qualifier `::'lambda'(int const&, int const&)&, int*>(int*, int*, int*, int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e0ca4` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&, int*>(int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` | `bool` | 1. `int (*)(int const*, int const*)`<br>2. `std::__1::__wrap_iter<int*> const&`<br>3. `std::__1::__wrap_iter<int*> const&`<br>qualifier `::'lambda'(int const&, int const&)&, int*>(int*, int*, FinVector<int>::SortWithIterators(int (*)(int const*, int const*), std::__1::__wrap_iter<int*> const&, std::__1::__wrap_iter<int*> const&)::'lambda'(int const&, int const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e0e68` | 900 | method | hidden | `LTGRAF::hocketting(short, short, short, FRAMEATTS const&, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `FRAMEATTS const&`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e11ec` | 104 | destructor | hidden | `ConversionHelper::~ConversionHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1254` | 56 | method | hidden | `ConversionHelper::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e128c` | 48 | method | hidden | `ConversionHelper::DeleteInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e12bc` | 404 | method | hidden | `ConversionHelper::GetEPageMgrs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1450` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e1498` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e14c4` | 144 | library | hidden | `std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>>::vector(std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&)` | — | 1. `std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e1554` | 948 | method | hidden | `TENTRY::preflag(BEAMINFO const&, bool) const` | — | 1. `BEAMINFO const&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1908` | 260 | constructor | hidden | `EntryPartFieldDetailTags::EntryPartFieldDetailTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1a0c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e1aa8` | 80 | method | hidden | `EntryPartFieldDetailTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1af8` | 144 | method | hidden | `EntryPartFieldDetail::LoadMask(EntryPartFieldDetail&, int, short)` | — | 1. `EntryPartFieldDetail&`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1b88` | 108 | method | hidden | `EntryPartFieldDetail::GetEntryPartFieldDetailSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1bf4` | 52 | method | hidden | `EntryPartFieldDetail::SetPosi(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` | — | 1. `EntryPartFieldDetail&`<br>2. `EntryPartFieldDetail&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1c28` | 44 | method | hidden | `EntryPartFieldDetail::SetFreezeStem(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` | — | 1. `EntryPartFieldDetail&`<br>2. `EntryPartFieldDetail&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1c54` | 48 | method | hidden | `EntryPartFieldDetail::SetUpStem(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)` | — | 1. `EntryPartFieldDetail&`<br>2. `EntryPartFieldDetail&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1c84` | 360 | method | hidden | `EntryPartFieldDetail::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1dec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e1e14` | 412 | method | hidden | `EntryPartFieldDetail::CreateEntryPartFieldDetail(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e1fb0` | 100 | method | hidden | `EntryPartFieldDetail::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e2014` | 468 | method | hidden | `EntryPartFieldDetail::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e21e8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e2268` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e230c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e2378` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntryPartFieldDetail&, EntryPartFieldDetail&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e23c4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_EntryPartFieldDetailMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:156` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0c7e4` | 64 | cold clone | file-local | `TENTRY::preflag(BEAMINFO const&, bool) const (.cold.1)`<br>part of `0x1002e1554` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002e1554; range-inference:156` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e2f4` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for HITPOINTSTUFF` | most functions of `HITPOINTSTUFF` are here |  | `13HITPOINTSTUFF` |
| `0x10285e304` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for HITLINESTUFF` | most functions of `HITLINESTUFF` are here |  | `12HITLINESTUFF` |
| `0x10285e313` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for HITYINTERCEPTSTUFF` | most functions of `HITYINTERCEPTSTUFF` are here |  | `18HITYINTERCEPTSTUFF` |
| `0x10285e328` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for HITRECTSTUFF` | most functions of `HITRECTSTUFF` are here |  | `12HITRECTSTUFF` |
| `0x10285e337` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`EntryPartFieldDetail::CreateMarkupMap`) |  |
| `0x1028dffb0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for HITPOINTSTUFF` | used by code in this file only | 1 function (`EGraphicsPath::HitTestPath`) | 1 group, 6 slots; see Classes |
| `0x1028dfff0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINHITTEST` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 83) | 2 functions (`EGraphicsPath::FillPath`, `EGraphicsPath::OnFillDrawChar`) | no base |
| `0x1028e0000` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for HITPOINTSTUFF` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 83) | 2 functions (`EGraphicsPath::FillPath`, `EGraphicsPath::OnFillDrawChar`) | single base: `FINHITTEST` (public) |
| `0x1028e0018` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for HITLINESTUFF` | used by code in this file only | 1 function (`EGraphicsPath::CollectPathLineIntersections`) | 1 group, 6 slots; see Classes |
| `0x1028e0058` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for HITLINESTUFF` | most functions of `HITLINESTUFF` are here |  | single base: `FINHITTEST` (public) |
| `0x1028e0070` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for HITYINTERCEPTSTUFF` | used by code in this file only | 1 function (`EGraphicsPath::GetPlayPathIntersection`) | 1 group, 6 slots; see Classes |
| `0x1028e00b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for HITYINTERCEPTSTUFF` | most functions of `HITYINTERCEPTSTUFF` are here |  | single base: `FINHITTEST` (public) |
| `0x1028e00c8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for HITRECTSTUFF` | used by code in this file only | 1 function (`EGraphicsPath::HitTestPath`) | 1 group, 6 slots; see Classes |
| `0x1028e0108` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for HITRECTSTUFF` | most functions of `HITRECTSTUFF` are here |  | single base: `FINHITTEST` (public) |
| `0x102955178` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `EntryPartFieldDetail::loadMask` | used by code in this file only | 2 functions (`EntryPartFieldDetail::CreateEntryPartFieldDetail`, `EntryPartFieldDetail::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `EntryPartFieldDetail::LoadMask(EntryPartFieldDetail&, int, short)` |
| `0x1029ebe80` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::DBoxStateGuideUnits` | used only by code in this file | 1 function (`edlg::GuideDlgBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbe670` | ≤ 8 | `__DATA,__common` | static member | hidden | `ConversionHelper::s_instance` | used by code in this file only | 2 functions (`ConversionHelper::GetInstance`, `ConversionHelper::DeleteInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe678` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `EntryPartFieldDetailTags::instance` | used by code in this file only | 1 function (`EntryPartFieldDetailTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe680` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `EntryPartFieldDetail::markupReader` | lies between data placed in this file (other evidence, “most functions of `EntryPartFieldDetail` are here”, pointed to range 606) | 3 functions (`EntryPartFieldDetail::CreateEntryPartFieldDetail`, `__GLOBAL__sub_I_EntryPartFieldDetailMarkup.cpp`, …) | zero-filled |
| `0x102bbe6c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `EntryPartFieldDetail::m_markupMap` | used by code in this file only | 2 functions (`EntryPartFieldDetail::GetEntryPartFieldDetailSetterFromTag`, `__GLOBAL__sub_I_EntryPartFieldDetailMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `HITPOINTSTUFF`

Vtable `0x1028dffb0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FINHITTEST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `HITPOINTSTUFF::HitTestLine(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 3 | function `HITPOINTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 4 | function `HITPOINTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 5 | function `HITPOINTSTUFF::TestEarlyExit()` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |

</details>
### `HITLINESTUFF`

Vtable `0x1028e0018`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FINHITTEST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `HITLINESTUFF::HitTestLine(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 3 | function `HITLINESTUFF::HitTestEllipse(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 4 | function `HITLINESTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 5 | function `HITLINESTUFF::TestEarlyExit()` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |

</details>
### `HITYINTERCEPTSTUFF`

Vtable `0x1028e0070`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FINHITTEST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `HITYINTERCEPTSTUFF::HitTestLine(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 3 | function `HITYINTERCEPTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 4 | function `HITYINTERCEPTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 5 | function `HITYINTERCEPTSTUFF::TestEarlyExit()` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |

</details>
### `HITRECTSTUFF`

Vtable `0x1028e00c8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FINHITTEST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `HITRECTSTUFF::HitTestLine(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 3 | function `HITRECTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 4 | function `HITRECTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |
| 0 (0) | 5 | function `HITRECTSTUFF::TestEarlyExit()` | [156](156-EntryPartFieldDetailMarkup.cpp.md) |

</details>
