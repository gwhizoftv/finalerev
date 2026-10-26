# VolumeValueMarkup.cpp

[Index](../SOURCE-FILES.md) · range 620 of 635 · previous: [LearnedChordDefMarkup.cpp](619-LearnedChordDefMarkup.cpp.md) · next: [DYEXPASG.CPP](621-DYEXPASG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100aa136c` |
| End (exclusive) | `0x100aa1e5c` |
| Bytes | 2,800 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_VolumeValueMarkup.cpp` at `0x100aa1da4`, 184 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 15, qualified function 1, library 6 |
| Linkage | hidden 23, file-local 5 |
| Main owners | `fcdlg::FCSaveOptionsPage` 14, `VolumeValue` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `VolumeValueTags` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100aa136c` | 144 | constructor | hidden | `fcdlg::FCSaveOptionsPage::FCSaveOptionsPage()` |
| `0x100aa13fc` | 4 | constructor | hidden | `fcdlg::FCSaveOptionsPage::FCSaveOptionsPage()` |
| `0x100aa1400` | 56 | destructor | hidden | `fcdlg::FCSaveOptionsPage::~FCSaveOptionsPage()` |
| `0x100aa1438` | 4 | destructor | hidden | `fcdlg::FCSaveOptionsPage::~FCSaveOptionsPage()` |
| `0x100aa143c` | 20 | destructor | hidden | `fcdlg::FCSaveOptionsPage::~FCSaveOptionsPage()` |
| `0x100aa1450` | 4 | method | hidden | `fcdlg::FCSaveOptionsPage::DoDataExchange(void*)` |
| `0x100aa1454` | 92 | method | hidden | `fcdlg::FCSaveOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100aa14b0` | 112 | method | hidden | `fcdlg::FCSaveOptionsPage::OnAutosaveClicked()` |
| `0x100aa1520` | 68 | method | hidden | `fcdlg::FCSaveOptionsPage::LoadSettings()` |
| `0x100aa1564` | 108 | method | hidden | `fcdlg::FCSaveOptionsPage::OnOK()` |
| `0x100aa15d0` | 212 | method | hidden | `fcdlg::FCSaveOptionsPage::OnSetActive()` |
| `0x100aa16a4` | 140 | method | hidden | `fcdlg::FCSaveOptionsPage::OnKillActive()` |
| `0x100aa1730` | 8 | method | hidden | `fcdlg::FCSaveOptionsPage::OnInitDialog()` |
| `0x100aa1738` | 32 | method | hidden | `fcdlg::FCSaveOptionsPage::OnValueModified()` |
| `0x100aa1758` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100aa17f4` | 88 | qualified function | hidden | `VolumeValueTags::GetInstance()` |
| `0x100aa184c` | 68 | method | hidden | `VolumeValue::GetVolumeValueSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100aa1890` | 44 | method | hidden | `VolumeValue::SetVolume(VolumeValue&, MarkupElement const&)` |
| `0x100aa18bc` | 180 | method | hidden | `VolumeValue::CreateMarkupMap()` |
| `0x100aa1970` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(VolumeValue&, MarkupElement const&)>>>::~map()` |
| `0x100aa1998` | 216 | method | hidden | `VolumeValue::CreateVolumeValue(MarkupElement const&, void*)` |
| `0x100aa1a70` | 88 | method | hidden | `VolumeValue::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100aa1ac8` | 256 | method | hidden | `VolumeValue::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100aa1bc8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100aa1c6c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100aa1cd8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VolumeValue&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100aa1d24` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100aa1da4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_VolumeValueMarkup.cpp` |
