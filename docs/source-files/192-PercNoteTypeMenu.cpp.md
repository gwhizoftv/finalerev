# PercNoteTypeMenu.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 192 of 635 · previous: [TMOPTDLG.CPP](191-TMOPTDLG.CPP.md) · next: [fontoptionspage.cpp](193-fontoptionspage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10034e750` |
| End (exclusive) | `0x10035057c` |
| Bytes | 7,724 |
| Functions | 43 (45 names) |
| Static initializer | `__GLOBAL__sub_I_PercNoteTypeMenu.cpp` at `0x1003502dc`, 672 bytes |
| Types | static initializer 1, constructor 4, destructor 7, method 18, operator 2, C++ function 5, C function 4, template instantiation 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 46 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 36, file-local 7 |
| Main owners | `fcdlg::FCMusicSpacingPage` 18, (unqualified) 10, `FCPercNoteTypeMenu` 6, `FCSubMenu` 3, `MasterTime` 2 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 39, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 34 objects: file-local static 23, function-local static 1, guard variable 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 1,165 exact, plus at most 528 more |
| Exception tables | 10 (296 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10034e750` | 220 | constructor | hidden | `fcdlg::FCMusicSpacingPage::FCMusicSpacingPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e82c` | 324 | method | hidden | `fcdlg::FCMusicSpacingPage::LoadMusicSpacingSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e970` | 4 | constructor | hidden | `fcdlg::FCMusicSpacingPage::FCMusicSpacingPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e974` | 56 | destructor | hidden | `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e9ac` | 4 | destructor | hidden | `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e9b0` | 20 | destructor | hidden | `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e9c4` | 4 | method | hidden | `fcdlg::FCMusicSpacingPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034e9c8` | 136 | method | hidden | `fcdlg::FCMusicSpacingPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034ea50` | 188 | method | hidden | `fcdlg::FCMusicSpacingPage::OnSpacingWidthsBtn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034eb0c` | 176 | method | hidden | `fcdlg::FCMusicSpacingPage::OnChangePositioning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034ebbc` | 168 | method | hidden | `fcdlg::FCMusicSpacingPage::OnChangeGracePositioning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034ec64` | 4 | method | hidden | `fcdlg::FCMusicSpacingPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034ec68` | 304 | method | hidden | `fcdlg::FCMusicSpacingPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034ed98` | 36 | method | hidden | `fcdlg::FCMusicSpacingPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034edbc` | 840 | method | hidden | `fcdlg::FCMusicSpacingPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f104` | 24 | method | hidden | `fcdlg::FCMusicSpacingPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f11c` | 956 | method | hidden | `fcdlg::FCMusicSpacingPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f4d8` | 4 | method | hidden | `fcdlg::FCMusicSpacingPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f4dc` | 508 | operator | hidden | `fcdlg::operator==(fcdlg::MusicSpacingData const&, fcdlg::MusicSpacingData const&)` | — | 1. `fcdlg::MusicSpacingData const&`<br>2. `fcdlg::MusicSpacingData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f6d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f6e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f6f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f700` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f708` | 40 | method | hidden | `MasterTime::SetSampleRate(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f730` | 68 | constructor | hidden | `MasterTime::MasterTime(double)` | none (constructor) | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f774` | 204 | C++ function | hidden | `GetPercNoteTypesMenu(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f840` | 188 | C++ function | file-local | `PopulateNoteTypesMenu(FinVector<PercGroupNode> const&, FCMenu&, int)` | — | 1. `FinVector<PercGroupNode> const&`<br>2. `FCMenu&`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f8fc` | 32 | C++ function | hidden | `GetNoteTypesInCurrentPercMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f91c` | 16 | C++ function | hidden | `PopulateNoteTypesMenu(FinVector<PercGroupNode> const&)` | — | 1. `FinVector<PercGroupNode> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f92c` | 148 | method | hidden | `FCPercNoteTypeMenu::Init(EDLG, short, FCMenu&, fcdlg::FCMacDialog*, short, bool, int, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FCMenu&`<br>4. `fcdlg::FCMacDialog*`<br>5. `short`<br>6. `bool`<br>7. `int`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f9c0` | 384 | method | hidden | `FCPercNoteTypeMenu::InitSavedCustomNotes(short, bool, FCMenu&, int, bool)` | — | 1. `short`<br>2. `bool`<br>3. `FCMenu&`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fb40` | 52 | destructor | hidden | `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fb74` | 56 | destructor | hidden | `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fbac` | 260 | method | hidden | `FCPercNoteTypeMenu::Set(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fcb0` | 180 | method | hidden | `FCPercNoteTypeMenu::RevertSavedCustomNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fd64` | 312 | operator | hidden | `FinVector<PercGroupNode>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fe9c` | 632 | C++ function | file-local | `AddGroupNodeToMenu(unsigned short, FCMenu*, FCSubMenu*, FinVector<PercGroupNode> const&, int)` | — | 1. `unsigned short`<br>2. `FCMenu*`<br>3. `FCSubMenu*`<br>4. `FinVector<PercGroupNode> const&`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x100350114` | 152 | template instantiation | hidden | `FinVector<PercGroupNode>::GetItem(int, PercGroupNode&) const` | — | 1. `int`<br>2. `PercGroupNode&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x1003501ac` | 52 | destructor | hidden | `FCSubMenu::~FCSubMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x1003501e0` | 124 | constructor | hidden | `FCSubMenu::FCSubMenu(short, FCMenu*, FCSubMenu*, FinUString const&)` | none (constructor) | 1. `short`<br>2. `FCMenu*`<br>3. `FCSubMenu*`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10035025c` | 56 | destructor | hidden | `FCSubMenu::~FCSubMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x100350294` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__map_value_compare<PerformanceLoggerCategory, std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::less<PerformanceLoggerCategory>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned short, FinUString>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, FinUString>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003502dc` | 672 | static initializer | file-local | `__GLOBAL__sub_I_PercNoteTypeMenu.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:192` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d7a8` | 36 | cold clone | file-local | `fcdlg::FCMusicSpacingPage::LoadMusicSpacingSettings() (.cold.1)`<br>part of `0x10034e82c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034e82c; range-inference:192` |
| `0x100b0d7cc` | 36 | cold clone | file-local | `fcdlg::FCMusicSpacingPage::SaveSettings() (.cold.1)`<br>part of `0x10034ec68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034ec68; range-inference:192` |
| `0x100b0d7f0` | 36 | cold clone | file-local | `fcdlg::FCMusicSpacingPage::SaveSettings() (.cold.2)`<br>part of `0x10034ec68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034ec68; range-inference:192` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861427` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMusicSpacingPage` | most functions of `fcdlg::FCMusicSpacingPage` are here |  | `N5fcdlg18FCMusicSpacingPageE` |
| `0x102861444` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCPercNoteTypeMenu` | most functions of `FCPercNoteTypeMenu` are here |  | `18FCPercNoteTypeMenu` |
| `0x102861459` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCSubMenu` | most functions of `FCSubMenu` are here |  | `9FCSubMenu` |
| `0x1028e3a30` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMusicSpacingPage` | used by code in this file only | 2 functions (`fcdlg::FCMusicSpacingPage::FCMusicSpacingPage`, `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage`) | 1 group, 86 slots; see Classes |
| `0x1028e3cf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMusicSpacingPage` | most functions of `fcdlg::FCMusicSpacingPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028e3d08` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCPercNoteTypeMenu` | virtual functions of `FCPercNoteTypeMenu` are in this file | 5 functions (`FCPercNoteTypeMenu::~FCPercNoteTypeMenu`, `FCPercNoteTypeMenu::~FCPercNoteTypeMenu`, …) | 1 group, 5 slots; see Classes |
| `0x1028e3d40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCPercNoteTypeMenu` | most functions of `FCPercNoteTypeMenu` are here |  | single base: `UFCMenuPopupMenu` (public) |
| `0x1028e3d58` | 272 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCSubMenu` | used by code in this file only | 4 functions (`AddGroupNodeToMenu`, `FCSubMenu::~FCSubMenu`, …) | 1 group, 32 slots; see Classes |
| `0x1028e3e68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCSubMenu` | most functions of `FCSubMenu` are here |  | single base: `FCMenu` (public) |
| `0x102956b38` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<PercGroupNode>::operator[](int) const::dummy` | static in `FinVector<PercGroupNode>::operator[](int) const` | 1 function (`FinVector<PercGroupNode>::operator[]`) |  |
| `0x102956b80` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PercGroupNode>::operator[](int) const::dummy` | static in `FinVector<PercGroupNode>::operator[](int) const` | 1 function (`FinVector<PercGroupNode>::operator[]`) |  |
| `0x1029eeb50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eebb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eebc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eebd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eebe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eebf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eec90` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `gPercNoteTypesMenu` | used only by code in this file | 3 functions (`GetPercNoteTypesMenu`, `PopulateNoteTypesMenu`, …): write 8 at +0x0 | zero-filled |
| `0x1029eecc0` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `gFilteredNoteTypesMenu` | used only by code in this file | 2 functions (`GetPercNoteTypesMenu`, `__GLOBAL__sub_I_PercNoteTypeMenu.cpp`): write 8 at +0x0 | zero-filled |
| `0x1029eecf0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gFilteredNoteTypes` | used only by code in this file | 4 functions (`GetPercNoteTypesMenu`, `GetNoteTypesInCurrentPercMap`, …): read 8 at +0x0; write 16 at +0x0; write 16 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCMusicSpacingPage`

Vtable `0x1028e3a30`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMusicSpacingPage::OnOK()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCMusicSpacingPage::OnWM_COMMAND(int, int, long, long)` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMusicSpacingPage::DoDataExchange(void*)` | [192](192-PercNoteTypeMenu.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCMusicSpacingPage::OnKillActive()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMusicSpacingPage::OnSetActive()` | [192](192-PercNoteTypeMenu.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCMusicSpacingPage::LoadSettings()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `FCPercNoteTypeMenu`

Vtable `0x1028e3d08`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `UFCMenuPopupMenu` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 1 | function `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | [166](166-InfoDynamic.cpp.md) |
| 0 (0) | 4 | function `FCPercNoteTypeMenu::Set(int, bool)` | [192](192-PercNoteTypeMenu.cpp.md) |

</details>
### `FCSubMenu`

Vtable `0x1028e3d58`, 272 bytes, 1 group(s), 32 slot(s). Typeinfo: single base: `FCMenu` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCSubMenu::~FCSubMenu()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 1 | function `FCSubMenu::~FCSubMenu()` | [192](192-PercNoteTypeMenu.cpp.md) |
| 0 (0) | 2 | function `FCMacMenu::CreateForContextMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 3 | function `FCMacMenu::GetEMENU()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 4 | function `FCMacMenu::AppendItem(int, char const* const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 5 | function `FCMacMenu::AppendItem(int, FinString const&)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 6 | function `FCMacMenu::AppendItem(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 7 | function `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 8 | function `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 9 | function `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 10 | function `FCMacMenu::AppendSeparator()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 11 | function `FCMacMenu::CheckItem(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 12 | function `FCMacMenu::CheckItemByPos(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 13 | function `FCMacMenu::GetItemText(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 14 | function `FCMacMenu::GetItemTextByPos(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 15 | function `FCMacMenu::GetItemTextA(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 16 | function `FCMacMenu::GetItemTextByPosA(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 17 | function `FCMacMenu::SetItemText(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 18 | function `FCMacMenu::SetItemTextByPos(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 19 | function `FCMacMenu::SetItemText(int, FinString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 20 | function `FCMacMenu::SetItemTextByPos(int, FinString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 21 | function `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 22 | function `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 23 | function `FCMacMenu::RelinquishOwnership()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 24 | function `FCMacMenu::CheckItemHierarchically(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 25 | function `FCMacMenu::GetItemCount() const` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 26 | function `FCMacMenu::GetEMENUID(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 27 | function `FCMenu::DrawItem(DrawItemInfo&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 28 | function `FCMenu::MeasureItem(MeasureItemInfo&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 29 | function `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 30 | function `FCMacMenu::DrawCheckMark(EDRECT const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 31 | function `FCMenu::DrawButton(DrawItemInfo&)` | [128](128-OPNPLAMB.CPP.md) |

</details>
