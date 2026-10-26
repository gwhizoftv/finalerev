# DocumentFontContextMap.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 609 of 635 · previous: [MusicSymbolOptions.cpp](608-MusicSymbolOptions.cpp.md) · next: [TabAlterMarkup.cpp](610-TabAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a732b4` |
| End (exclusive) | `0x100a73ba8` |
| Bytes | 2,292 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_DocumentFontContextMap.cpp` at `0x100a73b7c`, 44 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 6, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 17 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 2 |
| Main owners | `fcdlg::FCMusicSpacingPartsDlg` 8, `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>` 3, `DocumentFontContextMap` 2, `std::__1::map<short, std::__1::shared_ptr<IDocumentFontContext>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<IDocumentFontContext>>>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 2 (128 bytes) |
| Signatures | parameter types for 15, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: qualified variable 1, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 673 exact, plus at most 32 more |
| Exception tables | 3 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a732b4` | 176 | constructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::FCMusicSpacingPartsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a73364` | 4 | constructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::FCMusicSpacingPartsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a73368` | 48 | destructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a73398` | 52 | destructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a733cc` | 80 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a7341c` | 216 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a734f4` | 888 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a7386c` | 4 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a73870` | 40 | library | file-local | `std::__1::map<short, std::__1::shared_ptr<IDocumentFontContext>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<IDocumentFontContext>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a73898` | 236 | method | hidden | `DocumentFontContextMap::createContext(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a73984` | 44 | method | hidden | `DocumentFontContextMap::deleteContext(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |
| `0x100a739b0` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a73a80` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::__erase_unique<short>(short const&)` | `unsigned long` | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a73ae0` | 156 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*, long>)` | — | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a73b7c` | 44 | static initializer | file-local | `__GLOBAL__sub_I_DocumentFontContextMap.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:609` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b249fc` | 64 | cold clone | file-local | `fcdlg::FCMusicSpacingPartsDlg::OnOK() (.cold.1)`<br>part of `0x100a734f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a734f4; range-inference:609` |
| `0x100b24a3c` | 64 | cold clone | file-local | `DocumentFontContextMap::createContext(short) (.cold.1)`<br>part of `0x100a73898` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a73898; range-inference:609` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a329` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMusicSpacingPartsDlg` | most functions of `fcdlg::FCMusicSpacingPartsDlg` are here |  | `N5fcdlg22FCMusicSpacingPartsDlgE` |
| `0x1029103e0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMusicSpacingPartsDlg` | used by code in this file only | 3 functions (`fcdlg::FCMusicSpacingPartsDlg::FCMusicSpacingPartsDlg`, `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg`, …) | 1 group, 75 slots; see Classes |
| `0x102910648` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMusicSpacingPartsDlg` | most functions of `fcdlg::FCMusicSpacingPartsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x10295b710` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `fcdlg::SpaceRadioSel` | used only by code in this file | 2 functions (`fcdlg::FCMusicSpacingPartsDlg::OnInitDialog`, `fcdlg::FCMusicSpacingPartsDlg::OnOK`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102bc7d50` | ≤ 24 | `__DATA,__common` | static member | hidden | `DocumentFontContextMap::s_documentFontContexts` | used by code in this file only | 3 functions (`DocumentFontContextMap::createContext`, `DocumentFontContextMap::deleteContext`, …): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCMusicSpacingPartsDlg`

Vtable `0x1029103e0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg()` | [609](609-DocumentFontContextMap.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg()` | [609](609-DocumentFontContextMap.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMusicSpacingPartsDlg::OnOK()` | [609](609-DocumentFontContextMap.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMusicSpacingPartsDlg::OnInitDialog()` | [609](609-DocumentFontContextMap.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCMusicSpacingPartsDlg::OnWM_COMMAND(int, int, long, long)` | [609](609-DocumentFontContextMap.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMusicSpacingPartsDlg::DoDataExchange(void*)` | [609](609-DocumentFontContextMap.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
