# KeySignatureMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 281 of 635 · previous: [AcciOrderMarkup.cpp](280-AcciOrderMarkup.cpp.md) · next: [AudioClipMarkup.cpp](282-AudioClipMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c4300` |
| End (exclusive) | `0x1004c5e70` |
| Bytes | 7,024 |
| Functions | 64 (64 names) |
| Static initializer | `__GLOBAL__sub_I_KeySignatureMarkup.cpp` at `0x1004c5db8`, 184 bytes |
| Types | static initializer 1, constructor 7, destructor 3, method 34, operator 5, C++ function 4, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 67 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 55, file-local 9 |
| Main owners | `MeasRange` 17, `fcdlg::FCGraceNoteOptionsPage` 14, (unqualified) 9, `MeasPoint` 9, `KeySignature` 7 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 56, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 2, qualified variable 3, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 761 exact, plus at most 107 more |
| Exception tables | 9 (256 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c4300` | 100 | constructor | hidden | `fcdlg::FCGraceNoteOptionsPage::FCGraceNoteOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4364` | 236 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::LoadGraceNoteSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4450` | 4 | constructor | hidden | `fcdlg::FCGraceNoteOptionsPage::FCGraceNoteOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4454` | 56 | destructor | hidden | `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c448c` | 4 | destructor | hidden | `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4490` | 20 | destructor | hidden | `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c44a4` | 4 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c44a8` | 112 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4518` | 232 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnSetDurationClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4600` | 204 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c46cc` | 432 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c487c` | 216 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4954` | 8 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c495c` | 4 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4960` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4970` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4980` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4988` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4990` | 220 | C++ function | hidden | `del_FRAME(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4a6c` | 64 | C++ function | hidden | `DeleteFrameRecords(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4aac` | 60 | C++ function | hidden | `GetStaffPerc(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4ae8` | 64 | C++ function | hidden | `GetStaffPercByMeas(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4b28` | 20 | constructor | hidden | `MeasPoint::MeasPoint(FINMUSICPOINT const&)` | none (constructor) | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4b3c` | 92 | method | hidden | `MeasPoint::Increment()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4b98` | 376 | method | hidden | `MeasPoint::AddDuration(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4d10` | 68 | method | hidden | `MeasPoint::Decrement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4d54` | 12 | method | hidden | `MeasPoint::DecrementDuration()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4d60` | 368 | method | hidden | `MeasPoint::SubtractDuration(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4ed0` | 16 | method | hidden | `MeasPoint::AddMeasures(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4ee0` | 48 | method | hidden | `MeasPoint::SubtractMeasures(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4f10` | 72 | method | hidden | `MeasPoint::CompareProc(MeasPoint const*, MeasPoint const*)` | — | 1. `MeasPoint const*`<br>2. `MeasPoint const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4f58` | 36 | constructor | hidden | `MeasRange::MeasRange(MeasPoint const&, MeasPoint const&)` | none (constructor) | 1. `MeasPoint const&`<br>2. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4f7c` | 100 | constructor | hidden | `MeasRange::MeasRange(FINREGION const&)` | none (constructor) | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4fe0` | 4 | constructor | hidden | `MeasRange::MeasRange(FINREGION const&)` | none (constructor) | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4fe4` | 52 | method | hidden | `MeasRange::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5018` | 76 | operator | hidden | `MeasRange::operator==(MeasRange const&) const` | — | 1. `MeasRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5064` | 76 | operator | hidden | `MeasRange::operator!=(MeasRange const&) const` | — | 1. `MeasRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c50b0` | 92 | operator | hidden | `MeasRange::operator<(MeasRange const&) const` | — | 1. `MeasRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c510c` | 76 | operator | hidden | `MeasRange::operator<=(MeasRange const&) const` | — | 1. `MeasRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5158` | 24 | operator | hidden | `MeasRange::operator>(MeasRange const&) const` | — | 1. `MeasRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5170` | 232 | method | hidden | `MeasRange::CalcRangeDuration() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5258` | 108 | method | hidden | `MeasRange::CalcMusicRange(MeasPoint const&, int)` | — | 1. `MeasPoint const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c52c4` | 172 | method | hidden | `MeasRange::SplitRange(MeasPoint const&, MeasRange&)` | — | 1. `MeasPoint const&`<br>2. `MeasRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5370` | 236 | method | hidden | `MeasRange::Intersect(MeasRange const&, MeasRange const&, MeasRange*)` | — | 1. `MeasRange const&`<br>2. `MeasRange const&`<br>3. `MeasRange*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c545c` | 96 | method | hidden | `MeasRange::Intersect(FINREGION const&, MeasRange&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MeasRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c54bc` | 88 | method | hidden | `MeasRange::Contains(MeasRange const&, MeasRange const&)` | — | 1. `MeasRange const&`<br>2. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5514` | 208 | method | hidden | `MeasRange::Adjacent(MeasRange const&, MeasRange const&)` | — | 1. `MeasRange const&`<br>2. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c55e4` | 200 | method | hidden | `MeasRange::Union(MeasRange const&, MeasRange const&, MeasRange*)` | — | 1. `MeasRange const&`<br>2. `MeasRange const&`<br>3. `MeasRange*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c56ac` | 140 | constructor | hidden | `KeySignatureTags::KeySignatureTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5738` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c57d4` | 80 | method | hidden | `KeySignatureTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5824` | 68 | method | hidden | `KeySignature::GetKeySigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5868` | 80 | method | hidden | `KeySignature::SetKey(KeySignature&, MarkupElement const&)` | — | 1. `KeySignature&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c58b8` | 40 | method | hidden | `KeySignature::SetKeyless(KeySignature&, MarkupElement const&)` | — | 1. `KeySignature&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c58e0` | 12 | method | hidden | `KeySignature::SetHideKeySigShowAccis(KeySignature&, MarkupElement const&)` | — | 1. `KeySignature&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c58ec` | 360 | method | hidden | `KeySignature::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5a54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(KeySignature&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c5a7c` | 316 | method | hidden | `KeySignature::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | 1. `MarkupElement&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5bb8` | 36 | method | hidden | `KeySignature::PopulateFromMarkup(MarkupElement const&)` | — | 1. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5bdc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c5c80` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c5cec` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c5d38` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c5db8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_KeySignatureMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:281` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b11f44` | 36 | cold clone | file-local | `fcdlg::FCGraceNoteOptionsPage::LoadGraceNoteSettings() (.cold.1)`<br>part of `0x1004c4364` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004c4364; range-inference:281` |
| `0x100b11f68` | 36 | cold clone | file-local | `fcdlg::FCGraceNoteOptionsPage::OnOK() (.cold.1)`<br>part of `0x1004c46cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004c46cc; range-inference:281` |
| `0x100b11f8c` | 36 | cold clone | file-local | `fcdlg::FCGraceNoteOptionsPage::OnOK() (.cold.2)`<br>part of `0x1004c46cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004c46cc; range-inference:281` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866d58` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCGraceNoteOptionsPage` | most functions of `fcdlg::FCGraceNoteOptionsPage` are here |  | `N5fcdlg22FCGraceNoteOptionsPageE` |
| `0x102866d79` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`KeySignature::CreateMarkupMap`) |  |
| `0x1028ec7e0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCGraceNoteOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCGraceNoteOptionsPage::FCGraceNoteOptionsPage`, `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028ecaa0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCGraceNoteOptionsPage` | most functions of `fcdlg::FCGraceNoteOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b74d6c` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundKeyless` | used only by code in this file | 3 functions (`KeySignature::SetKey`, `KeySignature::SetKeyless`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b74d6d` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundKey` | used only by code in this file | 3 functions (`KeySignature::SetKey`, `KeySignature::SetKeyless`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1588` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `KeySignatureTags::instance` | used by code in this file only | 1 function (`KeySignatureTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1590` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `KeySignature::markupReader` | most functions of `KeySignature` are here | 3 functions (`KeySignature::PopulateFromMarkup`, `__GLOBAL__sub_I_KeySignatureMarkup.cpp`, …) | zero-filled |
| `0x102bc15d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `KeySignature::m_markupMap` | used by code in this file only | 2 functions (`KeySignature::GetKeySigSetterFromTag`, `__GLOBAL__sub_I_KeySignatureMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCGraceNoteOptionsPage`

Vtable `0x1028ec7e0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCGraceNoteOptionsPage::OnOK()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCGraceNoteOptionsPage::OnInitDialog()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCGraceNoteOptionsPage::OnWM_COMMAND(int, int, long, long)` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCGraceNoteOptionsPage::DoDataExchange(void*)` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCGraceNoteOptionsPage::OnKillActive()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCGraceNoteOptionsPage::OnSetActive()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCGraceNoteOptionsPage::LoadSettings()` | [281](281-KeySignatureMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
