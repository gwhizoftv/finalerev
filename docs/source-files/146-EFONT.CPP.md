# EFONT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 146 of 635 · previous: [MultiStaffGroupIDMarkup.cpp](145-MultiStaffGroupIDMarkup.cpp.md) · next: [MarkupMaps.cpp](147-MarkupMaps.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10027246c` |
| End (exclusive) | `0x10027f8ec` |
| Bytes | 54,400 |
| Functions | 85 (85 names) |
| Static initializer | `__GLOBAL__sub_I_EFONT.CPP` at `0x10027f6a8`, 580 bytes |
| Types | static initializer 1, constructor 5, destructor 2, method 55, C++ function 16, C function 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 90 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 77, file-local 8 |
| Main owners | `EFONTINFO` 45, (unqualified) 21, `ENIGMAFONT` 11, `StFontState` 4, `FinaleTestBuildSymbolListTest` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 81, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 21, function-local static 2, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 468 more |
| Exception tables | 29 (6,772 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10027246c` | 156 | constructor | hidden | `ENIGMAFONT::ENIGMAFONT(EFONTIDX)` | none (constructor) | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272508` | 4 | constructor | hidden | `ENIGMAFONT::ENIGMAFONT(EFONTIDX)` | none (constructor) | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027250c` | 152 | method | hidden | `ENIGMAFONT::GetEnigmaFontSpec(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002725a4` | 136 | method | hidden | `ENIGMAFONT::SetEnigmaFontSpec(EFONTIDX) const` | — | 1. `EFONTIDX`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027262c` | 132 | method | hidden | `ENIGMAFONT::ReadLibData(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002726b0` | 120 | method | hidden | `ENIGMAFONT::WriteLibData(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272728` | 44 | method | hidden | `ENIGMAFONT::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272754` | 156 | method | hidden | `ENIGMAFONT::ReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002727f0` | 224 | method | hidden | `ENIGMAFONT::ScaleFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002728d0` | 300 | method | hidden | `ENIGMAFONT::GetEnigmaFontDescription(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002729fc` | 160 | method | hidden | `EFONTINFO::GetEnigmaFontName(short, FinUString&, edb::OtherRecClassicMgr const*)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `edb::OtherRecClassicMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272a9c` | 188 | C++ function | hidden | `BuildFontSizeString(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272b58` | 236 | C++ function | hidden | `BuildFontEfxString(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272c44` | 704 | method | hidden | `ENIGMAFONT::GetEnigmaFontDescription(TEXT_STYLE_MASK const&) const` | — | 1. `TEXT_STYLE_MASK const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f04` | 68 | method | hidden | `EFONTINFO::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f48` | 36 | method | hidden | `EFONTINFO::LoadEnigmaFontInfo(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f6c` | 24 | method | hidden | `EFONTINFO::LoadEnigmaFontInfo(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f84` | 16 | method | hidden | `EFONTINFO::ExistEnigmaFontInfo(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272f94` | 40 | method | hidden | `EFONTINFO::GetNewEnigmaFontID(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272fbc` | 40 | method | hidden | `EFONTINFO::SetEnigmaFontName(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272fe4` | 8 | method | hidden | `EFONTINFO::GetECharSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272fec` | 8 | method | hidden | `EFONTINFO::SetECharSet(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272ff4` | 8 | method | hidden | `EFONTINFO::GetOSCharSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272ffc` | 184 | C++ function | hidden | `ECharSetToOS(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730b4` | 12 | method | hidden | `EFONTINFO::GetOSBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730c0` | 16 | method | hidden | `EFONTINFO::SetOSBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730d0` | 12 | method | hidden | `EFONTINFO::GetECharSetVal() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730dc` | 12 | method | hidden | `EFONTINFO::GetWinCharSetVal() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730e8` | 12 | method | hidden | `EFONTINFO::GetMacCharSetVal() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002730f4` | 16 | method | hidden | `EFONTINFO::SetMacCharSetVal(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273104` | 16 | method | hidden | `EFONTINFO::SetECharSetVal(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273114` | 16 | method | hidden | `EFONTINFO::SetWinCharSetVal(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273124` | 292 | method | hidden | `EFONTINFO::MatchEnigmaFontNameAndCharSet(FinUString const&, unsigned short, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273248` | 112 | method | hidden | `EFONTINFO::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002732b8` | 84 | method | hidden | `EFONTINFO::DeleteEnigmaFontAndFromMacMenu(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027330c` | 252 | method | hidden | `EFONTINFO::AddEnigmaFont(FinUString const&, short) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273408` | 128 | method | hidden | `EFONTINFO::SaveEnigmaFontInfoAndName(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273488` | 548 | C++ function | hidden | `CheckAndConvertEngraverFontNameIfNecessary(FinUString&, bool)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002736ac` | 96 | method | hidden | `EFONTINFO::GetEnigmaFontInfo(short, FinUString&)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027370c` | 92 | method | hidden | `EFONTINFO::GetOSFontInfo(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273768` | 96 | C++ function | hidden | `OSToECharSet(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002737c8` | 216 | method | hidden | `EFONTINFO::CreateMissingFontInfo(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002738a0` | 144 | method | hidden | `EFONTINFO::ReplaceEnigmaFontInfo(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273930` | 260 | method | hidden | `EFONTINFO::ReplaceLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273a34` | 200 | method | hidden | `EFONTINFO::SearchLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273afc` | 132 | method | hidden | `EFONTINFO::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273b80` | 4 | method | hidden | `EFONTINFO::CanDeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273b84` | 196 | method | hidden | `EFONTINFO::DeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273c48` | 96 | method | hidden | `EFONTINFO::SweepBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273ca8` | 640 | method | hidden | `EFONTINFO::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100273f28` | 584 | method | hidden | `EFONTINFO::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274170` | 100 | method | hidden | `EFONTINFO::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002741d4` | 48 | method | hidden | `EFONTINFO::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274204` | 100 | method | hidden | `EFONTINFO::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274268` | 100 | method | hidden | `EFONTINFO::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002742cc` | 144 | C++ function | hidden | `SetEnigmaFont(EFONTIDX, short, short, unsigned short)` | — | 1. `EFONTIDX`<br>2. `short`<br>3. `short`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027435c` | 44 | method | hidden | `EFONTINFO::HighestEnigmaFontID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274388` | 104 | method | hidden | `EFONTINFO::CountEnigmaFontNameMatches(FinUString const&, short&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002743f0` | 212 | method | hidden | `EFONTINFO::MatchEnigmaFontName(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002744c4` | 248 | method | hidden | `EFONTINFO::AddEnigmaFontMatchName(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002745bc` | 64 | method | hidden | `EFONTINFO::AddEnigmaFontMatchNameOSCharSet(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002745fc` | 112 | method | hidden | `EFONTINFO::GetNonZeroFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027466c` | 132 | C++ function | hidden | `GetEFXName(EFXName, FinUString&)` | — | 1. `EFXName`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002746f0` | 148 | C++ function | hidden | `GetEFXToken(EFXName, FinUString&)` | — | 1. `EFXName`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274784` | 144 | C++ function | hidden | `GetEFXToken(EFXName, FinString&)` | — | 1. `EFXName`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274814` | 356 | C++ function | hidden | `SetDefaultEnigmaFonts(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274978` | 208 | C++ function | file-local | `GetDefaultEnigmaFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274a48` | 152 | C++ function | hidden | `IsDefaultEnigmaFont(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274ae0` | 1,084 | C++ function | hidden | `SetupFinaleFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100274f1c` | 640 | C++ function | hidden | `GetPercAndTabFontIDsForMusicFont(short, short&, short&, short, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&`<br>4. `short`<br>5. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027519c` | 140 | constructor | hidden | `StFontState::StFontState(short, short, unsigned short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100275228` | 4 | constructor | hidden | `StFontState::StFontState(short, short, unsigned short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027522c` | 72 | destructor | hidden | `StFontState::~StFontState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100275274` | 4 | destructor | hidden | `StFontState::~StFontState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100275278` | 168 | C++ function | hidden | `BuildSymbolList(short, bool, bool, std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>&)` | — | 1. `short`<br>2. `bool`<br>3. `bool`<br>4. `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100275320` | 1,044 | C++ function | hidden | `BuildSymbolList(FinUString const&, bool, bool, bool, std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100275734` | 40,548 | method | hidden | `FinaleTestBuildSymbolListTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027f598` | 108 | constructor | hidden | `FinaleTestBuildSymbolListTest::FinaleTestBuildSymbolListTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027f604` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10027f64c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10027f678` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027f688` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027f698` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027f6a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027f6a8` | 580 | static initializer | file-local | `__GLOBAL__sub_I_EFONT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:146` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0bdf0` | 36 | cold clone | file-local | `ENIGMAFONT::ENIGMAFONT(EFONTIDX) (.cold.1)`<br>part of `0x10027246c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10027246c; range-inference:146` |
| `0x100b0be14` | 36 | cold clone | file-local | `ENIGMAFONT::GetEnigmaFontSpec(EFONTIDX) (.cold.1)`<br>part of `0x10027250c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10027250c; range-inference:146` |
| `0x100b0be38` | 36 | cold clone | file-local | `ENIGMAFONT::SetEnigmaFontSpec(EFONTIDX) const (.cold.1)`<br>part of `0x1002725a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002725a4; range-inference:146` |
| `0x100b0be5c` | 36 | cold clone | file-local | `SetEnigmaFont(EFONTIDX, short, short, unsigned short) (.cold.1)`<br>part of `0x1002742cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002742cc; range-inference:146` |
| `0x100b0be80` | 36 | cold clone | file-local | `SetupFinaleFonts() (.cold.1)`<br>part of `0x100274ae0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100274ae0; range-inference:146` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285bd44` | ≤ 36 | `__TEXT,__const` | function-local static | file-local | `GetEFXName(EFXName, FinUString&)::efxStrIDs` | static in `GetEFXName(EFXName, FinUString&)` | 1 function (`GetEFXName`) |  |
| `0x1028dc400` | ≤ 72 | `__DATA_CONST,__const` | function-local static | file-local | `GetEFXToken(EFXName, FinUString&)::efxTokens` | static in `GetEFXToken(EFXName, FinUString&)` | 1 function (`GetEFXToken`) | 7 pointers: +0x0 string `plain`; +0x8 string `bold`; +0x10 string `italic`; … 4 more |
| `0x1028dc448` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestBuildSymbolListTest` | used by code in this file only | 1 function (`FinaleTestBuildSymbolListTest::FinaleTestBuildSymbolListTest`) | 1 group, 3 slots; see Classes |
| `0x1029ea6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea7a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea7c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea7d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea7e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea7f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFONT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbdf68` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestBuildSymbolListInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EFONT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTestBuildSymbolListTest`

Vtable `0x1028dc448`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestBuildSymbolListTest::run(TestResult&)` | [146](146-EFONT.CPP.md) |

</details>
