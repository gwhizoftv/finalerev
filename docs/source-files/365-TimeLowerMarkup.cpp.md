# TimeLowerMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 365 of 635 · previous: [FCPartDefinitionMarkup.cpp](364-FCPartDefinitionMarkup.cpp.md) · next: [LyricsOptionsPage.cpp](366-LyricsOptionsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10063fcc8` |
| End (exclusive) | `0x100642ab4` |
| Bytes | 11,756 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_TimeLowerMarkup.cpp` at `0x1006429fc`, 184 bytes |
| Types | static initializer 1, constructor 6, destructor 4, method 37, namespace function 1, C function 8, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 70 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 49, file-local 14 |
| Main owners | `fcdlg::FCPianoBracesPage` 29, (unqualified) 9, `TIMELOWER` 9, `FCColorCntrl` 5, `std::__1` 4 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 51, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: function-local static 2, qualified variable 2, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 756 exact, plus at most 116 more |
| Exception tables | 13 (592 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10063fcc8` | 4,240 | method | hidden | `edraw::StaffSystemInfo::PackLine(short, short, int, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640d58` | 224 | namespace function | file-local | `edraw::serch_split(short, int, int)` | — | 1. `short`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640e38` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640e48` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640e58` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640e60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640e68` | 140 | constructor | hidden | `fcdlg::FCPianoBracesPage::FCPianoBracesPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100640ef4` | 400 | method | hidden | `fcdlg::FCPianoBracesPage::LoadPianoBracesSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641084` | 4 | constructor | hidden | `fcdlg::FCPianoBracesPage::FCPianoBracesPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641088` | 68 | destructor | hidden | `fcdlg::FCPianoBracesPage::~FCPianoBracesPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006410cc` | 4 | destructor | hidden | `fcdlg::FCPianoBracesPage::~FCPianoBracesPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006410d0` | 20 | destructor | hidden | `fcdlg::FCPianoBracesPage::~FCPianoBracesPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006410e4` | 4 | method | hidden | `fcdlg::FCPianoBracesPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006410e8` | 140 | method | hidden | `fcdlg::FCPianoBracesPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641174` | 92 | method | hidden | `fcdlg::FCPianoBracesPage::OnPianoReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006411d0` | 456 | method | hidden | `fcdlg::FCPianoBracesPage::updateFromField(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641398` | 24 | method | hidden | `fcdlg::FCPianoBracesPage::OnMacPreDestroy(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006413b0` | 164 | method | hidden | `fcdlg::FCPianoBracesPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641454` | 4 | method | hidden | `fcdlg::FCPianoBracesPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641458` | 424 | method | hidden | `fcdlg::FCPianoBracesPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641600` | 76 | method | hidden | `fcdlg::FCPianoBracesPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x10064164c` | 416 | method | hidden | `fcdlg::FCPianoBracesPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006417ec` | 24 | method | hidden | `fcdlg::FCPianoBracesPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641804` | 404 | method | hidden | `fcdlg::FCPianoBracesPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641998` | 128 | method | hidden | `fcdlg::FCPianoBracesPage::ResetSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641a18` | 4 | method | hidden | `fcdlg::FCPianoBracesPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641a1c` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetBraceWidth(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641a58` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetOuterTipX(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641a94` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetOuterTipY(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641ad0` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetOuterBodyX(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641b0c` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetOuterBodyY(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641b48` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetInnerTipX(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641b84` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetInnerTipY(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641bc0` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetInnerBodyX(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641bfc` | 60 | method | hidden | `fcdlg::FCPianoBracesPage::SetInnerBodyY(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641c38` | 132 | constructor | hidden | `fcdlg::PianoBracesData::PianoBracesData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641cbc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641ccc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641cdc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641ce4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641cec` | 232 | constructor | hidden | `FCColorCntrl::FCColorCntrl(EDLG, short, short, ECOLOR const&)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641dd4` | 4 | constructor | hidden | `FCColorCntrl::FCColorCntrl(EDLG, short, short, ECOLOR const&)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641dd8` | 32 | destructor | hidden | `FCColorCntrl::~FCColorCntrl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641df8` | 200 | method | hidden | `FCColorCntrl::SetColor(ECOLOR)` | — | 1. `ECOLOR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641ec0` | 276 | method | hidden | `FCColorCntrl::GetColor() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641fd4` | 140 | constructor | hidden | `TimeLowerTags::TimeLowerTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642060` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006420fc` | 80 | method | hidden | `TimeLowerTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x10064214c` | 68 | method | hidden | `TIMELOWER::GetTimeLowerSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642190` | 92 | method | hidden | `TIMELOWER::SetTldata(TLDATA*, MarkupElement const&)` | — | 1. `TLDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006421ec` | 84 | method | hidden | `TIMELOWER::SetInteger(TLDATA*, MarkupElement const&)` | — | 1. `TLDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642240` | 36 | method | hidden | `TIMELOWER::SetStartGroup(TLDATA*, MarkupElement const&)` | — | 1. `TLDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642264` | 360 | method | hidden | `TIMELOWER::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006423cc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TLDATA*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006423f4` | 400 | method | hidden | `TIMELOWER::CreateTimeLower(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642584` | 176 | method | hidden | `TIMELOWER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642634` | 144 | method | hidden | `TIMELOWER::SetupBaseMarkupElement(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006426c4` | 348 | method | hidden | `TIMELOWER::AddToMarkup(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642820` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006428c4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100642930` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TLDATA*, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064297c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006429fc` | 184 | static initializer | file-local | `__GLOBAL__sub_I_TimeLowerMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:365` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b15dfc` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::PackLine(short, short, int, int, bool) (.cold.1)`<br>part of `0x10063fcc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10063fcc8; range-inference:365` |
| `0x100b15e20` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::PackLine(short, short, int, int, bool) (.cold.2)`<br>part of `0x10063fcc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10063fcc8; range-inference:365` |
| `0x100b15e44` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::PackLine(short, short, int, int, bool) (.cold.3)`<br>part of `0x10063fcc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10063fcc8; range-inference:365` |
| `0x100b15e68` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::PackLine(short, short, int, int, bool) (.cold.4)`<br>part of `0x10063fcc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10063fcc8; range-inference:365` |
| `0x100b15e8c` | 36 | cold clone | file-local | `fcdlg::FCPianoBracesPage::LoadPianoBracesSettings() (.cold.1)`<br>part of `0x100640ef4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100640ef4; range-inference:365` |
| `0x100b15eb0` | 36 | cold clone | file-local | `fcdlg::FCPianoBracesPage::SaveSettings() (.cold.1)`<br>part of `0x100641458` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100641458; range-inference:365` |
| `0x100b15ed4` | 36 | cold clone | file-local | `fcdlg::FCPianoBracesPage::SaveSettings() (.cold.2)`<br>part of `0x100641458` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100641458; range-inference:365` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c3f6` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPianoBracesPage` | most functions of `fcdlg::FCPianoBracesPage` are here |  | `N5fcdlg17FCPianoBracesPageE` |
| `0x1028f55d0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPianoBracesPage` | used by code in this file only | 2 functions (`fcdlg::FCPianoBracesPage::FCPianoBracesPage`, `fcdlg::FCPianoBracesPage::~FCPianoBracesPage`) | 1 group, 86 slots; see Classes |
| `0x1028f5890` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPianoBracesPage` | most functions of `fcdlg::FCPianoBracesPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b7cafc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundInteger` | used only by code in this file | 3 functions (`TIMELOWER::SetTldata`, `TIMELOWER::SetInteger`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7cb00` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CurrTimeLowerDataCount` | used only by code in this file | 4 functions (`TIMELOWER::SetTldata`, `TIMELOWER::SetInteger`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc31a8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TimeLowerTags::instance` | used by code in this file only | 1 function (`TimeLowerTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc31b0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TIMELOWER::markupReader` | most functions of `TIMELOWER` are here | 4 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `TIMELOWER::SetTldata`, …): write 1 at +0x38 | zero-filled |
| `0x102bc31f8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TIMELOWER::m_markupMap` | used by code in this file only | 2 functions (`TIMELOWER::GetTimeLowerSetterFromTag`, `__GLOBAL__sub_I_TimeLowerMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPianoBracesPage`

Vtable `0x1028f55d0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPianoBracesPage::~FCPianoBracesPage()` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCPianoBracesPage::~FCPianoBracesPage()` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCPianoBracesPage::OnOK()` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCPianoBracesPage::OnInitDialog()` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCPianoBracesPage::OnWM_COMMAND(int, int, long, long)` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCPianoBracesPage::OnMacPreDestroy(long)` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPianoBracesPage::DoDataExchange(void*)` | [365](365-TimeLowerMarkup.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCPianoBracesPage::OnKillActive()` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCPianoBracesPage::OnSetActive()` | [365](365-TimeLowerMarkup.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCPianoBracesPage::LoadSettings()` | [365](365-TimeLowerMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
