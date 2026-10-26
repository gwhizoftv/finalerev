# RealizedInstalledFontLegacy.cpp

[Index](../SOURCE-FILES.md) · range 511 of 635 · previous: [MoviePlayerStateMarkup.cpp](510-MoviePlayerStateMarkup.cpp.md) · next: [HPTechniqueNameMarkup.cpp](512-HPTechniqueNameMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100858d60` |
| End (exclusive) | `0x10085ca04` |
| Bytes | 15,524 |
| Functions | 56 (56 names) |
| Static initializer | `__GLOBAL__sub_I_RealizedInstalledFontLegacy.cpp` at `0x10085c94c`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 46, C++ function 1, library 4 |
| Linkage | hidden 54, file-local 2 |
| Main owners | `fcdlg::WizardChooseInstrumentsPage` 44, `RealizedInstalledFontLegacy` 5, (unqualified) 2, `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>` 2, `fcdlg::FCWizardPage` 1 |
| Cold parts at the end of the code | 2 (136 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100858d60` | 108 | method | hidden | `fcdlg::FCWizardPage::OnSetActive()` |
| `0x100858dcc` | 284 | constructor | hidden | `fcdlg::WizardChooseInstrumentsPage::WizardChooseInstrumentsPage(unsigned int, FinINIFile&)` |
| `0x100858ee8` | 104 | destructor | hidden | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` |
| `0x100858f50` | 4 | destructor | hidden | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` |
| `0x100858f54` | 20 | destructor | hidden | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` |
| `0x100858f68` | 4 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::DoDataExchange(void*)` |
| `0x100858f6c` | 252 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100859068` | 92 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupWizSaveEnsemble()` |
| `0x1008590c4` | 600 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupWizDeleteEnsemble()` |
| `0x10085931c` | 240 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupWizEnsemble()` |
| `0x10085940c` | 432 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupRemovepart()` |
| `0x1008595bc` | 848 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupAddpart()` |
| `0x10085990c` | 452 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupMoveUpArrow()` |
| `0x100859ad0` | 424 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetupMoveDownArrow()` |
| `0x100859c78` | 92 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupGroupsList()` |
| `0x100859cd4` | 140 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupPartsList()` |
| `0x100859d60` | 140 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupScoreorder()` |
| `0x100859dec` | 76 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupFilter()` |
| `0x100859e38` | 684 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::BuildGroupList(int)` |
| `0x10085a0e4` | 992 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::BuildPartsList(short, short, short, int)` |
| `0x10085a4c4` | 36 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetEnsembleDirty(bool)` |
| `0x10085a4e8` | 320 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::InsertPartIntoScore(int, int)` |
| `0x10085a628` | 276 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnAddSpacing()` |
| `0x10085a73c` | 564 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::DoesEnsembleNameExist(bool, std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&)` |
| `0x10085a970` | 684 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SaveEnsembleAs(bool)` |
| `0x10085ac1c` | 776 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData()` |
| `0x10085af24` | 132 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetEnsemblePopupSelection(bool)` |
| `0x10085afa8` | 352 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::GetEnsembleInstruments(FinString&)` |
| `0x10085b108` | 780 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetSelectedPartsForEnsemble()` |
| `0x10085b414` | 220 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::PromptEnsembleSave(bool)` |
| `0x10085b4f0` | 380 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::LoadEnsembleData()` |
| `0x10085b66c` | 1,180 | C++ function | hidden | `GetParsedEnsembleInstIDs(FinINIFile const&, FinUString const&)` |
| `0x10085bb08` | 120 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::InsertPartInEnsemble(int, int&, int&)` |
| `0x10085bb80` | 484 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SortScoreList()` |
| `0x10085bd64` | 556 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetControlValues(bool, bool)` |
| `0x10085bf90` | 124 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SetScoreOrder()` |
| `0x10085c00c` | 288 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::BuildFilterPopup()` |
| `0x10085c12c` | 44 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnSetActive()` |
| `0x10085c158` | 128 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnInitDialog()` |
| `0x10085c1d8` | 204 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` |
| `0x10085c2a4` | 108 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::SaveInstrumentFilterAndUninitPopup()` |
| `0x10085c310` | 32 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnWizardFinish()` |
| `0x10085c330` | 8 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnCancel()` |
| `0x10085c338` | 244 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::LoadScoreOrderPopup()` |
| `0x10085c42c` | 328 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::EnableScoreListItems()` |
| `0x10085c574` | 124 | method | hidden | `fcdlg::WizardChooseInstrumentsPage::OnWizardNext()` |
| `0x10085c5f0` | 40 | library | file-local | `std::__1::map<unsigned int, double, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, double>>>::~map()` |
| `0x10085c618` | 232 | method | hidden | `RealizedInstalledFontLegacy::createRealizedInstalledFontLegacy(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::shared_ptr<InstalledFontManager> const&)` |
| `0x10085c700` | 4 | method | hidden | `RealizedInstalledFontLegacy::init()` |
| `0x10085c704` | 312 | method | hidden | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const` |
| `0x10085c83c` | 4 | method | hidden | `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` |
| `0x10085c840` | 80 | method | hidden | `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` |
| `0x10085c890` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, double>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, double>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, double>>>::__emplace_hint_unique_key_args<unsigned int, std::__1::pair<unsigned int const, double> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>, unsigned int const&, std::__1::pair<unsigned int const, double> const&)` |
| `0x10085c914` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace()` |
| `0x10085c928` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>::~__shared_ptr_emplace()` |
| `0x10085c94c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_RealizedInstalledFontLegacy.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1a64c` | 72 | cold clone | file-local | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const (.cold.1)`<br>part of `0x10085c704` |
| `0x100b1a694` | 64 | cold clone | file-local | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const (.cold.2)`<br>part of `0x10085c704` |
