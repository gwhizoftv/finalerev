# MetaStaffStyleMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 340 of 635 · previous: [WizardTempo.cpp](339-WizardTempo.cpp.md) · next: [TimeSignatureOptions.cpp](341-TimeSignatureOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005f0280` |
| End (exclusive) | `0x1005f5c4c` |
| Bytes | 22,988 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_MetaStaffStyleMarkup.cpp` at `0x1005f5b94`, 184 bytes |
| Types | static initializer 1, constructor 1, method 7, namespace function 5, qualified function 3, C++ function 11, C function 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 25, file-local 11 |
| Main owners | (unqualified) 14, `METASTAFFSTYLE` 6, `edlg` 5, `std::__1` 4, `edlg::FRAME_DLG_DATA` 2 |
| Cold parts at the end of the code | 4 (208 bytes) |
| Signatures | parameter types for 30, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 1, qualified variable 3, static member 1, vtable 1 |
| Data bytes | 120 exact, plus at most 108 more |
| Exception tables | 12 (584 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005f0280` | 656 | namespace function | hidden | `edlg::SpeedyEntryFrameDialog(EWND, short, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f0510` | 3,256 | namespace function | file-local | `edlg::SpeedyEntryFrameBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f11c8` | 2,492 | qualified function | hidden | `edlg::FRAME_DLG_DATA::FetchSPFRMEntryData(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f1b84` | 1,032 | namespace function | file-local | `edlg::FetchSPFRMNoteData(EDLG, ENOTE&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `ENOTE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f1f8c` | 144 | qualified function | hidden | `edlg::FRAME_DLG_DATA::UpdateCombinedRests(TENTRY const&, bool)` | — | 1. `TENTRY const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f201c` | 2,064 | namespace function | file-local | `edlg::PostSPFRMEntryData(EDLG, TENTRY*, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `TENTRY*`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f282c` | 1,152 | namespace function | file-local | `edlg::PostSPFRMNoteData(EDLG, TENTRY*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `TENTRY*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f2cac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f2cbc` | 408 | C++ function | hidden | `ProcessSelectionNudge(EGraphicsPath*, long, bool)` | — | 1. `EGraphicsPath*`<br>2. `long`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f2e54` | 4,540 | C++ function | hidden | `ProcessShapeSelectClick(ECNTL, bool, bool, bool, EHPOINT const&, bool, EGraphicsPath&, void (*)(ShapeDragStage, EPOINT const&))` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>6. `bool`<br>7. `EGraphicsPath&`<br>8. `void (*)(ShapeDragStage, EPOINT const&)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f4010` | 828 | C++ function | hidden | `TrackCurveEndDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f434c` | 424 | C++ function | hidden | `TrackPointHandleDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f44f4` | 36 | C++ function | hidden | `SetTransformedRect(ERECT&, int, int, int, int, int, int)` | — | 1. `ERECT&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f4518` | 976 | C++ function | hidden | `TrackBoundRectHandleDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f48e8` | 400 | C++ function | hidden | `TrackObjectDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f4a78` | 568 | C++ function | hidden | `ProcessTextToolClick(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f4cb0` | 128 | C++ function | hidden | `GetInsertionPoint(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f4d30` | 1,564 | C++ function | hidden | `NewPathObject(EGraphicsPath*, ftool::FINTOOLID, short, int, int, int, int)` | — | 1. `EGraphicsPath*`<br>2. `ftool::FINTOOLID`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f534c` | 128 | C++ function | hidden | `TrackGrabberDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f53cc` | 192 | constructor | hidden | `ShapeBoundsDragger::ShapeBoundsDragger(ECNTL, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` (layout: [ECNTL](record-layouts.md#layout-ECNTL), [EHPOINT](record-layouts.md#layout-EHPOINT), [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f548c` | 104 | method | hidden | `ShapeBoundsDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f54f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5504` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f55a0` | 88 | qualified function | hidden | `MetaStaffStyleTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f55f8` | 68 | method | hidden | `METASTAFFSTYLE::GetMetaStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f563c` | 56 | method | hidden | `METASTAFFSTYLE::SetStyle(METASTAFFSTYLE&, MarkupElement const&)` | — | 1. `METASTAFFSTYLE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5674` | 180 | method | hidden | `METASTAFFSTYLE::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5728` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(METASTAFFSTYLE&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f5750` | 256 | method | hidden | `METASTAFFSTYLE::CreateMetaStaffStyle(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f5850` | 104 | method | hidden | `METASTAFFSTYLE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f58b8` | 256 | method | hidden | `METASTAFFSTYLE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f59b8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f5a5c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f5ac8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASTAFFSTYLE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f5b14` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f5b94` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MetaStaffStyleMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:340` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b14980` | 52 | cold clone | file-local | `edlg::SpeedyEntryFrameDialog(EWND, short, short) (.cold.1)`<br>part of `0x1005f0280` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f0280; range-inference:340` |
| `0x100b149b4` | 52 | cold clone | file-local | `edlg::SpeedyEntryFrameBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1005f0510` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f0510; range-inference:340` |
| `0x100b149e8` | 52 | cold clone | file-local | `NewPathObject(EGraphicsPath*, ftool::FINTOOLID, short, int, int, int, int) (.cold.1)`<br>part of `0x1005f4d30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f4d30; range-inference:340` |
| `0x100b14a1c` | 52 | cold clone | file-local | `ShapeBoundsDragger::ShapeBoundsDragger(ECNTL, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*) (.cold.1)`<br>part of `0x1005f53cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f53cc; range-inference:340` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028f3b68` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ShapeBoundsDragger` | used by code in this file only | 1 function (`ShapeBoundsDragger::ShapeBoundsDragger`) | 1 group, 13 slots; see Classes |
| `0x102b799f8` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::FrameDlgEditStarted` | used only by code in this file | 1 function (`edlg::SpeedyEntryFrameBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b799f9` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStyle` | used only by code in this file | 2 functions (`METASTAFFSTYLE::SetStyle`, `METASTAFFSTYLE::CreateMetaStaffStyle`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2820` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MetaStaffStyleTags::instance` | used by code in this file only | 1 function (`MetaStaffStyleTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2828` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `METASTAFFSTYLE::markupReader` | lies between data placed in this file (other evidence, “most functions of `METASTAFFSTYLE` are here”, pointed to range 464) | 3 functions (`METASTAFFSTYLE::CreateMetaStaffStyle`, `__GLOBAL__sub_I_MetaStaffStyleMarkup.cpp`, …) | zero-filled |
| `0x102bc2870` | ≤ 24 | `__DATA,__common` | static member | hidden | `METASTAFFSTYLE::m_markupMap` | used by code in this file only | 2 functions (`METASTAFFSTYLE::GetMetaStaffStyleSetterFromTag`, `__GLOBAL__sub_I_MetaStaffStyleMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ShapeBoundsDragger`

Vtable `0x1028f3b68`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `ShapeBoundsDragger::UpdateTrackMouseCallback()` | [340](340-MetaStaffStyleMarkup.cpp.md) |

</details>
