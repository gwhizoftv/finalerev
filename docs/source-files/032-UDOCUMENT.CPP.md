# UDOCUMENT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 32 of 635 · previous: [FCFondInfo.cpp](031-FCFondInfo.cpp.md) · next: [MMClefObject.mm](033-MMClefObject.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10008cbb8` |
| End (exclusive) | `0x100091a98` |
| Bytes | 20,192 |
| Functions | 139 (139 names) |
| Static initializer | `__GLOBAL__sub_I_UDOCUMENT.CPP` at `0x100091840`, 600 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 73, operator 1, C++ function 27, Objective-C method 24, block 2, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 142 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 101, file-local 38 |
| Main owners | `fcdlg::FCFinaleDialog` 50, (unqualified) 30, `MMClefCollectionItem` 17, `Document` 8, `MMClefCollectionItemView` 7 |
| Cold parts at the end of the code | 3 (232 bytes) |
| Signatures | parameter types for 137, return types for 31; see [record layouts](record-layouts.md) |
| Objective-C classes | [`MMClefCollectionItem`](objective-c-classes.md#class-MMClefCollectionItem), [`MMClefCollectionItemView`](objective-c-classes.md#class-MMClefCollectionItemView) |
| Data placed here | 33 objects: file-local static 22, function-local static 2, global 3, guard variable 2, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 97 exact, plus at most 504 more |
| Exception tables | 21 (604 bytes) |
| Objective-C metadata | `MMClefCollectionItem` 7, `MMClefCollectionItemView` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10008cbb8` | 52 | Objective-C method | file-local | `-[MMClefCollectionItem viewDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008cbec` | 140 | Objective-C method | file-local | `-[MMClefCollectionItem viewDidAppear]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008cc78` | 408 | Objective-C method | file-local | `-[MMClefCollectionItem dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ce10` | 388 | Objective-C method | file-local | `-[MMClefCollectionItem observeValueForKeyPath:ofObject:change:context:]` | `void` | observeValueForKeyPath: `id`<br>ofObject: `id`<br>change: `id`<br>context: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008cf94` | 204 | block | file-local | `___71-[MMClefCollectionItem observeValueForKeyPath:ofObject:change:context:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d060` | 120 | Objective-C method | file-local | `-[MMClefCollectionItem renderClefImage]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d0d8` | 16 | block | file-local | `___39-[MMClefCollectionItem renderClefImage]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d0e8` | 128 | Objective-C method | file-local | `-[MMClefCollectionItem reallyRenderClefImage]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d168` | 112 | Objective-C method | file-local | `-[MMClefCollectionItem enigmaFontChanged:]` | `void` | enigmaFontChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d1d8` | 36 | Objective-C method | file-local | `-[MMClefCollectionItem viewWasDoubleClicked:]` | `void` | viewWasDoubleClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d1fc` | 52 | Objective-C method | file-local | `-[MMClefCollectionItem clefCollectionView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d230` | 728 | Objective-C method | file-local | `-[MMClefCollectionItem setRepresentedObject:]` | `void` | setRepresentedObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d508` | 52 | Objective-C method | file-local | `-[MMClefCollectionItem representedObject]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d53c` | 16 | Objective-C method | file-local | `-[MMClefCollectionItem clefImage]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d54c` | 12 | Objective-C method | file-local | `-[MMClefCollectionItem setClefImage:]` | `void` | setClefImage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d558` | 16 | Objective-C method | file-local | `-[MMClefCollectionItem clefHostingView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d568` | 16 | Objective-C method | file-local | `-[MMClefCollectionItem setClefHostingView:]` | `void` | setClefHostingView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d578` | 20 | Objective-C method | file-local | `-[MMClefCollectionItem observersAdded]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d58c` | 16 | Objective-C method | file-local | `-[MMClefCollectionItem setObserversAdded:]` | `void` | setObserversAdded: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d59c` | 572 | Objective-C method | file-local | `-[MMClefCollectionItemView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d7d8` | 180 | Objective-C method | file-local | `-[MMClefCollectionItemView mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d88c` | 96 | Objective-C method | file-local | `-[MMClefCollectionItemView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d8ec` | 16 | Objective-C method | file-local | `-[MMClefCollectionItemView highlightLayer]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d8fc` | 12 | Objective-C method | file-local | `-[MMClefCollectionItemView setHighlightLayer:]` | `void` | setHighlightLayer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d908` | 16 | Objective-C method | file-local | `-[MMClefCollectionItemView imageView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d918` | 16 | Objective-C method | file-local | `-[MMClefCollectionItemView setImageView:]` | `void` | setImageView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d928` | 120 | method | hidden | `MIDI_OUT_DEV_LIST::TransmitPacket(emidi::MIDIPACKET const&, bool)` | — | 1. `emidi::MIDIPACKET const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d9a0` | 144 | method | hidden | `MIDI_OUT_DEV_LIST::AllNotesOff(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008da30` | 100 | method | hidden | `fcdlg::FCFinaleDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008da94` | 8 | method | hidden | `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008da9c` | 60 | method | hidden | `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dad8` | 60 | method | hidden | `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008db14` | 60 | method | hidden | `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008db50` | 60 | method | hidden | `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008db8c` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | — | 1. `short`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dbc8` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | — | 1. `short`<br>2. `char const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dc04` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dc40` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dc7c` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dcb8` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | — | 1. `short`<br>2. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dcf4` | 68 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | — | 1. `short`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dd38` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dd74` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | — | 1. `short`<br>2. `char*`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ddb0` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | — | 1. `short`<br>2. `unsigned short*`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ddec` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | — | 1. `short`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008de28` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008de64` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | — | 1. `short`<br>2. `icu::UnicodeString&`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dea0` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dedc` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008df18` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008df54` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | — | 1. `short`<br>2. `unsigned int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008df90` | 60 | method | hidden | `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dfcc` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e008` | 60 | method | hidden | `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e044` | 60 | method | hidden | `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e080` | 64 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e0c0` | 60 | method | hidden | `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e0fc` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e138` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e174` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e1b0` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e1ec` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e228` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e264` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e2a0` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e2dc` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e318` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e354` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | — | 1. `short`<br>2. `float`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e390` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e3cc` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | — | 1. `short`<br>2. `double`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e408` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e444` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e480` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e4bc` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e4f8` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e534` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e570` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | — | 1. `short`<br>2. `EUNIT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e5ac` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | — | 1. `short`<br>2. `double`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e5e8` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | — | 1. `short`<br>2. `int`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e624` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | — | 1. `short`<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e660` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | — | 1. `short`<br>2. `int`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e69c` | 60 | method | hidden | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | — | 1. `short`<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e6d8` | 60 | method | hidden | `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | — | 1. `short`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e714` | 60 | method | hidden | `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e750` | 20 | C++ function | hidden | `GetCharSettingsDlgRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e764` | 20 | C++ function | hidden | `SetCharSettingsDlgRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e778` | 20 | C++ function | hidden | `GetFontDlgRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e78c` | 20 | C++ function | hidden | `SetFontDlgRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e7a0` | 20 | C++ function | hidden | `GetMultFontDlgRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e7b4` | 20 | C++ function | hidden | `SetMultFontDlgRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e7c8` | 232 | C++ function | hidden | `FontDialog(EWND, ENIGMAFONT&, unsigned short const*, bool, bool, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `unsigned short const*`<br>4. `bool`<br>5. `bool`<br>6. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e8b0` | 432 | C++ function | file-local | `CommonFontDialog(EWND, TEXTSTYLE&, FinUString const&, TEXT_STYLE_MASK const*, TEXT_STYLE_MASK*, bool, bool, bool, bool, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TEXTSTYLE&`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `TEXT_STYLE_MASK const*`<br>5. `TEXT_STYLE_MASK*`<br>6. `bool`<br>7. `bool`<br>8. `bool`<br>9. `bool`<br>10. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ea60` | 156 | C++ function | hidden | `FontDialog(EWND, ENIGMAFONT&, FinUString const&, bool, bool, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool`<br>5. `bool`<br>6. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008eafc` | 152 | C++ function | hidden | `CharacterDialog(EWND, TEXTSTYLE&, unsigned short const*, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TEXTSTYLE&`<br>3. `unsigned short const*`<br>4. `TEXT_STYLE_MASK const&`<br>5. `TEXT_STYLE_MASK&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008eb94` | 248 | C++ function | hidden | `MultipleFontDialog(EWND, ENIGMAFONT&, unsigned short const*, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&, bool, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `unsigned short const*`<br>4. `TEXT_STYLE_MASK const&`<br>5. `TEXT_STYLE_MASK&`<br>6. `bool`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ec8c` | 140 | C++ function | hidden | `MultipleFontDialog(EWND, ENIGMAFONT&, FinUString const&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&, bool, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `TEXT_STYLE_MASK const&`<br>5. `TEXT_STYLE_MASK&`<br>6. `bool`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ed18` | 108 | C++ function | hidden | `DoesFontExistOnSystem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ed84` | 152 | C++ function | hidden | `DoesFontExistOnSystem(FinUString const&, unsigned short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ee1c` | 4,968 | C++ function | file-local | `FONTBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090184` | 124 | constructor | hidden | `TEXT_BOX_DATA::TEXT_BOX_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090200` | 124 | constructor | hidden | `FontDialogStuff::FontDialogStuff()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10009027c` | 676 | C++ function | file-local | `SetDlgItemFontPreviewFromTextBoxData(EDLG, FontDialogStuff*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `FontDialogStuff*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090520` | 92 | C++ function | file-local | `GetDlgItemFontSize(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10009057c` | 484 | C++ function | file-local | `UpdateTypefaceList(FontDialogStuff*, bool)` | — | 1. `FontDialogStuff*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090760` | 224 | C++ function | file-local | `GetFontInfoFromFontLists(FontDialogStuff const*, MacFontInfo&)` | — | 1. `FontDialogStuff const*`<br>2. `MacFontInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090840` | 352 | C++ function | file-local | `AddMenuItemsToDataBrowser(EMENU, UDlgTable&)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `UDlgTable&` (layout: [UDlgTable](record-layouts.md#layout-UDlgTable)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000909a0` | 120 | C++ function | file-local | `AddFontName(FontDialogStuff*)` | — | 1. `FontDialogStuff*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090a18` | 264 | operator | hidden | `FinVector<MacFontInfo>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090b20` | 12 | constructor | hidden | `EngineInterface::MB_ButtonList::MB_ButtonList()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090b2c` | 88 | method | hidden | `EngineInterface::MB_ButtonList::AddButton(EngineInterface::MB_ButtonRole)` | — | 1. `EngineInterface::MB_ButtonRole` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090b84` | 292 | method | hidden | `EngineInterface::MB_ButtonList::AddButton(EngineInterface::MB_Button)` | — | 1. `EngineInterface::MB_Button` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090ca8` | 16 | method | hidden | `EngineInterface::MB_ButtonList::GetSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090cb8` | 144 | method | hidden | `EngineInterface::MB_ButtonList::GetButtonAtIdx(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090d48` | 136 | constructor | hidden | `EngineInterface::MB_Button::MB_Button(EngineInterface::MB_ButtonRole)` | none (constructor) | 1. `EngineInterface::MB_ButtonRole` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090dd0` | 148 | library | hidden | `std::__1::vector<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>>::__swap_out_circular_buffer(std::__1::__split_buffer<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>&>&)` | — | 1. `std::__1::__split_buffer<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100090e64` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100090eac` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100090ed8` | 80 | library | hidden | `std::__1::__split_buffer<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100090f28` | 28 | C++ function | hidden | `HasCurrentDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090f44` | 460 | C++ function | hidden | `UpdateTitleBar(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091110` | 56 | C++ function | hidden | `SetOverlayFinDragger(FinDragger*)` | — | 1. `FinDragger*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091148` | 124 | C++ function | hidden | `SetOverlayEntryCursor(FCEntryCursor*)` | — | 1. `FCEntryCursor*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000911c4` | 92 | method | hidden | `OverlayEntryCursorDraw::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091220` | 72 | C++ function | hidden | `OverlaySetNeedsDisplay(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091268` | 28 | method | hidden | `Document::EnigmaDocumentDirtyFlagChanged(EDIRTYFLAG)` | — | 1. `EDIRTYFLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091284` | 88 | method | hidden | `Document::SaveToFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000912dc` | 40 | method | hidden | `Document::CopyCFDescriptor() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091304` | 60 | method | hidden | `Document::GetFSRef(FSRef&) const` | — | 1. `FSRef&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091340` | 648 | method | hidden | `Document::OpenDocument(Document*&, ENIGMAFILE&, bool, fileOpenMode, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)` | — | 1. `Document*&` (layout: [Document](record-layouts.md#layout-Document))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `bool`<br>4. `fileOpenMode`<br>5. `unsigned char`<br>6. `unsigned char`<br>7. `unsigned char`<br>8. `unsigned char`<br>9. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000915c8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100091664` | 40 | method | hidden | `Document::GetDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10009168c` | 300 | method | hidden | `Document::DoSaveVirtualInstrumentInfo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000917b8` | 28 | method | hidden | `Document::SetCocoaFileURL(__CFURL const*)` | — | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1000917d4` | 52 | C++ function | hidden | `IsSyntheticCommand(int, short&, short&)` | — | 1. `int`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091808` | 4 | destructor | hidden | `OverlayEntryCursorDraw::~OverlayEntryCursorDraw()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10009180c` | 4 | destructor | hidden | `OverlayEntryCursorDraw::~OverlayEntryCursorDraw()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091810` | 40 | method | hidden | `OverlayEntryCursorDraw::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091838` | 8 | method | hidden | `OverlayDrawing::CurrentDocOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100091840` | 600 | static initializer | file-local | `__GLOBAL__sub_I_UDOCUMENT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:32` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0759c` | 64 | cold clone | file-local | `FONTBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x10008ee1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10008ee1c; range-inference:32` |
| `0x100b075dc` | 104 | cold clone | file-local | `Document::OpenDocument(Document*&, ENIGMAFILE&, bool, fileOpenMode, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char) (.cold.1)`<br>part of `0x100091340` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100091340; range-inference:32` |
| `0x100b07644` | 64 | cold clone | file-local | `Document::OpenDocument(Document*&, ENIGMAFILE&, bool, fileOpenMode, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char) (.cold.2)`<br>part of `0x100091340` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100091340; range-inference:32` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28174` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OverlayEntryCursorDraw` | most functions of `OverlayEntryCursorDraw` are here |  | `22OverlayEntryCursorDraw` |
| `0x1028cfcd0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OverlayEntryCursorDraw` | used by code in this file only | 1 function (`OverlayEntryCursorDraw::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x1028cfd00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OverlayEntryCursorDraw` | most functions of `OverlayEntryCursorDraw` are here |  | single base: `OverlayDrawing` (public) |
| `0x102953cf8` | ≤ 56 | `__DATA,__data` | function-local static | hidden | `FinVector<MacFontInfo>::operator[](int) const::dummy` | static in `FinVector<MacFontInfo>::operator[](int) const` | 1 function (`FinVector<MacFontInfo>::operator[]`): write 2 at +0x0; write 16 at +0x8; write 16 at +0x18; write 16 at +0x21 |  |
| `0x102953d30` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MacFontInfo>::operator[](int) const::dummy` | static in `FinVector<MacFontInfo>::operator[](int) const` | 1 function (`FinVector<MacFontInfo>::operator[]`) |  |
| `0x102953d38` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `OverlayEntryCursorDraw::GetInstance()::oecd` | static in `OverlayEntryCursorDraw::GetInstance()` | 1 function (`OverlayEntryCursorDraw::GetInstance`): write 16 at +0x0 |  |
| `0x102953d48` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for OverlayEntryCursorDraw::GetInstance()::oecd` | static in `OverlayEntryCursorDraw::GetInstance()` | 1 function (`OverlayEntryCursorDraw::GetInstance`) |  |
| `0x10295fb38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fb48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fb58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fb68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fb78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fb88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fb98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fbb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fbc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fc78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295fc88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`) | zero-filled |
| `0x10295fca0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UDOCUMENT.CPP`) | zero-filled |
| `0x102bbb760` | ≤ 16 | `__DATA,__common` | global | hidden | `_CharSettingsDlgRect` | used by code in this file only | 3 functions (`GetCharSettingsDlgRect`, `SetCharSettingsDlgRect`, …): read 4 at +0x0; read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bbb770` | ≤ 16 | `__DATA,__common` | global | hidden | `_FontDlgRect` | used by code in this file only | 3 functions (`GetFontDlgRect`, `SetFontDlgRect`, …): read 16 at +0x0; write 4 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bbb780` | ≤ 16 | `__DATA,__common` | global | hidden | `_MultFontDlgRect` | used by code in this file only | 3 functions (`GetMultFontDlgRect`, `SetMultFontDlgRect`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `OverlayEntryCursorDraw`

Vtable `0x1028cfcd0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `OverlayEntryCursorDraw::~OverlayEntryCursorDraw()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 1 | function `OverlayEntryCursorDraw::~OverlayEntryCursorDraw()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 2 | function `OverlayEntryCursorDraw::DrawOverlayObject(MusView*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
