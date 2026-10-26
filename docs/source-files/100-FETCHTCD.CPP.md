# FETCHTCD.CPP

[Index](../SOURCE-FILES.md) · range 100 of 635 · previous: [CREATEDT.CPP](099-CREATEDT.CPP.md) · next: [BaselinesMarkup.cpp](101-BaselinesMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001c3a14` |
| End (exclusive) | `0x1001c6620` |
| Bytes | 11,276 |
| Functions | 51 (51 names) |
| Static initializer | `__GLOBAL__sub_I_FETCHTCD.CPP` at `0x1001c63cc`, 596 bytes |
| Types | static initializer 1, constructor 11, method 12, operator 1, namespace function 12, C++ function 2, library 12 |
| Linkage | hidden 31, file-local 20 |
| Main owners | `edlg` 12, `FETCH_TCD_PARAMS` 10, `std::__1::__function` 9, `ENOTE` 8, `AudioSettings` 6 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 51, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 23, qualified variable 2, typeinfo 3, vtable 1 |
| Data bytes | 144 exact, plus at most 900 more |
| Exception tables | 7 (200 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1001c3a14` | 20 | constructor | hidden | `AudioSettings::AudioSettings()` | none (constructor) | none |
| `0x1001c3a28` | 72 | operator | hidden | `AudioSettings::operator=(AudioSettings const&)` | — | 1. `AudioSettings const&` |
| `0x1001c3a70` | 172 | method | hidden | `AudioSettings::UpdateGlobalFromCurrentSystem()` | — | none |
| `0x1001c3b1c` | 224 | method | hidden | `AudioSettings::SetAudioSettings(AudioSettings const&)` | — | 1. `AudioSettings const&` |
| `0x1001c3bfc` | 12 | method | hidden | `AudioSettings::GetAudioSettings(AudioSettings&)` | — | 1. `AudioSettings&` |
| `0x1001c3c08` | 108 | method | hidden | `AudioSettings::SetAudioSettingsFromPrefs()` | — | none |
| `0x1001c3c74` | 204 | C++ function | hidden | `BinaryGTESearch(void const*, void const*, int, int, int (*)(void const*, void const*, void const*), bool*, void const*)` | — | 1. `void const*`<br>2. `void const*`<br>3. `int`<br>4. `int`<br>5. `int (*)(void const*, void const*, void const*)`<br>6. `bool*`<br>7. `void const*` |
| `0x1001c3d40` | 96 | namespace function | hidden | `edlg::ResizeNoteheadDialog(EWND, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&` |
| `0x1001c3da0` | 292 | namespace function | file-local | `edlg::ResizeNoteheadBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1001c3ec4` | 64 | namespace function | hidden | `edlg::ResizeNoteDialog(EWND, std::__1::shared_ptr<IDialogController>)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `std::__1::shared_ptr<IDialogController>` |
| `0x1001c3f04` | 872 | namespace function | file-local | `edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1001c426c` | 184 | namespace function | hidden | `edlg::ResizeStaffDialog(EWND, short&, short&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&`<br>4. `short&` |
| `0x1001c4324` | 1,092 | namespace function | file-local | `edlg::ResizeStaffBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1001c4768` | 304 | namespace function | hidden | `edlg::ResizeStaffSystemDialog(EWND, short&, int&, short&, short&, bool&, bool&, bool&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `int&`<br>4. `short&`<br>5. `short&`<br>6. `bool&`<br>7. `bool&`<br>8. `bool&`<br>9. `bool&` |
| `0x1001c4898` | 1,792 | namespace function | file-local | `edlg::ResizeStaffSystemBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1001c4f98` | 260 | namespace function | hidden | `edlg::ResizePageDialog(EWND, short&, short&, short&, bool&, bool&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&`<br>4. `short&`<br>5. `bool&`<br>6. `bool&`<br>7. `bool&` |
| `0x1001c509c` | 1,432 | namespace function | file-local | `edlg::ResizePageBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1001c5634` | 68 | library | file-local | `std::__1::any::~any()` | — | none |
| `0x1001c5678` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` |
| `0x1001c567c` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` |
| `0x1001c5680` | 72 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone() const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone() const` |
| `0x1001c56c8` | 48 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone(std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>*) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone(std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>*) const` |
| `0x1001c56f8` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy()` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy()` |
| `0x1001c56fc` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy_deallocate()` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy_deallocate()` |
| `0x1001c5700` | 108 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::operator()(std::__1::any const&, std::__1::any const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::operator()(std::__1::any const&, std::__1::any const&)` |
| `0x1001c576c` | 60 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target(std::type_info const&) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target(std::type_info const&) const` |
| `0x1001c57a8` | 12 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target_type() const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*`<br>qualifier `::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target_type() const` |
| `0x1001c57b4` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` |
| `0x1001c5800` | 196 | library | file-local | `std::__1::__any_imp::_SmallHandler<short>::__handle(std::__1::__any_imp::_Action, std::__1::any const*, std::__1::any*, std::type_info const*, void const*)` | — | 1. `std::__1::__any_imp::_Action`<br>2. `std::__1::any const*`<br>3. `std::__1::any*`<br>4. `std::type_info const*`<br>5. `void const*` |
| `0x1001c58c4` | 400 | namespace function | file-local | `edlg::CheckRange(EDLG, short, short, short, short, short, short&, short&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short&`<br>8. `short&` |
| `0x1001c5a54` | 364 | namespace function | file-local | `edlg::SetResultingStaffSize(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) |
| `0x1001c5bc0` | 52 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS()` | none (constructor) | none |
| `0x1001c5bf4` | 80 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, TENTRY const&)` | none (constructor) | 1. `EKeySig const&`<br>2. `TENTRY const&` |
| `0x1001c5c44` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, TENTRY const&)` | none (constructor) | 1. `EKeySig const&`<br>2. `TENTRY const&` |
| `0x1001c5c48` | 44 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, HENTRY const&)` | none (constructor) | 1. `EKeySig const&`<br>2. `HENTRY const&` |
| `0x1001c5c74` | 128 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, bool, int)` | none (constructor) | 1. `EKeySig const&`<br>2. `bool`<br>3. `int` |
| `0x1001c5cf4` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, bool, int)` | none (constructor) | 1. `EKeySig const&`<br>2. `bool`<br>3. `int` |
| `0x1001c5cf8` | 132 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, TENTRY const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `TENTRY const&` |
| `0x1001c5d7c` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, TENTRY const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `TENTRY const&` |
| `0x1001c5d80` | 116 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, HENTRY const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `HENTRY const&` |
| `0x1001c5df4` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, HENTRY const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `HENTRY const&` |
| `0x1001c5df8` | 36 | method | hidden | `ENOTE::ReverseBytes()` | — | none |
| `0x1001c5e1c` | 296 | method | hidden | `ENOTE::fetch_tcd(FETCH_TCD_PARAMS const&, short*) const` | — | 1. `FETCH_TCD_PARAMS const&`<br>2. `short*`<br>qualifier `const` |
| `0x1001c5f44` | 172 | method | hidden | `ENOTE::fetch_tcd(int, short*) const` | — | 1. `int`<br>2. `short*`<br>qualifier `const` |
| `0x1001c5ff0` | 280 | method | hidden | `ENOTE::fetch_tcd(bool, bool, int, EKeySig const&, short*) const` | — | 1. `bool`<br>2. `bool`<br>3. `int`<br>4. `EKeySig const&`<br>5. `short*`<br>qualifier `const` |
| `0x1001c6108` | 52 | method | hidden | `ENOTE::AssembleTCD(short, short, bool, unsigned short*)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `unsigned short*` |
| `0x1001c613c` | 400 | C++ function | hidden | `asm_tcd(short, short, bool, unsigned short*)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `unsigned short*` |
| `0x1001c62cc` | 64 | method | hidden | `ENOTE::AssembleTCD(unsigned short)` | — | 1. `unsigned short` |
| `0x1001c630c` | 8 | method | hidden | `ENOTE::GetRawTCD(bool) const` | — | 1. `bool`<br>qualifier `const` |
| `0x1001c6314` | 184 | method | hidden | `ENOTE::GetTCD(FETCH_TCD_PARAMS const&) const` | — | 1. `FETCH_TCD_PARAMS const&`<br>qualifier `const` |
| `0x1001c63cc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_FETCHTCD.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0a068` | 64 | cold clone | file-local | `asm_tcd(short, short, bool, unsigned short*) (.cold.1)`<br>part of `0x1001c613c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d89e0` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>` | used only by code in this file | 3 functions (`edlg::ResizeNoteBoxProc`, `std::__1::__function::__func<edlg::ResizeNoteBoxProc`, …) | 1 group, 9 slots; see Classes |
| `0x1028d8a38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>` | lies between data placed in this file |  | no base |
| `0x1028d8a48` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>` (public) |
| `0x1028d8a60` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0` | used only by code in this file | 2 functions (`std::__1::__function::__func<edlg::ResizeNoteBoxProc`, `std::__1::__function::__func<edlg::ResizeNoteBoxProc`) | no base |
| `0x1029548bc` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edlg::nUnitsPopupIndex` | used only by code in this file | 2 functions (`edlg::ResizeStaffSystemBoxProc`, `edlg::SetResultingStaffSize`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029548c0` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `bWarnFetchTcd` | used only by code in this file | 3 functions (`ENOTE::fetch_tcd`, `ENOTE::fetch_tcd`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029e65a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e65b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e65c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e65d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e65e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e65f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e66a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e66b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e66c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e66d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e66e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`) | zero-filled |
| `0x1029e6700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FETCHTCD.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbcd20` | ≤ 528 | `__DATA,__common` | qualified variable | hidden | `AudioSettings::gAudioSettings` | used by code in this file only | 3 functions (`AudioSettings::UpdateGlobalFromCurrentSystem`, `AudioSettings::SetAudioSettings`, …): read 8 at +0x200 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>`

Vtable `0x1028d89e0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone() const` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone(std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>*) const` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy()` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy_deallocate()` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::operator()(std::__1::any const&, std::__1::any const&)` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target(std::type_info const&) const` | [100](100-FETCHTCD.CPP.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target_type() const` | [100](100-FETCHTCD.CPP.md) |

</details>
