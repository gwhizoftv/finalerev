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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001c3a14` | 20 | constructor | hidden | `AudioSettings::AudioSettings()` |
| `0x1001c3a28` | 72 | operator | hidden | `AudioSettings::operator=(AudioSettings const&)` |
| `0x1001c3a70` | 172 | method | hidden | `AudioSettings::UpdateGlobalFromCurrentSystem()` |
| `0x1001c3b1c` | 224 | method | hidden | `AudioSettings::SetAudioSettings(AudioSettings const&)` |
| `0x1001c3bfc` | 12 | method | hidden | `AudioSettings::GetAudioSettings(AudioSettings&)` |
| `0x1001c3c08` | 108 | method | hidden | `AudioSettings::SetAudioSettingsFromPrefs()` |
| `0x1001c3c74` | 204 | C++ function | hidden | `BinaryGTESearch(void const*, void const*, int, int, int (*)(void const*, void const*, void const*), bool*, void const*)` |
| `0x1001c3d40` | 96 | namespace function | hidden | `edlg::ResizeNoteheadDialog(EWND, short&)` |
| `0x1001c3da0` | 292 | namespace function | file-local | `edlg::ResizeNoteheadBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001c3ec4` | 64 | namespace function | hidden | `edlg::ResizeNoteDialog(EWND, std::__1::shared_ptr<IDialogController>)` |
| `0x1001c3f04` | 872 | namespace function | file-local | `edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001c426c` | 184 | namespace function | hidden | `edlg::ResizeStaffDialog(EWND, short&, short&, short&)` |
| `0x1001c4324` | 1,092 | namespace function | file-local | `edlg::ResizeStaffBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001c4768` | 304 | namespace function | hidden | `edlg::ResizeStaffSystemDialog(EWND, short&, int&, short&, short&, bool&, bool&, bool&, bool&)` |
| `0x1001c4898` | 1,792 | namespace function | file-local | `edlg::ResizeStaffSystemBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001c4f98` | 260 | namespace function | hidden | `edlg::ResizePageDialog(EWND, short&, short&, short&, bool&, bool&, bool&)` |
| `0x1001c509c` | 1,432 | namespace function | file-local | `edlg::ResizePageBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001c5634` | 68 | library | file-local | `std::__1::any::~any()` |
| `0x1001c5678` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` |
| `0x1001c567c` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::~__func()` |
| `0x1001c5680` | 72 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone() const` |
| `0x1001c56c8` | 48 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::__clone(std::__1::__function::__base<void (std::__1::any const&, std::__1::any const&)>*) const` |
| `0x1001c56f8` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy()` |
| `0x1001c56fc` | 4 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::destroy_deallocate()` |
| `0x1001c5700` | 108 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::operator()(std::__1::any const&, std::__1::any const&)` |
| `0x1001c576c` | 60 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target(std::type_info const&) const` |
| `0x1001c57a8` | 12 | library | file-local | `std::__1::__function::__func<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0, std::__1::allocator<edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)::$_0>, void (std::__1::any const&, std::__1::any const&)>::target_type() const` |
| `0x1001c57b4` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1001c5800` | 196 | library | file-local | `std::__1::__any_imp::_SmallHandler<short>::__handle(std::__1::__any_imp::_Action, std::__1::any const*, std::__1::any*, std::type_info const*, void const*)` |
| `0x1001c58c4` | 400 | namespace function | file-local | `edlg::CheckRange(EDLG, short, short, short, short, short, short&, short&)` |
| `0x1001c5a54` | 364 | namespace function | file-local | `edlg::SetResultingStaffSize(EDLG)` |
| `0x1001c5bc0` | 52 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS()` |
| `0x1001c5bf4` | 80 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, TENTRY const&)` |
| `0x1001c5c44` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, TENTRY const&)` |
| `0x1001c5c48` | 44 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, HENTRY const&)` |
| `0x1001c5c74` | 128 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, bool, int)` |
| `0x1001c5cf4` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, bool, int)` |
| `0x1001c5cf8` | 132 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, TENTRY const&)` |
| `0x1001c5d7c` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, TENTRY const&)` |
| `0x1001c5d80` | 116 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, HENTRY const&)` |
| `0x1001c5df4` | 4 | constructor | hidden | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, HENTRY const&)` |
| `0x1001c5df8` | 36 | method | hidden | `ENOTE::ReverseBytes()` |
| `0x1001c5e1c` | 296 | method | hidden | `ENOTE::fetch_tcd(FETCH_TCD_PARAMS const&, short*) const` |
| `0x1001c5f44` | 172 | method | hidden | `ENOTE::fetch_tcd(int, short*) const` |
| `0x1001c5ff0` | 280 | method | hidden | `ENOTE::fetch_tcd(bool, bool, int, EKeySig const&, short*) const` |
| `0x1001c6108` | 52 | method | hidden | `ENOTE::AssembleTCD(short, short, bool, unsigned short*)` |
| `0x1001c613c` | 400 | C++ function | hidden | `asm_tcd(short, short, bool, unsigned short*)` |
| `0x1001c62cc` | 64 | method | hidden | `ENOTE::AssembleTCD(unsigned short)` |
| `0x1001c630c` | 8 | method | hidden | `ENOTE::GetRawTCD(bool) const` |
| `0x1001c6314` | 184 | method | hidden | `ENOTE::GetTCD(FETCH_TCD_PARAMS const&) const` |
| `0x1001c63cc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_FETCHTCD.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0a068` | 64 | cold clone | file-local | `asm_tcd(short, short, bool, unsigned short*) (.cold.1)`<br>part of `0x1001c613c` |
