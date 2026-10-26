# altnotoptionspage.cpp

[Index](../SOURCE-FILES.md) · range 517 of 635 · previous: [PlogueVirtualInstrumentHost.cpp](516-PlogueVirtualInstrumentHost.cpp.md) · next: [MarkupElement.cpp](518-MarkupElement.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100872fa8` |
| End (exclusive) | `0x100874100` |
| Bytes | 4,440 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_altnotoptionspage.cpp` at `0x100873ddc`, 804 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 10, C function 4, library 4 |
| Linkage | hidden 15, file-local 8 |
| Main owners | `fcdlg::FCAltNotOptionsPage` 14, (unqualified) 5, `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>` 2, `std::__1` 1, `std::out_of_range` 1 |
| Cold parts at the end of the code | 7 (252 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100872fa8` | 40 | library | file-local | `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>::~map()` |
| `0x100872fd0` | 112 | constructor | hidden | `fcdlg::FCAltNotOptionsPage::FCAltNotOptionsPage()` |
| `0x100873040` | 924 | method | hidden | `fcdlg::FCAltNotOptionsPage::LoadAltNotSettings()` |
| `0x1008733dc` | 4 | constructor | hidden | `fcdlg::FCAltNotOptionsPage::FCAltNotOptionsPage()` |
| `0x1008733e0` | 52 | destructor | hidden | `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage()` |
| `0x100873414` | 56 | destructor | hidden | `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage()` |
| `0x10087344c` | 4 | method | hidden | `fcdlg::FCAltNotOptionsPage::DoDataExchange(void*)` |
| `0x100873450` | 184 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100873508` | 284 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnSelectClicked()` |
| `0x100873624` | 4 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnOK()` |
| `0x100873628` | 1,172 | method | hidden | `fcdlg::FCAltNotOptionsPage::SaveSettings()` |
| `0x100873abc` | 8 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnInitDialog()` |
| `0x100873ac4` | 316 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnSetActive()` |
| `0x100873c00` | 224 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnKillActive()` |
| `0x100873ce0` | 4 | method | hidden | `fcdlg::FCAltNotOptionsPage::LoadSettings()` |
| `0x100873ce4` | 84 | library | hidden | `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>::at(int const&) const` |
| `0x100873d38` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x100873d80` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x100873dac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100873dbc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100873dcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100873dd4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100873ddc` | 804 | static initializer | file-local | `__GLOBAL__sub_I_altnotoptionspage.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1b3c4` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::LoadAltNotSettings() (.cold.1)`<br>part of `0x100873040` |
| `0x100b1b3e8` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::LoadAltNotSettings() (.cold.2)`<br>part of `0x100873040` |
| `0x100b1b40c` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x100873628` |
| `0x100b1b430` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x100873628` |
| `0x100b1b454` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.3)`<br>part of `0x100873628` |
| `0x100b1b478` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.4)`<br>part of `0x100873628` |
| `0x100b1b49c` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.5)`<br>part of `0x100873628` |
