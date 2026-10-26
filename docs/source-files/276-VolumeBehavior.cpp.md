# VolumeBehavior.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 276 of 635 · previous: [MMROTS.CPP](275-MMROTS.CPP.md) · next: [MIDIEDIT.CPP](277-MIDIEDIT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004b4ba4` |
| End (exclusive) | `0x1004b80ac` |
| Bytes | 13,576 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_VolumeBehavior.cpp` at `0x1004b80a0`, 12 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 25, namespace function 2, C function 3, thunk 3, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 46 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 36, file-local 6 |
| Main owners | `fcdlg::TextSearchAndReplaceMainDialog` 27, `VolumeBehavior` 5, (unqualified) 4, `ftool::chord_tool` 2, `std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>` 2 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 39, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 12 objects: qualified variable 4, typeinfo 3, typeinfo name 3, vtable 2 |
| Data bytes | 900 exact, plus at most 28 more |
| Exception tables | 11 (320 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004b4ba4` | 7,016 | namespace function | hidden | `ftool::chord_tool::MakeEnigmaGuitarRecords()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b670c` | 332 | namespace function | file-local | `ftool::chord_tool::MakeBankOfGuitarRecords(ENIGMAFONT const&, short, short, CROSSCHORD const*, int, FretboardSymbol*, int)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `short`<br>3. `short`<br>4. `CROSSCHORD const*`<br>5. `int`<br>6. `FretboardSymbol*`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6858` | 132 | constructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::TextSearchAndReplaceMainDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b68dc` | 92 | destructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6938` | 100 | method | hidden | `ProcessObservable::UnregisterObserver(ProcessObserver*)` | — | 1. `ProcessObserver*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b699c` | 4 | destructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b69a0` | 8 | thunk | hidden | `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b69a8` | 20 | destructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b69bc` | 24 | thunk | hidden | `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b69d4` | 504 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6bcc` | 112 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::GetInstance(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6c3c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004b6cd8` | 96 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6d38` | 236 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::TimerReceiver(__CFRunLoopTimer*, void*)` | — | 1. `__CFRunLoopTimer*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e24` | 40 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::DoModeless(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e4c` | 4 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::EndModeless()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e50` | 24 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e68` | 104 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::Setup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6ed0` | 100 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6f34` | 72 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6f7c` | 20 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6f90` | 20 | thunk | hidden | `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` | `non-virtual thunk to` | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6fa4` | 164 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7048` | 416 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b71e8` | 376 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleSearchDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7360` | 376 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleReplaceDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b74d8` | 116 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnToggleInterface()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b754c` | 520 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::UpdateInterfaceState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7754` | 800 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::SetInterfaceFromOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7a74` | 148 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::UpdateStyleStaticTexts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7b08` | 724 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::UpdateOptionsFromInterface()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7ddc` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<ProcessObserver*, std::__1::__tree_node<ProcessObserver*, void*>*, long>, bool> std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>::__emplace_unique_key_args<ProcessObserver*, ProcessObserver* const&>(ProcessObserver* const&, ProcessObserver* const&)` | `std::__1::pair<std::__1::__tree_iterator<ProcessObserver*, std::__1::__tree_node<ProcessObserver*, void*>*, long>, bool>` | 1. `ProcessObserver* const&`<br>2. `ProcessObserver* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004b7ea4` | 96 | library | hidden | `unsigned long std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>::__erase_unique<ProcessObserver*>(ProcessObserver* const&)` | `unsigned long` | 1. `ProcessObserver* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004b7f04` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7f14` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7f2c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7f38` | 64 | constructor | hidden | `VolumeBehavior::VolumeBehavior(float, float)` | none (constructor) | 1. `float`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7f78` | 44 | method | hidden | `VolumeBehavior::SetVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7fa4` | 44 | method | hidden | `VolumeBehavior::SetSecondaryVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7fd0` | 92 | method | hidden | `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | — | 1. `ahLibFConv::ahAudioBuffer&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b802c` | 116 | method | hidden | `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b80a0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_VolumeBehavior.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:276` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b119b0` | 80 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND) (.cold.1)`<br>part of `0x1004b69d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b69d4; range-inference:276` |
| `0x100b11a00` | 52 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND) (.cold.2)`<br>part of `0x1004b69d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b69d4; range-inference:276` |
| `0x100b11a34` | 80 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll() (.cold.1)`<br>part of `0x1004b7048` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b7048; range-inference:276` |
| `0x100b11a84` | 52 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll() (.cold.2)`<br>part of `0x1004b7048` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b7048; range-inference:276` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866710` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::TextSearchAndReplaceMainDialog` | most functions of `fcdlg::TextSearchAndReplaceMainDialog` are here |  | `N5fcdlg30TextSearchAndReplaceMainDialogE` |
| `0x102866739` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ProcessObserver` | lies between data placed in this file |  | `15ProcessObserver` |
| `0x10286674b` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VolumeBehavior` | most functions of `VolumeBehavior` are here |  | `14VolumeBehavior` |
| `0x1028ec050` | 664 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::TextSearchAndReplaceMainDialog` | used by code in this file only | 2 functions (`fcdlg::TextSearchAndReplaceMainDialog::TextSearchAndReplaceMainDialog`, `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog`) | 2 groups, 79 slots; see Classes |
| `0x1028ec2e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ProcessObserver` | lies between data placed in this file |  | no base |
| `0x1028ec2f8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::TextSearchAndReplaceMainDialog` | most functions of `fcdlg::TextSearchAndReplaceMainDialog` are here |  | multiple or virtual bases (2): `fcdlg::FCFinaleDialog` (public, offset 0), `ProcessObserver` (public, offset 64) |
| `0x1028ec330` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for VolumeBehavior` | used by code in this file only | 1 function (`VolumeBehavior::VolumeBehavior`) | 1 group, 7 slots; see Classes |
| `0x1028ec378` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VolumeBehavior` | most functions of `VolumeBehavior` are here |  | no base |
| `0x102b74914` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VolumeBehavior.cpp`) | zero-filled |
| `0x102bc14c0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::TextSearchAndReplaceMainDialog::instance_` | used by code in this file only | 5 functions (`fcdlg::TextSearchAndReplaceMainDialog::Open`, `fcdlg::TextSearchAndReplaceMainDialog::GetInstance`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc14c8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::TextSearchAndReplaceMainDialog::timerRef_` | used by code in this file only | 2 functions (`fcdlg::TextSearchAndReplaceMainDialog::DestroyInstance`, `fcdlg::TextSearchAndReplaceMainDialog::Setup`): write 8 at +0x0 | zero-filled |
| `0x102bc14d0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::TextSearchAndReplaceMainDialog::timeStamp_` | used by code in this file only | 3 functions (`fcdlg::TextSearchAndReplaceMainDialog::TimerReceiver`, `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleSearchDialog`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::TextSearchAndReplaceMainDialog`

Vtable `0x1028ec050`, 664 bytes, 2 group(s), 79 slot(s). Typeinfo: multiple or virtual bases (2): `fcdlg::FCFinaleDialog` (public, offset 0), `ProcessObserver` (public, offset 64).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 1 | function `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::TextSearchAndReplaceMainDialog::DoModeless(EWND)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 4 | function `fcdlg::TextSearchAndReplaceMainDialog::EndModeless()` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 5 | function `fcdlg::TextSearchAndReplaceMainDialog::OnCancel()` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 6 | function `fcdlg::TextSearchAndReplaceMainDialog::OnOK()` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 7 | function `fcdlg::TextSearchAndReplaceMainDialog::OnInitDialog()` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 8 | function `fcdlg::TextSearchAndReplaceMainDialog::OnWM_COMMAND(int, int, long, long)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
| 0 (0) | 75 | function `fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` | [276](276-VolumeBehavior.cpp.md) |
| 1 (64) | 0 | function `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | [276](276-VolumeBehavior.cpp.md) |
| 1 (64) | 1 | function `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | [276](276-VolumeBehavior.cpp.md) |
| 1 (64) | 2 | function `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` | [276](276-VolumeBehavior.cpp.md) |

</details>
### `VolumeBehavior`

Vtable `0x1028ec330`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `VolumeBehavior::SetVolume(float)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 3 | function `VolumeBehavior::SetSecondaryVolume(float)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 4 | function `PanBehavior::GetPan()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 5 | function `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 6 | function `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | [276](276-VolumeBehavior.cpp.md) |

</details>
