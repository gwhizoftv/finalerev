# TextEncoding.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 148 of 635 · previous: [MarkupMaps.cpp](147-MarkupMaps.cpp.md) · next: [CategoryDesignerDlg.cpp](149-CategoryDesignerDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10029ce64` |
| End (exclusive) | `0x1002bdc44` |
| Bytes | 134,624 |
| Functions | 487 (527 names) |
| Static initializer | `__GLOBAL__sub_I_TextEncoding.cpp` at `0x1002bb52c`, 10,008 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 17, destructor 17, method 297, operator 3, qualified function 1, C++ function 45, C function 8, thunk 6, template instantiation 3, library 88 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 24, [Finale](../THIRD-PARTY.md#finale) 508 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 446, file-local 41 |
| Main owners | `MusicSymbolOptions` 131, (unqualified) 55, `ENCODETEXT_SMUFL` 37, `FlagOptions` 32, `ENCODETEXT_DATA` 25 |
| Cold parts at the end of the code | 43 (1,592 bytes) |
| Signatures | parameter types for 479, return types for 73; see [record layouts](record-layouts.md) |
| Data placed here | 142 objects: file-local static 35, function-local static 9, global 10, guard variable 5, qualified variable 3, typeinfo 28, typeinfo name 29, vtable 23 |
| Data bytes | 4,887 exact, plus at most 1,140 more |
| Exception tables | 124 (7,848 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10029ce64` | 108 | constructor | hidden | `fcdlg::FCBarlinesOptionsPage::FCBarlinesOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029ced0` | 348 | method | hidden | `fcdlg::FCBarlinesOptionsPage::LoadBarlinesSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d02c` | 4 | constructor | hidden | `fcdlg::FCBarlinesOptionsPage::FCBarlinesOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d030` | 56 | destructor | hidden | `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d068` | 4 | destructor | hidden | `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d06c` | 20 | destructor | hidden | `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d080` | 4 | method | hidden | `fcdlg::FCBarlinesOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d084` | 152 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d11c` | 4 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d120` | 460 | method | hidden | `fcdlg::FCBarlinesOptionsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d2ec` | 36 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d310` | 468 | method | hidden | `fcdlg::FCBarlinesOptionsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d4e4` | 24 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d4fc` | 440 | method | hidden | `fcdlg::FCBarlinesOptionsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d6b4` | 4 | method | hidden | `fcdlg::FCBarlinesOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d6b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d6c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d6d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d6e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d6e8` | 40 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::~set()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10029d710` | 180 | qualified function | hidden | `SMuFLConversionData::GetEvpuOffsets(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d7c4` | 124 | library | file-local | `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>::multimap(std::initializer_list<std::__1::pair<unsigned int const, SMuFLConversionData>>, std::__1::less<unsigned int> const&)` | — | 1. `std::initializer_list<std::__1::pair<unsigned int const, SMuFLConversionData>>`<br>2. `std::__1::less<unsigned int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10029d840` | 40 | library | file-local | `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>::~multimap()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10029d868` | 212 | method | hidden | `ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029d93c` | 880 | method | hidden | `ENCODETEXT_SMUFL::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)` | — | 1. `short`<br>2. `unsigned int`<br>3. `TextContext`<br>4. `SMuFLConversionData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dcac` | 140 | method | hidden | `ENCODETEXT_SMUFL::FontMatchesSearchFont(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dd38` | 60 | method | hidden | `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType)` | — | 1. `TextType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dd74` | 72 | method | hidden | `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType, SMuFLConversionData const&)` | — | 1. `TextType`<br>2. `SMuFLConversionData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029ddbc` | 60 | method | hidden | `ENCODETEXT_SMUFL::DoClearMetrics(TextType)` | — | 1. `TextType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029ddf8` | 60 | method | hidden | `ENCODETEXT_SMUFL::DoClearMetrics(TextType, SMuFLConversionData const&)` | — | 1. `TextType`<br>2. `SMuFLConversionData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029de34` | 384 | constructor | hidden | `ENCODETEXT_DATA_BASE::ENCODETEXT_DATA_BASE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029dfb4` | 340 | method | hidden | `ENCODETEXT_DATA_BASE::ResetTotalsAndItemsToEncode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e108` | 100 | template instantiation | hidden | `EnumIterator<TextType>::end()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e16c` | 80 | operator | hidden | `EnumIterator<TextType>::operator++()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e1bc` | 296 | method | hidden | `ENCODETEXT_DATA_BASE::CalcTotals(int&, int&, int&, int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>3. `int&`<br>4. `int&`<br>5. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e2e4` | 84 | library | hidden | `std::__1::map<TextType, int, std::__1::less<TextType>, std::__1::allocator<std::__1::pair<TextType const, int>>>::at(TextType const&) const` | — | 1. `TextType const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10029e338` | 1,048 | constructor | hidden | `ENCODETEXT_DATA::ENCODETEXT_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e750` | 124 | destructor | hidden | `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e7cc` | 4 | constructor | hidden | `ENCODETEXT_DATA::ENCODETEXT_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e7d0` | 448 | method | hidden | `ENCODETEXT_DATA::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | — | 1. `TEXT_ENCODING`<br>2. `TextType`<br>3. `TextContext`<br>4. `short`<br>5. `unsigned int&`<br>6. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029e990` | 1,128 | C++ function | hidden | `CharEncode(short, char const*, FinString&, TEXT_ENCODING, TEXT_ENCODING, CharEncodeData*)` | — | 1. `short`<br>2. `char const*`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `TEXT_ENCODING`<br>5. `TEXT_ENCODING`<br>6. `CharEncodeData*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029edf8` | 252 | C++ function | file-local | `PostCharEncode(ENCODETEXT_DATA&, FinString const&)` | — | 1. `ENCODETEXT_DATA&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029eef4` | 384 | constructor | hidden | `ENCODETEXT_SMUFL::ENCODETEXT_SMUFL()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f074` | 208 | method | hidden | `ENCODETEXT_SMUFL::CalcAlternateSearchFontID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f144` | 292 | method | hidden | `ENCODETEXT_SMUFL::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | — | 1. `TEXT_ENCODING`<br>2. `TextType`<br>3. `TextContext`<br>4. `short`<br>5. `unsigned int&`<br>6. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f268` | 848 | method | hidden | `ENCODETEXT_SMUFL::CharEncodeToSMuFL(short, FinUString const&, FinUString&, TextContext, bool*, std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>*)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `TextContext`<br>5. `bool*`<br>6. `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f5b8` | 88 | method | hidden | `FCMacMenu::AppendItem(int, FinString const&)` | — | 1. `int`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f610` | 756 | C++ function | hidden | `GetTextTypeDescription(TextType)` | — | 1. `TextType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f904` | 12 | C++ function | hidden | `GetCharEncodeOption_AutoConvert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f910` | 12 | C++ function | hidden | `SetCharEncodeOption_AutoConvert(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f91c` | 12 | C++ function | hidden | `GetCharEncodeOption_ShowStatusDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f928` | 12 | C++ function | hidden | `SetCharEncodeOption_ShowStatusDialog(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f934` | 12 | C++ function | hidden | `GetSyncToSymbolFontsFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f940` | 12 | C++ function | hidden | `SetSyncToSymbolFontsFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029f94c` | 228 | C++ function | file-local | `DoEncodeText(TEXT_ENCODING, EnigmaFileHeader&, short, TEXT_ENCODING)` | — | 1. `TEXT_ENCODING`<br>2. `EnigmaFileHeader&`<br>3. `short`<br>4. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10029fa30` | 3,388 | C++ function | hidden | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, bool)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a076c` | 132 | C++ function | hidden | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, ENCODETEXT_SMUFL::Metrics, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENCODETEXT_SMUFL::Metrics`<br>4. `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a07f0` | 600 | C++ function | hidden | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, ENCODETEXT_SMUFL::Metrics, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&, ENCODETEXT_SMUFL&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENCODETEXT_SMUFL::Metrics`<br>4. `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `ENCODETEXT_SMUFL&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a0a48` | 4 | destructor | hidden | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a0a4c` | 2,676 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeText(TEXT_ENCODING, EnigmaFileHeader&)` | — | 1. `TEXT_ENCODING`<br>2. `EnigmaFileHeader&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a14c0` | 316 | C++ function | hidden | `DataCheck_EncodeText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a15fc` | 4 | destructor | hidden | `ENCODETEXT_DATA::~ENCODETEXT_DATA()`<br>also `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a1600` | 300 | C++ function | hidden | `PreflightEncodeText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a172c` | 48 | C++ function | hidden | `TextEncodingServicesAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a175c` | 48 | C++ function | hidden | `StartTextEncoding()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a178c` | 48 | C++ function | hidden | `EndTextEncoding()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a17bc` | 212 | method | hidden | `ENCODETEXT_DATA::EncodeFileInfoStrings(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a1890` | 1,008 | method | hidden | `ENCODETEXT_DATA::EncodeFileInfoString(TEXT_ENCODING, short)` | — | 1. `TEXT_ENCODING`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a1c80` | 288 | method | hidden | `ENCODETEXT_DATA::GetEFontIDForFileInfoString(TEXT_ENCODING, short)` | — | 1. `TEXT_ENCODING`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a1da0` | 628 | C++ function | hidden | `CharEncodeToUnicodeWithInserts(char const*, short, TEXT_ENCODING, FinUString&, bool)` | — | 1. `char const*`<br>2. `short`<br>3. `TEXT_ENCODING`<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a2014` | 856 | C++ function | hidden | `CharEncodeToUnicode(char const*, short, TEXT_ENCODING, FinUString&, bool)` | — | 1. `char const*`<br>2. `short`<br>3. `TEXT_ENCODING`<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a236c` | 8 | C++ function | hidden | `GetEFontIDForNoFontStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a2374` | 48 | method | hidden | `ENCODETEXT_DATA::PrepareForEncodeText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a23a4` | 868 | method | hidden | `ENCODETEXT_SMUFL::BuildLegacyToSMuFLMapWithData(FinUString const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a2708` | 2,704 | C++ function | hidden | `BuildLegacyToSMuFLMapWithDataFrom_fontInfoStream_json(std::__1::basic_istream<char, std::__1::char_traits<char>>&, bool, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>&`<br>2. `bool`<br>3. `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3198` | 956 | method | hidden | `ENCODETEXT_SMUFL::PrepareForEncodeText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3554` | 212 | library | file-local | `std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>::pair<short const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&, false>(short const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` | — | 1. `short const&`<br>2. `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002a3628` | 176 | method | hidden | `ENCODETEXT_DATA_BASE::DoCharEncodeStatusDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a36d8` | 8 | method | hidden | `StaffStyle::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` | — | 1. `TEXT_ENCODING`<br>2. `ENCODETEXT_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a36e0` | 116 | C++ function | hidden | `IsMacSymbolFont(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3754` | 420 | C++ function | hidden | `IsMacSymbolFont(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a38f8` | 220 | C++ function | hidden | `CharEncodeToUnicode(char, short)` | — | 1. `char`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a39d4` | 216 | C++ function | hidden | `CharEncodeEnigma(EENCODING, char const*, FinUString&)` | — | 1. `EENCODING`<br>2. `char const*`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3aac` | 128 | C++ function | file-local | `GetECodePage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3b2c` | 396 | C++ function | hidden | `CharEncodeMac(unsigned int, unsigned int, char const*, FinString&)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `char const*`<br>4. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3cb8` | 192 | C++ function | hidden | `CharEncodeFromUnicode(unsigned short const*, short, FinString&)` | — | 1. `unsigned short const*`<br>2. `short`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3d78` | 396 | C++ function | hidden | `CharEncodeFromUnicode(unsigned char const*, short, FinString&)` | — | 1. `unsigned char const*`<br>2. `short`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a3f04` | 400 | C++ function | hidden | `CharEncodeFromUnicode(unsigned int, short)` | — | 1. `unsigned int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a4094` | 44 | library | hidden | `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::resize(unsigned long, std::__1::pair<int, int> const&)` | — | 1. `unsigned long`<br>2. `std::__1::pair<int, int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002a40c0` | 480 | library | hidden | `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::insert(std::__1::__wrap_iter<std::__1::pair<int, int> const*>, std::__1::pair<int, int>&&)` | — | 1. `std::__1::__wrap_iter<std::__1::pair<int, int> const*>`<br>2. `std::__1::pair<int, int>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002a42a0` | 1,620 | C++ function | hidden | `CharEncodeEnigma(EENCODING, EENCODING, char const*, FinString&)` | — | 1. `EENCODING`<br>2. `EENCODING`<br>3. `char const*`<br>4. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a48f4` | 276 | C++ function | file-local | `GetTextEncodingFromEFontID(short, unsigned int, bool&)` | — | 1. `short`<br>2. `unsigned int`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a4a08` | 596 | C++ function | file-local | `CharEncodeTString(unsigned int, TString const&, FinString&)` | — | 1. `unsigned int`<br>2. `TString const&`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a4c5c` | 1,108 | method | hidden | `ENCODETEXT_DATA_BASE::Call(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a50b0` | 4 | destructor | hidden | `CharEncodeException::~CharEncodeException()`<br>also `DialogControllerBadKeyException::~DialogControllerBadKeyException()`<br>also `DialogControllerNoScopeAddedException::~DialogControllerNoScopeAddedException()`<br>also `boost::property_tree::detail::rapidxml::parse_error::~parse_error()` | none (destructor) | none | [Boost](../THIRD-PARTY.md#boost), [Finale](../THIRD-PARTY.md#finale) | `boost-corroborated-definition; range-inference:148; folded/shared-origins` |
| `0x1002a50b4` | 68 | destructor | hidden | `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a50f8` | 760 | method | hidden | `ENCODETEXT_DATA::EncodeTextExpressions(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a53f0` | 748 | method | hidden | `ENCODETEXT_DATA::EncodeShapeExpressionText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a56dc` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeRepeatText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a56e0` | 956 | method | hidden | `ENCODETEXT_SMUFL::EncodeRepeatText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a5a9c` | 812 | method | hidden | `ENCODETEXT_DATA::EncodePlaybackRouteNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a5dc8` | 144 | method | hidden | `ENCODETEXT_DATA::EncodeStaffStyleNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a5e58` | 732 | method | hidden | `ENCODETEXT_DATA::EncodeDrumLibraryNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a6134` | 2,100 | method | hidden | `ENCODETEXT_DATA::EncodeStaffListNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a6968` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFileInfoHeader(EnigmaFileHeader&, TEXT_ENCODING)` | — | 1. `EnigmaFileHeader&`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a696c` | 1,364 | method | hidden | `ENCODETEXT_DATA::EncodeShapeText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a6ec0` | 1,888 | method | hidden | `ENCODETEXT_SMUFL::EncodeShapeText(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a7620` | 1,192 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a7ac8` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeMeasureNumbers(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a7acc` | 1,768 | method | hidden | `ENCODETEXT_SMUFL::EncodeMeasureNumbers(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a81b4` | 544 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a83d4` | 300 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8500` | 736 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a87e0` | 752 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8ad0` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeKeySymList(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8ad4` | 744 | method | hidden | `ENCODETEXT_SMUFL::EncodeKeySymList(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8dbc` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFretInstNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8dc0` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFretStyleNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a8dc4` | 604 | method | hidden | `ENCODETEXT_SMUFL::EncodeFretStyleNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9020` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFretGroupNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9024` | 2,964 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9bb8` | 400 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_StemConnections(StemOptions&, int)` | — | 1. `StemOptions&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9d48` | 536 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_ClefOptions(ClefOptions&, short)` | — | 1. `ClefOptions&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002a9f60` | 416 | method | hidden | `MusicSymbolOptions::EncodeToSMuFL(ENCODETEXT_SMUFL&, FontOptions const&)` | — | 1. `ENCODETEXT_SMUFL&`<br>2. `FontOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aa100` | 1,080 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | — | 1. `MusicSymbolOptions&`<br>2. `MusicSymbolOptions&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aa538` | 916 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | — | 1. `MusicSymbolOptions&`<br>2. `MusicSymbolOptions&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aa8cc` | 864 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | — | 1. `MusicSymbolOptions&`<br>2. `MusicSymbolOptions&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aac2c` | 756 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | — | 1. `MusicSymbolOptions&`<br>2. `MusicSymbolOptions&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aaf20` | 824 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | — | 1. `MusicSymbolOptions&`<br>2. `MusicSymbolOptions&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab258` | 352 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab3b8` | 580 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab5fc` | 368 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab76c` | 264 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab874` | 244 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&)` | — | 1. `MusicSymbolOptions&`<br>2. `MusicSymbolOptions&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab968` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadQuarter() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab970` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadQuarter(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab978` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadHalf() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab980` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadHalf(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab988` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadWhole() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab990` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadWhole(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab998` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadDblWhole() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9a0` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadDblWhole(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9a8` | 8 | method | hidden | `MusicSymbolOptions::GetQuarterSlash() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9b0` | 8 | method | hidden | `MusicSymbolOptions::SetQuarterSlash(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9b8` | 8 | method | hidden | `MusicSymbolOptions::GetHalfSlash() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9c0` | 8 | method | hidden | `MusicSymbolOptions::SetHalfSlash(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9c8` | 8 | method | hidden | `MusicSymbolOptions::GetWholeSlash() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9d0` | 8 | method | hidden | `MusicSymbolOptions::SetWholeSlash(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9d8` | 8 | method | hidden | `MusicSymbolOptions::GetDblWholeSlash() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9e0` | 8 | method | hidden | `MusicSymbolOptions::SetDblWholeSlash(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9e8` | 8 | method | hidden | `MusicSymbolOptions::GetNatural() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9f0` | 8 | method | hidden | `MusicSymbolOptions::SetNatural(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9f8` | 8 | method | hidden | `MusicSymbolOptions::GetFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba00` | 8 | method | hidden | `MusicSymbolOptions::SetFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba08` | 8 | method | hidden | `MusicSymbolOptions::GetSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba10` | 8 | method | hidden | `MusicSymbolOptions::SetSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba18` | 8 | method | hidden | `MusicSymbolOptions::GetDblFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba20` | 8 | method | hidden | `MusicSymbolOptions::SetDblFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba28` | 8 | method | hidden | `MusicSymbolOptions::GetDblSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba30` | 8 | method | hidden | `MusicSymbolOptions::SetDblSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba38` | 8 | method | hidden | `MusicSymbolOptions::GetParenNatural() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba40` | 8 | method | hidden | `MusicSymbolOptions::SetParenNatural(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba48` | 8 | method | hidden | `MusicSymbolOptions::GetParenFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba50` | 8 | method | hidden | `MusicSymbolOptions::SetParenFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba58` | 8 | method | hidden | `MusicSymbolOptions::GetParenSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba60` | 8 | method | hidden | `MusicSymbolOptions::SetParenSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba68` | 8 | method | hidden | `MusicSymbolOptions::GetParenDblFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba70` | 8 | method | hidden | `MusicSymbolOptions::SetParenDblFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba78` | 8 | method | hidden | `MusicSymbolOptions::GetParenDblSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba80` | 8 | method | hidden | `MusicSymbolOptions::SetParenDblSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba88` | 8 | method | hidden | `MusicSymbolOptions::GetChordNatural() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba90` | 8 | method | hidden | `MusicSymbolOptions::SetChordNatural(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba98` | 8 | method | hidden | `MusicSymbolOptions::GetChordFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaa0` | 8 | method | hidden | `MusicSymbolOptions::SetChordFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaa8` | 8 | method | hidden | `MusicSymbolOptions::GetChordSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abab0` | 8 | method | hidden | `MusicSymbolOptions::SetChordSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abab8` | 8 | method | hidden | `MusicSymbolOptions::GetChordDblFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abac0` | 8 | method | hidden | `MusicSymbolOptions::SetChordDblFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abac8` | 8 | method | hidden | `MusicSymbolOptions::GetChordDblSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abad0` | 8 | method | hidden | `MusicSymbolOptions::SetChordDblSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abad8` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigNatural() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abae0` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigNatural(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abae8` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaf0` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaf8` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb00` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb08` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigDblFlat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb10` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigDblFlat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb18` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigDblSharp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb20` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigDblSharp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb28` | 8 | method | hidden | `MusicSymbolOptions::GetRestLonga() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb30` | 8 | method | hidden | `MusicSymbolOptions::SetRestLonga(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb38` | 8 | method | hidden | `MusicSymbolOptions::GetRestDblWhole() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb40` | 8 | method | hidden | `MusicSymbolOptions::SetRestDblWhole(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb48` | 8 | method | hidden | `MusicSymbolOptions::GetRestWhole() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb50` | 8 | method | hidden | `MusicSymbolOptions::SetRestWhole(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb58` | 8 | method | hidden | `MusicSymbolOptions::GetRestHalf() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb60` | 8 | method | hidden | `MusicSymbolOptions::SetRestHalf(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb68` | 8 | method | hidden | `MusicSymbolOptions::GetRestQuarter() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb70` | 8 | method | hidden | `MusicSymbolOptions::SetRestQuarter(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb78` | 8 | method | hidden | `MusicSymbolOptions::GetRestEighth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb80` | 8 | method | hidden | `MusicSymbolOptions::SetRestEighth(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb88` | 8 | method | hidden | `MusicSymbolOptions::GetRest16th() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb90` | 8 | method | hidden | `MusicSymbolOptions::SetRest16th(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb98` | 8 | method | hidden | `MusicSymbolOptions::GetRest32nd() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abba0` | 8 | method | hidden | `MusicSymbolOptions::SetRest32nd(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abba8` | 8 | method | hidden | `MusicSymbolOptions::GetRest64th() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbb0` | 8 | method | hidden | `MusicSymbolOptions::SetRest64th(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbb8` | 8 | method | hidden | `MusicSymbolOptions::GetRest128th() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbc0` | 8 | method | hidden | `MusicSymbolOptions::SetRest128th(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbc8` | 8 | method | hidden | `MusicSymbolOptions::GetRestDefMeas() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbd0` | 8 | method | hidden | `MusicSymbolOptions::SetRestDefMeas(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbd8` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigPlus() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbe0` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigPlus(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbe8` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigPlusParts() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbf0` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigPlusParts(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbf8` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCommon() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc00` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCommon(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc08` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCut() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc10` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCut(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc18` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCommonParts() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc20` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCommonParts(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc28` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCutParts() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc30` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCutParts(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc38` | 8 | method | hidden | `MusicSymbolOptions::GetAugDot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc40` | 8 | method | hidden | `MusicSymbolOptions::SetAugDot(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc48` | 8 | method | hidden | `MusicSymbolOptions::GetForwardRepeatDot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc50` | 8 | method | hidden | `MusicSymbolOptions::SetForwardRepeatDot(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc58` | 8 | method | hidden | `MusicSymbolOptions::GetBackRepeatDot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc60` | 8 | method | hidden | `MusicSymbolOptions::SetBackRepeatDot(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc68` | 8 | method | hidden | `MusicSymbolOptions::GetOneBarRepeat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc70` | 8 | method | hidden | `MusicSymbolOptions::SetOneBarRepeat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc78` | 8 | method | hidden | `MusicSymbolOptions::GetTwoBarRepeat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc80` | 8 | method | hidden | `MusicSymbolOptions::SetTwoBarRepeat(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc88` | 8 | method | hidden | `MusicSymbolOptions::GetSlashBar() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc90` | 8 | method | hidden | `MusicSymbolOptions::SetSlashBar(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc98` | 8 | method | hidden | `MusicSymbolOptions::GetEightVaUp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abca0` | 8 | method | hidden | `MusicSymbolOptions::SetEightVaUp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abca8` | 8 | method | hidden | `MusicSymbolOptions::GetEightVbDown() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcb0` | 8 | method | hidden | `MusicSymbolOptions::SetEightVbDown(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcb8` | 8 | method | hidden | `MusicSymbolOptions::GetFifteenMaUp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcc0` | 8 | method | hidden | `MusicSymbolOptions::SetFifteenMaUp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcc8` | 8 | method | hidden | `MusicSymbolOptions::GetFifteenMbDown() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcd0` | 8 | method | hidden | `MusicSymbolOptions::SetFifteenMbDown(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcd8` | 8 | method | hidden | `MusicSymbolOptions::GetTrillChar() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abce0` | 8 | method | hidden | `MusicSymbolOptions::SetTrillChar(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abce8` | 8 | method | hidden | `MusicSymbolOptions::GetWiggleChar() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcf0` | 8 | method | hidden | `MusicSymbolOptions::SetWiggleChar(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcf8` | 8 | method | hidden | `MusicSymbolOptions::GetFlagUp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd00` | 8 | method | hidden | `MusicSymbolOptions::SetFlagUp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd08` | 8 | method | hidden | `MusicSymbolOptions::GetFlagDown() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd10` | 8 | method | hidden | `MusicSymbolOptions::SetFlagDown(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd18` | 8 | method | hidden | `MusicSymbolOptions::GetFlag16Up() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd20` | 8 | method | hidden | `MusicSymbolOptions::SetFlag16Up(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd28` | 8 | method | hidden | `MusicSymbolOptions::GetFlag16Down() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd30` | 8 | method | hidden | `MusicSymbolOptions::SetFlag16Down(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd38` | 8 | method | hidden | `MusicSymbolOptions::GetFlag2Up() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd40` | 8 | method | hidden | `MusicSymbolOptions::SetFlag2Up(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd48` | 8 | method | hidden | `MusicSymbolOptions::GetFlag2Down() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd50` | 8 | method | hidden | `MusicSymbolOptions::SetFlag2Down(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd58` | 8 | method | hidden | `MusicSymbolOptions::GetFlagStraightUp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd60` | 8 | method | hidden | `MusicSymbolOptions::SetFlagStraightUp(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd68` | 8 | method | hidden | `MusicSymbolOptions::GetFlagStraightDown() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd70` | 8 | method | hidden | `MusicSymbolOptions::SetFlagStraightDown(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd78` | 8 | method | hidden | `NoteRestOptions::GetDrop8thRest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd80` | 8 | method | hidden | `NoteRestOptions::SetDrop8thRest(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd88` | 8 | method | hidden | `NoteRestOptions::GetDrop16thRest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd90` | 8 | method | hidden | `NoteRestOptions::SetDrop16thRest(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd98` | 8 | method | hidden | `NoteRestOptions::GetDrop32ndRest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abda0` | 8 | method | hidden | `NoteRestOptions::SetDrop32ndRest(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abda8` | 8 | method | hidden | `NoteRestOptions::GetDrop64thRest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdb0` | 8 | method | hidden | `NoteRestOptions::SetDrop64thRest(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdb8` | 8 | method | hidden | `NoteRestOptions::GetDrop128thRest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdc0` | 8 | method | hidden | `NoteRestOptions::SetDrop128thRest(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdc8` | 8 | method | hidden | `FlagOptions::GetUpHAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdd0` | 8 | method | hidden | `FlagOptions::SetUpHAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdd8` | 8 | method | hidden | `FlagOptions::GetUpVAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abde0` | 8 | method | hidden | `FlagOptions::SetUpVAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abde8` | 8 | method | hidden | `FlagOptions::GetDownHAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdf0` | 8 | method | hidden | `FlagOptions::SetDownHAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abdf8` | 8 | method | hidden | `FlagOptions::GetDownVAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe00` | 8 | method | hidden | `FlagOptions::SetDownVAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe08` | 8 | method | hidden | `FlagOptions::GetUpHAdj2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe10` | 8 | method | hidden | `FlagOptions::SetUpHAdj2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe18` | 8 | method | hidden | `FlagOptions::GetUpVAdj2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe20` | 8 | method | hidden | `FlagOptions::SetUpVAdj2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe28` | 8 | method | hidden | `FlagOptions::GetDownHAdj2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe30` | 8 | method | hidden | `FlagOptions::SetDownHAdj2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe38` | 8 | method | hidden | `FlagOptions::GetDownVAdj2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe40` | 8 | method | hidden | `FlagOptions::SetDownVAdj2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe48` | 8 | method | hidden | `FlagOptions::GetUpHAdj16() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe50` | 8 | method | hidden | `FlagOptions::SetUpHAdj16(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe58` | 8 | method | hidden | `FlagOptions::GetUpVAdj16() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe60` | 8 | method | hidden | `FlagOptions::SetUpVAdj16(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe68` | 8 | method | hidden | `FlagOptions::GetDownHAdj16() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe70` | 8 | method | hidden | `FlagOptions::SetDownHAdj16(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe78` | 8 | method | hidden | `FlagOptions::GetDownVAdj16() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe80` | 8 | method | hidden | `FlagOptions::SetDownVAdj16(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe88` | 8 | method | hidden | `FlagOptions::GetStUpHAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe90` | 8 | method | hidden | `FlagOptions::SetStUpHAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abe98` | 8 | method | hidden | `FlagOptions::GetStUpVAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abea0` | 8 | method | hidden | `FlagOptions::SetStUpVAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abea8` | 8 | method | hidden | `FlagOptions::GetStDownHAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abeb0` | 8 | method | hidden | `FlagOptions::SetStDownHAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abeb8` | 8 | method | hidden | `FlagOptions::GetStDownVAdj() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abec0` | 8 | method | hidden | `FlagOptions::SetStDownVAdj(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abec8` | 8 | method | hidden | `RepeatOptions::GetForwardDotHPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abed0` | 8 | method | hidden | `RepeatOptions::SetForwardDotHPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abed8` | 8 | method | hidden | `RepeatOptions::GetUpperDotVPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abee0` | 8 | method | hidden | `RepeatOptions::SetUpperDotVPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abee8` | 8 | method | hidden | `RepeatOptions::GetLowerDotVPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abef0` | 8 | method | hidden | `RepeatOptions::SetLowerDotVPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abef8` | 8 | method | hidden | `RepeatOptions::GetBackwardDotHPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abf00` | 8 | method | hidden | `RepeatOptions::SetBackwardDotHPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abf08` | 376 | method | hidden | `ENCODETEXT_SMUFL::CalcLeftAndRightSideBearings(short, unsigned short, unsigned int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac080` | 628 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac2f4` | 772 | method | hidden | `ENCODETEXT_DATA::EncodeMarkingCategoryNames(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac5f8` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeLyricPunctuationString(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ac5fc` | 2,044 | method | hidden | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002acdf8` | 8 | method | hidden | `PercussionNoteInfo::GetClosedNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace00` | 8 | method | hidden | `PercussionNoteInfo::SetClosedNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace08` | 8 | method | hidden | `PercussionNoteInfo::GetHalfNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace10` | 8 | method | hidden | `PercussionNoteInfo::SetHalfNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace18` | 8 | method | hidden | `PercussionNoteInfo::GetWholeNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace20` | 8 | method | hidden | `PercussionNoteInfo::SetWholeNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace28` | 8 | method | hidden | `PercussionNoteInfo::GetDWholeNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace30` | 8 | method | hidden | `PercussionNoteInfo::SetDblWholeNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace38` | 196 | C++ function | file-local | `HasSearchFont(unsigned short, std::__1::multimap<unsigned short, short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, short>>>&, ENCODETEXT_SMUFL&)` | — | 1. `unsigned short`<br>2. `std::__1::multimap<unsigned short, short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, short>>>&`<br>3. `ENCODETEXT_SMUFL&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002acefc` | 3,404 | method | hidden | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc48` | 8 | method | hidden | `NoteShapes::GetQuarterNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc50` | 8 | method | hidden | `NoteShapes::SetQuarterNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc58` | 8 | method | hidden | `NoteShapes::GetHalfNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc60` | 8 | method | hidden | `NoteShapes::SetHalfNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc68` | 8 | method | hidden | `NoteShapes::GetWholeNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc70` | 8 | method | hidden | `NoteShapes::SetWholeNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc78` | 8 | method | hidden | `NoteShapes::GetDoubleWholeNoteHead() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc80` | 8 | method | hidden | `NoteShapes::SetDoubleWholeNoteHead(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc88` | 132 | operator | hidden | `FinVector<NoteShapes>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002add0c` | 112 | method | hidden | `NoteAlterMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` | — | 1. `TEXT_ENCODING`<br>2. `ENCODETEXT_DATA_BASE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002add7c` | 8 | method | hidden | `FCMacMenu::GetEMENU()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002add84` | 116 | constructor | hidden | `fcdlg::FCCharEncodeStatusDialog::FCCharEncodeStatusDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002addf8` | 4 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002addfc` | 8 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ade04` | 200 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adecc` | 1,704 | method | hidden | `FontEncodingResultsDlgTable::SetInitialCells()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ae574` | 52 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ae5a8` | 28 | C++ function | hidden | `GetMacSymFontFileIdentifier()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ae5c4` | 188 | C++ function | file-local | `LoadMacSymbolFontsFileName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ae680` | 240 | C++ function | hidden | `RestoreSymbolFontsFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ae770` | 652 | C++ function | file-local | `CreateTempDefaultSymbolFontsFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ae9fc` | 480 | C++ function | hidden | `SyncDocFontsWithSymbolFontsFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aebdc` | 264 | C++ function | file-local | `ReplaceECharSet(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aece4` | 380 | C++ function | hidden | `SyncUninterpEnigma(bool, bool, bool, bool&)` | — | 1. `bool`<br>2. `bool`<br>3. `bool`<br>4. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aee60` | 808 | method | hidden | `FinaleCreateTempDefaultSymbolFontsFileTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002af188` | 588 | method | hidden | `FinaleTextEncodingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002af3d4` | 540 | C++ function | hidden | `ConvertRawTextFromUnicode(FinUString const&, FinString&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002af5f0` | 508 | C++ function | hidden | `ConvertRawTextToUnicode(FinString const&, FinUString&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002af7ec` | 1,760 | method | hidden | `FinaleConvertRawTextTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002afecc` | 4 | method | hidden | `FinaleUnicodeToConsoleTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002afed0` | 4 | method | hidden | `FinaleTestBadUTF8Test::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002afed4` | 488 | method | hidden | `FinaleTextLimitsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b00bc` | 856 | method | hidden | `FinaleCFStringExperimentsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b0414` | 2,512 | method | hidden | `FinaleEncodingsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b0de4` | 360 | method | hidden | `FinaleLocalesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b0f4c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b0f74` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1010` | 232 | library | file-local | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b10f8` | 132 | C++ function | file-local | `string_to_int(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b117c` | 1,144 | method | hidden | `FinaleCompareInternalToExternalMaestroDataTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b15f4` | 272 | library | file-local | `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_istringstream(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1704` | 128 | library | hidden | `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1784` | 20 | destructor | hidden | `ENCODETEXT_DATA::~ENCODETEXT_DATA()`<br>also `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b1798` | 20 | destructor | hidden | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b17ac` | 16 | method | hidden | `ENCODETEXT_SMUFL::DoFontGroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b17bc` | 8 | method | hidden | `FCMacMenu::RelinquishOwnership()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b17c4` | 72 | destructor | hidden | `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b180c` | 28 | method | hidden | `UDlgTable::ColumnIsHierarchical(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b1828` | 128 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::set(std::initializer_list<FinUString>, std::__1::less<FinUString> const&)` | — | 1. `std::initializer_list<FinUString>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::less<FinUString> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b18a8` | 72 | library | file-local | `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>::pair<true, false>(FinUString const&, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b18f0` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, bool> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_hint_unique_key_args<FinUString, FinUString const&>(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, FinUString const&, FinUString const&)` | `std::__1::pair<std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1970` | 424 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1b18` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1b60` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1b8c` | 196 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::set(std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` | — | 1. `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1c50` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__emplace_hint_unique_key_args<FinUString, std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, FinUString const&, std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1ce0` | 424 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1e88` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__construct_node<std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&>(std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1eec` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1f48` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, FileString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FileString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FileString>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, FinUString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FinUString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FinUString>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b1fec` | 72 | library | hidden | `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>::pair(std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&)` | — | 1. `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2034` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b208c` | 68 | library | hidden | `unsigned long std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__erase_unique<FinUString>(FinUString const&)` | `unsigned long` | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b20d0` | 116 | library | hidden | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::find<FinUString>(FinUString const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<FinUString, FileString>, std::__1::__tree_node<std::__1::__value_type<FinUString, FileString>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinUString, FileString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FileString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FileString>>>::find<FinUString>(FinUString const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::find<FinUString>(FinUString const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::find<FinUString>(FinUString const&)` | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2144` | 164 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::erase(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>)` | — | 1. `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b21e8` | 80 | destructor | hidden | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2238` | 148 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__emplace_hint_multi<std::__1::pair<unsigned int const, SMuFLConversionData> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::pair<unsigned int const, SMuFLConversionData> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>`<br>2. `std::__1::pair<unsigned int const, SMuFLConversionData> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b22cc` | 312 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__find_leaf(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned int const&)` | — | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `unsigned int const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2404` | 20 | destructor | hidden | `CharEncodeException::~CharEncodeException()`<br>also `DialogControllerBadKeyException::~DialogControllerBadKeyException()`<br>also `DialogControllerNoScopeAddedException::~DialogControllerNoScopeAddedException()`<br>also `boost::property_tree::detail::rapidxml::parse_error::~parse_error()` | none (destructor) | none | [Boost](../THIRD-PARTY.md#boost), [Finale](../THIRD-PARTY.md#finale) | `boost-corroborated-definition; range-inference:148; folded/shared-origins` |
| `0x1002b2418` | 24 | destructor | hidden | `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2430` | 40 | destructor | hidden | `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2458` | 20 | method | hidden | `FontEncodingResultsDlgTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b246c` | 120 | method | hidden | `FontEncodingResultsDlgTable::SetInitialTitles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b24e4` | 112 | method | hidden | `FontEncodingResultsDlgTable::SetInitialOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2554` | 160 | operator | hidden | `FinVector<MeasRange>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b25f4` | 64 | destructor | hidden | `FinVector<MeasRange>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2634` | 64 | destructor | hidden | `FinVector<MeasRange>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2674` | 12 | template instantiation | hidden | `FinVector<MeasRange>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2680` | 60 | library | hidden | `std::__1::vector<MeasRange, std::__1::allocator<MeasRange>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b26bc` | 444 | library | hidden | `std::__1::vector<MeasRange, std::__1::allocator<MeasRange>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2878` | 140 | library | hidden | `std::__1::vector<MeasRange, std::__1::allocator<MeasRange>>::__swap_out_circular_buffer(std::__1::__split_buffer<MeasRange, std::__1::allocator<MeasRange>&>&)` | — | 1. `std::__1::__split_buffer<MeasRange, std::__1::allocator<MeasRange>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2904` | 120 | library | hidden | `std::__1::__split_buffer<MeasRange, std::__1::allocator<MeasRange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MeasRange>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MeasRange>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b297c` | 160 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_multi<short, short const&>(short&&, short const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_multi<unsigned short, short const&>(unsigned short&&, short const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>` | 1. `short&&`<br>2. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2a1c` | 160 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_multi<int, short>(int&&, short&&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>` | 1. `int&&`<br>2. `short&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2abc` | 108 | constructor | hidden | `FinaleCreateTempDefaultSymbolFontsFileTest::FinaleCreateTempDefaultSymbolFontsFileTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2b28` | 108 | constructor | hidden | `FinaleTextEncodingTest::FinaleTextEncodingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2b94` | 108 | constructor | hidden | `FinaleConvertRawTextTest::FinaleConvertRawTextTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2c00` | 108 | constructor | hidden | `FinaleUnicodeToConsoleTest::FinaleUnicodeToConsoleTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2c6c` | 108 | constructor | hidden | `FinaleTestBadUTF8Test::FinaleTestBadUTF8Test()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2cd8` | 108 | constructor | hidden | `FinaleTextLimitsTest::FinaleTextLimitsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2d44` | 108 | constructor | hidden | `FinaleCFStringExperimentsTest::FinaleCFStringExperimentsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2db0` | 108 | constructor | hidden | `FinaleEncodingsTest::FinaleEncodingsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2e1c` | 108 | constructor | hidden | `FinaleLocalesTest::FinaleLocalesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2e88` | 108 | constructor | hidden | `FinaleCompareInternalToExternalMaestroDataTest::FinaleCompareInternalToExternalMaestroDataTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2ef4` | 140 | thunk | hidden | `virtual thunk to std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b2f80` | 128 | library | hidden | `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3000` | 148 | thunk | hidden | `virtual thunk to std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3094` | 244 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__count_multi<unsigned int>(unsigned int const&) const` | `unsigned long` | 1. `unsigned int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3188` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__equal_range_multi<unsigned int>(unsigned int const&) const`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__equal_range_multi<unsigned int>(unsigned int const&)` | `std::__1::pair<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>>` | 1. `unsigned int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b321c` | 100 | template instantiation | hidden | `EnumIterator<TextType>::beforeBegin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b3280` | 204 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__map_value_compare<AccidentalType, std::__1::__value_type<AccidentalType, unsigned int>, std::__1::less<AccidentalType>, true>, std::__1::allocator<std::__1::__value_type<AccidentalType, unsigned int>>>::__emplace_unique_key_args<AccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType const&>, std::__1::tuple<>>(AccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__map_value_compare<AccidentalType, std::__1::__value_type<AccidentalType, unsigned int>, std::__1::less<AccidentalType>, true>, std::__1::allocator<std::__1::__value_type<AccidentalType, unsigned int>>>::__emplace_unique_key_args<AccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType&&>, std::__1::tuple<>>(AccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AltNoteType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__map_value_compare<AltNoteType, std::__1::__value_type<AltNoteType, unsigned int>, std::__1::less<AltNoteType>, true>, std::__1::allocator<std::__1::__value_type<AltNoteType, unsigned int>>>::__emplace_unique_key_args<AltNoteType, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType const&>, std::__1::tuple<>>(AltNoteType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AltNoteType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__map_value_compare<AltNoteType, std::__1::__value_type<AltNoteType, unsigned int>, std::__1::less<AltNoteType>, true>, std::__1::allocator<std::__1::__value_type<AltNoteType, unsigned int>>>::__emplace_unique_key_args<AltNoteType, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType&&>, std::__1::tuple<>>(AltNoteType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<ChordAccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__map_value_compare<ChordAccidentalType, std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::less<ChordAccidentalType>, true>, std::__1::allocator<std::__1::__value_type<ChordAccidentalType, unsigned int>>>::__emplace_unique_key_args<ChordAccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType const&>, std::__1::tuple<>>(ChordAccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<ChordAccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__map_value_compare<ChordAccidentalType, std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::less<ChordAccidentalType>, true>, std::__1::allocator<std::__1::__value_type<ChordAccidentalType, unsigned int>>>::__emplace_unique_key_args<ChordAccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType&&>, std::__1::tuple<>>(ChordAccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<KeySigType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__map_value_compare<KeySigType, std::__1::__value_type<KeySigType, unsigned int>, std::__1::less<KeySigType>, true>, std::__1::allocator<std::__1::__value_type<KeySigType, unsigned int>>>::__emplace_unique_key_args<KeySigType, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType const&>, std::__1::tuple<>>(KeySigType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<KeySigType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__map_value_compare<KeySigType, std::__1::__value_type<KeySigType, unsigned int>, std::__1::less<KeySigType>, true>, std::__1::allocator<std::__1::__value_type<KeySigType, unsigned int>>>::__emplace_unique_key_args<KeySigType, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType&&>, std::__1::tuple<>>(KeySigType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__map_value_compare<MSPage, std::__1::__value_type<MSPage, MSPageLayout>, std::__1::less<MSPage>, true>, std::__1::allocator<std::__1::__value_type<MSPage, MSPageLayout>>>::__emplace_unique_key_args<MSPage, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPage const&>, std::__1::tuple<>>(MSPage const&, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPage const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<NoteheadType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__map_value_compare<NoteheadType, std::__1::__value_type<NoteheadType, unsigned int>, std::__1::less<NoteheadType>, true>, std::__1::allocator<std::__1::__value_type<NoteheadType, unsigned int>>>::__emplace_unique_key_args<NoteheadType, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType const&>, std::__1::tuple<>>(NoteheadType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<NoteheadType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__map_value_compare<NoteheadType, std::__1::__value_type<NoteheadType, unsigned int>, std::__1::less<NoteheadType>, true>, std::__1::allocator<std::__1::__value_type<NoteheadType, unsigned int>>>::__emplace_unique_key_args<NoteheadType, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType&&>, std::__1::tuple<>>(NoteheadType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<RestType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<RestType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<RestType, unsigned int>, std::__1::__map_value_compare<RestType, std::__1::__value_type<RestType, unsigned int>, std::__1::less<RestType>, true>, std::__1::allocator<std::__1::__value_type<RestType, unsigned int>>>::__emplace_unique_key_args<RestType, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType const&>, std::__1::tuple<>>(RestType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<RestType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<RestType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<RestType, unsigned int>, std::__1::__map_value_compare<RestType, std::__1::__value_type<RestType, unsigned int>, std::__1::less<RestType>, true>, std::__1::allocator<std::__1::__value_type<RestType, unsigned int>>>::__emplace_unique_key_args<RestType, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType&&>, std::__1::tuple<>>(RestType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AccidentalType, unsigned int>, void*>*, long>, bool>` | 1. `AccidentalType const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<AccidentalType const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b334c` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, bool>` | 1. `TextType const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<TextType const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b341c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3464` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3490` | 412 | library | hidden | `void std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__assign_multi<std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>>(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b362c` | 96 | library | file-local | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::_DetachedTreeCache::__advance()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b368c` | 84 | library | file-local | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::_DetachedTreeCache::~_DetachedTreeCache()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b36e0` | 124 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__find_leaf_high(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b375c` | 116 | library | hidden | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_multi<FinUString const&>(FinUString const&)` | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b37d0` | 244 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__count_multi<short>(short const&) const` | `unsigned long` | 1. `short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b38c4` | 492 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3ab0` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::_DetachedTreeCache::__advance()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3b10` | 168 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__emplace_multi<std::__1::pair<unsigned int const, SMuFLConversionData> const&>(std::__1::pair<unsigned int const, SMuFLConversionData> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>` | 1. `std::__1::pair<unsigned int const, SMuFLConversionData> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3bb8` | 192 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>>::__emplace_unique_key_args<short, std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>(short const&, std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3c78` | 128 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>>>> std::__1::__tree<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>>::__construct_node<std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>(std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>>>>` | 1. `std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3cf8` | 168 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__emplace_multi<std::__1::pair<unsigned int, SMuFLConversionData>>(std::__1::pair<unsigned int, SMuFLConversionData>&&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>` | 1. `std::__1::pair<unsigned int, SMuFLConversionData>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3da0` | 308 | library | hidden | `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::__append(unsigned long, std::__1::pair<int, int> const&)` | — | 1. `unsigned long`<br>2. `std::__1::pair<int, int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b3ed4` | 308 | library | hidden | `std::__1::__split_buffer<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>&>::push_back(std::__1::pair<int, int>&&)` | — | 1. `std::__1::pair<int, int>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b4008` | 180 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>::__swap_out_circular_buffer(std::__1::__split_buffer<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>&>&, DeprecatedSelectionHandle**)`<br>also `std::__1::vector<RepeatSelection*, std::__1::allocator<RepeatSelection*>>::__swap_out_circular_buffer(std::__1::__split_buffer<RepeatSelection*, std::__1::allocator<RepeatSelection*>&>&, RepeatSelection**)`<br>also `std::__1::vector<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>>::__swap_out_circular_buffer(std::__1::__split_buffer<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>&>&, TPrintSettings::PageDetails*)`<br>also `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>&>&, std::__1::pair<int, int>*)` | — | 1. `std::__1::__split_buffer<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>&>&`<br>2. `DeprecatedSelectionHandle**` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b40bc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b40d0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b40f4` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>, std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__equal_range_multi<unsigned short>(unsigned short const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>, std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>>` | 1. `unsigned short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b4188` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<short, std::__1::__tree_node<short, void*>*, long>, bool> std::__1::__tree<short, std::__1::less<short>, std::__1::allocator<short>>::__emplace_unique_key_args<short, short const&>(short const&, short const&)` | `std::__1::pair<std::__1::__tree_iterator<short, std::__1::__tree_node<short, void*>*, long>, bool>` | 1. `short const&`<br>2. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b4250` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>>>::__emplace_hint_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b42e0` | 424 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b4488` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>>>::__construct_node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&>(std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>>>>` | 1. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b44f8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b4544` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b45c4` | 92 | library | hidden | `void boost::throw_exception<boost::property_tree::ptree_bad_data>(boost::property_tree::ptree_bad_data const&, boost::source_location const&)` | `void` | 1. `boost::property_tree::ptree_bad_data const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4620` | 68 | library | hidden | `boost::property_tree::ptree_bad_data::~ptree_bad_data()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4664` | 4 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept(boost::property_tree::ptree_bad_data const&, boost::source_location const&)` | — | 1. `boost::property_tree::ptree_bad_data const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4668` | 104 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b46d0` | 184 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept(boost::property_tree::ptree_bad_data const&, boost::source_location const&)` | — | 1. `boost::property_tree::ptree_bad_data const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4788` | 320 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::clone() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b48c8` | 80 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::rethrow() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4918` | 104 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4980` | 92 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b49dc` | 104 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4a44` | 88 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4a9c` | 100 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4b00` | 72 | library | hidden | `boost::property_tree::ptree_bad_data::~ptree_bad_data()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4b48` | 252 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept(boost::wrapexcept<boost::property_tree::ptree_bad_data> const&)` | — | 1. `boost::wrapexcept<boost::property_tree::ptree_bad_data> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4c44` | 104 | library | hidden | `boost::any::any<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4cac` | 64 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4cec` | 64 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4d2c` | 12 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::type() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4d38` | 88 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::clone() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4d90` | 432 | library | hidden | `boost::enable_if<boost::property_tree::detail::is_translator<boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>>, bool>::type boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::get_value<bool, boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>>(boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>) const` | `boost::enable_if<boost::property_tree::detail::is_translator<boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>>, bool>::type` | 1. `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>`<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b4f40` | 504 | library | hidden | `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>::get_value(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b5138` | 136 | library | hidden | `boost::property_tree::customize_stream<char, std::__1::char_traits<char>, bool, void>::extract(std::__1::basic_istream<char, std::__1::char_traits<char>>&, bool&)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>&`<br>2. `bool&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1002b51c0` | 396 | library | hidden | `std::__1::basic_istream<char, std::__1::char_traits<char>>& std::__1::ws<char, std::__1::char_traits<char>>(std::__1::basic_istream<char, std::__1::char_traits<char>>&)` | `std::__1::basic_istream<char, std::__1::char_traits<char>>&` | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b534c` | 304 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::str(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002b547c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b548c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b549c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b54a4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b54ac` | 24,704 | global variable initializer | file-local | `___cxx_global_var_init.147` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002bb52c` | 10,008 | static initializer | file-local | `__GLOBAL__sub_I_TextEncoding.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:148` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0bea4` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::LoadBarlinesSettings() (.cold.1)`<br>part of `0x10029ced0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10029ced0; range-inference:148` |
| `0x100b0bec8` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x10029d120` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10029d120; range-inference:148` |
| `0x100b0beec` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x10029d120` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10029d120; range-inference:148` |
| `0x100b0bf10` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::SaveSettings() (.cold.3)`<br>part of `0x10029d120` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10029d120; range-inference:148` |
| `0x100b0bf34` | 60 | cold clone | file-local | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, bool) (.cold.1)`<br>part of `0x10029fa30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10029fa30; range-inference:148` |
| `0x100b0bf70` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002a8500` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a8500; range-inference:148` |
| `0x100b0bf94` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002a87e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a87e0; range-inference:148` |
| `0x100b0bfb8` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002a9024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9024; range-inference:148` |
| `0x100b0bfdc` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.2)`<br>part of `0x1002a9024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9024; range-inference:148` |
| `0x100b0c000` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.3)`<br>part of `0x1002a9024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9024; range-inference:148` |
| `0x100b0c024` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.4)`<br>part of `0x1002a9024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9024; range-inference:148` |
| `0x100b0c048` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.5)`<br>part of `0x1002a9024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9024; range-inference:148` |
| `0x100b0c06c` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.6)`<br>part of `0x1002a9024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9024; range-inference:148` |
| `0x100b0c090` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_ClefOptions(ClefOptions&, short) (.cold.1)`<br>part of `0x1002a9d48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002a9d48; range-inference:148` |
| `0x100b0c0b4` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aa100` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aa100; range-inference:148` |
| `0x100b0c0d8` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aa100` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aa100; range-inference:148` |
| `0x100b0c0fc` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aa538` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aa538; range-inference:148` |
| `0x100b0c120` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aa538` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aa538; range-inference:148` |
| `0x100b0c144` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aa8cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aa8cc; range-inference:148` |
| `0x100b0c168` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aa8cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aa8cc; range-inference:148` |
| `0x100b0c18c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aac2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aac2c; range-inference:148` |
| `0x100b0c1b0` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aac2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aac2c; range-inference:148` |
| `0x100b0c1d4` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aaf20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aaf20; range-inference:148` |
| `0x100b0c1f8` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aaf20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002aaf20; range-inference:148` |
| `0x100b0c21c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions() (.cold.1)`<br>part of `0x1002ab258` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab258; range-inference:148` |
| `0x100b0c240` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions() (.cold.2)`<br>part of `0x1002ab258` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab258; range-inference:148` |
| `0x100b0c264` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions() (.cold.1)`<br>part of `0x1002ab3b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab3b8; range-inference:148` |
| `0x100b0c288` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions() (.cold.2)`<br>part of `0x1002ab3b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab3b8; range-inference:148` |
| `0x100b0c2ac` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions() (.cold.1)`<br>part of `0x1002ab5fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab5fc; range-inference:148` |
| `0x100b0c2d0` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions() (.cold.2)`<br>part of `0x1002ab5fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab5fc; range-inference:148` |
| `0x100b0c2f4` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions() (.cold.1)`<br>part of `0x1002ab76c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab76c; range-inference:148` |
| `0x100b0c318` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions() (.cold.2)`<br>part of `0x1002ab76c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab76c; range-inference:148` |
| `0x100b0c33c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002ab874` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab874; range-inference:148` |
| `0x100b0c360` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002ab874` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ab874; range-inference:148` |
| `0x100b0c384` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002ac5fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ac5fc; range-inference:148` |
| `0x100b0c3a8` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING) (.cold.2)`<br>part of `0x1002ac5fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ac5fc; range-inference:148` |
| `0x100b0c3cc` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002acefc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002acefc; range-inference:148` |
| `0x100b0c3f0` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.2)`<br>part of `0x1002acefc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002acefc; range-inference:148` |
| `0x100b0c414` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.3)`<br>part of `0x1002acefc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002acefc; range-inference:148` |
| `0x100b0c438` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.4)`<br>part of `0x1002acefc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002acefc; range-inference:148` |
| `0x100b0c45c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.5)`<br>part of `0x1002acefc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002acefc; range-inference:148` |
| `0x100b0c480` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.6)`<br>part of `0x1002acefc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002acefc; range-inference:148` |
| `0x100b0c4a4` | 56 | cold clone | file-local | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_multi<FinUString const&>(FinUString const&) (.cold.1)`<br>part of `0x1002b375c` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `cold-parent:0x1002b375c; shared-std` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285c0d0` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCBarlinesOptionsPage` | most functions of `fcdlg::FCBarlinesOptionsPage` are here |  | `N5fcdlg21FCBarlinesOptionsPageE` |
| `0x10285c2d8` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EntryDetailsMgr` | lies between data placed in this file |  | `15EntryDetailsMgr` |
| `0x10285c2eb` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENCODETEXT_DATA_BASE` | lies between data placed in this file (other evidence, “most functions of `ENCODETEXT_DATA_BASE` are here”, pointed to range 72) |  | `20ENCODETEXT_DATA_BASE` |
| `0x10285c302` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextChunkBaseClass` | lies between data placed in this file (other evidence, “most functions of `TextChunkBaseClass` are here”, pointed to range 600) |  | `18TextChunkBaseClass` |
| `0x10285c317` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENCODETEXT_SMUFL` | most functions of `ENCODETEXT_SMUFL` are here |  | `16ENCODETEXT_SMUFL` |
| `0x10285c506` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENCODETEXT_DATA` | most functions of `ENCODETEXT_DATA` are here |  | `15ENCODETEXT_DATA` |
| `0x10285c519` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCCharEncodeStatusDialog` | most functions of `fcdlg::FCCharEncodeStatusDialog` are here |  | `N5fcdlg24FCCharEncodeStatusDialogE` |
| `0x10285c53f` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleCreateTempDefaultSymbolFontsFileTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCreateTempDefaultSymbolFontsFileTest` are here”, pointed to range 78) |  | `42FinaleCreateTempDefaultSymbolFontsFileTest` |
| `0x10285c56c` | 6 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for Test` | lies between data placed in this file (other evidence, “most functions of `Test` are here”, pointed to range 299) |  | `4Test` |
| `0x10285c572` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTextEncodingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTextEncodingTest` are here”, pointed to range 78) |  | `22FinaleTextEncodingTest` |
| `0x10285c58b` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleConvertRawTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleConvertRawTextTest` are here”, pointed to range 78) |  | `24FinaleConvertRawTextTest` |
| `0x10285c5a6` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleUnicodeToConsoleTest` | lies between data placed in this file (other evidence, “most functions of `FinaleUnicodeToConsoleTest` are here”, pointed to range 78) |  | `26FinaleUnicodeToConsoleTest` |
| `0x10285c5c3` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestBadUTF8Test` | lies between data placed in this file (other evidence, “most functions of `FinaleTestBadUTF8Test` are here”, pointed to range 78) |  | `21FinaleTestBadUTF8Test` |
| `0x10285c5db` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTextLimitsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTextLimitsTest` are here”, pointed to range 78) |  | `20FinaleTextLimitsTest` |
| `0x10285c5f2` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleCFStringExperimentsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCFStringExperimentsTest` are here”, pointed to range 78) |  | `29FinaleCFStringExperimentsTest` |
| `0x10285c612` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleEncodingsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEncodingsTest` are here”, pointed to range 78) |  | `19FinaleEncodingsTest` |
| `0x10285c628` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleLocalesTest` | lies between data placed in this file (other evidence, “most functions of `FinaleLocalesTest` are here”, pointed to range 78) |  | `17FinaleLocalesTest` |
| `0x10285c63c` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleCompareInternalToExternalMaestroDataTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCompareInternalToExternalMaestroDataTest` are here”, pointed to range 78) |  | `46FinaleCompareInternalToExternalMaestroDataTest` |
| `0x10285c66e` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FontEncodingResultsDlgTable` | most functions of `FontEncodingResultsDlgTable` are here |  | `27FontEncodingResultsDlgTable` |
| `0x10285c68c` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PATHINST>` | lies between data placed in this file (other evidence, “most functions of `FinVector<PATHINST>` are here”, pointed to range 2) |  | `9FinVectorI8PATHINSTE` |
| `0x10285c6a4` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MeasRange>` | most functions of `FinVector<MeasRange>` are here |  | `9FinVectorI9MeasRangeE` |
| `0x10285c6bc` | 66 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here”, pointed to range 618) |  | `NSt3__115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorI` |
| `0x10285c6fe` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here |  | `NSt3__119basic_istringstreamIcNS_11char_traitsIcEENS_9alloca` |
| `0x10285c744` | ≤ 4 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 39 functions (`ENCODETEXT_DATA_BASE::ResetTotalsAndItemsToEncode`, `ENCODETEXT_DATA::ENCODETEXT_DATA`, …) |  |
| `0x10285c748` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::exception` | lies between data placed in this file |  | `N5boost9exceptionE` |
| `0x10285c75b` | 63 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here”, pointed to range 62) |  | `NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEE` |
| `0x10285c79a` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__basic_string_common<true>` | lies between data placed in this file |  | `NSt3__121__basic_string_commonILb1EEE` |
| `0x10285c7c0` | 58 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::wrapexcept<boost::property_tree::ptree_bad_data>` | most functions of `boost::wrapexcept<boost::property_tree::ptree_bad_data>` are here |  | `N5boost10wrapexceptINS_13property_tree14ptree_bad_dataEEE` |
| `0x10285c7fa` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::property_tree::ptree_bad_data` | most functions of `boost::property_tree::ptree_bad_data` are here |  | `N5boost13property_tree14ptree_bad_dataE` |
| `0x10285c822` | 86 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` | most functions of `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` are here |  | `N5boost3any6holderINSt3__112basic_stringIcNS2_11char_traitsI` |
| `0x1028dd028` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCBarlinesOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCBarlinesOptionsPage::FCBarlinesOptionsPage`, `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028dd2e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCBarlinesOptionsPage` | most functions of `fcdlg::FCBarlinesOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028dd300` | 312 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ENCODETEXT_DATA_BASE` | virtual functions of `ENCODETEXT_DATA_BASE` are in this file | 3 functions (`ENCODETEXT_DATA_BASE::ENCODETEXT_DATA_BASE`, `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE`, …) | 1 group, 37 slots; see Classes |
| `0x1028dd438` | 312 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ENCODETEXT_DATA` | virtual functions of `ENCODETEXT_DATA` are in this file | 2 functions (`ENCODETEXT_DATA::ENCODETEXT_DATA`, `std::__1::make_shared<ENCODETEXT_DATA, ENCODETEXT_DATA&, void>`) | 1 group, 37 slots; see Classes |
| `0x1028dd570` | 328 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ENCODETEXT_SMUFL` | used by code in this file only | 2 functions (`ENCODETEXT_SMUFL::ENCODETEXT_SMUFL`, `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL`) | 1 group, 39 slots; see Classes |
| `0x1028dd6b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CharEncodeException` | most functions of `CharEncodeException` are here | 5 functions (`STYLED_TEXT_STREAM::CharEncode`, `CharEncode`, …) | single base: `std::exception` (external) (public) |
| `0x1028dd6d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextChunkBaseClass` | lies between data placed in this file (other evidence, “most functions of `TextChunkBaseClass` are here”, pointed to range 600) |  | no base |
| `0x1028dd6e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENCODETEXT_DATA_BASE` | lies between data placed in this file (other evidence, “most functions of `ENCODETEXT_DATA_BASE` are here”, pointed to range 72) | 3 functions (`STYLED_TEXT_STREAM::CharEncode`, `ENCODETEXT_DATA_BASE::EncodeGlobals`, …) | single base: `TextChunkBaseClass` (public) |
| `0x1028dd6f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENCODETEXT_SMUFL` | most functions of `ENCODETEXT_SMUFL` are here | 3 functions (`STYLED_TEXT_STREAM::CharEncode`, `ENCODETEXT_DATA_BASE::EncodeGlobals`, …) | single base: `ENCODETEXT_DATA_BASE` (public) |
| `0x1028de608` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCCharEncodeStatusDialog` | used by code in this file only | 4 functions (`ENCODETEXT_DATA_BASE::DoCharEncodeStatusDialog`, `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog`, …) | 1 group, 75 slots; see Classes |
| `0x1028de870` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENCODETEXT_DATA` | most functions of `ENCODETEXT_DATA` are here |  | single base: `ENCODETEXT_DATA_BASE` (public) |
| `0x1028de888` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCCharEncodeStatusDialog` | most functions of `fcdlg::FCCharEncodeStatusDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028de8a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCreateTempDefaultSymbolFontsFileTest` | used by code in this file only | 1 function (`FinaleCreateTempDefaultSymbolFontsFileTest::FinaleCreateTempDefaultSymbolFontsFileTest`) | 1 group, 3 slots; see Classes |
| `0x1028de8c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCreateTempDefaultSymbolFontsFileTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCreateTempDefaultSymbolFontsFileTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028de8e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTextEncodingTest` | used by code in this file only | 1 function (`FinaleTextEncodingTest::FinaleTextEncodingTest`) | 1 group, 3 slots; see Classes |
| `0x1028de908` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTextEncodingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTextEncodingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028de920` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleConvertRawTextTest` | used by code in this file only | 1 function (`FinaleConvertRawTextTest::FinaleConvertRawTextTest`) | 1 group, 3 slots; see Classes |
| `0x1028de948` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleConvertRawTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleConvertRawTextTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028de960` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleUnicodeToConsoleTest` | used by code in this file only | 1 function (`FinaleUnicodeToConsoleTest::FinaleUnicodeToConsoleTest`) | 1 group, 3 slots; see Classes |
| `0x1028de988` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleUnicodeToConsoleTest` | lies between data placed in this file (other evidence, “most functions of `FinaleUnicodeToConsoleTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028de9a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestBadUTF8Test` | used by code in this file only | 1 function (`FinaleTestBadUTF8Test::FinaleTestBadUTF8Test`) | 1 group, 3 slots; see Classes |
| `0x1028de9c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestBadUTF8Test` | lies between data placed in this file (other evidence, “most functions of `FinaleTestBadUTF8Test` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028de9e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTextLimitsTest` | used by code in this file only | 1 function (`FinaleTextLimitsTest::FinaleTextLimitsTest`) | 1 group, 3 slots; see Classes |
| `0x1028dea08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTextLimitsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTextLimitsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dea20` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCFStringExperimentsTest` | used by code in this file only | 1 function (`FinaleCFStringExperimentsTest::FinaleCFStringExperimentsTest`) | 1 group, 3 slots; see Classes |
| `0x1028dea48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCFStringExperimentsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCFStringExperimentsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dea60` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEncodingsTest` | used by code in this file only | 1 function (`FinaleEncodingsTest::FinaleEncodingsTest`) | 1 group, 3 slots; see Classes |
| `0x1028dea88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleEncodingsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEncodingsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028deaa0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleLocalesTest` | used by code in this file only | 1 function (`FinaleLocalesTest::FinaleLocalesTest`) | 1 group, 3 slots; see Classes |
| `0x1028deac8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleLocalesTest` | lies between data placed in this file (other evidence, “most functions of `FinaleLocalesTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028deae0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCompareInternalToExternalMaestroDataTest` | used by code in this file only | 1 function (`FinaleCompareInternalToExternalMaestroDataTest::FinaleCompareInternalToExternalMaestroDataTest`) | 1 group, 3 slots; see Classes |
| `0x1028deb08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCompareInternalToExternalMaestroDataTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCompareInternalToExternalMaestroDataTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028deb20` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CharEncodeException` | virtual functions of `CharEncodeException` are in this file | 5 functions (`STYLED_TEXT_STREAM::CharEncode`, `CharEncode`, …) | 1 group, 3 slots; see Classes |
| `0x1028deb48` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FontEncodingResultsDlgTable` | used by code in this file only | 6 functions (`ENCODETEXT_DATA_BASE::DoCharEncodeStatusDialog`, `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog`, …) | 1 group, 21 slots; see Classes |
| `0x1028dec00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FontEncodingResultsDlgTable` | most functions of `FontEncodingResultsDlgTable` are here |  | single base: `UDlgTable` (public) |
| `0x1028dec18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MeasRange>` | virtual functions of `FinVector<MeasRange>` are in this file | 9 functions (`ENCODETEXT_SMUFL::EncodePercussionLayouts`, `ENCODETEXT_SMUFL::EncodeNoteShapes`, …) | 1 group, 3 slots; see Classes |
| `0x1028dec40` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MeasRange>` | most functions of `FinVector<MeasRange>` are here |  | no base |
| `0x1028dec50` | ≤ 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here | 9 functions (`FinaleCompareInternalToExternalMaestroDataTest::run`, `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_istringstream`, …) | 0 groups, 0 slots; see Classes |
| `0x1028deca0` | ≤ 32 | `__DATA_CONST,__const` | qualified variable | hidden | `VTT for std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file | 9 functions (`FinaleCompareInternalToExternalMaestroDataTest::run`, `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_istringstream`, …) | 4 pointers: +0x0 address `0x1028dec68` in __DATA_CONST,__const; +0x8 address `0x1028decd8` in __DATA_CONST,__const; +0x10 address `0x1028ded00` in __DATA_CONST,__const; … 1 more |
| `0x1028decc0` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_istream<char, std::__1::char_traits<char>>-in-std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | lies between data placed in this file | 3 functions (`std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_istringstream`, `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, double>::get_value`, …) | 6 pointers: +0x10 external `__ZTINSt3__113basic_istreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_istreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_istreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x1028ded10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here |  | single base: `std::__1::basic_istream<char, std::__1::char_traits<char>>` (external) (public) |
| `0x1028ded28` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>` | virtual functions of `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>` are in this file | 5 functions (`ENCODETEXT_DATA_BASE::EncodeGlobals`, `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028ded60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028ded78` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__basic_string_common<true>` | lies between data placed in this file |  | no base |
| `0x1028ded88` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | used by code in this file only | 1 function (`boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::type`) | multiple or virtual bases (1): `std::__1::__basic_string_common<true>` (non-public, offset 0) |
| `0x1028dedb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::property_tree::ptree_bad_data` | most functions of `boost::property_tree::ptree_bad_data` are here |  | single base: `boost::property_tree::ptree_error` (public) |
| `0x1028dedc8` | 72 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::wrapexcept<boost::property_tree::ptree_bad_data>` | used by code in this file only | 2 functions (`boost::throw_exception<boost::property_tree::ptree_bad_data>`, `boost::wrapexcept<boost::property_tree::ptree_bad_data>::rethrow`) | multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::property_tree::ptree_bad_data` (public, offset 8), `boost::exception` (public, offset 32) |
| `0x1028dee10` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::wrapexcept<boost::property_tree::ptree_bad_data>` | used by code in this file only | 3 functions (`boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept`, `boost::wrapexcept<boost::property_tree::ptree_bad_data>::clone`, …) | 3 groups, 9 slots; see Classes |
| `0x1028dee88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::property_tree::ptree_bad_data` | virtual functions of `boost::property_tree::ptree_bad_data` are in this file | 15 functions (`boost::property_tree::ptree_bad_data::~ptree_bad_data`, `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept`, …) | 1 group, 3 slots; see Classes |
| `0x1028deeb0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` | used by code in this file only | 4 functions (`boost::any::any<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>`, `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder`, …) | 1 group, 4 slots; see Classes |
| `0x1028deee0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::anys::detail::placeholder` | lies between data placed in this file |  | no base |
| `0x1028deef0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::any::placeholder` | lies between data placed in this file |  | single base: `boost::anys::detail::placeholder` (public) |
| `0x1028def08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` | most functions of `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` are here |  | single base: `boost::any::placeholder` (public) |
| `0x1029550c0` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `gCharEncode_AutoConvert` | used only by code in this file | 2 functions (`GetCharEncodeOption_AutoConvert`, `SetCharEncodeOption_AutoConvert`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029550c8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MeasRange>::operator[](int)::dummy` | static in `FinVector<MeasRange>::operator[](int)` | 1 function (`FinVector<MeasRange>::operator[]`) |  |
| `0x1029550d0` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `GetHowToProceedWithPercussionLayoutEncoding(unsigned short, bool)::lastResult` | used only by code in this file | 1 function (`ENCODETEXT_SMUFL::EncodePercussionLayouts`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029550d4` | ≤ 4 | `__DATA,__data` | function-local static | hidden | `EnumIterator<TextType>::end()::endIter` | static in `EnumIterator<TextType>::end()` | 1 function (`EnumIterator<TextType>::end`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029550d8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for EnumIterator<TextType>::end()::endIter` | static in `EnumIterator<TextType>::end()` | 1 function (`EnumIterator<TextType>::end`) |  |
| `0x1029550e0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `EnumIterator<TextType>::beforeBegin()::beforeBeginIter` | static in `EnumIterator<TextType>::beforeBegin()` | 1 function (`EnumIterator<TextType>::beforeBegin`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029550e8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for EnumIterator<TextType>::beforeBegin()::beforeBeginIter` | static in `EnumIterator<TextType>::beforeBegin()` | 1 function (`EnumIterator<TextType>::beforeBegin`) |  |
| `0x1029550f0` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<NoteShapes>::operator[](int)::dummy` | static in `FinVector<NoteShapes>::operator[](int)` | 1 function (`FinVector<NoteShapes>::operator[]`): write 16 at +0x0 |  |
| `0x102955100` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<NoteShapes>::operator[](int)::dummy` | static in `FinVector<NoteShapes>::operator[](int)` | 1 function (`FinVector<NoteShapes>::operator[]`) |  |
| `0x1029eb388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb3a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb3b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb3c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb3d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb3e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb3f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029eb4d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x1029eb4f0` | ≤ 104 | `__DATA,__bss` | file-local static | file-local | `MacSymbolFontsFile` | used only by code in this file | 5 functions (`IsMacSymbolFont`, `GetMacSymFontFileIdentifier`, …): write 4 at +0xc | zero-filled |
| `0x1029eb558` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MacSymbolFontCache` | used only by code in this file | 4 functions (`IsMacSymbolFont`, `RestoreSymbolFontsFile`, …): write 8 at +0x0; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x1029eb570` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MaestroToSMuFLMapWithData` | used only by code in this file | 3 functions (`ENCODETEXT_SMUFL::BuildLegacyToSMuFLMapWithData`, `FinaleCompareInternalToExternalMaestroDataTest::run`, …): read 8 at +0x0; read 4 at +0x10 | zero-filled |
| `0x1029eb588` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MaestroPercussionToSMuFLMapWithData` | used only by code in this file | 2 functions (`ENCODETEXT_SMUFL::BuildLegacyToSMuFLMapWithData`, `__GLOBAL__sub_I_TextEncoding.cpp`): read 8 at +0x0 | zero-filled |
| `0x1029eb5a0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)::emptyNonSMuFLToSMuFLConversionTable` | static in `ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)` | 1 function (`ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029eb5b8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)::emptyNonSMuFLToSMuFLConversionTable` | static in `ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)` | 1 function (`ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData`) | zero-filled |
| `0x1029eb5c0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gReencodeFonts` | used only by code in this file | 1 function (`SyncDocFontsWithSymbolFontsFile`): read 1 at +0x0 | zero-filled |
| `0x1029eb5c1` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gCharEncode_ShowStatusDialog` | used only by code in this file | 3 functions (`GetCharEncodeOption_ShowStatusDialog`, `SetCharEncodeOption_ShowStatusDialog`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029eb5c2` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `gCharEncode_SyncToSymbolFontsFile` | used only by code in this file | 2 functions (`GetSyncToSymbolFontsFile`, `SetSyncToSymbolFontsFile`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029eb5c8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gTECConverter` | used only by code in this file | 3 functions (`CharEncode`, `StartTextEncoding`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029eb5d0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `TextEncodingServicesAvailable()::calledOnce` | static in `TextEncodingServicesAvailable()` | 4 functions (`DoEncodeText`, `PreflightEncodeText`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029eb5d1` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `TextEncodingServicesAvailable()::textEncodingServicesAvailable` | static in `TextEncodingServicesAvailable()` | 4 functions (`DoEncodeText`, `PreflightEncodeText`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029eb5d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `s_namesToFinaleSMuFLPUA` | used only by code in this file | 2 functions (`BuildLegacyToSMuFLMapWithDataFrom_fontInfoStream_json`, `___cxx_global_var_init.147`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029eb5f0` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gLastInputEncoding` | used only by code in this file | 1 function (`CharEncode`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029eb5f4` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gLastOutputEncoding` | used only by code in this file | 1 function (`CharEncode`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029eb5f8` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `GetHowToProceedWithPercussionLayoutEncoding(unsigned short, bool)::lastDrumMapNum` | used only by code in this file | 1 function (`ENCODETEXT_SMUFL::EncodePercussionLayouts`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029eb5fa` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `LoadMacSymbolFontsFileName()::loadedMacSymbolFontsFileName` | static in `LoadMacSymbolFontsFileName()` | 1 function (`LoadMacSymbolFontsFileName`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029eb5fb` | ≤ 5 | `__DATA,__bss` | file-local static | file-local | `MacSymbolFontsFileExists` | used only by code in this file | 2 functions (`IsMacSymbolFont`, `LoadMacSymbolFontsFileName`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbe298` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCreateTempDefaultSymbolFontsFileInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe2b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTextEncodingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe2c8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleConvertRawTextInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe2e0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleUnicodeToConsoleInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe2f8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestBadUTF8Instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe310` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTextLimitsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe328` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCFStringExperimentsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe340` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEncodingsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe358` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleLocalesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |
| `0x102bbe370` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCompareInternalToExternalMaestroDataInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_TextEncoding.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCBarlinesOptionsPage`

Vtable `0x1028dd028`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCBarlinesOptionsPage::OnOK()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCBarlinesOptionsPage::OnWM_COMMAND(int, int, long, long)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCBarlinesOptionsPage::DoDataExchange(void*)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCBarlinesOptionsPage::OnKillActive()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCBarlinesOptionsPage::OnSetActive()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCBarlinesOptionsPage::LoadSettings()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `ENCODETEXT_DATA_BASE`

Vtable `0x1028dd300`, 312 bytes, 1 group(s), 37 slot(s). Typeinfo: single base: `TextChunkBaseClass` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `ENCODETEXT_DATA_BASE::Call(short, short)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 3 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 10 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 18 | function `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 19 | function `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 20 | function `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 21 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 25 | function `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 26 | function `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 27 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 30 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 31 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 32 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 33 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 34 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `ENCODETEXT_DATA`

Vtable `0x1028dd438`, 312 bytes, 1 group(s), 37 slot(s). Typeinfo: single base: `ENCODETEXT_DATA_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `ENCODETEXT_DATA::~ENCODETEXT_DATA()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `ENCODETEXT_DATA_BASE::Call(short, short)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 3 | function `ENCODETEXT_DATA::PrepareForEncodeText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 4 | function `ENCODETEXT_DATA::EncodeFileInfoStrings(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 5 | function `ENCODETEXT_DATA::EncodeFileInfoString(TEXT_ENCODING, short)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 6 | function `ENCODETEXT_DATA::EncodeTextExpressions(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 7 | function `ENCODETEXT_DATA::EncodeShapeExpressionText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 8 | function `ENCODETEXT_DATA::EncodeRepeatText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 9 | function `ENCODETEXT_DATA::EncodePlaybackRouteNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 10 | function `ENCODETEXT_DATA::EncodeStaffStyleNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 11 | function `ENCODETEXT_DATA::EncodeDrumLibraryNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 12 | function `ENCODETEXT_DATA::EncodeStaffListNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `ENCODETEXT_DATA::EncodeFileInfoHeader(EnigmaFileHeader&, TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 14 | function `ENCODETEXT_DATA::EncodeShapeText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 15 | function `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 16 | function `ENCODETEXT_DATA::EncodeMeasureNumbers(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 17 | function `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 18 | function `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 19 | function `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 20 | function `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 21 | function `ENCODETEXT_DATA::EncodeKeySymList(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 22 | function `ENCODETEXT_DATA::EncodeFretInstNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 23 | function `ENCODETEXT_DATA::EncodeFretStyleNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 24 | function `ENCODETEXT_DATA::EncodeFretGroupNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 25 | function `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 26 | function `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 27 | function `ENCODETEXT_DATA::EncodeMarkingCategoryNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 28 | function `ENCODETEXT_DATA::EncodeLyricPunctuationString(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 29 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 30 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 31 | function `ENCODETEXT_DATA::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 32 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 33 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 34 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `ENCODETEXT_SMUFL`

Vtable `0x1028dd570`, 328 bytes, 1 group(s), 39 slot(s). Typeinfo: single base: `ENCODETEXT_DATA_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `ENCODETEXT_DATA_BASE::Call(short, short)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 3 | function `ENCODETEXT_SMUFL::PrepareForEncodeText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `ENCODETEXT_SMUFL::EncodeRepeatText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 10 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `ENCODETEXT_SMUFL::EncodeShapeText(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 15 | function `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 16 | function `ENCODETEXT_SMUFL::EncodeMeasureNumbers(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 17 | function `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 18 | function `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 19 | function `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 20 | function `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 21 | function `ENCODETEXT_SMUFL::EncodeKeySymList(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `ENCODETEXT_SMUFL::EncodeFretStyleNames(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 24 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 25 | function `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 26 | function `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 27 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 30 | function `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 31 | function `ENCODETEXT_SMUFL::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 32 | function `ENCODETEXT_SMUFL::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 33 | function `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 34 | function `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType, SMuFLConversionData const&)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 35 | function `ENCODETEXT_SMUFL::DoClearMetrics(TextType)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 36 | function `ENCODETEXT_SMUFL::DoClearMetrics(TextType, SMuFLConversionData const&)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 37 | function `ENCODETEXT_SMUFL::DoFontGroup()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 38 | function `ENCODETEXT_SMUFL::CalcLeftAndRightSideBearings(short, unsigned short, unsigned int)` | [148](148-TextEncoding.cpp.md) |

</details>
### `fcdlg::FCCharEncodeStatusDialog`

Vtable `0x1028de608`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCCharEncodeStatusDialog::OnInitDialog()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCCharEncodeStatusDialog::OnWM_COMMAND(int, int, long, long)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCCharEncodeStatusDialog::OnMSG(unsigned int, long, long)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCCharEncodeStatusDialog::DoDataExchange(void*)` | [148](148-TextEncoding.cpp.md) |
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
### `FinaleCreateTempDefaultSymbolFontsFileTest`

Vtable `0x1028de8a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCreateTempDefaultSymbolFontsFileTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleTextEncodingTest`

Vtable `0x1028de8e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTextEncodingTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleConvertRawTextTest`

Vtable `0x1028de920`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleConvertRawTextTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleUnicodeToConsoleTest`

Vtable `0x1028de960`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleUnicodeToConsoleTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleTestBadUTF8Test`

Vtable `0x1028de9a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestBadUTF8Test::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleTextLimitsTest`

Vtable `0x1028de9e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTextLimitsTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleCFStringExperimentsTest`

Vtable `0x1028dea20`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCFStringExperimentsTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleEncodingsTest`

Vtable `0x1028dea60`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEncodingsTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleLocalesTest`

Vtable `0x1028deaa0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleLocalesTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `FinaleCompareInternalToExternalMaestroDataTest`

Vtable `0x1028deae0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCompareInternalToExternalMaestroDataTest::run(TestResult&)` | [148](148-TextEncoding.cpp.md) |

</details>
### `CharEncodeException`

Vtable `0x1028deb20`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::exception` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CharEncodeException::~CharEncodeException()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `CharEncodeException::~CharEncodeException()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | external `__ZNKSt9exception4whatEv` |  |

</details>
### `FontEncodingResultsDlgTable`

Vtable `0x1028deb48`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `FontEncodingResultsDlgTable::CalcInitialSize(short&, short&) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `FontEncodingResultsDlgTable::SetInitialTitles()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 15 | function `FontEncodingResultsDlgTable::SetInitialCells()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `FontEncodingResultsDlgTable::SetInitialOptions()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<MeasRange>`

Vtable `0x1028dec18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MeasRange>::~FinVector()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `FinVector<MeasRange>::~FinVector()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `FinVector<MeasRange>::SetSize(int)` | [148](148-TextEncoding.cpp.md) |

</details>
### `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>`

Vtable `0x1028dec50`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

### `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>`

Vtable `0x1028ded28`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `boost::wrapexcept<boost::property_tree::ptree_bad_data>`

Vtable `0x1028dee10`, 120 bytes, 3 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::property_tree::ptree_bad_data` (public, offset 8), `boost::exception` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::wrapexcept<boost::property_tree::ptree_bad_data>::clone() const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `boost::wrapexcept<boost::property_tree::ptree_bad_data>::rethrow() const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 3 | function `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | [148](148-TextEncoding.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | [148](148-TextEncoding.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | [148](148-TextEncoding.cpp.md) |
| 1 (8) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |
| 2 (32) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | [148](148-TextEncoding.cpp.md) |
| 2 (32) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` | [148](148-TextEncoding.cpp.md) |

</details>
### `boost::property_tree::ptree_bad_data`

Vtable `0x1028dee88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `boost::property_tree::ptree_error` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::property_tree::ptree_bad_data::~ptree_bad_data()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `boost::property_tree::ptree_bad_data::~ptree_bad_data()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |

</details>
### `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>`

Vtable `0x1028deeb0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `boost::any::placeholder` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 1 | function `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 2 | function `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::type() const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 3 | function `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::clone() const` | [148](148-TextEncoding.cpp.md) |

</details>
