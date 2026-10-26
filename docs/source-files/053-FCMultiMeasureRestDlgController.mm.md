# FCMultiMeasureRestDlgController.mm

[Index](../SOURCE-FILES.md) · range 53 of 635 · previous: [INITENIGMA.CPP](052-INITENIGMA.CPP.md) · next: [WindowUtilities.cpp](054-WindowUtilities.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000ddd60` |
| End (exclusive) | `0x1000e76c4` |
| Bytes | 39,268 |
| Functions | 195 (195 names) |
| Static initializer | `__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm` at `0x1000e74a0`, 548 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 1, operator 1, namespace function 81, C++ function 45, C function 3, Objective-C method 56, block 1, library 1 |
| Linkage | hidden 129, file-local 66 |
| Main owners | `edlg` 81, (unqualified) 50, `FCMultiMeasureRestDlgController` 32, `FCEnigmaImage` 15, `FCRunGetFilePanel` 9 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 191, return types for 62; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCEnigmaImage`](objective-c-classes.md#class-FCEnigmaImage), [`FCMultiMeasureRestDlgController`](objective-c-classes.md#class-FCMultiMeasureRestDlgController), [`FCRunGetFilePanel`](objective-c-classes.md#class-FCRunGetFilePanel) |
| Data placed here | 28 objects: block data 1, file-local static 22, function-local static 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 70 exact, plus at most 424 more |
| Exception tables | 68 (2,932 bytes) |
| Objective-C metadata | `FCMultiMeasureRestDlgController` 27, `FCEnigmaImage` 9, `FCRunGetFilePanel` 7 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1000ddd60` | 28 | C++ function | hidden | `FCDoGenericGetFileDialog(ENIGMAFILE&, FCFileDialogTypeInfoObject*, ENIGMAFILE const*, EFOLDER, bool, bool*)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FCFileDialogTypeInfoObject*`<br>3. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `EFOLDER`<br>5. `bool`<br>6. `bool*` |
| `0x1000ddd7c` | 384 | C++ function | file-local | `(anonymous namespace)::DoGenericGetFileDialog(ENIGMAFILE*, std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>*, FCFileDialogTypeInfoObject*, ENIGMAFILE const*, EFOLDER, bool, bool*)` | — | 1. `anonymous namespace`<br>qualifier `::DoGenericGetFileDialog(ENIGMAFILE*, std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>*, FCFileDialogTypeInfoObject*, ENIGMAFILE const*, EFOLDER, bool, bool*)` |
| `0x1000ddefc` | 32 | C++ function | hidden | `FCDoGenericGetFilesDialog(std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>&, FCFileDialogTypeInfoObject*, ENIGMAFILE const*, EFOLDER, bool, bool*)` | — | 1. `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FCFileDialogTypeInfoObject*`<br>3. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `EFOLDER`<br>5. `bool`<br>6. `bool*` |
| `0x1000ddf1c` | 12 | Objective-C method | file-local | `-[FCRunGetFilePanel nibName]` | `id` | none |
| `0x1000ddf28` | 472 | Objective-C method | file-local | `-[FCRunGetFilePanel prepareForRunningPanelWithFileTypes:wantTypesPopup:defaultLocation:wantLinkCheckbox:allowMultiFiles:linkState:]` | `void` | prepareForRunningPanelWithFileTypes: `id`<br>wantTypesPopup: `bool`<br>defaultLocation: `id`<br>wantLinkCheckbox: `bool`<br>allowMultiFiles: `bool`<br>linkState: `bool` |
| `0x1000de100` | 100 | block | file-local | `___131-[FCRunGetFilePanel prepareForRunningPanelWithFileTypes:wantTypesPopup:defaultLocation:wantLinkCheckbox:allowMultiFiles:linkState:]_block_invoke` | — | — |
| `0x1000de164` | 824 | Objective-C method | file-local | `-[FCRunGetFilePanel run:chosenFiles:link:]` | `bool` | run: `struct ENIGMAFILE *` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>chosenFiles: `void *`<br>link: `bool *` |
| `0x1000de49c` | 20 | Objective-C method | file-local | `-[FCRunGetFilePanel linkState]` | `bool` | none |
| `0x1000de4b0` | 16 | Objective-C method | file-local | `-[FCRunGetFilePanel setLinkState:]` | `void` | setLinkState: `bool` |
| `0x1000de4c0` | 20 | Objective-C method | file-local | `-[FCRunGetFilePanel wantLinkCheckbox]` | `bool` | none |
| `0x1000de4d4` | 16 | Objective-C method | file-local | `-[FCRunGetFilePanel setWantLinkCheckbox:]` | `void` | setWantLinkCheckbox: `bool` |
| `0x1000de4e4` | 16 | Objective-C method | file-local | `-[FCRunGetFilePanel panel]` | `id` | none |
| `0x1000de4f4` | 12 | Objective-C method | file-local | `-[FCRunGetFilePanel setPanel:]` | `void` | setPanel: `id` |
| `0x1000de500` | 172 | C++ function | hidden | `InitDlgToolPalette(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` |
| `0x1000de5ac` | 172 | C++ function | hidden | `SetDlgItemToolPalette(EDLG, short, ftool::FINTOOLID)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ftool::FINTOOLID` |
| `0x1000de658` | 184 | C++ function | hidden | `GetDlgItemToolPalette(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000de710` | 232 | C++ function | hidden | `MasterToolPaletteDialog(EWND, ftool::FINTOOLID&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ftool::FINTOOLID&` |
| `0x1000de7f8` | 728 | C++ function | file-local | `MasterToolPaletteProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1000dead0` | 376 | C++ function | hidden | `SendCntlMessage(ECNTL, unsigned short, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned short`<br>3. `long`<br>4. `long` |
| `0x1000dec48` | 64 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, char const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `char const*` |
| `0x1000dec88` | 536 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, char const*, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `char const*`<br>4. `int` |
| `0x1000deea0` | 116 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, FinString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x1000def14` | 172 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1000defc0` | 540 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, __CFString const* const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `__CFString const* const&` |
| `0x1000df1dc` | 436 | namespace function | hidden | `edlg::SetEDLGItemHandlesUnicode(EDLG, short, edlg::HANDLES_UNICODE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `edlg::HANDLES_UNICODE` |
| `0x1000df390` | 124 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, unsigned short const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short const*` |
| `0x1000df40c` | 120 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, icu::UnicodeString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `icu::UnicodeString const&` |
| `0x1000df484` | 584 | namespace function | hidden | `edlg::SetEDLGItemUnderline(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` |
| `0x1000df6cc` | 124 | namespace function | hidden | `edlg::InsertEDLGItemText(EDLG, char)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `char` |
| `0x1000df748` | 184 | namespace function | hidden | `edlg::GetEDLGItem(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000df800` | 216 | namespace function | hidden | `edlg::GetEDLGItemHandlesUnicode(EDLG, short, edlg::HANDLES_UNICODE&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `edlg::HANDLES_UNICODE&` |
| `0x1000df8d8` | 420 | namespace function | hidden | `edlg::GetEDLGItemTextCopy(EDLG, short, __CFString const*&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `__CFString const*&` |
| `0x1000dfa7c` | 716 | namespace function | hidden | `edlg::GetEDLGItemText(EDLG, short, char*, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `char*`<br>4. `int` |
| `0x1000dfd48` | 216 | namespace function | hidden | `edlg::GetEDLGItemText(EDLG, short, unsigned short*, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short*`<br>4. `int` |
| `0x1000dfe20` | 224 | namespace function | hidden | `edlg::GetEDLGItemText(EDLG, short, FinUString&, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `int` |
| `0x1000dff00` | 288 | namespace function | hidden | `edlg::GetEDLGItemText(EDLG, short, icu::UnicodeString&, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `icu::UnicodeString&`<br>4. `int` |
| `0x1000e0020` | 284 | namespace function | hidden | `edlg::GetEDLGItemText(EDLG, short, FinString&, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `int` |
| `0x1000e013c` | 68 | namespace function | hidden | `edlg::GetEDLGItemTextLength(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0180` | 164 | namespace function | hidden | `edlg::GetEDLGItemTwobyte(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0224` | 156 | namespace function | hidden | `edlg::GetEDLGItemUtwobyte(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e02c0` | 136 | namespace function | hidden | `edlg::SetEDLGItemTwobyte(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e0348` | 136 | namespace function | hidden | `edlg::SetEDLGItemUtwobyte(EDLG, short, unsigned short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short` |
| `0x1000e03d0` | 144 | namespace function | hidden | `edlg::GetEDLGItemFourbyte(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0460` | 132 | namespace function | hidden | `edlg::SetEDLGItemFourbyte(EDLG, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int` |
| `0x1000e04e4` | 176 | namespace function | hidden | `edlg::GetEDLGItemUfourbyte(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0594` | 132 | namespace function | hidden | `edlg::SetEDLGItemUfourbyte(EDLG, short, unsigned int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned int` |
| `0x1000e0618` | 344 | namespace function | hidden | `edlg::WhichRadioIsChecked(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e0770` | 480 | C++ function | hidden | `GetEDLGItemType(EDLG, short, short&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short&` |
| `0x1000e0950` | 68 | namespace function | hidden | `edlg::IsRadioButtonChecked(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0994` | 68 | namespace function | hidden | `edlg::DisableEDLGControl(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e09d8` | 356 | namespace function | hidden | `edlg::EnableEDLGItem(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` |
| `0x1000e0b3c` | 68 | namespace function | hidden | `edlg::EnableEDLGControl(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0b80` | 212 | namespace function | hidden | `edlg::IsEDLGItemEnabled(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0c54` | 164 | namespace function | hidden | `edlg::GetEDLGCntlID(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e0cf8` | 188 | namespace function | hidden | `edlg::ToggleButton(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e0db4` | 256 | namespace function | hidden | `edlg::SetEDLGItemImage(EDLG, short, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1000e0eb4` | 268 | namespace function | hidden | `edlg::SetDialogUserItemProc(EDLG, short, void (*)(EDLG, short, EHRECT))` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `void (*)(EDLG, short, EHRECT)` (layout: [EDLG](record-layouts.md#layout-EDLG), [EHRECT](record-layouts.md#layout-EHRECT)) |
| `0x1000e0fc0` | 312 | namespace function | hidden | `edlg::GetEDLGItemValue(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e10f8` | 388 | namespace function | hidden | `edlg::IsDlgButtonChecked(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e127c` | 68 | namespace function | hidden | `edlg::IsCheckboxChecked(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e12c0` | 404 | namespace function | hidden | `edlg::CheckEDLGButton(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e1454` | 292 | namespace function | hidden | `edlg::CheckEDLGRadioButton(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1000e1578` | 176 | namespace function | hidden | `edlg::SetCheckBoxIs3State(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` |
| `0x1000e1628` | 1,012 | namespace function | hidden | `edlg::ToggleAreaAndUpdateCtl(EDLG, bool, short, short, short, short, short, int, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `int`<br>9. `int` |
| `0x1000e1a1c` | 64 | namespace function | hidden | `edlg::HideEDLGControl(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e1a5c` | 148 | namespace function | hidden | `edlg::UpdateDialogVisibleRegion(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e1af0` | 4 | C++ function | hidden | `SetSpinControlValue(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e1af4` | 4 | C++ function | hidden | `SetSpinControlRange(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1000e1af8` | 280 | namespace function | hidden | `edlg::SetEDLGControlValue(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e1c10` | 376 | namespace function | hidden | `edlg::GetEDLGControlValue(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e1d88` | 152 | namespace function | hidden | `edlg::SelectEDLGText(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1000e1e20` | 288 | namespace function | hidden | `edlg::SelectDialogItemText(EDLG, short, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1000e1f40` | 248 | namespace function | hidden | `edlg::GetEDLGTextSelection(EDLG, short, short&, short&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short&`<br>4. `short&` |
| `0x1000e2038` | 388 | namespace function | hidden | `edlg::ReplaceEDLGItemText(EDLG, short, FinUString&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1000e21bc` | 172 | C++ function | hidden | `FinHiliteRect(ECNTL, EHRECT const*, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool` |
| `0x1000e2268` | 192 | C++ function | hidden | `GetContentRect(ECNTL, EHRECT&)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) |
| `0x1000e2328` | 64 | C++ function | hidden | `FinCntlCaptureMouse(ECNTL, ECNTL*, bool*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `ECNTL*` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `bool*` |
| `0x1000e2368` | 96 | C++ function | hidden | `FinCntlReleaseMouse(ECNTL, bool*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool*` |
| `0x1000e23c8` | 524 | namespace function | hidden | `edlg::GetControlRect(EDLG, short, EHRECT&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) |
| `0x1000e25d4` | 256 | namespace function | hidden | `edlg::MoveEDLGItemRect(EDLG, short, EHRECT const&, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `bool`<br>5. `bool` |
| `0x1000e26d4` | 184 | namespace function | hidden | `edlg::IsEDLGItemVisible(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e278c` | 416 | C++ function | file-local | `doMoveControlRect(ECNTL, EHRECT const&, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool` |
| `0x1000e292c` | 64 | namespace function | hidden | `edlg::ShowEDLGControl(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e296c` | 180 | C++ function | hidden | `MoveControlRect(ECNTL, EHRECT const&, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool` |
| `0x1000e2a20` | 288 | namespace function | hidden | `edlg::UpdateEDLGControl(EDLG, short, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool`<br>4. `bool` |
| `0x1000e2b40` | 152 | namespace function | hidden | `edlg::UpdateControl(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e2bd8` | 112 | namespace function | hidden | `edlg::RedrawControl(ECNTL, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool` |
| `0x1000e2c48` | 52 | C++ function | hidden | `UpdateWindow(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1000e2c7c` | 44 | C++ function | hidden | `IsWindVisible(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1000e2ca8` | 172 | namespace function | hidden | `edlg::ShowHideEDLGControl(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` |
| `0x1000e2d54` | 44 | C++ function | hidden | `InvalidateCntlRect(ECNTL, EHRECT const*, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool` |
| `0x1000e2d80` | 152 | C++ function | file-local | `doValidateControl(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e2e18` | 44 | C++ function | hidden | `ValidateCntlRect(ECNTL, EHRECT const*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) |
| `0x1000e2e44` | 60 | C++ function | hidden | `SetWindowText(EDLG, char const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `char const*` |
| `0x1000e2e80` | 164 | C++ function | hidden | `SetWindowText(EWND, FinUString const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1000e2f24` | 60 | C++ function | hidden | `SetWindowText(EDLG, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1000e2f60` | 136 | C++ function | hidden | `CopyWindowText(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1000e2fe8` | 124 | C++ function | hidden | `ShowEDLG(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e3064` | 124 | C++ function | hidden | `HideEDLG(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e30e0` | 104 | C++ function | hidden | `ShowHideEDLG(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` |
| `0x1000e3148` | 108 | C++ function | hidden | `GetCntlClientRect(ECNTL, EHRECT&)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) |
| `0x1000e31b4` | 104 | C++ function | hidden | `SetScrollPos(ECNTL, short, int, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `int`<br>4. `bool` |
| `0x1000e321c` | 96 | C++ function | hidden | `GetScrollPos(ECNTL, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short` |
| `0x1000e327c` | 124 | C++ function | hidden | `SetScrollRange(ECNTL, short, int, int, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool` |
| `0x1000e32f8` | 124 | C++ function | hidden | `GetScrollRange(ECNTL, short, int&, int&)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `int&`<br>4. `int&` |
| `0x1000e3374` | 224 | C++ function | hidden | `GetCntlParent(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e3454` | 20 | operator | hidden | `EWND::operator==(EWND const&) const` | — | 1. `EWND const&` (layout: [EWND](record-layouts.md#layout-EWND))<br>qualifier `const` |
| `0x1000e3468` | 48 | C++ function | hidden | `GetEWND(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e3498` | 180 | C++ function | hidden | `GetCntlParentEWND(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e354c` | 8 | C++ function | hidden | `DefCntlProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` |
| `0x1000e3554` | 236 | C++ function | hidden | `BeginCntlPaint(ECNTL, EPAINTSTRUCT*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EPAINTSTRUCT*` |
| `0x1000e3640` | 184 | C++ function | hidden | `SendDlgItemMessage(EDLG, short, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned int`<br>4. `long`<br>5. `long` |
| `0x1000e36f8` | 372 | namespace function | hidden | `edlg::CreateDlgDisplayWnd(EDLG const&, short, long (*)(ECNTL, unsigned int, long, long, void*), void*, edlg::ECNTL_CLASSID)` | — | 1. `EDLG const&` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `long (*)(ECNTL, unsigned int, long, long, void*)` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>4. `void*`<br>5. `edlg::ECNTL_CLASSID` |
| `0x1000e386c` | 304 | namespace function | hidden | `edlg::DefEnigmaDlgWnd(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` |
| `0x1000e399c` | 200 | namespace function | hidden | `edlg::GetDlgDisplayData(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e3a64` | 200 | namespace function | hidden | `edlg::SetDlgDisplayData(ECNTL, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `void*` |
| `0x1000e3b2c` | 280 | namespace function | hidden | `edlg::IsModalDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e3c44` | 120 | namespace function | hidden | `edlg::IsModalDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x1000e3cbc` | 112 | namespace function | hidden | `edlg::IsFrontWindowModal()` | — | none |
| `0x1000e3d2c` | 2,760 | C++ function | hidden | `FinMac_AppendDialogItemList(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e47f4` | 152 | namespace function | hidden | `edlg::GetNumEDLGItems(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e488c` | 504 | namespace function | hidden | `edlg::SetEDLGItemFont(EDLG, short, ENIGMAFONT const&, TEXT_STYLE_MASK const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `TEXT_STYLE_MASK const&` |
| `0x1000e4a84` | 8 | namespace function | hidden | `edlg::IndexToECNTLID(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e4a8c` | 112 | namespace function | hidden | `edlg::FlashButton(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000e4afc` | 160 | namespace function | hidden | `edlg::FlashButton(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e4b9c` | 240 | namespace function | hidden | `edlg::FlushEDLGItem(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e4c8c` | 172 | namespace function | hidden | `edlg::InvalDialogItem(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e4d38` | 96 | namespace function | hidden | `edlg::GetDialogItemRect(EDLG, short, Rect&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `Rect&` (layout: [Rect](record-layouts.md#layout-Rect)) |
| `0x1000e4d98` | 120 | namespace function | hidden | `edlg::DrawDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e4e10` | 68 | namespace function | hidden | `edlg::SelectAllDialogItemText(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e4e54` | 304 | namespace function | hidden | `edlg::SetDialogItemValue(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` |
| `0x1000e4f84` | 364 | namespace function | hidden | `edlg::FindEnabledEditTextItemNext(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e50f0` | 100 | method | hidden | `edlg::FINDLGSTUFF::ECNTLIDToIndex(short)` | — | 1. `short` |
| `0x1000e5154` | 184 | namespace function | hidden | `edlg::DialogSelectAll(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e520c` | 128 | namespace function | hidden | `edlg::IsEDLGItemEditText(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` |
| `0x1000e528c` | 132 | constructor | hidden | `StWaitAndSpinCursor::StWaitAndSpinCursor(EDLG)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e5310` | 4 | constructor | hidden | `StWaitAndSpinCursor::StWaitAndSpinCursor(EDLG)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1000e5314` | 96 | destructor | hidden | `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | none (destructor) | none |
| `0x1000e5374` | 4 | destructor | hidden | `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | none (destructor) | none |
| `0x1000e5378` | 20 | destructor | hidden | `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | none (destructor) | none |
| `0x1000e538c` | 292 | C++ function | hidden | `KeyStatus(long, long*, long*)` | — | 1. `long`<br>2. `long*`<br>3. `long*` |
| `0x1000e54b0` | 304 | Objective-C method | file-local | `-[FCEnigmaImage initWithMusicDocument:andPageNumber:partID:]` | `id` | initWithMusicDocument: `id`<br>andPageNumber: `unsigned long long`<br>partID: `short` |
| `0x1000e55e0` | 4 | Objective-C method | file-local | `-[FCEnigmaImage image]` | `id` | none |
| `0x1000e55e4` | 136 | Objective-C method | file-local | `-[FCEnigmaImage debugDescription]` | `id` | none |
| `0x1000e566c` | 208 | Objective-C method | file-local | `-[FCEnigmaImage drawInRect:fromRect:operation:fraction:]` | `void` | drawInRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>fromRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>operation: `unsigned long long`<br>fraction: `double` |
| `0x1000e573c` | 232 | Objective-C method | file-local | `-[FCEnigmaImage drawInRect:fromRect:operation:fraction:respectFlipped:hints:]` | `void` | drawInRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>fromRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>operation: `unsigned long long`<br>fraction: `double`<br>respectFlipped: `bool`<br>hints: `id` |
| `0x1000e5824` | 192 | Objective-C method | file-local | `-[FCEnigmaImage drawAtPoint:fromRect:operation:fraction:]` | `void` | drawAtPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>fromRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>operation: `unsigned long long`<br>fraction: `double` |
| `0x1000e58e4` | 1,296 | Objective-C method | file-local | `-[FCEnigmaImage renderImage]` | `void` | none |
| `0x1000e5df4` | 192 | C++ function | hidden | `drawOneSheetCocoa(EHRECT const&, PartExtractMode, short)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `PartExtractMode`<br>3. `short` |
| `0x1000e5eb4` | 612 | C++ function | hidden | `drawOnePageCocoa(short, short, PartExtractMode, int, int, int, int)` | — | 1. `short`<br>2. `short`<br>3. `PartExtractMode`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int` |
| `0x1000e6118` | 20 | Objective-C method | file-local | `-[FCEnigmaImage myPageNumber]` | `short` | none |
| `0x1000e612c` | 16 | Objective-C method | file-local | `-[FCEnigmaImage myDocument]` | `id` | none |
| `0x1000e613c` | 20 | Objective-C method | file-local | `-[FCEnigmaImage hasImageBeenRendered]` | `bool` | none |
| `0x1000e6150` | 16 | Objective-C method | file-local | `-[FCEnigmaImage setRenderedImage:]` | `void` | setRenderedImage: `bool` |
| `0x1000e6160` | 20 | Objective-C method | file-local | `-[FCEnigmaImage forPreview]` | `bool` | none |
| `0x1000e6174` | 16 | Objective-C method | file-local | `-[FCEnigmaImage setForPreview:]` | `void` | setForPreview: `bool` |
| `0x1000e6184` | 20 | Objective-C method | file-local | `-[FCEnigmaImage myPartID]` | `short` | none |
| `0x1000e6198` | 16 | Objective-C method | file-local | `-[FCEnigmaImage setMyPartID:]` | `void` | setMyPartID: `short` |
| `0x1000e61a8` | 52 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController initWithWindow:]` | `id` | initWithWindow: `id` |
| `0x1000e61dc` | 52 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` |
| `0x1000e6210` | 452 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController windowDidLoad]` | `void` | none |
| `0x1000e63d4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1000e6470` | 504 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController dealloc]` | `void` | none |
| `0x1000e6668` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setMultiMeasureRestData:]` | `void` | setMultiMeasureRestData: `struct MULTIMEASREST *` (layout: [MULTIMEASREST](record-layouts.md#layout-MULTIMEASREST)) |
| `0x1000e6678` | 876 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController initDialog]` | `void` | none |
| `0x1000e69e4` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController onCancel:]` | `void` | onCancel: `id` |
| `0x1000e69f4` | 780 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController onOK:]` | `void` | onOK: `id` |
| `0x1000e6d00` | 124 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController onSelectShape:]` | `void` | onSelectShape: `id` |
| `0x1000e6d7c` | 264 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController onUseSymbolsCheck:]` | `void` | onUseSymbolsCheck: `id` |
| `0x1000e6e84` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController onHelp:]` | `void` | onHelp: `id` |
| `0x1000e6e90` | 1,056 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` |
| `0x1000e72b0` | 100 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController isValidDecimal:]` | `bool` | isValidDecimal: `id` |
| `0x1000e7314` | 92 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController isValidNumber:]` | `bool` | isValidNumber: `id` |
| `0x1000e7370` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidShapeNumber]` | `id` | none |
| `0x1000e7380` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidShapeNumber:]` | `void` | setLastValidShapeNumber: `id` |
| `0x1000e738c` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidAdjustStartPoint]` | `id` | none |
| `0x1000e739c` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidAdjustStartPoint:]` | `void` | setLastValidAdjustStartPoint: `id` |
| `0x1000e73a8` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidAdjustEndPoint]` | `id` | none |
| `0x1000e73b8` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidAdjustEndPoint:]` | `void` | setLastValidAdjustEndPoint: `id` |
| `0x1000e73c4` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidNumberHorizontal]` | `id` | none |
| `0x1000e73d4` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidNumberHorizontal:]` | `void` | setLastValidNumberHorizontal: `id` |
| `0x1000e73e0` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidNumberVertical]` | `id` | none |
| `0x1000e73f0` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidNumberVertical:]` | `void` | setLastValidNumberVertical: `id` |
| `0x1000e73fc` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidNumberStart]` | `id` | none |
| `0x1000e740c` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidNumberStart:]` | `void` | setLastValidNumberStart: `id` |
| `0x1000e7418` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidMeasureWidth]` | `id` | none |
| `0x1000e7428` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidMeasureWidth:]` | `void` | setLastValidMeasureWidth: `id` |
| `0x1000e7434` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidMeasureCount]` | `id` | none |
| `0x1000e7444` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidMeasureCount:]` | `void` | setLastValidMeasureCount: `id` |
| `0x1000e7450` | 16 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController lastValidSymbolSpace]` | `id` | none |
| `0x1000e7460` | 12 | Objective-C method | file-local | `-[FCMultiMeasureRestDlgController setLastValidSymbolSpace:]` | `void` | setLastValidSymbolSpace: `id` |
| `0x1000e746c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1000e747c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1000e7494` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1000e74a0` | 548 | static initializer | file-local | `__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b08758` | 80 | cold clone | file-local | `-[FCMultiMeasureRestDlgController windowDidLoad].cold.1`<br>part of `0x1000e6210` |
| `0x100b087a8` | 52 | cold clone | file-local | `-[FCMultiMeasureRestDlgController windowDidLoad].cold.2`<br>part of `0x1000e6210` |
| `0x100b087dc` | 80 | cold clone | file-local | `-[FCMultiMeasureRestDlgController onOK:].cold.1`<br>part of `0x1000e69f4` |
| `0x100b0882c` | 52 | cold clone | file-local | `-[FCMultiMeasureRestDlgController onOK:].cold.2`<br>part of `0x1000e69f4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29720` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StWaitAndSpinCursor` | most functions of `StWaitAndSpinCursor` are here |  | `19StWaitAndSpinCursor` |
| `0x1028d1600` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32o_e25_v32?0"NSString"8Q16^B24l` | used by code in this file only | 1 function (`-[FCRunGetFilePanel prepareForRunningPanelWithFileTypes:wantTypesPopup:defaultLocation:wantLinkCheckbox:allowMultiFiles:linkState:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v32@?0@"NSString"8Q16^B24` |
| `0x1028d1630` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StWaitAndSpinCursor` | used by code in this file only | 2 functions (`StWaitAndSpinCursor::StWaitAndSpinCursor`, `StWaitAndSpinCursor::~StWaitAndSpinCursor`) | 1 group, 2 slots; see Classes |
| `0x1028d1650` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StWaitAndSpinCursor` | most functions of `StWaitAndSpinCursor` are here |  | no base |
| `0x1029619e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `hCaptureWnd` | used only by code in this file | 2 functions (`FinCntlCaptureMouse`, `FinCntlReleaseMouse`): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x1029619f8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `KeyStatus(long, long*, long*)::gKALibBundle` | static in `KeyStatus(long, long*, long*)` | 1 function (`KeyStatus`): read 8 at +0x0 | zero-filled |
| `0x102961a00` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `KeyStatus(long, long*, long*)::gKALibErr` | static in `KeyStatus(long, long*, long*)` | 1 function (`KeyStatus`): read 1 at +0x0 | zero-filled |
| `0x102961a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMultiMeasureRestDlgController.mm`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `StWaitAndSpinCursor`

Vtable `0x1028d1630`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | [53](053-FCMultiMeasureRestDlgController.mm.md) |
| 0 (0) | 1 | function `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | [53](053-FCMultiMeasureRestDlgController.mm.md) |

</details>
