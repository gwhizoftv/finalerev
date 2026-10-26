# EFONT.CPP

[Index](../SOURCE-FILES.md) · range 146 of 635 · previous: [MultiStaffGroupIDMarkup.cpp](145-MultiStaffGroupIDMarkup.cpp.md) · next: [MarkupMaps.cpp](147-MarkupMaps.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10027246c` |
| End (exclusive) | `0x10027f8ec` |
| Bytes | 54,400 |
| Functions | 85 (85 names) |
| Static initializer | `__GLOBAL__sub_I_EFONT.CPP` at `0x10027f6a8`, 580 bytes |
| Types | static initializer 1, constructor 5, destructor 2, method 55, C++ function 16, C function 4, library 2 |
| Linkage | hidden 77, file-local 8 |
| Main owners | `EFONTINFO` 45, (unqualified) 21, `ENIGMAFONT` 11, `StFontState` 4, `FinaleTestBuildSymbolListTest` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10027246c` | 156 | constructor | hidden | `ENIGMAFONT::ENIGMAFONT(EFONTIDX)` |
| `0x100272508` | 4 | constructor | hidden | `ENIGMAFONT::ENIGMAFONT(EFONTIDX)` |
| `0x10027250c` | 152 | method | hidden | `ENIGMAFONT::GetEnigmaFontSpec(EFONTIDX)` |
| `0x1002725a4` | 136 | method | hidden | `ENIGMAFONT::SetEnigmaFontSpec(EFONTIDX) const` |
| `0x10027262c` | 132 | method | hidden | `ENIGMAFONT::ReadLibData(LIBFILE&)` |
| `0x1002726b0` | 120 | method | hidden | `ENIGMAFONT::WriteLibData(LIBFILE&) const` |
| `0x100272728` | 44 | method | hidden | `ENIGMAFONT::ReverseBytes()` |
| `0x100272754` | 156 | method | hidden | `ENIGMAFONT::ReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x1002727f0` | 224 | method | hidden | `ENIGMAFONT::ScaleFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x1002728d0` | 300 | method | hidden | `ENIGMAFONT::GetEnigmaFontDescription(bool, bool) const` |
| `0x1002729fc` | 160 | method | hidden | `EFONTINFO::GetEnigmaFontName(short, FinUString&, edb::OtherRecClassicMgr const*)` |
| `0x100272a9c` | 188 | C++ function | hidden | `BuildFontSizeString(short, unsigned short)` |
| `0x100272b58` | 236 | C++ function | hidden | `BuildFontEfxString(unsigned short)` |
| `0x100272c44` | 704 | method | hidden | `ENIGMAFONT::GetEnigmaFontDescription(TEXT_STYLE_MASK const&) const` |
| `0x100272f04` | 68 | method | hidden | `EFONTINFO::ReverseBytes()` |
| `0x100272f48` | 36 | method | hidden | `EFONTINFO::LoadEnigmaFontInfo(short)` |
| `0x100272f6c` | 24 | method | hidden | `EFONTINFO::LoadEnigmaFontInfo(short, short)` |
| `0x100272f84` | 16 | method | hidden | `EFONTINFO::ExistEnigmaFontInfo(short)` |
| `0x100272f94` | 40 | method | hidden | `EFONTINFO::GetNewEnigmaFontID(short, bool)` |
| `0x100272fbc` | 40 | method | hidden | `EFONTINFO::SetEnigmaFontName(short, FinUString const&)` |
| `0x100272fe4` | 8 | method | hidden | `EFONTINFO::GetECharSet() const` |
| `0x100272fec` | 8 | method | hidden | `EFONTINFO::SetECharSet(unsigned short)` |
| `0x100272ff4` | 8 | method | hidden | `EFONTINFO::GetOSCharSet() const` |
| `0x100272ffc` | 184 | C++ function | hidden | `ECharSetToOS(unsigned short)` |
| `0x1002730b4` | 12 | method | hidden | `EFONTINFO::GetOSBank() const` |
| `0x1002730c0` | 16 | method | hidden | `EFONTINFO::SetOSBank(short)` |
| `0x1002730d0` | 12 | method | hidden | `EFONTINFO::GetECharSetVal() const` |
| `0x1002730dc` | 12 | method | hidden | `EFONTINFO::GetWinCharSetVal() const` |
| `0x1002730e8` | 12 | method | hidden | `EFONTINFO::GetMacCharSetVal() const` |
| `0x1002730f4` | 16 | method | hidden | `EFONTINFO::SetMacCharSetVal(short)` |
| `0x100273104` | 16 | method | hidden | `EFONTINFO::SetECharSetVal(short)` |
| `0x100273114` | 16 | method | hidden | `EFONTINFO::SetWinCharSetVal(short)` |
| `0x100273124` | 292 | method | hidden | `EFONTINFO::MatchEnigmaFontNameAndCharSet(FinUString const&, unsigned short, short)` |
| `0x100273248` | 112 | method | hidden | `EFONTINFO::Sweep(short&)` |
| `0x1002732b8` | 84 | method | hidden | `EFONTINFO::DeleteEnigmaFontAndFromMacMenu(short)` |
| `0x10027330c` | 252 | method | hidden | `EFONTINFO::AddEnigmaFont(FinUString const&, short) const` |
| `0x100273408` | 128 | method | hidden | `EFONTINFO::SaveEnigmaFontInfoAndName(short, FinUString const&)` |
| `0x100273488` | 548 | C++ function | hidden | `CheckAndConvertEngraverFontNameIfNecessary(FinUString&, bool)` |
| `0x1002736ac` | 96 | method | hidden | `EFONTINFO::GetEnigmaFontInfo(short, FinUString&)` |
| `0x10027370c` | 92 | method | hidden | `EFONTINFO::GetOSFontInfo(FinUString const&)` |
| `0x100273768` | 96 | C++ function | hidden | `OSToECharSet(short)` |
| `0x1002737c8` | 216 | method | hidden | `EFONTINFO::CreateMissingFontInfo(short)` |
| `0x1002738a0` | 144 | method | hidden | `EFONTINFO::ReplaceEnigmaFontInfo(short, FinUString const&)` |
| `0x100273930` | 260 | method | hidden | `EFONTINFO::ReplaceLibAssign(short, short)` |
| `0x100273a34` | 200 | method | hidden | `EFONTINFO::SearchLibAssign(short)` |
| `0x100273afc` | 132 | method | hidden | `EFONTINFO::MarkFontsInUse(BitVector&)` |
| `0x100273b80` | 4 | method | hidden | `EFONTINFO::CanDeleteLibAssign(short)` |
| `0x100273b84` | 196 | method | hidden | `EFONTINFO::DeleteLibAssign(short)` |
| `0x100273c48` | 96 | method | hidden | `EFONTINFO::SweepBack(short&)` |
| `0x100273ca8` | 640 | method | hidden | `EFONTINFO::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` |
| `0x100273f28` | 584 | method | hidden | `EFONTINFO::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100274170` | 100 | method | hidden | `EFONTINFO::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1002741d4` | 48 | method | hidden | `EFONTINFO::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100274204` | 100 | method | hidden | `EFONTINFO::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100274268` | 100 | method | hidden | `EFONTINFO::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1002742cc` | 144 | C++ function | hidden | `SetEnigmaFont(EFONTIDX, short, short, unsigned short)` |
| `0x10027435c` | 44 | method | hidden | `EFONTINFO::HighestEnigmaFontID()` |
| `0x100274388` | 104 | method | hidden | `EFONTINFO::CountEnigmaFontNameMatches(FinUString const&, short&)` |
| `0x1002743f0` | 212 | method | hidden | `EFONTINFO::MatchEnigmaFontName(FinUString const&, short)` |
| `0x1002744c4` | 248 | method | hidden | `EFONTINFO::AddEnigmaFontMatchName(FinUString const&, short)` |
| `0x1002745bc` | 64 | method | hidden | `EFONTINFO::AddEnigmaFontMatchNameOSCharSet(FinUString const&, short)` |
| `0x1002745fc` | 112 | method | hidden | `EFONTINFO::GetNonZeroFontID(short)` |
| `0x10027466c` | 132 | C++ function | hidden | `GetEFXName(EFXName, FinUString&)` |
| `0x1002746f0` | 148 | C++ function | hidden | `GetEFXToken(EFXName, FinUString&)` |
| `0x100274784` | 144 | C++ function | hidden | `GetEFXToken(EFXName, FinString&)` |
| `0x100274814` | 356 | C++ function | hidden | `SetDefaultEnigmaFonts(bool)` |
| `0x100274978` | 208 | C++ function | file-local | `GetDefaultEnigmaFontID(short)` |
| `0x100274a48` | 152 | C++ function | hidden | `IsDefaultEnigmaFont(FinUString const&)` |
| `0x100274ae0` | 1,084 | C++ function | hidden | `SetupFinaleFonts()` |
| `0x100274f1c` | 640 | C++ function | hidden | `GetPercAndTabFontIDsForMusicFont(short, short&, short&, short, short&)` |
| `0x10027519c` | 140 | constructor | hidden | `StFontState::StFontState(short, short, unsigned short)` |
| `0x100275228` | 4 | constructor | hidden | `StFontState::StFontState(short, short, unsigned short)` |
| `0x10027522c` | 72 | destructor | hidden | `StFontState::~StFontState()` |
| `0x100275274` | 4 | destructor | hidden | `StFontState::~StFontState()` |
| `0x100275278` | 168 | C++ function | hidden | `BuildSymbolList(short, bool, bool, std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>&)` |
| `0x100275320` | 1,044 | C++ function | hidden | `BuildSymbolList(FinUString const&, bool, bool, bool, std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>&)` |
| `0x100275734` | 40,548 | method | hidden | `FinaleTestBuildSymbolListTest::run(TestResult&)` |
| `0x10027f598` | 108 | constructor | hidden | `FinaleTestBuildSymbolListTest::FinaleTestBuildSymbolListTest()` |
| `0x10027f604` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10027f64c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10027f678` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10027f688` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10027f698` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10027f6a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10027f6a8` | 580 | static initializer | file-local | `__GLOBAL__sub_I_EFONT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0bdf0` | 36 | cold clone | file-local | `ENIGMAFONT::ENIGMAFONT(EFONTIDX) (.cold.1)`<br>part of `0x10027246c` |
| `0x100b0be14` | 36 | cold clone | file-local | `ENIGMAFONT::GetEnigmaFontSpec(EFONTIDX) (.cold.1)`<br>part of `0x10027250c` |
| `0x100b0be38` | 36 | cold clone | file-local | `ENIGMAFONT::SetEnigmaFontSpec(EFONTIDX) const (.cold.1)`<br>part of `0x1002725a4` |
| `0x100b0be5c` | 36 | cold clone | file-local | `SetEnigmaFont(EFONTIDX, short, short, unsigned short) (.cold.1)`<br>part of `0x1002742cc` |
| `0x100b0be80` | 36 | cold clone | file-local | `SetupFinaleFonts() (.cold.1)`<br>part of `0x100274ae0` |
