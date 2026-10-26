# VSTAUSetupDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 425 of 635 · previous: [VirtualInstrumentCommon.cpp](424-VirtualInstrumentCommon.cpp.md) · next: [GRAFPROC.CPP](426-GRAFPROC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100712320` |
| End (exclusive) | `0x100714a10` |
| Bytes | 9,968 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_VSTAUSetupDlg.cpp` at `0x1007147e8`, 552 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 37, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 49 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 47, file-local 1 |
| Main owners | `fcdlg::FCVSTAUSetupDialog` 28, `VSTAUSetupGlue` 16, (unqualified) 3, `VSTAUSetupState` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 48, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 21, function-local static 1, guard variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 822 exact, plus at most 1,888 more |
| Exception tables | 17 (772 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100712320` | 144 | method | hidden | `fcdlg::FCVSTAUSetupDialog::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123b0` | 4 | destructor | hidden | `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123b4` | 52 | constructor | hidden | `VSTAUSetupGlue::VSTAUSetupGlue()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123e8` | 16 | destructor | hidden | `VSTAUSetupGlue::~VSTAUSetupGlue()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123f8` | 4 | destructor | hidden | `VSTAUSetupGlue::~VSTAUSetupGlue()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123fc` | 8 | method | hidden | `VSTAUSetupGlue::BankHoldsSMSS(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712404` | 396 | method | hidden | `VSTAUSetupGlue::OnBankInstPopup(short, int, FinUString const&)` | — | 1. `short`<br>2. `int`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712590` | 68 | method | hidden | `VSTAUSetupGlue::UnloadPlayerFromBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007125d4` | 8 | method | hidden | `VSTAUSetupGlue::OnBankInstEdit(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007125dc` | 208 | method | hidden | `VSTAUSetupGlue::OnBankFxPopup(short, int, FinUString const&)` | — | 1. `short`<br>2. `int`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007126ac` | 112 | method | hidden | `VSTAUSetupGlue::OnBankFxEdit(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x10071271c` | 208 | method | hidden | `VSTAUSetupGlue::OnFinalFxPopup(int, int, FinUString const&)` | — | 1. `int`<br>2. `int`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007127ec` | 104 | method | hidden | `VSTAUSetupGlue::OnFinalFxEdit(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712854` | 16 | method | hidden | `VSTAUSetupGlue::OnBankVolume(short, float)` | — | 1. `short`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712864` | 16 | method | hidden | `VSTAUSetupGlue::OnFinalMixVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712874` | 16 | method | hidden | `VSTAUSetupGlue::OnBankFxBypass(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712884` | 16 | method | hidden | `VSTAUSetupGlue::OnFinalFxBypass(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712894` | 1,096 | method | hidden | `VSTAUSetupGlue::SynchSetupStateToHost(VSTAUSetupState*, UPopupMenu*, UPopupMenu*, std::__1::shared_ptr<FxInfoSet>)` | — | 1. `VSTAUSetupState*`<br>2. `UPopupMenu*`<br>3. `UPopupMenu*`<br>4. `std::__1::shared_ptr<FxInfoSet>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712cdc` | 316 | constructor | hidden | `fcdlg::FCVSTAUSetupDialog::FCVSTAUSetupDialog()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712e18` | 724 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007130ec` | 464 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankInstPopup(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007132bc` | 476 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankFxPopup(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713498` | 204 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankVolumeSlider(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713564` | 108 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankClip(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007135d0` | 488 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnFinalFxPopup(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007137b8` | 208 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnFinalMixVolumeSlider(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713888` | 64 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnFinalMixClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007138c8` | 84 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x10071391c` | 220 | method | hidden | `fcdlg::FCVSTAUSetupDialog::CheckClipping()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007139f8` | 424 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713ba0` | 184 | method | hidden | `fcdlg::FCVSTAUSetupDialog::EmptyAllPopups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713c58` | 280 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713d70` | 376 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupPlugListFromGlue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100713ee8` | 612 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupFromInternalState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x10071414c` | 8 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupDialogGlue(VSTAUSetupGlue*)` | — | 1. `VSTAUSetupGlue*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714154` | 276 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetMasterVolumeSlider(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714268` | 124 | method | hidden | `fcdlg::FCVSTAUSetupDialog::RemoteSetMasterVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007142e4` | 64 | C++ function | hidden | `SetPopupIndexByString(UPopupMenu&, unsigned short const*)` | — | 1. `UPopupMenu&`<br>2. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714324` | 240 | method | hidden | `fcdlg::FCVSTAUSetupDialog::UpdateDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714414` | 148 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007144a8` | 4 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007144ac` | 172 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetImageViewImage(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714558` | 44 | method | hidden | `fcdlg::FCVSTAUSetupDialog::Synchronize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714584` | 204 | C++ function | hidden | `FindPopupIndexOfString(UPopupMenu const&, unsigned short const*)` | — | 1. `UPopupMenu const&`<br>2. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714650` | 20 | destructor | hidden | `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100714664` | 116 | destructor | hidden | `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007146d8` | 272 | constructor | hidden | `VSTAUSetupState::VSTAUSetupState()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007147e8` | 552 | static initializer | file-local | `__GLOBAL__sub_I_VSTAUSetupDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:425` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17c34` | 64 | cold clone | file-local | `fcdlg::FCVSTAUSetupDialog::SetupDialog() (.cold.1)`<br>part of `0x100713c58` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100713c58; range-inference:425` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286eb81` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCVSTAUSetupDialog` | most functions of `fcdlg::FCVSTAUSetupDialog` are here |  | `N5fcdlg18FCVSTAUSetupDialogE` |
| `0x10286eb9e` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VSTAUSetupGlue` | most functions of `VSTAUSetupGlue` are here |  | `14VSTAUSetupGlue` |
| `0x1028fbcb0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for VSTAUSetupGlue` | used by code in this file only | 2 functions (`VSTAUSetupGlue::VSTAUSetupGlue`, `VSTAUSetupGlue::~VSTAUSetupGlue`) | 1 group, 13 slots; see Classes |
| `0x1028fbd28` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCVSTAUSetupDialog` | used by code in this file only | 2 functions (`fcdlg::FCVSTAUSetupDialog::FCVSTAUSetupDialog`, `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog`) | 1 group, 75 slots; see Classes |
| `0x1028fbf90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCVSTAUSetupDialog` | most functions of `fcdlg::FCVSTAUSetupDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028fbfa8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VSTAUSetupGlue` | most functions of `VSTAUSetupGlue` are here |  | no base |
| `0x102b8bc90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`) | zero-filled |
| `0x102b8bca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bcb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bcc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bcd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bcf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bd98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bda8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bdb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bdc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bdd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VSTAUSetupDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bde8` | ≤ 1,536 | `__DATA,__bss` | function-local static | file-local | `fcdlg::FCVSTAUSetupDialog::GetInstance()::theFCVSTAUSetupDialogInstance` | static in `fcdlg::FCVSTAUSetupDialog::GetInstance()` | 2 functions (`fcdlg::FCVSTAUSetupDialog::GetInstance`, `fcdlg::FCVSTAUSetupDialog::Synchronize`) | zero-filled |
| `0x102b8c3e8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for fcdlg::FCVSTAUSetupDialog::GetInstance()::theFCVSTAUSetupDialogInstance` | static in `fcdlg::FCVSTAUSetupDialog::GetInstance()` | 1 function (`fcdlg::FCVSTAUSetupDialog::GetInstance`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `VSTAUSetupGlue`

Vtable `0x1028fbcb0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VSTAUSetupGlue::~VSTAUSetupGlue()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 1 | function `VSTAUSetupGlue::~VSTAUSetupGlue()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 2 | function `VSTAUSetupGlue::OnBankInstPopup(short, int, FinUString const&)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 3 | function `VSTAUSetupGlue::OnBankFxPopup(short, int, FinUString const&)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 4 | function `VSTAUSetupGlue::OnFinalFxPopup(int, int, FinUString const&)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 5 | function `VSTAUSetupGlue::OnBankInstEdit(short)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 6 | function `VSTAUSetupGlue::OnBankFxEdit(short)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 7 | function `VSTAUSetupGlue::OnFinalFxEdit(int)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 8 | function `VSTAUSetupGlue::OnBankVolume(short, float)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 9 | function `VSTAUSetupGlue::OnFinalMixVolume(float)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 10 | function `VSTAUSetupGlue::OnBankFxBypass(short, bool)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 11 | function `VSTAUSetupGlue::OnFinalFxBypass(int, bool)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 12 | function `VSTAUSetupGlue::BankHoldsSMSS(short)` | [425](425-VSTAUSetupDlg.cpp.md) |

</details>
### `fcdlg::FCVSTAUSetupDialog`

Vtable `0x1028fbd28`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCVSTAUSetupDialog::OnCancel()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCVSTAUSetupDialog::OnOK()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCVSTAUSetupDialog::OnInitDialog()` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCVSTAUSetupDialog::OnWM_COMMAND(int, int, long, long)` | [425](425-VSTAUSetupDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCVSTAUSetupDialog::OnMSG(unsigned int, long, long)` | [425](425-VSTAUSetupDlg.cpp.md) |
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

</details>
