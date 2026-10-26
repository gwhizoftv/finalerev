# FRETINSTDLG.CPP

[Index](../SOURCE-FILES.md) · range 286 of 635 · previous: [CONVERT.CPP](285-CONVERT.CPP.md) · next: [FRETEDITDLG.CPP](287-FRETEDITDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004d97a4` |
| End (exclusive) | `0x1004dbfdc` |
| Bytes | 10,296 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_FRETINSTDLG.CPP` at `0x1004dbaf4`, 1,256 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 29, qualified function 4, C function 4, library 5 |
| Linkage | hidden 39, file-local 8 |
| Main owners | `fcdlg::FCFretInstDlg` 28, `fcdlg::FCDiatonicInstDlg` 5, (unqualified) 5, `fcdlg::FCFretInstPopupManager` 4, `std::__1::map<unsigned short, std::__1::tuple<short, short, short>, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>>>>` 2 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004d97a4` | 40 | library | file-local | `std::__1::map<unsigned short, std::__1::tuple<short, short, short>, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>>>>::~map()` |
| `0x1004d97cc` | 224 | constructor | hidden | `fcdlg::FCFretInstDlg::FCFretInstDlg(EWND)` |
| `0x1004d98ac` | 436 | method | hidden | `fcdlg::FCFretInstDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1004d9a60` | 260 | method | hidden | `fcdlg::FCFretInstDlg::OnDelete()` |
| `0x1004d9b64` | 396 | method | hidden | `fcdlg::FCFretInstDlg::OnDuplicate()` |
| `0x1004d9cf0` | 236 | method | hidden | `fcdlg::FCFretInstDlg::OnListen()` |
| `0x1004d9ddc` | 312 | method | hidden | `fcdlg::FCFretInstDlg::OnNew()` |
| `0x1004d9f14` | 488 | method | hidden | `fcdlg::FCFretInstDlg::OnSetAsDefault()` |
| `0x1004da0fc` | 272 | method | hidden | `fcdlg::FCFretInstDlg::OnDefineDiatonic()` |
| `0x1004da20c` | 436 | method | hidden | `fcdlg::FCFretInstDlg::OnPlay()` |
| `0x1004da3c0` | 120 | method | hidden | `fcdlg::FCFretInstDlg::OnSelectSpeedyClef()` |
| `0x1004da438` | 320 | method | hidden | `fcdlg::FCFretInstDlg::OnCheckDiatonic()` |
| `0x1004da578` | 196 | method | hidden | `fcdlg::FCFretInstDlg::OnSelchangeName()` |
| `0x1004da63c` | 160 | method | hidden | `fcdlg::FCFretInstDlg::OnEditchangeName()` |
| `0x1004da6dc` | 388 | method | hidden | `fcdlg::FCFretInstDlg::OnStringClick(unsigned int)` |
| `0x1004da860` | 124 | method | hidden | `fcdlg::FCFretInstDlg::OnStringFocus(unsigned int)` |
| `0x1004da8dc` | 120 | method | hidden | `fcdlg::FCFretInstDlg::OnChangeNumStrings()` |
| `0x1004da954` | 240 | method | hidden | `fcdlg::FCFretInstDlg::OnStringEdit(unsigned int)` |
| `0x1004daa44` | 336 | method | hidden | `fcdlg::FCFretInstDlg::OnInitDialog()` |
| `0x1004dab94` | 488 | method | hidden | `fcdlg::FCFretInstDlg::BuildNamePopup()` |
| `0x1004dad7c` | 304 | method | hidden | `fcdlg::FCFretInstDlg::LoadInst()` |
| `0x1004daeac` | 344 | method | hidden | `fcdlg::FCFretInstDlg::SetStringFocus(short)` |
| `0x1004db004` | 208 | method | hidden | `fcdlg::FCFretInstDlg::OnOK()` |
| `0x1004db0d4` | 188 | method | hidden | `fcdlg::FCFretInstDlg::CaptureEditControls()` |
| `0x1004db190` | 100 | method | hidden | `fcdlg::FCFretInstDlg::OnCancel()` |
| `0x1004db1f4` | 88 | method | hidden | `fcdlg::FCDiatonicInstDlg::SetTextDefinition(char const*)` |
| `0x1004db24c` | 724 | method | hidden | `fcdlg::FCFretInstDlg::ChangeNumStrings(short)` |
| `0x1004db520` | 84 | library | hidden | `std::__1::map<unsigned short, std::__1::tuple<short, short, short>, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>>>>::at(unsigned short const&) const` |
| `0x1004db574` | 8 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1004db57c` | 40 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnInitDialog()` |
| `0x1004db5a4` | 124 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnOK()` |
| `0x1004db620` | 100 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnCancel()` |
| `0x1004db684` | 116 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::Init(EDLG, short, unsigned short)` |
| `0x1004db6f8` | 404 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::BuildPopup()` |
| `0x1004db88c` | 136 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::OnEditInstButton()` |
| `0x1004db914` | 4 | destructor | hidden | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` |
| `0x1004db918` | 40 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::GetCurrInstID()` |
| `0x1004db940` | 20 | destructor | hidden | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` |
| `0x1004db954` | 120 | destructor | hidden | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` |
| `0x1004db9cc` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>::__emplace_hint_unique_key_args<unsigned short, std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, unsigned short const&, std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>> const&)` |
| `0x1004dba50` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1004dba98` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1004dbac4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004dbad4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004dbae4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004dbaec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004dbaf4` | 1,256 | static initializer | file-local | `__GLOBAL__sub_I_FRETINSTDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12238` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnDelete() (.cold.1)`<br>part of `0x1004d9a60` |
| `0x100b1225c` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnSetAsDefault() (.cold.1)`<br>part of `0x1004d9f14` |
| `0x100b12280` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnSetAsDefault() (.cold.2)`<br>part of `0x1004d9f14` |
| `0x100b122a4` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnPlay() (.cold.1)`<br>part of `0x1004da20c` |
| `0x100b122c8` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnStringClick(unsigned int) (.cold.1)`<br>part of `0x1004da6dc` |
| `0x100b122ec` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnInitDialog() (.cold.1)`<br>part of `0x1004daa44` |
