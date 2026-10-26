# LaunchURL.cpp

[Index](../SOURCE-FILES.md) · range 368 of 635 · previous: [HumanPlaybackUI.cpp](367-HumanPlaybackUI.cpp.md) · next: [SPROTS.CPP](369-SPROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100648d1c` |
| End (exclusive) | `0x100649fbc` |
| Bytes | 4,768 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_LaunchURL.cpp` at `0x100649f80`, 60 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 1, method 12, qualified function 2, C++ function 3, library 4 |
| Linkage | hidden 20, file-local 4 |
| Main owners | `humanplayback::HP_DataFetcher_Fonts` 9, (unqualified) 5, `HiddenTextShade` 2, `std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>` 2, `FinaleConvertSpacesForURLTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100648d1c` | 12 | qualified function | hidden | `HiddenTextShade::GetShade()` |
| `0x100648d28` | 44 | qualified function | hidden | `HiddenTextShade::SetShade(short)` |
| `0x100648d54` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::GetFontName(FinUString&, short)` |
| `0x100648d60` | 604 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID(HPFontID)` |
| `0x100648fbc` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::MatchFontName(FinUString const&, short)` |
| `0x100648fc8` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::AddFontByName(FinUString const&, short)` |
| `0x100648fd4` | 976 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` |
| `0x1006493a4` | 40 | library | file-local | `std::__1::map<FinUString, HPFontID, std::__1::less<FinUString>, std::__1::allocator<std::__1::pair<FinUString const, HPFontID>>>::~map()` |
| `0x1006493cc` | 120 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::IsLegacyMusicFont(FinUString const&)` |
| `0x100649444` | 8 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::IsSMuFLFont(FinUString const&)` |
| `0x10064944c` | 36 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::IsFinaleSMuFLFont(FinUString const&)` |
| `0x100649470` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::CharEncodeFromUnicode(unsigned int, short)` |
| `0x10064947c` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__emplace_hint_unique_key_args<FinUString, std::__1::pair<FinUString const, HPFontID> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, FinUString const&, std::__1::pair<FinUString const, HPFontID> const&)` |
| `0x10064950c` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__construct_node<std::__1::pair<FinUString const, HPFontID> const&>(std::__1::pair<FinUString const, HPFontID> const&)` |
| `0x10064957c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>>>>::~unique_ptr()` |
| `0x1006495c0` | 892 | C++ function | hidden | `ConvertMirrorFramesToNormal(FINREGION const&)` |
| `0x10064993c` | 92 | method | hidden | `fcdlg::UploadOnlySuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x100649998` | 92 | method | hidden | `fcdlg::PrivateSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1006499f4` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x100649aac` | 300 | C++ function | hidden | `LaunchURL(char const*, bool, bool)` |
| `0x100649bd8` | 236 | C++ function | hidden | `ConvertSpacesForURL(FinString&)` |
| `0x100649cc4` | 592 | method | hidden | `FinaleConvertSpacesForURLTest::run(TestResult&)` |
| `0x100649f14` | 108 | constructor | hidden | `FinaleConvertSpacesForURLTest::FinaleConvertSpacesForURLTest()` |
| `0x100649f80` | 60 | static initializer | file-local | `__GLOBAL__sub_I_LaunchURL.cpp` |
