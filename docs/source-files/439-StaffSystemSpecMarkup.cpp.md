# StaffSystemSpecMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 439 of 635 · previous: [IMDLG.CPP](438-IMDLG.CPP.md) · next: [ChordAssignMarkup.cpp](440-ChordAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10074b3e0` |
| End (exclusive) | `0x10074d68c` |
| Bytes | 8,876 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_StaffSystemSpecMarkup.cpp` at `0x10074d5d4`, 184 bytes |
| Types | static initializer 1, constructor 4, method 31, operator 2, qualified function 5, C++ function 8, Objective-C method 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 59 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 52, file-local 7 |
| Main owners | `StaffSystemSpec` 23, (unqualified) 9, `MarkupFile` 5, `TEXTSTYLE` 4, `fcdlg::PlogueEngineFailError` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 55, return types for 7; see [record layouts](record-layouts.md) |
| Objective-C classes | [`RunPlogueModalsInMainEventLoop`](objective-c-classes.md#class-RunPlogueModalsInMainEventLoop) |
| Data placed here | 14 objects: function-local static 5, qualified variable 3, static member 1, typeinfo 1, typeinfo name 2, vtable 2 |
| Data bytes | 1,320 exact, plus at most 113 more |
| Exception tables | 13 (856 bytes) |
| Objective-C metadata | `RunPlogueModalsInMainEventLoop` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10074b3e0` | 220 | qualified function | hidden | `MarkupFile::GetEnigmaFile(ENIGMAFILE const&, FinUString const&, ENIGMAFILE&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b4bc` | 88 | qualified function | hidden | `MarkupFile::GetFullPathAsPosixUTF8(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b514` | 184 | qualified function | hidden | `MarkupFile::GetUTF8Path(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b5cc` | 272 | qualified function | hidden | `MarkupFile::InitializeMarkupFolder(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b6dc` | 112 | qualified function | hidden | `MarkupFile::N4MCrypt(unsigned char*, int, unsigned int)` | — | 1. `unsigned char*`<br>2. `int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b74c` | 68 | constructor | hidden | `TEXTSTYLE::TEXTSTYLE(TEXTSTYLE const&)` | none (constructor) | 1. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b790` | 4 | constructor | hidden | `TEXTSTYLE::TEXTSTYLE(TEXTSTYLE const&)` | none (constructor) | 1. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b794` | 68 | operator | hidden | `TEXTSTYLE::operator=(TEXTSTYLE const&)` | — | 1. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b7d8` | 228 | C++ function | hidden | `operator==(TEXTSTYLE const&, TEXTSTYLE const&)` | — | 1. `TEXTSTYLE const&`<br>2. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b8bc` | 24 | C++ function | hidden | `operator!=(TEXTSTYLE const&, TEXTSTYLE const&)` | — | 1. `TEXTSTYLE const&`<br>2. `TEXTSTYLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b8d4` | 44 | method | hidden | `TEXTSTYLE::InitTextStyle(ENIGMAFONT const&, ECOLOR const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b900` | 36 | constructor | hidden | `TEXT_BLOCK_ENVIRON::TEXT_BLOCK_ENVIRON(TEXT_BLOCK_ENVIRON const&)` | none (constructor) | 1. `TEXT_BLOCK_ENVIRON const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b924` | 44 | operator | hidden | `TEXT_BLOCK_ENVIRON::operator=(TEXT_BLOCK_ENVIRON const&)` | — | 1. `TEXT_BLOCK_ENVIRON const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b950` | 60 | C++ function | hidden | `operator==(TEXT_BLOCK_ENVIRON const&, TEXT_BLOCK_ENVIRON const&)` | — | 1. `TEXT_BLOCK_ENVIRON const&`<br>2. `TEXT_BLOCK_ENVIRON const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b98c` | 24 | C++ function | hidden | `operator!=(TEXT_BLOCK_ENVIRON const&, TEXT_BLOCK_ENVIRON const&)` | — | 1. `TEXT_BLOCK_ENVIRON const&`<br>2. `TEXT_BLOCK_ENVIRON const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b9a4` | 504 | C++ function | hidden | `operator==(INSERTINFO const&, INSERTINFO const&)` | — | 1. `INSERTINFO const&`<br>2. `INSERTINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bb9c` | 104 | C++ function | hidden | `operator==(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&)` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bc04` | 88 | method | hidden | `TEXTSTYLE_LISTELEM::Equivalent(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&)` | — | 1. `TEXTSTYLE_LISTELEM const&`<br>2. `TEXTSTYLE_LISTELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bc5c` | 96 | C++ function | hidden | `operator==(STYLERUN const&, STYLERUN const&)` | — | 1. `STYLERUN const&`<br>2. `STYLERUN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bcbc` | 76 | Objective-C method | file-local | `-[RunPlogueModalsInMainEventLoop initForProblem:error:]` | `id` | initForProblem: `int`<br>error: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bd08` | 216 | Objective-C method | file-local | `-[RunPlogueModalsInMainEventLoop runDlog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bde0` | 64 | method | hidden | `fcdlg::PlogueEngineFailError::DoModal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074be20` | 152 | C++ function | hidden | `PlogueEngineFailed(PE_STATUS)` | — | 1. `PE_STATUS` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074beb8` | 24 | method | hidden | `fcdlg::PlogueEngineFailError::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bed0` | 192 | method | hidden | `fcdlg::PlogueEngineFailError::InitializeErrorString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bf90` | 8 | method | hidden | `fcdlg::PlogueEngineFailError::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bf98` | 8 | method | hidden | `fcdlg::PlogueEngineRateError::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074bfa0` | 888 | constructor | hidden | `StaffSystemSpecTags::StaffSystemSpecTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c318` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074c3b4` | 80 | method | hidden | `StaffSystemSpecTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c404` | 68 | method | hidden | `StaffSystemSpec::GetStaffSystemSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c448` | 56 | method | hidden | `StaffSystemSpec::SetStartMeas(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c480` | 56 | method | hidden | `StaffSystemSpec::SetEndMeas(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c4b8` | 60 | method | hidden | `StaffSystemSpec::SetHorzPercent(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c4f4` | 56 | method | hidden | `StaffSystemSpec::SetSsysPercent(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c52c` | 64 | method | hidden | `StaffSystemSpec::SetStaffHeight(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c56c` | 44 | method | hidden | `StaffSystemSpec::SetTop(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c598` | 44 | method | hidden | `StaffSystemSpec::SetLeft(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c5c4` | 44 | method | hidden | `StaffSystemSpec::SetRight(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c5f0` | 44 | method | hidden | `StaffSystemSpec::SetBottom(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c61c` | 16 | method | hidden | `StaffSystemSpec::SetNoNames(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c62c` | 16 | method | hidden | `StaffSystemSpec::SetHasStaffScaling(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c63c` | 16 | method | hidden | `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c64c` | 16 | method | hidden | `StaffSystemSpec::SetDoFreezeSplit(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c65c` | 16 | method | hidden | `StaffSystemSpec::SetScaleVert(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c66c` | 16 | method | hidden | `StaffSystemSpec::SetScaleContentOnly(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c67c` | 44 | method | hidden | `StaffSystemSpec::SetDistanceToPrev(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c6a8` | 44 | method | hidden | `StaffSystemSpec::SetExtraStartSystemSpace(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c6d4` | 44 | method | hidden | `StaffSystemSpec::SetExtraEndSystemSpace(StaffSystemSpec&, MarkupElement const&)` | — | 1. `StaffSystemSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c700` | 1,620 | method | hidden | `StaffSystemSpec::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074cd54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffSystemSpec&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074cd7c` | 412 | method | hidden | `StaffSystemSpec::CreateStaffSystemSpec(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074cf18` | 88 | method | hidden | `StaffSystemSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074cf70` | 1,160 | method | hidden | `StaffSystemSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074d3f8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074d49c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074d508` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074d554` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074d5d4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_StaffSystemSpecMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:439` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f71e` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PlogueEngineFailError` | most functions of `fcdlg::PlogueEngineFailError` are here |  | `N5fcdlg21PlogueEngineFailErrorE` |
| `0x10286f73e` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PlogueEngineRateError` | lies between data placed in this file (other evidence, “most functions of `fcdlg::PlogueEngineRateError` are here”, pointed to range 87) |  | `N5fcdlg21PlogueEngineRateErrorE` |
| `0x10286f75e` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`StaffSystemSpec::CreateMarkupMap`) |  |
| `0x1028fcce8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PlogueEngineFailError` | used by code in this file only | 1 function (`-[RunPlogueModalsInMainEventLoop runDlog]`) | 1 group, 75 slots; see Classes |
| `0x1028fcf50` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PlogueEngineRateError` | used by code in this file only | 1 function (`-[RunPlogueModalsInMainEventLoop runDlog]`) | 1 group, 75 slots; see Classes |
| `0x1028fd1b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PlogueEngineFailError` | most functions of `fcdlg::PlogueEngineFailError` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b8d528` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStartMeas` | used only by code in this file | 2 functions (`StaffSystemSpec::SetStartMeas`, `StaffSystemSpec::CreateStaffSystemSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d529` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundEndMeas` | used only by code in this file | 2 functions (`StaffSystemSpec::SetEndMeas`, `StaffSystemSpec::CreateStaffSystemSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d52a` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundHorzPercent` | used only by code in this file | 2 functions (`StaffSystemSpec::SetHorzPercent`, `StaffSystemSpec::CreateStaffSystemSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d52b` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundSsysPercent` | used only by code in this file | 2 functions (`StaffSystemSpec::SetSsysPercent`, `StaffSystemSpec::CreateStaffSystemSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d52c` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStaffHeight` | used only by code in this file | 2 functions (`StaffSystemSpec::SetStaffHeight`, `StaffSystemSpec::CreateStaffSystemSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4460` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StaffSystemSpecTags::instance` | used by code in this file only | 1 function (`StaffSystemSpecTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4468` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StaffSystemSpec::markupReader` | lies between data placed in this file (other evidence, “most functions of `StaffSystemSpec` are here”, pointed to range 306) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `StaffSystemSpec::CreateStaffSystemSpec`, …) | zero-filled |
| `0x102bc44b0` | ≤ 24 | `__DATA,__common` | static member | hidden | `StaffSystemSpec::m_markupMap` | used by code in this file only | 2 functions (`StaffSystemSpec::GetStaffSystemSpecSetterFromTag`, `__GLOBAL__sub_I_StaffSystemSpecMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::PlogueEngineFailError`

Vtable `0x1028fcce8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::PlogueEngineFailError::DoModal()` | [439](439-StaffSystemSpecMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::PlogueEngineFailError::OnInitDialog()` | [439](439-StaffSystemSpecMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::PlogueEngineFailError::OnWM_COMMAND(int, int, long, long)` | [439](439-StaffSystemSpecMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::PlogueEngineRateError`

Vtable `0x1028fcf50`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::PlogueEngineRateError::OnWM_COMMAND(int, int, long, long)` | [439](439-StaffSystemSpecMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
