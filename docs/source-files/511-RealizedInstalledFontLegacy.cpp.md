# RealizedInstalledFontLegacy.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 511 of 635 · previous: [MoviePlayerStateMarkup.cpp](510-MoviePlayerStateMarkup.cpp.md) · next: [HPTechniqueNameMarkup.cpp](512-HPTechniqueNameMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100858d60` |
| End (exclusive) | `0x10085ca04` |
| Bytes | 15,524 |
| Functions | 56 (56 names) |
| Static initializer | `__GLOBAL__sub_I_RealizedInstalledFontLegacy.cpp` at `0x10085c94c`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 46, C++ function 1, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 58 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 54, file-local 2 |
| Main owners | `fcdlg::WizardChooseInstrumentsPage` 44, `RealizedInstalledFontLegacy` 5, (unqualified) 2, `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` 2, `fcdlg::FCWizardPage` 1 |
| Cold parts at the end of the code | 2 (136 bytes) |
| Signatures | parameter types for 56, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 14 objects: static member 3, typeinfo 4, typeinfo name 4, vtable 3 |
| Data bytes | 1,092 exact, plus at most 36 more |
| Exception tables | 18 (1,036 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100858d60` | 108 | method | hidden | `fcdlg::FCWizardPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858dcc` | 284 | constructor | hidden | `fcdlg::WizardChooseInstrumentsPage::WizardChooseInstrumentsPage(unsigned int, FinINIFile&)` | none (constructor) | 1. `unsigned int`<br>2. `FinINIFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858ee8` | 104 | destructor | hidden | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858f50` | 4 | destructor | hidden | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858f54` | 20 | destructor | hidden | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858f68` | 4 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858f6c` | 252 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859068` | 92 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupWizSaveEnsemble()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x1008590c4` | 600 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupWizDeleteEnsemble()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085931c` | 240 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupWizEnsemble()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085940c` | 432 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupRemovepart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x1008595bc` | 848 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupAddpart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085990c` | 452 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupMoveUpArrow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859ad0` | 424 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupMoveDownArrow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859c78` | 92 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupGroupsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859cd4` | 140 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupPartsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859d60` | 140 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupScoreorder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859dec` | 76 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupFilter()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859e38` | 684 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::BuildGroupList(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a0e4` | 992 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::BuildPartsList(short, short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a4c4` | 36 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetEnsembleDirty(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a4e8` | 320 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::InsertPartIntoScore(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a628` | 276 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnAddSpacing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a73c` | 564 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::DoesEnsembleNameExist(bool, std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&)` | — | 1. `bool`<br>2. `std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a970` | 684 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SaveEnsembleAs(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085ac1c` | 776 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085af24` | 132 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetEnsemblePopupSelection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085afa8` | 352 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::GetEnsembleInstruments(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b108` | 780 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetSelectedPartsForEnsemble()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b414` | 220 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::PromptEnsembleSave(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b4f0` | 380 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::LoadEnsembleData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b66c` | 1,180 | C++ function | hidden | `GetParsedEnsembleInstIDs(FinINIFile const&, FinUString const&)` | — | 1. `FinINIFile const&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bb08` | 120 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::InsertPartInEnsemble(int, int&, int&)` | — | 1. `int`<br>2. `int&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bb80` | 484 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SortScoreList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bd64` | 556 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetControlValues(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bf90` | 124 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetScoreOrder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c00c` | 288 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::BuildFilterPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c12c` | 44 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c158` | 128 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c1d8` | 204 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c2a4` | 108 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SaveInstrumentFilterAndUninitPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c310` | 32 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnWizardFinish()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c330` | 8 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c338` | 244 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::LoadScoreOrderPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c42c` | 328 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::EnableScoreListItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c574` | 124 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnWizardNext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c5f0` | 40 | library | file-local | `std::__1::map<unsigned int, double, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, double>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085c618` | 232 | method | hidden | `RealizedInstalledFontLegacy::createRealizedInstalledFontLegacy(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::shared_ptr<InstalledFontManager> const&)` | — | 1. `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&`<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `std::__1::shared_ptr<InstalledFontManager> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c700` | 4 | method | hidden | `RealizedInstalledFontLegacy::init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c704` | 312 | method | hidden | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c83c` | 4 | method | hidden | `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c840` | 80 | method | hidden | `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c890` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, double>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, double>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, double>>>::__emplace_hint_unique_key_args<unsigned int, std::__1::pair<unsigned int const, double> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>, unsigned int const&, std::__1::pair<unsigned int const, double> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>`<br>2. `unsigned int const&`<br>3. `std::__1::pair<unsigned int const, double> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085c914` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085c928` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085c94c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_RealizedInstalledFontLegacy.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:511` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1a64c` | 72 | cold clone | file-local | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const (.cold.1)`<br>part of `0x10085c704` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10085c704; range-inference:511` |
| `0x100b1a694` | 64 | cold clone | file-local | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const (.cold.2)`<br>part of `0x10085c704` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10085c704; range-inference:511` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287404d` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCWizardPage` | most functions of `fcdlg::FCWizardPage` are here |  | `N5fcdlg12FCWizardPageE` |
| `0x102874064` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::WizardChooseInstrumentsPage` | most functions of `fcdlg::WizardChooseInstrumentsPage` are here |  | `N5fcdlg27WizardChooseInstrumentsPageE` |
| `0x10287408a` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RealizedInstalledFontLegacy` | most functions of `RealizedInstalledFontLegacy` are here |  | `27RealizedInstalledFontLegacy` |
| `0x1028740a8` | 81 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` are here |  | `NSt3__120__shared_ptr_emplaceI27RealizedInstalledFontLegacyN` |
| `0x102903920` | 696 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::WizardChooseInstrumentsPage` | used by code in this file only | 2 functions (`fcdlg::WizardChooseInstrumentsPage::WizardChooseInstrumentsPage`, `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage`) | 1 group, 85 slots; see Classes |
| `0x102903bd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCWizardPage` | most functions of `fcdlg::FCWizardPage` are here |  | single base: `fcdlg::FCFinPropertyPage` (public) |
| `0x102903bf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::WizardChooseInstrumentsPage` | most functions of `fcdlg::WizardChooseInstrumentsPage` are here |  | single base: `fcdlg::FCWizardPage` (public) |
| `0x102903c08` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RealizedInstalledFontLegacy` | used by code in this file only | 1 function (`RealizedInstalledFontLegacy::createRealizedInstalledFontLegacy`) | 1 group, 7 slots; see Classes |
| `0x102903c50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RealizedInstalledFontLegacy` | most functions of `RealizedInstalledFontLegacy` are here |  | single base: `RealizedInstalledFont` (public) |
| `0x102903c68` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` | used by code in this file only | 3 functions (`RealizedInstalledFontLegacy::createRealizedInstalledFontLegacy`, `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102903ca0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102959a18` | ≤ 4 | `__DATA,__data` | static member | hidden | `fcdlg::WizardChooseInstrumentsPage::s_instFilterIndex` | most functions of `fcdlg::WizardChooseInstrumentsPage` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; read 4 at +0x0; write 4 at +0x0 |  |
| `0x102bc5940` | ≤ 8 | `__DATA,__common` | static member | hidden | `fcdlg::WizardChooseInstrumentsPage::m_defaultScoreOrder` | used by code in this file only | 2 functions (`fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupScoreorder`, `fcdlg::WizardChooseInstrumentsPage::SetSelectedPartsForEnsemble`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc5948` | ≤ 24 | `__DATA,__common` | static member | hidden | `RealizedInstalledFontLegacy::s_idealBaselineAdjustmentMap` | used by code in this file only | 2 functions (`RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoIdealBaselineAdjustment`, `__GLOBAL__sub_I_RealizedInstalledFontLegacy.cpp`): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::WizardChooseInstrumentsPage`

Vtable `0x102903920`, 696 bytes, 1 group(s), 85 slot(s). Typeinfo: single base: `fcdlg::FCWizardPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 1 | function `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::WizardChooseInstrumentsPage::OnCancel()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::WizardChooseInstrumentsPage::OnInitDialog()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 8 | function `fcdlg::WizardChooseInstrumentsPage::OnWM_COMMAND(int, int, long, long)` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::WizardChooseInstrumentsPage::DoDataExchange(void*)` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 39 | function `fcdlg::WizardChooseInstrumentsPage::OnSetActive()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::WizardChooseInstrumentsPage::OnWizardNext()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 42 | function `fcdlg::WizardChooseInstrumentsPage::OnWizardFinish()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::WizardChooseInstrumentsPage::EnableScoreListItems()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |

</details>
### `RealizedInstalledFontLegacy`

Vtable `0x102903c08`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `RealizedInstalledFont` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 1 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 2 | function `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 3 | function `RealizedInstalledFontLegacy::init()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 4 | function `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 5 | function `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 6 | function `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | [511](511-RealizedInstalledFontLegacy.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>`

Vtable `0x102903c68`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
