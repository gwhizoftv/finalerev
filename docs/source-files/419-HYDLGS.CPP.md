# HYDLGS.CPP

[Index](../SOURCE-FILES.md) · range 419 of 635 · previous: [EDTEXT.CPP](418-EDTEXT.CPP.md) · next: [RepeatPassListMarkup.cpp](420-RepeatPassListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100702cb4` |
| End (exclusive) | `0x1007053ac` |
| Bytes | 9,976 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_HYDLGS.CPP` at `0x10070515c`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 1, namespace function 10, C++ function 1, C function 4, library 1 |
| Linkage | hidden 5, file-local 15 |
| Main owners | `edlg` 10, (unqualified) 6, `edlg::TAPSTATESTUFF` 2, `fcdlg::FCHyperContDataDlg` 1, `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100702cb4` | 12 | namespace function | hidden | `edlg::GetShowHyperScribeDialog()` |
| `0x100702cc0` | 860 | C++ function | hidden | `HyperCommand(TM_MENU_DATA const&)` |
| `0x10070301c` | 352 | method | hidden | `edlg::TAPSTATESTUFF::TapStatesSpin(EDLG, short)` |
| `0x10070317c` | 380 | namespace function | file-local | `edlg::HyperPassiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007032f8` | 104 | destructor | hidden | `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` |
| `0x100703360` | 1,756 | namespace function | file-local | `edlg::HyperTapSourceBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100703a3c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` |
| `0x100703ab8` | 356 | namespace function | file-local | `edlg::InitTapSourceType(EDLG, escrb::HYPERTAP const&, bool)` |
| `0x100703c1c` | 108 | namespace function | file-local | `edlg::HyperMIDIEventDialog(EWND, escrb::HYPERTAP&)` |
| `0x100703c88` | 972 | namespace function | file-local | `edlg::HyperTapStatesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100704054` | 92 | constructor | hidden | `edlg::TAPSTATESTUFF::TAPSTATESTUFF()` |
| `0x1007040b0` | 744 | namespace function | file-local | `edlg::HyperMIDIEventBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100704398` | 1,724 | namespace function | file-local | `edlg::HyperClickTempoBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100704a54` | 448 | namespace function | file-local | `edlg::InitClickType(EDLG, escrb::HYPER_START_SIGNAL, escrb::HYPERTAP&)` |
| `0x100704c14` | 1,304 | namespace function | file-local | `edlg::HyperOptionsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10070512c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10070513c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10070514c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100705154` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10070515c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_HYDLGS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17948` | 36 | cold clone | file-local | `HyperCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x100702cc0` |
| `0x100b1796c` | 36 | cold clone | file-local | `HyperCommand(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x100702cc0` |
| `0x100b17990` | 36 | cold clone | file-local | `edlg::HyperClickTempoBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100704398` |
| `0x100b179b4` | 36 | cold clone | file-local | `edlg::InitClickType(EDLG, escrb::HYPER_START_SIGNAL, escrb::HYPERTAP&) (.cold.1)`<br>part of `0x100704a54` |
