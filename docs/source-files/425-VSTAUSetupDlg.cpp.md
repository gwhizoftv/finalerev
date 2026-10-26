# VSTAUSetupDlg.cpp

[Index](../SOURCE-FILES.md) · range 425 of 635 · previous: [VirtualInstrumentCommon.cpp](424-VirtualInstrumentCommon.cpp.md) · next: [GRAFPROC.CPP](426-GRAFPROC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100712320` |
| End (exclusive) | `0x100714a10` |
| Bytes | 9,968 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_VSTAUSetupDlg.cpp` at `0x1007147e8`, 552 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 37, C++ function 2 |
| Linkage | hidden 47, file-local 1 |
| Main owners | `fcdlg::FCVSTAUSetupDialog` 28, `VSTAUSetupGlue` 16, (unqualified) 3, `VSTAUSetupState` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100712320` | 144 | method | hidden | `fcdlg::FCVSTAUSetupDialog::GetInstance()` |
| `0x1007123b0` | 4 | destructor | hidden | `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` |
| `0x1007123b4` | 52 | constructor | hidden | `VSTAUSetupGlue::VSTAUSetupGlue()` |
| `0x1007123e8` | 16 | destructor | hidden | `VSTAUSetupGlue::~VSTAUSetupGlue()` |
| `0x1007123f8` | 4 | destructor | hidden | `VSTAUSetupGlue::~VSTAUSetupGlue()` |
| `0x1007123fc` | 8 | method | hidden | `VSTAUSetupGlue::BankHoldsSMSS(short)` |
| `0x100712404` | 396 | method | hidden | `VSTAUSetupGlue::OnBankInstPopup(short, int, FinUString const&)` |
| `0x100712590` | 68 | method | hidden | `VSTAUSetupGlue::UnloadPlayerFromBank(short)` |
| `0x1007125d4` | 8 | method | hidden | `VSTAUSetupGlue::OnBankInstEdit(short)` |
| `0x1007125dc` | 208 | method | hidden | `VSTAUSetupGlue::OnBankFxPopup(short, int, FinUString const&)` |
| `0x1007126ac` | 112 | method | hidden | `VSTAUSetupGlue::OnBankFxEdit(short)` |
| `0x10071271c` | 208 | method | hidden | `VSTAUSetupGlue::OnFinalFxPopup(int, int, FinUString const&)` |
| `0x1007127ec` | 104 | method | hidden | `VSTAUSetupGlue::OnFinalFxEdit(int)` |
| `0x100712854` | 16 | method | hidden | `VSTAUSetupGlue::OnBankVolume(short, float)` |
| `0x100712864` | 16 | method | hidden | `VSTAUSetupGlue::OnFinalMixVolume(float)` |
| `0x100712874` | 16 | method | hidden | `VSTAUSetupGlue::OnBankFxBypass(short, bool)` |
| `0x100712884` | 16 | method | hidden | `VSTAUSetupGlue::OnFinalFxBypass(int, bool)` |
| `0x100712894` | 1,096 | method | hidden | `VSTAUSetupGlue::SynchSetupStateToHost(VSTAUSetupState*, UPopupMenu*, UPopupMenu*, std::__1::shared_ptr<FxInfoSet>)` |
| `0x100712cdc` | 316 | constructor | hidden | `fcdlg::FCVSTAUSetupDialog::FCVSTAUSetupDialog()` |
| `0x100712e18` | 724 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x1007130ec` | 464 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankInstPopup(short)` |
| `0x1007132bc` | 476 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankFxPopup(short)` |
| `0x100713498` | 204 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankVolumeSlider(short, int)` |
| `0x100713564` | 108 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnBankClip(short)` |
| `0x1007135d0` | 488 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnFinalFxPopup(int)` |
| `0x1007137b8` | 208 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnFinalMixVolumeSlider(int)` |
| `0x100713888` | 64 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnFinalMixClip()` |
| `0x1007138c8` | 84 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnMSG(unsigned int, long, long)` |
| `0x10071391c` | 220 | method | hidden | `fcdlg::FCVSTAUSetupDialog::CheckClipping()` |
| `0x1007139f8` | 424 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnInitDialog()` |
| `0x100713ba0` | 184 | method | hidden | `fcdlg::FCVSTAUSetupDialog::EmptyAllPopups()` |
| `0x100713c58` | 280 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupDialog()` |
| `0x100713d70` | 376 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupPlugListFromGlue()` |
| `0x100713ee8` | 612 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupFromInternalState()` |
| `0x10071414c` | 8 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetupDialogGlue(VSTAUSetupGlue*)` |
| `0x100714154` | 276 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetMasterVolumeSlider(float)` |
| `0x100714268` | 124 | method | hidden | `fcdlg::FCVSTAUSetupDialog::RemoteSetMasterVolume(float)` |
| `0x1007142e4` | 64 | C++ function | hidden | `SetPopupIndexByString(UPopupMenu&, unsigned short const*)` |
| `0x100714324` | 240 | method | hidden | `fcdlg::FCVSTAUSetupDialog::UpdateDependencies()` |
| `0x100714414` | 148 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnOK()` |
| `0x1007144a8` | 4 | method | hidden | `fcdlg::FCVSTAUSetupDialog::OnCancel()` |
| `0x1007144ac` | 172 | method | hidden | `fcdlg::FCVSTAUSetupDialog::SetImageViewImage(short, bool)` |
| `0x100714558` | 44 | method | hidden | `fcdlg::FCVSTAUSetupDialog::Synchronize()` |
| `0x100714584` | 204 | C++ function | hidden | `FindPopupIndexOfString(UPopupMenu const&, unsigned short const*)` |
| `0x100714650` | 20 | destructor | hidden | `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` |
| `0x100714664` | 116 | destructor | hidden | `fcdlg::FCVSTAUSetupDialog::~FCVSTAUSetupDialog()` |
| `0x1007146d8` | 272 | constructor | hidden | `VSTAUSetupState::VSTAUSetupState()` |
| `0x1007147e8` | 552 | static initializer | file-local | `__GLOBAL__sub_I_VSTAUSetupDlg.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17c34` | 64 | cold clone | file-local | `fcdlg::FCVSTAUSetupDialog::SetupDialog() (.cold.1)`<br>part of `0x100713c58` |
