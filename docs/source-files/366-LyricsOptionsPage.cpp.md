# LyricsOptionsPage.cpp

[Index](../SOURCE-FILES.md) · range 366 of 635 · previous: [TimeLowerMarkup.cpp](365-TimeLowerMarkup.cpp.md) · next: [HumanPlaybackUI.cpp](367-HumanPlaybackUI.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100642ab4` |
| End (exclusive) | `0x100644f9c` |
| Bytes | 9,448 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_LyricsOptionsPage.cpp` at `0x100644d4c`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 37, operator 1, C function 4 |
| Linkage | hidden 43, file-local 5 |
| Main owners | `fcdlg::FCLyricOptionsPage` 27, `fcdlg::FCWordExtensionDlg` 12, (unqualified) 5, `fcdlg::WordExtensionData` 3, `fcdlg` 1 |
| Cold parts at the end of the code | 10 (360 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100642ab4` | 148 | constructor | hidden | `fcdlg::FCLyricOptionsPage::FCLyricOptionsPage()` |
| `0x100642b48` | 476 | method | hidden | `fcdlg::FCLyricOptionsPage::LoadLyricSettings()` |
| `0x100642d24` | 4 | constructor | hidden | `fcdlg::FCLyricOptionsPage::FCLyricOptionsPage()` |
| `0x100642d28` | 68 | destructor | hidden | `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` |
| `0x100642d6c` | 4 | destructor | hidden | `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` |
| `0x100642d70` | 20 | destructor | hidden | `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` |
| `0x100642d84` | 4 | method | hidden | `fcdlg::FCLyricOptionsPage::DoDataExchange(void*)` |
| `0x100642d88` | 220 | method | hidden | `fcdlg::FCLyricOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100642e64` | 176 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickSelectHyphenChar()` |
| `0x100642f14` | 180 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickSelectHyphenFont()` |
| `0x100642fc8` | 128 | method | hidden | `fcdlg::FCLyricOptionsPage::OnChangeHyphenStart()` |
| `0x100643048` | 352 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickWordExtensionsButton()` |
| `0x1006431a8` | 4 | method | hidden | `fcdlg::FCLyricOptionsPage::OnOK()` |
| `0x1006431ac` | 764 | method | hidden | `fcdlg::FCLyricOptionsPage::SaveSettings()` |
| `0x1006434a8` | 36 | method | hidden | `fcdlg::FCLyricOptionsPage::OnSetActive()` |
| `0x1006434cc` | 1,100 | method | hidden | `fcdlg::FCLyricOptionsPage::InstallSettings()` |
| `0x100643918` | 24 | method | hidden | `fcdlg::FCLyricOptionsPage::OnKillActive()` |
| `0x100643930` | 536 | method | hidden | `fcdlg::FCLyricOptionsPage::ExtractSettings()` |
| `0x100643b48` | 84 | method | hidden | `fcdlg::FCLyricOptionsPage::OnInitDialog()` |
| `0x100643b9c` | 4 | method | hidden | `fcdlg::FCLyricOptionsPage::LoadSettings()` |
| `0x100643ba0` | 220 | method | hidden | `fcdlg::WordExtensionData::LoadFromLyricOptions(std::__1::shared_ptr<LyricOptions const>)` |
| `0x100643c7c` | 200 | method | hidden | `fcdlg::WordExtensionData::SetToLyricOptions(std::__1::shared_ptr<LyricOptions>)` |
| `0x100643d44` | 128 | method | hidden | `fcdlg::FCLyricOptionsPage::LyricAlignToPopupIndex(int, LY_ALIGN)` |
| `0x100643dc4` | 128 | method | hidden | `fcdlg::FCLyricOptionsPage::LyricJustifyToPopupIndex(int, LY_JUSTIFY)` |
| `0x100643e44` | 164 | method | hidden | `fcdlg::FCLyricOptionsPage::EnableSmartHyphenControls()` |
| `0x100643ee8` | 520 | method | hidden | `fcdlg::FCLyricOptionsPage::UpdateHyphenFontControls()` |
| `0x1006440f0` | 112 | method | hidden | `fcdlg::FCLyricOptionsPage::PopupIndexToLyricAlign(int)` |
| `0x100644160` | 112 | method | hidden | `fcdlg::FCLyricOptionsPage::PopupIndexToLyricJustify(int)` |
| `0x1006441d0` | 44 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickSmartHyphenCB()` |
| `0x1006441fc` | 136 | method | hidden | `fcdlg::WordExtensionData::SetWordExtConnectStyles(std::__1::shared_ptr<LyricOptions>) const` |
| `0x100644284` | 220 | operator | hidden | `fcdlg::operator==(fcdlg::WordExtensionData const&, fcdlg::WordExtensionData const&)` |
| `0x100644360` | 4 | method | hidden | `fcdlg::FCWordExtensionDlg::DoDataExchange(void*)` |
| `0x100644364` | 156 | method | hidden | `fcdlg::FCWordExtensionDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100644400` | 44 | method | hidden | `fcdlg::FCWordExtensionDlg::OnInitDialog()` |
| `0x10064442c` | 240 | method | hidden | `fcdlg::FCWordExtensionDlg::SaveGlobalConnectStyles()` |
| `0x10064451c` | 444 | method | hidden | `fcdlg::FCWordExtensionDlg::InstallSettings()` |
| `0x1006446d8` | 104 | method | hidden | `fcdlg::FCWordExtensionDlg::OnOK()` |
| `0x100644740` | 348 | method | hidden | `fcdlg::FCWordExtensionDlg::ExtractSettings()` |
| `0x10064489c` | 104 | method | hidden | `fcdlg::FCWordExtensionDlg::OnCancel()` |
| `0x100644904` | 236 | method | hidden | `fcdlg::FCWordExtensionDlg::RestoreGlobalConnectStyles()` |
| `0x1006449f0` | 476 | method | hidden | `fcdlg::FCWordExtensionDlg::OnClickSmartWextCB()` |
| `0x100644bcc` | 168 | method | hidden | `fcdlg::FCWordExtensionDlg::OnClickWextNoteheadRB()` |
| `0x100644c74` | 168 | method | hidden | `fcdlg::FCWordExtensionDlg::OnClickWextDurationRB()` |
| `0x100644d1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100644d2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100644d3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100644d44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100644d4c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_LyricsOptionsPage.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b15ef8` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::LoadLyricSettings() (.cold.1)`<br>part of `0x100642b48` |
| `0x100b15f1c` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::LoadLyricSettings() (.cold.2)`<br>part of `0x100642b48` |
| `0x100b15f40` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x1006431ac` |
| `0x100b15f64` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x1006431ac` |
| `0x100b15f88` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::UpdateHyphenFontControls() (.cold.1)`<br>part of `0x100643ee8` |
| `0x100b15fac` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::UpdateHyphenFontControls() (.cold.2)`<br>part of `0x100643ee8` |
| `0x100b15fd0` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::SaveGlobalConnectStyles() (.cold.1)`<br>part of `0x10064442c` |
| `0x100b15ff4` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::SaveGlobalConnectStyles() (.cold.2)`<br>part of `0x10064442c` |
| `0x100b16018` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::RestoreGlobalConnectStyles() (.cold.1)`<br>part of `0x100644904` |
| `0x100b1603c` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::RestoreGlobalConnectStyles() (.cold.2)`<br>part of `0x100644904` |
