# FRETINSTDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 286 of 635 · previous: [CONVERT.CPP](285-CONVERT.CPP.md) · next: [FRETEDITDLG.CPP](287-FRETEDITDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004d97a4` |
| End (exclusive) | `0x1004dbfdc` |
| Bytes | 10,296 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_FRETINSTDLG.CPP` at `0x1004dbaf4`, 1,256 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 29, qualified function 4, C function 4, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 53 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 39, file-local 8 |
| Main owners | `fcdlg::FCFretInstDlg` 28, `fcdlg::FCDiatonicInstDlg` 5, (unqualified) 5, `fcdlg::FCFretInstPopupManager` 4, `std::__1::map<unsigned short, std::__1::tuple<short, short, short>, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>>>>` 2 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 43, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 22, static member 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 1,332 exact, plus at most 384 more |
| Exception tables | 16 (412 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004d97a4` | 40 | library | file-local | `std::__1::map<unsigned short, std::__1::tuple<short, short, short>, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d97cc` | 224 | constructor | hidden | `fcdlg::FCFretInstDlg::FCFretInstDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d98ac` | 436 | method | hidden | `fcdlg::FCFretInstDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9a60` | 260 | method | hidden | `fcdlg::FCFretInstDlg::OnDelete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9b64` | 396 | method | hidden | `fcdlg::FCFretInstDlg::OnDuplicate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9cf0` | 236 | method | hidden | `fcdlg::FCFretInstDlg::OnListen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9ddc` | 312 | method | hidden | `fcdlg::FCFretInstDlg::OnNew()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9f14` | 488 | method | hidden | `fcdlg::FCFretInstDlg::OnSetAsDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da0fc` | 272 | method | hidden | `fcdlg::FCFretInstDlg::OnDefineDiatonic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da20c` | 436 | method | hidden | `fcdlg::FCFretInstDlg::OnPlay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da3c0` | 120 | method | hidden | `fcdlg::FCFretInstDlg::OnSelectSpeedyClef()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da438` | 320 | method | hidden | `fcdlg::FCFretInstDlg::OnCheckDiatonic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da578` | 196 | method | hidden | `fcdlg::FCFretInstDlg::OnSelchangeName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da63c` | 160 | method | hidden | `fcdlg::FCFretInstDlg::OnEditchangeName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da6dc` | 388 | method | hidden | `fcdlg::FCFretInstDlg::OnStringClick(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da860` | 124 | method | hidden | `fcdlg::FCFretInstDlg::OnStringFocus(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da8dc` | 120 | method | hidden | `fcdlg::FCFretInstDlg::OnChangeNumStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da954` | 240 | method | hidden | `fcdlg::FCFretInstDlg::OnStringEdit(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004daa44` | 336 | method | hidden | `fcdlg::FCFretInstDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dab94` | 488 | method | hidden | `fcdlg::FCFretInstDlg::BuildNamePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dad7c` | 304 | method | hidden | `fcdlg::FCFretInstDlg::LoadInst()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004daeac` | 344 | method | hidden | `fcdlg::FCFretInstDlg::SetStringFocus(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db004` | 208 | method | hidden | `fcdlg::FCFretInstDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db0d4` | 188 | method | hidden | `fcdlg::FCFretInstDlg::CaptureEditControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db190` | 100 | method | hidden | `fcdlg::FCFretInstDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db1f4` | 88 | method | hidden | `fcdlg::FCDiatonicInstDlg::SetTextDefinition(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db24c` | 724 | method | hidden | `fcdlg::FCFretInstDlg::ChangeNumStrings(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db520` | 84 | library | hidden | `std::__1::map<unsigned short, std::__1::tuple<short, short, short>, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>>>>::at(unsigned short const&) const` | — | 1. `unsigned short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004db574` | 8 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db57c` | 40 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db5a4` | 124 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db620` | 100 | method | hidden | `fcdlg::FCDiatonicInstDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db684` | 116 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::Init(EDLG, short, unsigned short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db6f8` | 404 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::BuildPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db88c` | 136 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::OnEditInstButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db914` | 4 | destructor | hidden | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db918` | 40 | qualified function | hidden | `fcdlg::FCFretInstPopupManager::GetCurrInstID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db940` | 20 | destructor | hidden | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db954` | 120 | destructor | hidden | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db9cc` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>::__emplace_hint_unique_key_args<unsigned short, std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, unsigned short const&, std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>`<br>2. `unsigned short const&`<br>3. `std::__1::pair<unsigned short const, std::__1::tuple<short, short, short>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004dba50` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004dba98` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004dbac4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dbad4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dbae4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dbaec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dbaf4` | 1,256 | static initializer | file-local | `__GLOBAL__sub_I_FRETINSTDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:286` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12238` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnDelete() (.cold.1)`<br>part of `0x1004d9a60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d9a60; range-inference:286` |
| `0x100b1225c` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnSetAsDefault() (.cold.1)`<br>part of `0x1004d9f14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d9f14; range-inference:286` |
| `0x100b12280` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnSetAsDefault() (.cold.2)`<br>part of `0x1004d9f14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d9f14; range-inference:286` |
| `0x100b122a4` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnPlay() (.cold.1)`<br>part of `0x1004da20c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004da20c; range-inference:286` |
| `0x100b122c8` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnStringClick(unsigned int) (.cold.1)`<br>part of `0x1004da6dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004da6dc; range-inference:286` |
| `0x100b122ec` | 36 | cold clone | file-local | `fcdlg::FCFretInstDlg::OnInitDialog() (.cold.1)`<br>part of `0x1004daa44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004daa44; range-inference:286` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866eb8` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFretInstDlg` | most functions of `fcdlg::FCFretInstDlg` are here |  | `N5fcdlg13FCFretInstDlgE` |
| `0x102866ed0` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCDiatonicInstDlg` | most functions of `fcdlg::FCDiatonicInstDlg` are here |  | `N5fcdlg17FCDiatonicInstDlgE` |
| `0x1028ecb38` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFretInstDlg` | used by code in this file only | 2 functions (`fcdlg::FCFretInstDlg::FCFretInstDlg`, `fcdlg::FCFretInstDlg::~FCFretInstDlg`) | 1 group, 75 slots; see Classes |
| `0x1028ecda0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCDiatonicInstDlg` | used by code in this file only | 2 functions (`fcdlg::FCFretInstDlg::OnDefineDiatonic`, `fcdlg::FCFretInstDlg::OnCheckDiatonic`) | 1 group, 75 slots; see Classes |
| `0x1028ed008` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFretInstDlg` | most functions of `fcdlg::FCFretInstDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028ed020` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCDiatonicInstDlg` | most functions of `fcdlg::FCDiatonicInstDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b751c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b751d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b751e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b751f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b752a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b752b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b752c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b752d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b752e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b752f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75318` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETINSTDLG.CPP`) | zero-filled |
| `0x102bc1740` | ≤ 24 | `__DATA,__common` | static member | hidden | `fcdlg::FCFretInstDlg::s_kStringIndexToStringControlIDsMap` | used by code in this file only | 8 functions (`fcdlg::FCFretInstDlg::OnListen`, `fcdlg::FCFretInstDlg::OnStringClick`, …): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCFretInstDlg`

Vtable `0x1028ecb38`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFretInstDlg::OnCancel()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFretInstDlg::OnOK()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCFretInstDlg::OnInitDialog()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCFretInstDlg::OnWM_COMMAND(int, int, long, long)` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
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
### `fcdlg::FCDiatonicInstDlg`

Vtable `0x1028ecda0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCDiatonicInstDlg::OnCancel()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCDiatonicInstDlg::OnOK()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCDiatonicInstDlg::OnInitDialog()` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCDiatonicInstDlg::OnWM_COMMAND(int, int, long, long)` | [286](286-FRETINSTDLG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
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
