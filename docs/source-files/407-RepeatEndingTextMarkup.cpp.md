# RepeatEndingTextMarkup.cpp

[Index](../SOURCE-FILES.md) · range 407 of 635 · previous: [RepeatEndingStartMarkup.cpp](406-RepeatEndingStartMarkup.cpp.md) · next: [HP_DataFetcher_Artic.cpp](408-HP_DataFetcher_Artic.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006dc0fc` |
| End (exclusive) | `0x1006ddce4` |
| Bytes | 7,144 |
| Functions | 52 (52 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatEndingTextMarkup.cpp` at `0x1006ddc2c`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 6, method 27, namespace function 1, qualified function 1, C++ function 2, library 11 |
| Linkage | hidden 43, file-local 9 |
| Main owners | `fcdlg::FCOpenOptionsPage` 18, `MemoryBufferHelperBase` 12, `std::__1` 6, `RepeatEndingText` 6, (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006dc0fc` | 68 | constructor | hidden | `MemoryBufferHelperBase::MemoryBufferHelperBase()` |
| `0x1006dc140` | 92 | destructor | hidden | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` |
| `0x1006dc19c` | 4 | destructor | hidden | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` |
| `0x1006dc1a0` | 4 | destructor | hidden | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` |
| `0x1006dc1a4` | 780 | method | hidden | `MemoryBufferHelperBase::writeToStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, MemoryBufferHelperBase::LogData&)` |
| `0x1006dc4b0` | 156 | method | hidden | `MemoryBufferHelperBase::Startup()` |
| `0x1006dc54c` | 384 | method | hidden | `MemoryBufferHelperBase::Allocate(int)` |
| `0x1006dc6cc` | 64 | method | hidden | `MemoryBufferHelperBase::WriterThread(MemoryBufferHelperBase*)` |
| `0x1006dc70c` | 76 | method | hidden | `MemoryBufferHelperBase::Shutdown()` |
| `0x1006dc758` | 136 | method | hidden | `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` |
| `0x1006dc7e0` | 84 | method | hidden | `MemoryBufferHelperBase::WaitForSignal()` |
| `0x1006dc834` | 208 | method | hidden | `MemoryBufferHelperBase::UpdateLogStream()` |
| `0x1006dc904` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006dc94c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006dc978` | 196 | library | hidden | `std::__1::thread::thread<void (&)(MemoryBufferHelperBase*), MemoryBufferHelperBase*, void>(void (&)(MemoryBufferHelperBase*), MemoryBufferHelperBase*&&)` |
| `0x1006dca3c` | 108 | library | file-local | `void* std::__1::__thread_proxy<std::__1::tuple<std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>, void (*)(MemoryBufferHelperBase*), MemoryBufferHelperBase*>>(void*)` |
| `0x1006dcaa8` | 52 | library | file-local | `std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>::~unique_ptr()` |
| `0x1006dcadc` | 136 | constructor | hidden | `fcdlg::FCOpenOptionsPage::FCOpenOptionsPage()` |
| `0x1006dcb64` | 216 | method | hidden | `fcdlg::FCOpenOptionsPage::LoadOpenOptionsSettings()` |
| `0x1006dcc3c` | 4 | constructor | hidden | `fcdlg::FCOpenOptionsPage::FCOpenOptionsPage()` |
| `0x1006dcc40` | 56 | destructor | hidden | `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` |
| `0x1006dcc78` | 4 | destructor | hidden | `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` |
| `0x1006dcc7c` | 20 | destructor | hidden | `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` |
| `0x1006dcc90` | 4 | method | hidden | `fcdlg::FCOpenOptionsPage::DoDataExchange(void*)` |
| `0x1006dcc94` | 204 | method | hidden | `fcdlg::FCOpenOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1006dcd60` | 68 | method | hidden | `fcdlg::FCOpenOptionsPage::OnRadioClicked(unsigned int)` |
| `0x1006dcda4` | 112 | method | hidden | `fcdlg::FCOpenOptionsPage::OnCleanFileDataClicked()` |
| `0x1006dce14` | 60 | method | hidden | `fcdlg::FCOpenOptionsPage::OnHiddenMusicRadioClicked(unsigned int)` |
| `0x1006dce50` | 60 | method | hidden | `fcdlg::FCOpenOptionsPage::OnEnhanceArticRadioClicked(unsigned int)` |
| `0x1006dce8c` | 424 | method | hidden | `fcdlg::FCOpenOptionsPage::OnKillActive()` |
| `0x1006dd034` | 236 | method | hidden | `fcdlg::FCOpenOptionsPage::OnOK()` |
| `0x1006dd120` | 24 | C++ function | hidden | `SetOpenDisableHumanPlayback(bool)` |
| `0x1006dd138` | 544 | method | hidden | `fcdlg::FCOpenOptionsPage::OnSetActive()` |
| `0x1006dd358` | 8 | method | hidden | `fcdlg::FCOpenOptionsPage::OnInitDialog()` |
| `0x1006dd360` | 4 | method | hidden | `fcdlg::FCOpenOptionsPage::LoadSettings()` |
| `0x1006dd364` | 16 | C++ function | hidden | `GetOpenDisableHumanPlayback()` |
| `0x1006dd374` | 32 | method | hidden | `fcdlg::FCOpenOptionsPage::OnValueModified()` |
| `0x1006dd394` | 304 | namespace function | hidden | `escrb::kserch(LTGRAF const&, short, short)` |
| `0x1006dd4c4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006dd560` | 88 | qualified function | hidden | `RepeatEndingTextTags::GetInstance()` |
| `0x1006dd5b8` | 68 | method | hidden | `RepeatEndingText::GetRepeatEndingTextSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006dd5fc` | 108 | method | hidden | `RepeatEndingText::SetRptText(RepeatEndingText&, MarkupElement const&)` |
| `0x1006dd668` | 180 | method | hidden | `RepeatEndingText::CreateMarkupMap()` |
| `0x1006dd71c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(RepeatEndingText&, MarkupElement const&)>>>::~map()` |
| `0x1006dd744` | 384 | method | hidden | `RepeatEndingText::CreateRepeatEndingText(MarkupElement const&, void*)` |
| `0x1006dd8c4` | 140 | method | hidden | `RepeatEndingText::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1006dd950` | 256 | method | hidden | `RepeatEndingText::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` |
| `0x1006dda50` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1006ddad0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006ddb74` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006ddbe0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006ddc2c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_RepeatEndingTextMarkup.cpp` |
