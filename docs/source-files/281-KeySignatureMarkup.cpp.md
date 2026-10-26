# KeySignatureMarkup.cpp

[Index](../SOURCE-FILES.md) · range 281 of 635 · previous: [AcciOrderMarkup.cpp](280-AcciOrderMarkup.cpp.md) · next: [AudioClipMarkup.cpp](282-AudioClipMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c4300` |
| End (exclusive) | `0x1004c5e70` |
| Bytes | 7,024 |
| Functions | 64 (64 names) |
| Static initializer | `__GLOBAL__sub_I_KeySignatureMarkup.cpp` at `0x1004c5db8`, 184 bytes |
| Types | static initializer 1, constructor 7, destructor 3, method 34, operator 5, C++ function 4, C function 4, library 6 |
| Linkage | hidden 55, file-local 9 |
| Main owners | `MeasRange` 17, `fcdlg::FCGraceNoteOptionsPage` 14, (unqualified) 9, `MeasPoint` 9, `KeySignature` 7 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004c4300` | 100 | constructor | hidden | `fcdlg::FCGraceNoteOptionsPage::FCGraceNoteOptionsPage()` |
| `0x1004c4364` | 236 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::LoadGraceNoteSettings()` |
| `0x1004c4450` | 4 | constructor | hidden | `fcdlg::FCGraceNoteOptionsPage::FCGraceNoteOptionsPage()` |
| `0x1004c4454` | 56 | destructor | hidden | `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` |
| `0x1004c448c` | 4 | destructor | hidden | `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` |
| `0x1004c4490` | 20 | destructor | hidden | `fcdlg::FCGraceNoteOptionsPage::~FCGraceNoteOptionsPage()` |
| `0x1004c44a4` | 4 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::DoDataExchange(void*)` |
| `0x1004c44a8` | 112 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1004c4518` | 232 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnSetDurationClicked()` |
| `0x1004c4600` | 204 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnKillActive()` |
| `0x1004c46cc` | 432 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnOK()` |
| `0x1004c487c` | 216 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnSetActive()` |
| `0x1004c4954` | 8 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::OnInitDialog()` |
| `0x1004c495c` | 4 | method | hidden | `fcdlg::FCGraceNoteOptionsPage::LoadSettings()` |
| `0x1004c4960` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004c4970` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004c4980` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004c4988` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004c4990` | 220 | C++ function | hidden | `del_FRAME(short, short, short)` |
| `0x1004c4a6c` | 64 | C++ function | hidden | `DeleteFrameRecords(short)` |
| `0x1004c4aac` | 60 | C++ function | hidden | `GetStaffPerc(short, short)` |
| `0x1004c4ae8` | 64 | C++ function | hidden | `GetStaffPercByMeas(short, short)` |
| `0x1004c4b28` | 20 | constructor | hidden | `MeasPoint::MeasPoint(FINMUSICPOINT const&)` |
| `0x1004c4b3c` | 92 | method | hidden | `MeasPoint::Increment()` |
| `0x1004c4b98` | 376 | method | hidden | `MeasPoint::AddDuration(int, bool)` |
| `0x1004c4d10` | 68 | method | hidden | `MeasPoint::Decrement()` |
| `0x1004c4d54` | 12 | method | hidden | `MeasPoint::DecrementDuration()` |
| `0x1004c4d60` | 368 | method | hidden | `MeasPoint::SubtractDuration(int, bool)` |
| `0x1004c4ed0` | 16 | method | hidden | `MeasPoint::AddMeasures(short)` |
| `0x1004c4ee0` | 48 | method | hidden | `MeasPoint::SubtractMeasures(short)` |
| `0x1004c4f10` | 72 | method | hidden | `MeasPoint::CompareProc(MeasPoint const*, MeasPoint const*)` |
| `0x1004c4f58` | 36 | constructor | hidden | `MeasRange::MeasRange(MeasPoint const&, MeasPoint const&)` |
| `0x1004c4f7c` | 100 | constructor | hidden | `MeasRange::MeasRange(FINREGION const&)` |
| `0x1004c4fe0` | 4 | constructor | hidden | `MeasRange::MeasRange(FINREGION const&)` |
| `0x1004c4fe4` | 52 | method | hidden | `MeasRange::ReverseBytes()` |
| `0x1004c5018` | 76 | operator | hidden | `MeasRange::operator==(MeasRange const&) const` |
| `0x1004c5064` | 76 | operator | hidden | `MeasRange::operator!=(MeasRange const&) const` |
| `0x1004c50b0` | 92 | operator | hidden | `MeasRange::operator<(MeasRange const&) const` |
| `0x1004c510c` | 76 | operator | hidden | `MeasRange::operator<=(MeasRange const&) const` |
| `0x1004c5158` | 24 | operator | hidden | `MeasRange::operator>(MeasRange const&) const` |
| `0x1004c5170` | 232 | method | hidden | `MeasRange::CalcRangeDuration() const` |
| `0x1004c5258` | 108 | method | hidden | `MeasRange::CalcMusicRange(MeasPoint const&, int)` |
| `0x1004c52c4` | 172 | method | hidden | `MeasRange::SplitRange(MeasPoint const&, MeasRange&)` |
| `0x1004c5370` | 236 | method | hidden | `MeasRange::Intersect(MeasRange const&, MeasRange const&, MeasRange*)` |
| `0x1004c545c` | 96 | method | hidden | `MeasRange::Intersect(FINREGION const&, MeasRange&)` |
| `0x1004c54bc` | 88 | method | hidden | `MeasRange::Contains(MeasRange const&, MeasRange const&)` |
| `0x1004c5514` | 208 | method | hidden | `MeasRange::Adjacent(MeasRange const&, MeasRange const&)` |
| `0x1004c55e4` | 200 | method | hidden | `MeasRange::Union(MeasRange const&, MeasRange const&, MeasRange*)` |
| `0x1004c56ac` | 140 | constructor | hidden | `KeySignatureTags::KeySignatureTags()` |
| `0x1004c5738` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004c57d4` | 80 | method | hidden | `KeySignatureTags::GetInstance()` |
| `0x1004c5824` | 68 | method | hidden | `KeySignature::GetKeySigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004c5868` | 80 | method | hidden | `KeySignature::SetKey(KeySignature&, MarkupElement const&)` |
| `0x1004c58b8` | 40 | method | hidden | `KeySignature::SetKeyless(KeySignature&, MarkupElement const&)` |
| `0x1004c58e0` | 12 | method | hidden | `KeySignature::SetHideKeySigShowAccis(KeySignature&, MarkupElement const&)` |
| `0x1004c58ec` | 360 | method | hidden | `KeySignature::CreateMarkupMap()` |
| `0x1004c5a54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(KeySignature&, MarkupElement const&)>>>::~map()` |
| `0x1004c5a7c` | 316 | method | hidden | `KeySignature::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004c5bb8` | 36 | method | hidden | `KeySignature::PopulateFromMarkup(MarkupElement const&)` |
| `0x1004c5bdc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004c5c80` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004c5cec` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignature&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004c5d38` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004c5db8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_KeySignatureMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b11f44` | 36 | cold clone | file-local | `fcdlg::FCGraceNoteOptionsPage::LoadGraceNoteSettings() (.cold.1)`<br>part of `0x1004c4364` |
| `0x100b11f68` | 36 | cold clone | file-local | `fcdlg::FCGraceNoteOptionsPage::OnOK() (.cold.1)`<br>part of `0x1004c46cc` |
| `0x100b11f8c` | 36 | cold clone | file-local | `fcdlg::FCGraceNoteOptionsPage::OnOK() (.cold.2)`<br>part of `0x1004c46cc` |
