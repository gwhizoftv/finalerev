# LyricsOptionsPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 366 of 635 · previous: [TimeLowerMarkup.cpp](365-TimeLowerMarkup.cpp.md) · next: [HumanPlaybackUI.cpp](367-HumanPlaybackUI.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100642ab4` |
| End (exclusive) | `0x100644f9c` |
| Bytes | 9,448 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_LyricsOptionsPage.cpp` at `0x100644d4c`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 37, operator 1, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 58 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 43, file-local 5 |
| Main owners | `fcdlg::FCLyricOptionsPage` 27, `fcdlg::FCWordExtensionDlg` 12, (unqualified) 5, `fcdlg::WordExtensionData` 3, `fcdlg` 1 |
| Cold parts at the end of the code | 10 (360 bytes) |
| Signatures | parameter types for 44, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 22, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 1,458 exact, plus at most 360 more |
| Exception tables | 7 (236 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100642ab4` | 148 | constructor | hidden | `fcdlg::FCLyricOptionsPage::FCLyricOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642b48` | 476 | method | hidden | `fcdlg::FCLyricOptionsPage::LoadLyricSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642d24` | 4 | constructor | hidden | `fcdlg::FCLyricOptionsPage::FCLyricOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642d28` | 68 | destructor | hidden | `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642d6c` | 4 | destructor | hidden | `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642d70` | 20 | destructor | hidden | `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642d84` | 4 | method | hidden | `fcdlg::FCLyricOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642d88` | 220 | method | hidden | `fcdlg::FCLyricOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642e64` | 176 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickSelectHyphenChar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642f14` | 180 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickSelectHyphenFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100642fc8` | 128 | method | hidden | `fcdlg::FCLyricOptionsPage::OnChangeHyphenStart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643048` | 352 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickWordExtensionsButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006431a8` | 4 | method | hidden | `fcdlg::FCLyricOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006431ac` | 764 | method | hidden | `fcdlg::FCLyricOptionsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006434a8` | 36 | method | hidden | `fcdlg::FCLyricOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006434cc` | 1,100 | method | hidden | `fcdlg::FCLyricOptionsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643918` | 24 | method | hidden | `fcdlg::FCLyricOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643930` | 536 | method | hidden | `fcdlg::FCLyricOptionsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643b48` | 84 | method | hidden | `fcdlg::FCLyricOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643b9c` | 4 | method | hidden | `fcdlg::FCLyricOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643ba0` | 220 | method | hidden | `fcdlg::WordExtensionData::LoadFromLyricOptions(std::__1::shared_ptr<LyricOptions const>)` | — | 1. `std::__1::shared_ptr<LyricOptions const>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643c7c` | 200 | method | hidden | `fcdlg::WordExtensionData::SetToLyricOptions(std::__1::shared_ptr<LyricOptions>)` | — | 1. `std::__1::shared_ptr<LyricOptions>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643d44` | 128 | method | hidden | `fcdlg::FCLyricOptionsPage::LyricAlignToPopupIndex(int, LY_ALIGN)` | — | 1. `int`<br>2. `LY_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643dc4` | 128 | method | hidden | `fcdlg::FCLyricOptionsPage::LyricJustifyToPopupIndex(int, LY_JUSTIFY)` | — | 1. `int`<br>2. `LY_JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643e44` | 164 | method | hidden | `fcdlg::FCLyricOptionsPage::EnableSmartHyphenControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643ee8` | 520 | method | hidden | `fcdlg::FCLyricOptionsPage::UpdateHyphenFontControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006440f0` | 112 | method | hidden | `fcdlg::FCLyricOptionsPage::PopupIndexToLyricAlign(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644160` | 112 | method | hidden | `fcdlg::FCLyricOptionsPage::PopupIndexToLyricJustify(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006441d0` | 44 | method | hidden | `fcdlg::FCLyricOptionsPage::OnClickSmartHyphenCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006441fc` | 136 | method | hidden | `fcdlg::WordExtensionData::SetWordExtConnectStyles(std::__1::shared_ptr<LyricOptions>) const` | — | 1. `std::__1::shared_ptr<LyricOptions>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644284` | 220 | operator | hidden | `fcdlg::operator==(fcdlg::WordExtensionData const&, fcdlg::WordExtensionData const&)` | — | 1. `fcdlg::WordExtensionData const&`<br>2. `fcdlg::WordExtensionData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644360` | 4 | method | hidden | `fcdlg::FCWordExtensionDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644364` | 156 | method | hidden | `fcdlg::FCWordExtensionDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644400` | 44 | method | hidden | `fcdlg::FCWordExtensionDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x10064442c` | 240 | method | hidden | `fcdlg::FCWordExtensionDlg::SaveGlobalConnectStyles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x10064451c` | 444 | method | hidden | `fcdlg::FCWordExtensionDlg::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006446d8` | 104 | method | hidden | `fcdlg::FCWordExtensionDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644740` | 348 | method | hidden | `fcdlg::FCWordExtensionDlg::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x10064489c` | 104 | method | hidden | `fcdlg::FCWordExtensionDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644904` | 236 | method | hidden | `fcdlg::FCWordExtensionDlg::RestoreGlobalConnectStyles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006449f0` | 476 | method | hidden | `fcdlg::FCWordExtensionDlg::OnClickSmartWextCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644bcc` | 168 | method | hidden | `fcdlg::FCWordExtensionDlg::OnClickWextNoteheadRB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644c74` | 168 | method | hidden | `fcdlg::FCWordExtensionDlg::OnClickWextDurationRB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644d1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644d2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644d3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644d44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100644d4c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_LyricsOptionsPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:366` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b15ef8` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::LoadLyricSettings() (.cold.1)`<br>part of `0x100642b48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100642b48; range-inference:366` |
| `0x100b15f1c` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::LoadLyricSettings() (.cold.2)`<br>part of `0x100642b48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100642b48; range-inference:366` |
| `0x100b15f40` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x1006431ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006431ac; range-inference:366` |
| `0x100b15f64` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x1006431ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006431ac; range-inference:366` |
| `0x100b15f88` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::UpdateHyphenFontControls() (.cold.1)`<br>part of `0x100643ee8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100643ee8; range-inference:366` |
| `0x100b15fac` | 36 | cold clone | file-local | `fcdlg::FCLyricOptionsPage::UpdateHyphenFontControls() (.cold.2)`<br>part of `0x100643ee8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100643ee8; range-inference:366` |
| `0x100b15fd0` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::SaveGlobalConnectStyles() (.cold.1)`<br>part of `0x10064442c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064442c; range-inference:366` |
| `0x100b15ff4` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::SaveGlobalConnectStyles() (.cold.2)`<br>part of `0x10064442c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064442c; range-inference:366` |
| `0x100b16018` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::RestoreGlobalConnectStyles() (.cold.1)`<br>part of `0x100644904` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100644904; range-inference:366` |
| `0x100b1603c` | 36 | cold clone | file-local | `fcdlg::FCWordExtensionDlg::RestoreGlobalConnectStyles() (.cold.2)`<br>part of `0x100644904` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100644904; range-inference:366` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c439` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCLyricOptionsPage` | most functions of `fcdlg::FCLyricOptionsPage` are here |  | `N5fcdlg18FCLyricOptionsPageE` |
| `0x10286c456` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCWordExtensionDlg` | most functions of `fcdlg::FCWordExtensionDlg` are here |  | `N5fcdlg18FCWordExtensionDlgE` |
| `0x1028f58a8` | 712 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCLyricOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCLyricOptionsPage::FCLyricOptionsPage`, `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage`) | 1 group, 87 slots; see Classes |
| `0x1028f5b70` | 640 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCWordExtensionDlg` | used by code in this file only | 1 function (`fcdlg::FCLyricOptionsPage::OnClickWordExtensionsButton`) | 1 group, 78 slots; see Classes |
| `0x1028f5df0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCLyricOptionsPage` | most functions of `fcdlg::FCLyricOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028f5e08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCWordExtensionDlg` | most functions of `fcdlg::FCWordExtensionDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b7cb08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cb98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cbb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cbc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7cc58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricsOptionsPage.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCLyricOptionsPage`

Vtable `0x1028f58a8`, 712 bytes, 1 group(s), 87 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCLyricOptionsPage::~FCLyricOptionsPage()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCLyricOptionsPage::OnOK()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCLyricOptionsPage::OnInitDialog()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCLyricOptionsPage::OnWM_COMMAND(int, int, long, long)` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCLyricOptionsPage::DoDataExchange(void*)` | [366](366-LyricsOptionsPage.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCLyricOptionsPage::OnKillActive()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCLyricOptionsPage::OnSetActive()` | [366](366-LyricsOptionsPage.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCLyricOptionsPage::LoadSettings()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |
| 0 (0) | 86 | function `fcdlg::FCLyricOptionsPage::OnClickSmartHyphenCB()` | [366](366-LyricsOptionsPage.cpp.md) |

</details>
### `fcdlg::FCWordExtensionDlg`

Vtable `0x1028f5b70`, 640 bytes, 1 group(s), 78 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCWordExtensionDlg::OnCancel()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCWordExtensionDlg::OnOK()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCWordExtensionDlg::OnInitDialog()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCWordExtensionDlg::OnWM_COMMAND(int, int, long, long)` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCWordExtensionDlg::DoDataExchange(void*)` | [366](366-LyricsOptionsPage.cpp.md) |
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
| 0 (0) | 75 | function `fcdlg::FCWordExtensionDlg::OnClickSmartWextCB()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCWordExtensionDlg::OnClickWextNoteheadRB()` | [366](366-LyricsOptionsPage.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCWordExtensionDlg::OnClickWextDurationRB()` | [366](366-LyricsOptionsPage.cpp.md) |

</details>
