# PBCTLWND.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 526 of 635 · previous: [PageOssiaAssignMarkup.cpp](525-PageOssiaAssignMarkup.cpp.md) · next: [WizardPickupMeasure.cpp](527-WizardPickupMeasure.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100889394` |
| End (exclusive) | `0x100889e88` |
| Bytes | 2,804 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_PBCTLWND.CPP` at `0x100889c34`, 596 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 22 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 1 |
| Main owners | `UPlaybackControlWindow` 21, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 23, qualified variable 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 209 exact, plus at most 376 more |
| Exception tables | 2 (56 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100889394` | 80 | method | hidden | `UPlaybackControlWindow::SyncWithCurrentDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008893e4` | 56 | method | hidden | `UPlaybackControlWindow::AdjustContent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x10088941c` | 116 | method | hidden | `UPlaybackControlWindow::IPlaybackControlWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889490` | 284 | constructor | hidden | `UPlaybackControlWindow::UPlaybackControlWindow()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008895ac` | 4 | constructor | hidden | `UPlaybackControlWindow::UPlaybackControlWindow()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008895b0` | 64 | destructor | hidden | `UPlaybackControlWindow::~UPlaybackControlWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008895f0` | 68 | destructor | hidden | `UPlaybackControlWindow::~UPlaybackControlWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889634` | 120 | method | hidden | `UPlaybackControlWindow::DrawContent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008896ac` | 152 | method | hidden | `UPlaybackControlWindow::MagicStartPlay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889744` | 8 | method | hidden | `UPlaybackControlWindow::GetPlaybackControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x10088974c` | 176 | method | hidden | `UPlaybackControlWindow::MagicStopPlay(void (*)(), void*)` | — | 1. `void (*)()`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008897fc` | 168 | method | hidden | `UPlaybackControlWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | — | 1. `OpaqueCocoaEvent*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008898a4` | 40 | method | hidden | `UPlaybackControlWindow::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008898cc` | 264 | method | hidden | `UPlaybackControlWindow::Show(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008899d4` | 352 | method | hidden | `UPlaybackControlWindow::Zoom(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889b34` | 116 | method | hidden | `UPlaybackControlWindow::GetZoomState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889ba8` | 76 | method | hidden | `UPlaybackControlWindow::GetPlaybackControls(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889bf4` | 28 | method | hidden | `UPlaybackControlWindow::InitPrefConfig(Point*)` | — | 1. `Point*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c10` | 12 | method | hidden | `UPlaybackControlWindow::GetFinaleCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c1c` | 12 | method | hidden | `UPlaybackControlWindow::GetPrefConfigInited() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c28` | 12 | method | hidden | `UPlaybackControlWindow::GetPrefConfigTopLeft() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c34` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PBCTLWND.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:526` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874648` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UPlaybackControlWindow` | most functions of `UPlaybackControlWindow` are here |  | `22UPlaybackControlWindow` |
| `0x102904af8` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UPlaybackControlWindow` | used by code in this file only | 3 functions (`UPlaybackControlWindow::UPlaybackControlWindow`, `UPlaybackControlWindow::~UPlaybackControlWindow`, …) | 1 group, 18 slots; see Classes |
| `0x102904b98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UPlaybackControlWindow` | used by code in this file only | 1 function (`UPlaybackControlWindow::GetPlaybackControls`) | single base: `UPortableFloatingWindow` (public) |
| `0x102b94d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94e78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`) | zero-filled |
| `0x102b94e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCTLWND.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b94ea0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gPlaybackControlDocument` | used only by code in this file | 2 functions (`UPlaybackControlWindow::SyncWithCurrentDocument`, `UPlaybackControlWindow::Show`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5c50` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `UPlaybackControlWindow::prefConfigInited` | used by code in this file only | 2 functions (`UPlaybackControlWindow::InitPrefConfig`, `UPlaybackControlWindow::GetPrefConfigInited`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5c54` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `UPlaybackControlWindow::prefConfigTopLeft` | used by code in this file only | 2 functions (`UPlaybackControlWindow::InitPrefConfig`, `UPlaybackControlWindow::GetPrefConfigTopLeft`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `UPlaybackControlWindow`

Vtable `0x102904af8`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `UPortableFloatingWindow` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UPlaybackControlWindow::~UPlaybackControlWindow()` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 1 | function `UPlaybackControlWindow::~UPlaybackControlWindow()` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 2 | function `UPlaybackControlWindow::GetFinaleCallBack()` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 3 | function `UPlaybackControlWindow::Close()` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 4 | function `UPlaybackControlWindow::AdjustContent()` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 5 | function `UPlaybackControlWindow::Show(bool)` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 6 | function `UMacFloatingWindow::PrepareToShow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `UMacFloatingWindow::PrepareToHide()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `UMacFloatingWindow::BoundsChanging(EHRECT*)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 9 | function `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 10 | function `UMacFloatingWindow::GetMinimumSize()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 11 | function `UMacFloatingWindow::GetMaximumSize()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 12 | function `UMacFloatingWindow::ResizeContent()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 13 | function `UPortableFloatingWindow::DoContentClick(short)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 14 | function `UPlaybackControlWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 15 | function `UPlaybackControlWindow::SyncWithCurrentDocument()` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 16 | function `UPlaybackControlWindow::GetPrefConfigInited() const` | [526](526-PBCTLWND.CPP.md) |
| 0 (0) | 17 | function `UPlaybackControlWindow::GetPrefConfigTopLeft() const` | [526](526-PBCTLWND.CPP.md) |

</details>
