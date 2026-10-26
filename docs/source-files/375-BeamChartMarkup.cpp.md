# BeamChartMarkup.cpp

[Index](../SOURCE-FILES.md) · range 375 of 635 · previous: [HP_Options_Garritan.cpp](374-HP_Options_Garritan.cpp.md) · next: [STROTS.CPP](376-STROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10065d8c0` |
| End (exclusive) | `0x10065f360` |
| Bytes | 6,816 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_BeamChartMarkup.cpp` at `0x10065f2a8`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 13, namespace function 1, C++ function 4, library 6 |
| Linkage | hidden 22, file-local 7 |
| Main owners | `fcdlg::ReorderStavesDlg` 8, `BeamChart` 7, (unqualified) 5, `std::__1` 4, `BeamChartTags` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10065d8c0` | 588 | C++ function | hidden | `DrawPageMarks(TPrintSettings const&, short)` |
| `0x10065db0c` | 224 | C++ function | file-local | `doCropMark(int, int, short, short)` |
| `0x10065dbec` | 248 | C++ function | file-local | `doRegMark(int, int)` |
| `0x10065dce4` | 108 | namespace function | hidden | `fcdlg::DoReorderStavesDlg()` |
| `0x10065dd50` | 4 | destructor | hidden | `fcdlg::ReorderStavesDlg::~ReorderStavesDlg()` |
| `0x10065dd54` | 136 | destructor | hidden | `fcdlg::ReorderStavesDlg::~ReorderStavesDlg()` |
| `0x10065dddc` | 20 | destructor | hidden | `fcdlg::ReorderStavesDlg::~ReorderStavesDlg()` |
| `0x10065ddf0` | 152 | method | hidden | `fcdlg::ReorderStavesDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x10065de88` | 380 | method | hidden | `fcdlg::ReorderStavesDlg::OnInitDialog()` |
| `0x10065e004` | 212 | method | hidden | `fcdlg::ReorderStavesDlg::UpdateArrows()` |
| `0x10065e0d8` | 148 | method | hidden | `fcdlg::ReorderStavesDlg::OnOK()` |
| `0x10065e16c` | 104 | method | hidden | `fcdlg::ReorderStavesDlg::OnCancel()` |
| `0x10065e1d4` | 2,224 | C++ function | hidden | `DrawClef(short, short, short, short, short, int, int, short, bool, StaffSpec const&, CLEFDEF const*, EOBJID)` |
| `0x10065ea84` | 88 | constructor | hidden | `BeamChartTags::BeamChartTags()` |
| `0x10065eadc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10065eb78` | 80 | method | hidden | `BeamChartTags::GetInstance()` |
| `0x10065ebc8` | 68 | method | hidden | `BeamChart::GetBeamChartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10065ec0c` | 56 | method | hidden | `BeamChart::SetFrame(BeamChart&, MarkupElement const&)` |
| `0x10065ec44` | 44 | method | hidden | `BeamChart::SetBeatDurEl(BeamChart&, MarkupElement const&)` |
| `0x10065ec70` | 276 | method | hidden | `BeamChart::CreateMarkupMap()` |
| `0x10065ed84` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BeamChart&, MarkupElement const&)>>>::~map()` |
| `0x10065edac` | 312 | method | hidden | `BeamChart::CreateBeamChart(MarkupElement const&, void*)` |
| `0x10065eee4` | 152 | method | hidden | `BeamChart::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10065ef7c` | 336 | method | hidden | `BeamChart::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` |
| `0x10065f0cc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10065f170` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10065f1dc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamChart&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10065f228` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10065f2a8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_BeamChartMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16234` | 64 | cold clone | file-local | `DrawClef(short, short, short, short, short, int, int, short, bool, StaffSpec const&, CLEFDEF const*, EOBJID) (.cold.1)`<br>part of `0x10065e1d4` |
