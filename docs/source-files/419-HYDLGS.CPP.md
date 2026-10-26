# HYDLGS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 419 of 635 · previous: [EDTEXT.CPP](418-EDTEXT.CPP.md) · next: [RepeatPassListMarkup.cpp](420-RepeatPassListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100702cb4` |
| End (exclusive) | `0x1007053ac` |
| Bytes | 9,976 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_HYDLGS.CPP` at `0x10070515c`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 1, namespace function 10, C++ function 1, C function 4, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 5, file-local 15 |
| Main owners | `edlg` 10, (unqualified) 6, `edlg::TAPSTATESTUFF` 2, `fcdlg::FCHyperContDataDlg` 1, `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 16, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 22, qualified variable 1 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 5 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100702cb4` | 12 | namespace function | hidden | `edlg::GetShowHyperScribeDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100702cc0` | 860 | C++ function | hidden | `HyperCommand(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070301c` | 352 | method | hidden | `edlg::TAPSTATESTUFF::TapStatesSpin(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070317c` | 380 | namespace function | file-local | `edlg::HyperPassiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x1007032f8` | 104 | destructor | hidden | `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703360` | 1,756 | namespace function | file-local | `edlg::HyperTapSourceBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703a3c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` | — | 1. `std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>`<br>2. `std::__1::less<UDurationPalette::PaletteButtonKey> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100703ab8` | 356 | namespace function | file-local | `edlg::InitTapSourceType(EDLG, escrb::HYPERTAP const&, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `escrb::HYPERTAP const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703c1c` | 108 | namespace function | file-local | `edlg::HyperMIDIEventDialog(EWND, escrb::HYPERTAP&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `escrb::HYPERTAP&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703c88` | 972 | namespace function | file-local | `edlg::HyperTapStatesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704054` | 92 | constructor | hidden | `edlg::TAPSTATESTUFF::TAPSTATESTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x1007040b0` | 744 | namespace function | file-local | `edlg::HyperMIDIEventBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704398` | 1,724 | namespace function | file-local | `edlg::HyperClickTempoBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704a54` | 448 | namespace function | file-local | `edlg::InitClickType(EDLG, escrb::HYPER_START_SIGNAL, escrb::HYPERTAP&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `escrb::HYPER_START_SIGNAL`<br>3. `escrb::HYPERTAP&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704c14` | 1,304 | namespace function | file-local | `edlg::HyperOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070512c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070513c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070514c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100705154` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070515c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_HYDLGS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:419` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17948` | 36 | cold clone | file-local | `HyperCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x100702cc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100702cc0; range-inference:419` |
| `0x100b1796c` | 36 | cold clone | file-local | `HyperCommand(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x100702cc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100702cc0; range-inference:419` |
| `0x100b17990` | 36 | cold clone | file-local | `edlg::HyperClickTempoBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100704398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100704398; range-inference:419` |
| `0x100b179b4` | 36 | cold clone | file-local | `edlg::InitClickType(EDLG, escrb::HYPER_START_SIGNAL, escrb::HYPERTAP&) (.cold.1)`<br>part of `0x100704a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100704a54; range-inference:419` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8b5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8b740` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYDLGS.CPP`) | zero-filled |
| `0x102b8b758` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::g_bShowHyperScribeDialog` | used only by code in this file | 2 functions (`edlg::GetShowHyperScribeDialog`, `edlg::HyperOptionsBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
