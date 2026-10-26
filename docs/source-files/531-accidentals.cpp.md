# accidentals.cpp

[Index](../SOURCE-FILES.md) · range 531 of 635 · previous: [EXDATA.CPP](530-EXDATA.CPP.md) · next: [ExtractParts.cpp](532-ExtractParts.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008a8804` |
| End (exclusive) | `0x1008aa2a4` |
| Bytes | 6,816 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_accidentals.cpp` at `0x1008a9f80`, 804 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 15, C function 4, library 4 |
| Linkage | hidden 21, file-local 8 |
| Main owners | `fcdlg::FCAccidentalsPage` 20, (unqualified) 5, `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>` 2, `std::__1` 1, `std::out_of_range` 1 |
| Cold parts at the end of the code | 7 (252 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008a8804` | 40 | library | file-local | `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>::~map()` |
| `0x1008a882c` | 128 | constructor | hidden | `fcdlg::FCAccidentalsPage::FCAccidentalsPage()` |
| `0x1008a88ac` | 1,072 | method | hidden | `fcdlg::FCAccidentalsPage::LoadAccidentalSettings()` |
| `0x1008a8cdc` | 4 | constructor | hidden | `fcdlg::FCAccidentalsPage::FCAccidentalsPage()` |
| `0x1008a8ce0` | 72 | destructor | hidden | `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` |
| `0x1008a8d28` | 4 | destructor | hidden | `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` |
| `0x1008a8d2c` | 20 | destructor | hidden | `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` |
| `0x1008a8d40` | 4 | method | hidden | `fcdlg::FCAccidentalsPage::DoDataExchange(void*)` |
| `0x1008a8d44` | 216 | method | hidden | `fcdlg::FCAccidentalsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1008a8e1c` | 340 | method | hidden | `fcdlg::FCAccidentalsPage::OnSelectCharsButton()` |
| `0x1008a8f70` | 24 | method | hidden | `fcdlg::FCAccidentalsPage::OnKillActive()` |
| `0x1008a8f88` | 212 | method | hidden | `fcdlg::FCAccidentalsPage::ExtractSettings()` |
| `0x1008a905c` | 36 | method | hidden | `fcdlg::FCAccidentalsPage::OnSetActive()` |
| `0x1008a9080` | 408 | method | hidden | `fcdlg::FCAccidentalsPage::InstallSettings()` |
| `0x1008a9218` | 4 | method | hidden | `fcdlg::FCAccidentalsPage::OnOK()` |
| `0x1008a921c` | 1,364 | method | hidden | `fcdlg::FCAccidentalsPage::SaveSettings()` |
| `0x1008a9770` | 84 | library | hidden | `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>::at(int const&) const` |
| `0x1008a97c4` | 328 | method | hidden | `fcdlg::FCAccidentalsPage::GetParenAccisAsString() const` |
| `0x1008a990c` | 260 | method | hidden | `fcdlg::FCAccidentalsPage::UpdateDependencies() const` |
| `0x1008a9a10` | 980 | method | hidden | `fcdlg::FCAccidentalsPage::ProcessParenAccisAsStringCheckbox(bool)` |
| `0x1008a9de4` | 4 | method | hidden | `fcdlg::FCAccidentalsPage::LoadSettings()` |
| `0x1008a9de8` | 244 | method | hidden | `fcdlg::FCAccidentalsPage::RemoveManualAcciPos() const` |
| `0x1008a9edc` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1008a9f24` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1008a9f50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008a9f60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008a9f70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008a9f78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008a9f80` | 804 | static initializer | file-local | `__GLOBAL__sub_I_accidentals.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1baa4` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::LoadAccidentalSettings() (.cold.1)`<br>part of `0x1008a88ac` |
| `0x100b1bac8` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::LoadAccidentalSettings() (.cold.2)`<br>part of `0x1008a88ac` |
| `0x100b1baec` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.1)`<br>part of `0x1008a921c` |
| `0x100b1bb10` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.2)`<br>part of `0x1008a921c` |
| `0x100b1bb34` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.3)`<br>part of `0x1008a921c` |
| `0x100b1bb58` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.4)`<br>part of `0x1008a921c` |
| `0x100b1bb7c` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.5)`<br>part of `0x1008a921c` |
