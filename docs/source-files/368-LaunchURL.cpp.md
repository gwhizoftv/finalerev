# LaunchURL.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 368 of 635 · previous: [HumanPlaybackUI.cpp](367-HumanPlaybackUI.cpp.md) · next: [SPROTS.CPP](369-SPROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100648d1c` |
| End (exclusive) | `0x100649fbc` |
| Bytes | 4,768 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_LaunchURL.cpp` at `0x100649f80`, 60 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 1, method 12, qualified function 2, C++ function 3, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 4 |
| Main owners | `humanplayback::HP_DataFetcher_Fonts` 9, (unqualified) 5, `HiddenTextShade` 2, `std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>` 2, `FinaleConvertSpacesForURLTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 24, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: function-local static 1, global 1, guard variable 1, qualified variable 1, typeinfo 4, typeinfo name 1, vtable 4 |
| Data bytes | 352 exact, plus at most 58 more |
| Exception tables | 9 (392 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100648d1c` | 12 | qualified function | hidden | `HiddenTextShade::GetShade()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648d28` | 44 | qualified function | hidden | `HiddenTextShade::SetShade(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648d54` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::GetFontName(FinUString&, short)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648d60` | 604 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID(HPFontID)` | — | 1. `HPFontID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648fbc` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::MatchFontName(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648fc8` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::AddFontByName(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648fd4` | 976 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `HPFontID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x1006493a4` | 40 | library | file-local | `std::__1::map<FinUString, HPFontID, std::__1::less<FinUString>, std::__1::allocator<std::__1::pair<FinUString const, HPFontID>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006493cc` | 120 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::IsLegacyMusicFont(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649444` | 8 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::IsSMuFLFont(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x10064944c` | 36 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::IsFinaleSMuFLFont(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649470` | 12 | method | hidden | `humanplayback::HP_DataFetcher_Fonts::CharEncodeFromUnicode(unsigned int, short)` | — | 1. `unsigned int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x10064947c` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__emplace_hint_unique_key_args<FinUString, std::__1::pair<FinUString const, HPFontID> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, FinUString const&, std::__1::pair<FinUString const, HPFontID> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `std::__1::pair<FinUString const, HPFontID> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064950c` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__construct_node<std::__1::pair<FinUString const, HPFontID> const&>(std::__1::pair<FinUString const, HPFontID> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::pair<FinUString const, HPFontID> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064957c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006495c0` | 892 | C++ function | hidden | `ConvertMirrorFramesToNormal(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x10064993c` | 92 | method | hidden | `fcdlg::UploadOnlySuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649998` | 92 | method | hidden | `fcdlg::PrivateSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x1006499f4` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649aac` | 300 | C++ function | hidden | `LaunchURL(char const*, bool, bool)` | — | 1. `char const*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649bd8` | 236 | C++ function | hidden | `ConvertSpacesForURL(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649cc4` | 592 | method | hidden | `FinaleConvertSpacesForURLTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649f14` | 108 | constructor | hidden | `FinaleConvertSpacesForURLTest::FinaleConvertSpacesForURLTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649f80` | 60 | static initializer | file-local | `__GLOBAL__sub_I_LaunchURL.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:368` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c4bb` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HP_DataFetcher_Fonts` | most functions of `humanplayback::HP_DataFetcher_Fonts` are here |  | `N13humanplayback20HP_DataFetcher_FontsE` |
| `0x1028f60b0` | 104 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::HP_DataFetcher_Fonts` | virtual functions of `humanplayback::HP_DataFetcher_Fonts` are in this file | 2 functions (`humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape`, `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic`) | 1 group, 11 slots; see Classes |
| `0x1028f6118` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HP_DataFetcher_Fonts_Base` | lies between data placed in this file |  | no base |
| `0x1028f6128` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HP_DataFetcher_Fonts` | most functions of `humanplayback::HP_DataFetcher_Fonts` are here |  | single base: `humanplayback::HP_DataFetcher_Fonts_Base` (public) |
| `0x1028f6140` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::UploadOnlySuccessController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 3 slots; see Classes |
| `0x1028f6168` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::UploadOnlySuccessController` | lies between data placed in this file (other evidence, “most functions of `fcdlg::UploadOnlySuccessController` are here”, pointed to range 72) |  | single base: `fcdlg::MusicSharingPageControllerBase` (public) |
| `0x1028f6180` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PrivateSuccessController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 3 slots; see Classes |
| `0x1028f61a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PrivateSuccessController` | lies between data placed in this file (other evidence, “most functions of `fcdlg::PrivateSuccessController` are here”, pointed to range 72) |  | single base: `fcdlg::MusicSharingPageControllerBase` (public) |
| `0x1028f61c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleConvertSpacesForURLTest` | used by code in this file only | 1 function (`FinaleConvertSpacesForURLTest::FinaleConvertSpacesForURLTest`) | 1 group, 3 slots; see Classes |
| `0x1029590c6` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `HiddenTextShade::shade` | used by code in this file only | 2 functions (`HiddenTextShade::GetShade`, `HiddenTextShade::SetShade`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b7d058` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)::s_fontNameToHPFontIDMap` | static in `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` | 2 functions (`humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName`, `ftool::DoClickSel`): write 8 at +0x0; write 8 at +0x10; read 4 at +0x12; write 4 at +0x12 | zero-filled |
| `0x102b7d070` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)::s_fontNameToHPFontIDMap` | static in `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` | 1 function (`humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName`) | zero-filled |
| `0x102bc3228` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleConvertSpacesForURLInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_LaunchURL.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::HP_DataFetcher_Fonts`

Vtable `0x1028f60b0`, 104 bytes, 1 group(s), 11 slot(s). Typeinfo: single base: `humanplayback::HP_DataFetcher_Fonts_Base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `humanplayback::HP_DataFetcher_Fonts::GetFontName(FinUString&, short)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 3 | function `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID(HPFontID)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 4 | function `humanplayback::HP_DataFetcher_Fonts::MatchFontName(FinUString const&, short)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 5 | function `humanplayback::HP_DataFetcher_Fonts::AddFontByName(FinUString const&, short)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 6 | function `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 7 | function `humanplayback::HP_DataFetcher_Fonts::IsLegacyMusicFont(FinUString const&)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 8 | function `humanplayback::HP_DataFetcher_Fonts::IsSMuFLFont(FinUString const&)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 9 | function `humanplayback::HP_DataFetcher_Fonts::IsFinaleSMuFLFont(FinUString const&)` | [368](368-LaunchURL.cpp.md) |
| 0 (0) | 10 | function `humanplayback::HP_DataFetcher_Fonts::CharEncodeFromUnicode(unsigned int, short)` | [368](368-LaunchURL.cpp.md) |

</details>
### `fcdlg::UploadOnlySuccessController`

Vtable `0x1028f6140`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPageControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `fcdlg::UploadOnlySuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [368](368-LaunchURL.cpp.md) |

</details>
### `fcdlg::PrivateSuccessController`

Vtable `0x1028f6180`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPageControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `fcdlg::PrivateSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [368](368-LaunchURL.cpp.md) |

</details>
### `FinaleConvertSpacesForURLTest`

Vtable `0x1028f61c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleConvertSpacesForURLTest::run(TestResult&)` | [368](368-LaunchURL.cpp.md) |

</details>
