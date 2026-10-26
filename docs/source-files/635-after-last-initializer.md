# Functions after the last initializer

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 635 of 635 · previous: [PageSpecMarkup.cpp](634-PageSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad9004` |
| End (exclusive) | `0x100b098c8` |
| Bytes | 185,732 |
| Functions | 347 (398 names) |
| Types | global variable initializer 1, constructor 2, destructor 5, method 9, C++ function 13, C function 270, library 47 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 7, [LLVM compiler-rt availability helpers](../THIRD-PARTY.md#compiler-rt) 4, [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) 2, [Finale](../THIRD-PARTY.md#finale) 65, [JUCE](../THIRD-PARTY.md#juce) 4, [LAME encoder](../THIRD-PARTY.md#lame) 167, [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) 36, [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) 7, [zlib](../THIRD-PARTY.md#zlib) 56 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 243, file-local 104 |
| Main owners | (unqualified) 284, `std::__1` 10, `FinaleSMInstrumentsMap` 7, `MusicSharingIntegrationHelper` 5, `std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>` 5 |
| Cold parts at the end of the code | 1 (32 bytes) |
| Signatures | parameter types for 72, return types for 19; see [record layouts](record-layouts.md) |
| Data placed here | 221 objects: file-local static 153, function-local static 1, global 49, guard variable 1, qualified variable 1, typeinfo 7, typeinfo name 7, vtable 2 |
| Data bytes | 710 exact, plus at most 228,685 more |
| Exception tables | 30 (1,828 bytes) |
| Source files in this range | at least 2: 2 copies of the file-local `_win` are placed here |

These functions follow the last static initializer, so no file name is known for them. The last few lie among the cold parts at the end of the code, so the range's end minus its start exceeds its bytes. Cold parts whose parent function is unknown are also listed here.

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad9004` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad90a0` | 256 | method | hidden | `FinaleSMInstrumentsMap::GetSMInstrumentNameFromSMInstrumentID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad91a0` | 928 | method | hidden | `FinaleSMInstrumentsMap::BuildInstrumentsMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad9540` | 244 | method | hidden | `FinaleSMInstrumentsMap::GetSMInstrumentIDFromSMInstrumentName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad9634` | 136 | method | hidden | `FinaleSMInstrumentsMap::GetSMInstrumentIDFromFinaleInstrumentUUID(boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad96bc` | 52 | library | hidden | `std::__1::map<boost::uuids::uuid, std::__1::tuple<FinUString, int>, std::__1::less<boost::uuids::uuid>, std::__1::allocator<std::__1::pair<boost::uuids::uuid const, std::__1::tuple<FinUString, int>>>>::at(boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad96f0` | 752 | method | hidden | `FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad99e0` | 192 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::erase(std::__1::__wrap_iter<FinUString const*>, std::__1::__wrap_iter<FinUString const*>)` | — | 1. `std::__1::__wrap_iter<FinUString const*>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::__wrap_iter<FinUString const*>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad9aa0` | 144 | C++ function | hidden | `ReplaceInsertsIfAny(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad9b30` | 112 | C++ function | hidden | `GetUninitializedMusicXmlPartIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad9ba0` | 1,448 | C++ function | hidden | `GetSMInstrumentsFromMusicXmlPartID(std::__1::vector<short, std::__1::allocator<short>> const&)` | — | 1. `std::__1::vector<short, std::__1::allocator<short>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada148` | 280 | C++ function | hidden | `GetMusicXmlPartIDToIUMasterSlotMap(std::__1::vector<short, std::__1::allocator<short>> const&)` | — | 1. `std::__1::vector<short, std::__1::allocator<short>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada260` | 928 | C++ function | hidden | `ParseJsonInstruments(boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&)` | — | 1. `boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada600` | 196 | constructor | hidden | `MusicSharingIntegrationHelper::MusicSharingIntegrationHelper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada6c4` | 248 | method | hidden | `MusicSharingIntegrationHelper::LoadFunctionFromMusicSharingFramework()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada7bc` | 144 | library | hidden | `std::__1::function<MusicSharing* (SharingConfig const&)>::operator=(std::__1::function<MusicSharing* (SharingConfig const&)>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ada84c` | 4 | constructor | hidden | `MusicSharingIntegrationHelper::MusicSharingIntegrationHelper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada850` | 64 | method | hidden | `MusicSharingIntegrationHelper::GetNewMusicSharingInstance(SharingConfig const&) const` | — | 1. `SharingConfig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada890` | 72 | destructor | hidden | `MusicSharingIntegrationHelper::~MusicSharingIntegrationHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada8d8` | 164 | C++ function | hidden | `PromptModalSaveAsPanel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada97c` | 48 | C++ function | hidden | `SaveActiveDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada9ac` | 40 | C++ function | hidden | `ActiveDocumentNeedsSaveas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ada9d4` | 416 | C++ function | hidden | `SetClipboardText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adab74` | 300 | C++ function | hidden | `CalcPostLoginInitialPage(std::__1::shared_ptr<MusicSharing>)` | — | 1. `std::__1::shared_ptr<MusicSharing>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adaca0` | 976 | C++ function | hidden | `AttemptPrivateShare(std::__1::shared_ptr<MusicSharing>, MSSessionData&, unsigned int)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `MSSessionData&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb070` | 168 | C++ function | file-local | `HandlePrivateOrPublicSharingException(std::exception const&)` | — | 1. `std::exception const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb118` | 272 | C++ function | hidden | `AttemptPublicShare(std::__1::shared_ptr<MusicSharing>, MSSessionData&, unsigned int)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `MSSessionData&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb228` | 116 | method | hidden | `FinaleSMInstrumentsMap::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb29c` | 40 | destructor | hidden | `FinaleSMInstrumentsMap::~FinaleSMInstrumentsMap()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb2c4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb30c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb338` | 152 | method | hidden | `mm::SharingException::GetSharingException(std::exception const&)` | — | 1. `std::exception const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb3d0` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString), [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb418` | 112 | library | hidden | `std::__1::__vector_base<InstrumentData, std::__1::allocator<InstrumentData>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb488` | 196 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*, long> std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::find<boost::uuids::uuid>(boost::uuids::uuid const&)` | `std::__1::__tree_iterator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString), [uuid](record-layouts.md#layout-uuid)) | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb54c` | 224 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::__find_equal<boost::uuids::uuid>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, boost::uuids::uuid const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb62c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb674` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adb6a0` | 2,152 | library | file-local | `void std::__1::__sort<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | `void` | none<br>qualifier `::$_1&, FinUString*>(FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adbf08` | 760 | library | file-local | `unsigned int std::__1::__sort3<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | `unsigned int` | none<br>qualifier `::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adc200` | 520 | library | file-local | `unsigned int std::__1::__sort4<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | `unsigned int` | none<br>qualifier `::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adc408` | 676 | library | file-local | `unsigned int std::__1::__sort5<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | `unsigned int` | none<br>qualifier `::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adc6ac` | 732 | library | file-local | `bool std::__1::__insertion_sort_incomplete<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | `bool` | none<br>qualifier `::$_1&, FinUString*>(FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adc988` | 160 | library | hidden | `std::__1::__wrap_iter<FinUString*> std::__1::unique<std::__1::__wrap_iter<FinUString*>, std::__1::__equal_to<FinUString, FinUString>>(std::__1::__wrap_iter<FinUString*>, std::__1::__wrap_iter<FinUString*>, std::__1::__equal_to<FinUString, FinUString>)` | `std::__1::__wrap_iter<FinUString*>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::__wrap_iter<FinUString*>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::__wrap_iter<FinUString*>` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `std::__1::__equal_to<FinUString, FinUString>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adca28` | 128 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::vector(unsigned long, short const&)` | — | 1. `unsigned long`<br>2. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adcaa8` | 44 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::assign(char16_t const*)` | — | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adcad4` | 228 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__assign_external(char16_t const*, unsigned long)` | — | 1. `char16_t const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adcbb8` | 348 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__grow_by_and_replace(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, char16_t const*)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `unsigned long`<br>4. `unsigned long`<br>5. `unsigned long`<br>6. `unsigned long`<br>7. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adcd14` | 132 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__init_copy_ctor_external(char16_t const*, unsigned long)` | — | 1. `char16_t const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adcd98` | 96 | library | hidden | `std::__1::__split_buffer<InstrumentData, std::__1::allocator<InstrumentData>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100adcdf8` | 428 | library | hidden | `boost::enable_if<boost::property_tree::detail::is_translator<boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>>, int>::type boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::get_value<int, boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>>(boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>) const` | `boost::enable_if<boost::property_tree::detail::is_translator<boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>>, int>::type` | 1. `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>`<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100adcfa4` | 616 | library | hidden | `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>::get_value(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100add20c` | 60 | library | hidden | `boost::property_tree::customize_stream<char, std::__1::char_traits<char>, int, void>::extract(std::__1::basic_istream<char, std::__1::char_traits<char>>&, int&)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>&`<br>2. `int&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100add248` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::__emplace_unique_key_args<boost::uuids::uuid, std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>, std::__1::tuple<>>(boost::uuids::uuid const&, std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString), [uuid](record-layouts.md#layout-uuid)) | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<boost::uuids::uuid&&>&&` (layout: [uuid](record-layouts.md#layout-uuid))<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add2ec` | 116 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>>>> std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString), [uuid](record-layouts.md#layout-uuid)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<boost::uuids::uuid&&>&&` (layout: [uuid](record-layouts.md#layout-uuid))<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add360` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add3a4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add3d8` | 104 | library | hidden | `std::__1::shared_ptr<MusicSharing>::shared_ptr<MusicSharing>(MusicSharing*, std::__1::enable_if<__compatible_with<MusicSharing, MusicSharing>::value, std::__1::shared_ptr<MusicSharing>::__nat>::type)` | — | 1. `MusicSharing*`<br>2. `std::__1::enable_if<__compatible_with<MusicSharing, MusicSharing>::value, std::__1::shared_ptr<MusicSharing>::__nat>::type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add440` | 60 | library | hidden | `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add47c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add4c8` | 56 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add500` | 28 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::__clone(std::__1::__function::__base<MusicSharing* (SharingConfig const&)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add51c` | 60 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add558` | 12 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add564` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100add5dc` | 148 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100add670` | 812 | C function | hidden | `_adler32` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100add99c` | 12 | C function | hidden | `_get_crc_table` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100add9a8` | 648 | C function | hidden | `_crc32` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100addc30` | 608 | C function | hidden | `_deflateInit2_` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adde90` | 228 | C function | hidden | `_deflateEnd` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100addf74` | 160 | C function | hidden | `_deflateReset` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ade014` | 692 | C function | file-local | `_fill_window` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ade2c8` | 192 | C function | hidden | `_deflateResetKeep` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ade388` | 3,972 | C function | hidden | `_deflate` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adf30c` | 156 | C function | file-local | `_flush_pending` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adf3a8` | 496 | C function | file-local | `_deflate_stored` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adf598` | 916 | C function | file-local | `_deflate_fast` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adf92c` | 1,200 | C function | file-local | `_deflate_slow` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adfddc` | 532 | C function | file-local | `_longest_match` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100adfff0` | 1,216 | C function | hidden | `_inflate_fast` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae04b0` | 108 | C function | hidden | `_inflateResetKeep` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae051c` | 32 | C function | hidden | `_inflateReset` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae053c` | 188 | C function | hidden | `_inflateReset2` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae05f8` | 208 | C function | hidden | `_inflateInit2_` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae06c8` | 6,040 | C function | hidden | `_inflate` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae1e60` | 288 | C function | file-local | `_updatewindow` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae1f80` | 100 | C function | hidden | `_inflateEnd` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae1fe4` | 1,084 | C function | hidden | `_inflate_table` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae2420` | 72 | C function | hidden | `__tr_init` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae2468` | 312 | C function | file-local | `_init_block` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae25a0` | 300 | C function | hidden | `__tr_stored_block` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae26cc` | 4 | C function | hidden | `__tr_flush_bits` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae26d0` | 144 | C function | file-local | `_bi_flush` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae2760` | 208 | C function | hidden | `__tr_align` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae2830` | 1,312 | C function | hidden | `__tr_flush_block` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae2d50` | 1,224 | C function | file-local | `_build_tree` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3218` | 936 | C function | file-local | `_compress_block` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae35c0` | 116 | C function | file-local | `_bi_windup` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3634` | 276 | C function | file-local | `_pqdownheap` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3748` | 268 | C function | file-local | `_scan_tree` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3854` | 1,188 | C function | file-local | `_send_tree` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3cf8` | 8 | C function | hidden | `_zcalloc` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3d00` | 8 | C function | hidden | `_zcfree` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3d08` | 36 | C function | hidden | `_gzclose` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3d2c` | 12 | C function | hidden | `_gzopen` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3d38` | 708 | C function | file-local | `_gz_open` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae3ffc` | 100 | C function | file-local | `_gz_reset` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4060` | 232 | C function | hidden | `_gz_error` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4148` | 420 | C function | hidden | `_gzread` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae42ec` | 124 | C function | file-local | `_gz_skip` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4368` | 196 | C function | file-local | `_gz_fetch` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae442c` | 164 | C function | file-local | `_gz_load` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae44d0` | 308 | C function | file-local | `_gz_decomp` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4604` | 392 | C function | file-local | `_gz_look` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae478c` | 160 | C function | hidden | `_gzclose_r` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae482c` | 176 | C function | file-local | `_gz_avail` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae48dc` | 404 | C function | hidden | `_gzwrite` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4a70` | 232 | C function | file-local | `_gz_init` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4b58` | 176 | C function | file-local | `_gz_zero` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4c08` | 368 | C function | file-local | `_gz_comp` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4d78` | 220 | C function | hidden | `_gzclose_w` | — | — | [zlib](../THIRD-PARTY.md#zlib) | `zlib-block:0x100add670-0x100ae4e54` |
| `0x100ae4e54` | 100 | C function | hidden | `_getframebits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae4eb8` | 196 | C function | hidden | `_CRC_writeheader` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae4f7c` | 300 | C function | hidden | `_compute_flushbits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae50a8` | 380 | C function | hidden | `_flush_bitstream` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae5224` | 1,628 | C function | file-local | `_drain_into_ancillary` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae5880` | 176 | C function | hidden | `_add_dummy_byte` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae5930` | 10,548 | C function | hidden | `_format_bitstream` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae8264` | 504 | C function | hidden | `_copy_buffer` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae845c` | 84 | C function | hidden | `_init_bit_stream_w` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae84b0` | 1,668 | C function | file-local | `_ShortHuffmancodebits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae8b34` | 2,484 | C function | file-local | `_LongHuffmancodebits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100ae94e8` | 2,900 | C function | hidden | `_lame_encode_mp3_frame` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100aea03c` | 432 | C function | hidden | `_fft_short` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100aea1ec` | 332 | C function | hidden | `_fft_long` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100aea338` | 544 | C function | hidden | `_init_fft` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100aea558` | 768 | C function | file-local | `_fht` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100ae4e54-0x100aea858` |
| `0x100aea858` | 372 | C function | hidden | `_ResetSampleFrequency` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aea9cc` | 140 | C function | hidden | `_InitGainAnalysis` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aeaa58` | 1,216 | C function | hidden | `_AnalyzeSamples` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aeaf18` | 400 | C function | file-local | `_filterYule` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aeb0a8` | 88 | C function | file-local | `_filterButter` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aeb100` | 156 | C function | hidden | `_GetTitleGain` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aeb19c` | 140 | C function | file-local | `_analyzeResult` | — | — | [ReplayGain analysis (in LAME)](../THIRD-PARTY.md#replaygain) | `replaygain-block:0x100aea858-0x100aeb228` |
| `0x100aeb228` | 380 | C function | file-local | `_id3v2_add_latin1` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aeb3a4` | 136 | C function | file-local | `_local_strdup` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aeb42c` | 1,696 | C function | hidden | `_lame_get_id3v2_tag` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aebacc` | 200 | C function | hidden | `_id3tag_write_v2` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aebb94` | 520 | C function | hidden | `_lame_get_id3v1_tag` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aebd9c` | 144 | C function | hidden | `_id3tag_write_v1` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aebe2c` | 248 | C function | file-local | `_isMultiFrame` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aebf24` | 148 | C function | file-local | `_isSameLang` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aebfb8` | 112 | C function | file-local | `_setLang` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aec028` | 5,172 | C function | hidden | `_lame_init_params` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aed45c` | 200 | C function | hidden | `_lame_init_bitstream` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aed524` | 280 | C function | hidden | `_lame_encode_buffer` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aed63c` | 224 | C function | file-local | `_update_inbuffer_size` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aed71c` | 1,204 | C function | file-local | `_lame_encode_buffer_sample_t` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aedbd0` | 456 | C function | hidden | `_lame_encode_flush` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aedd98` | 128 | C function | hidden | `_lame_close` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aede18` | 424 | C function | hidden | `_lame_init` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aedfc0` | 2,604 | C function | hidden | `_mdct_sub48` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aee9ec` | 2,476 | C function | file-local | `_window_subband` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aef398` | 532 | C function | hidden | `_apply_preset` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aef5ac` | 884 | C function | file-local | `_apply_abr_preset` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aef920` | 1,064 | C function | file-local | `_apply_vbr_preset` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aefd48` | 6,344 | C function | hidden | `_L3psycho_anal_ns` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af1610` | 148 | C function | file-local | `_calc_energy` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af16a4` | 504 | C function | file-local | `_calc_mask_index_l` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af189c` | 344 | C function | file-local | `_convert_partition2scalefac_s` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af19f4` | 308 | C function | file-local | `_convert_partition2scalefac_l` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af1b28` | 244 | C function | file-local | `_pecalc_s` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af1c1c` | 224 | C function | file-local | `_pecalc_l` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af1cfc` | 7,360 | C function | hidden | `_L3psycho_anal_vbr` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af39bc` | 380 | C function | file-local | `_vbrpsy_compute_MS_thresholds` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af3b38` | 2,756 | C function | hidden | `_psymodel_init` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af45fc` | 924 | C function | file-local | `_init_numline` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af4998` | 1,676 | C function | file-local | `_init_s3_values` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5024` | 88 | C function | file-local | `_stereo_demask` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af507c` | 24 | C function | hidden | `_init_xrpow_core_init` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5094` | 108 | C function | file-local | `_init_xrpow_core_c` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5100` | 768 | C function | hidden | `_trancate_smallspectrums` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5400` | 24 | C function | file-local | `_floatcompare` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5418` | 2,376 | C function | hidden | `_VBR_old_iteration_loop` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5d60` | 220 | C function | file-local | `_init_xrpow` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5e3c` | 92 | C function | file-local | `_iteration_finish_one` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af5e98` | 1,316 | C function | hidden | `_VBR_new_iteration_loop` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af63bc` | 1,496 | C function | hidden | `_ABR_iteration_loop` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af6994` | 1,144 | C function | file-local | `_init_outer_loop` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af6e0c` | 4,044 | C function | file-local | `_outer_loop` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af7dd8` | 592 | C function | hidden | `_CBR_iteration_loop` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af8028` | 148 | C function | file-local | `_get_framebits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af80bc` | 2,112 | C function | hidden | `_iteration_init` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af88fc` | 512 | C function | hidden | `_on_pe` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af8afc` | 184 | C function | hidden | `_reduce_side` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af8bb4` | 200 | C function | hidden | `_athAdjust` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af8c7c` | 1,184 | C function | hidden | `_calc_xmin` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af911c` | 932 | C function | hidden | `_calc_noise` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af94c0` | 2,108 | C function | hidden | `_set_frame_pinfo` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af9cfc` | 388 | C function | hidden | `_ResvFrameBegin` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af9e80` | 280 | C function | hidden | `_ResvMaxBits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af9f98` | 36 | C function | hidden | `_ResvAdjust` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100af9fbc` | 84 | C function | hidden | `_ResvFrameEnd` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa010` | 12 | C function | hidden | `_lame_set_num_samples` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa01c` | 8 | C function | hidden | `_lame_get_num_samples` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa024` | 12 | C function | hidden | `_lame_set_in_samplerate` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa030` | 8 | C function | hidden | `_lame_get_in_samplerate` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa038` | 32 | C function | hidden | `_lame_set_num_channels` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa058` | 8 | C function | hidden | `_lame_get_num_channels` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa060` | 12 | C function | hidden | `_lame_set_scale` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa06c` | 8 | C function | hidden | `_lame_get_scale` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa074` | 12 | C function | hidden | `_lame_set_out_samplerate` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa080` | 12 | C function | hidden | `_lame_set_quality` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa08c` | 28 | C function | hidden | `_lame_set_brate` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0a8` | 12 | C function | hidden | `_lame_set_quant_comp` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0b4` | 12 | C function | hidden | `_lame_set_quant_comp_short` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0c0` | 8 | C function | hidden | `_lame_get_quant_comp` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0c8` | 8 | C function | hidden | `_lame_get_quant_comp_short` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0d0` | 12 | C function | hidden | `_lame_set_experimentalY` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0dc` | 12 | C function | hidden | `_lame_set_exp_nspsytune` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0e8` | 8 | C function | hidden | `_lame_get_exp_nspsytune` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa0f0` | 32 | C function | hidden | `_lame_set_VBR` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa110` | 8 | C function | hidden | `_lame_get_VBR` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa118` | 36 | C function | hidden | `_lame_set_VBR_q` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa13c` | 12 | C function | hidden | `_lame_set_VBR_mean_bitrate_kbps` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa148` | 8 | C function | hidden | `_lame_get_VBR_mean_bitrate_kbps` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa150` | 12 | C function | hidden | `_lame_set_maskingadjust` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa15c` | 8 | C function | hidden | `_lame_get_maskingadjust` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa164` | 12 | C function | hidden | `_lame_set_maskingadjust_short` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa170` | 8 | C function | hidden | `_lame_get_maskingadjust_short` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa178` | 12 | C function | hidden | `_lame_set_ATHcurve` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa184` | 8 | C function | hidden | `_lame_get_ATHcurve` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa18c` | 20 | C function | hidden | `_lame_set_ATHlower` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa1a0` | 16 | C function | hidden | `_lame_get_ATHlower` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa1b0` | 12 | C function | hidden | `_lame_set_athaa_sensitivity` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa1bc` | 8 | C function | hidden | `_lame_get_athaa_sensitivity` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa1c4` | 40 | C function | hidden | `_lame_set_interChRatio` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa1ec` | 8 | C function | hidden | `_lame_get_interChRatio` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa1f4` | 32 | C function | hidden | `_lame_set_sfscale` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa214` | 24 | C function | hidden | `_lame_set_short_threshold_lrm` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa22c` | 20 | C function | hidden | `_lame_get_short_threshold_lrm` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa240` | 24 | C function | hidden | `_lame_set_short_threshold_s` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa258` | 20 | C function | hidden | `_lame_get_short_threshold_s` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa26c` | 8 | C function | hidden | `_lame_get_framesize` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa274` | 12 | C function | hidden | `_lame_set_msfix` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa280` | 8 | C function | hidden | `_lame_get_msfix` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa288` | 736 | C function | hidden | `_noquant_count_bits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afa568` | 1,352 | C function | hidden | `_best_huffman_divide` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afaab0` | 1,308 | C function | hidden | `_count_bits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afafcc` | 1,396 | C function | hidden | `_best_scalefac_store` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afb540` | 416 | C function | hidden | `_scale_bitcount` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afb6e0` | 544 | C function | hidden | `_scale_bitcount_lsf` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afb900` | 232 | C function | hidden | `_huffman_init` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afb9e8` | 724 | C function | file-local | `_choose_table_nonMMX` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afbcbc` | 328 | C function | file-local | `_quantize_lines_xrpow` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afbe04` | 264 | C function | hidden | `_free_id3tag` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afbf0c` | 280 | C function | hidden | `_freegfc` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc024` | 104 | C function | hidden | `_ATHformula` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc08c` | 288 | C function | file-local | `_ATHformula_GB` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc1ac` | 120 | C function | hidden | `_freq2bark` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc224` | 96 | C function | hidden | `_FindNearestBitrate` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc284` | 84 | C function | hidden | `_nearestBitrateFullIndex` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc2d8` | 136 | C function | hidden | `_map2MP3Frequency` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc360` | 76 | C function | hidden | `_BitrateIndex` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc3ac` | 232 | C function | hidden | `_SmpFrqIndex` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc494` | 320 | C function | hidden | `_fill_buffer` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afc5d4` | 1,288 | C function | hidden | `_fill_buffer_resample` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcadc` | 96 | C function | hidden | `_lame_msgf` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcb3c` | 96 | C function | hidden | `_lame_errorf` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcb9c` | 8 | C function | hidden | `_has_MMX` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcba4` | 8 | C function | hidden | `_has_3DNow` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcbac` | 8 | C function | hidden | `_has_SSE` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcbb4` | 8 | C function | hidden | `_has_SSE2` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcbbc` | 4 | C function | hidden | `_disable_FPE` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcbc0` | 308 | C function | hidden | `_init_log_table` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afccf4` | 88 | C function | hidden | `_fast_log2` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afcd4c` | 4,472 | C function | hidden | `_VBR_encode_frame` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afdec4` | 828 | C function | file-local | `_short_block_constrain` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afe200` | 772 | C function | file-local | `_long_block_constrain` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afe504` | 96 | C function | file-local | `_bitcount` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afe564` | 504 | C function | file-local | `_quantizeAndCountBits` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afe75c` | 140 | C function | file-local | `_reduce_bit_usage` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afe7e8` | 332 | C function | file-local | `_set_scalefacs` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afe934` | 552 | C function | file-local | `_calc_sfb_noise_x34` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afeb5c` | 156 | C function | file-local | `_k_34_4` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afebf8` | 124 | C function | file-local | `_flattenDistribution` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afec74` | 84 | C function | file-local | `_tryThatOne` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afecc8` | 208 | C function | file-local | `_tryGlobalStepsize` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afed98` | 208 | C function | hidden | `_AddVbrFrame` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afee68` | 124 | C function | file-local | `_IsVbrTag` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100afeee4` | 404 | C function | hidden | `_GetVbrTag` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aff078` | 376 | C function | hidden | `_InitVbrTag` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aff1f0` | 396 | C function | file-local | `_setLameTagFrameHeader` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aff37c` | 64 | C function | hidden | `_UpdateMusicCRC` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aff3bc` | 12 | C function | hidden | `_get_lame_short_version` | — | — | [LAME encoder](../THIRD-PARTY.md#lame) | `lame-block:0x100aeb228-0x100aff3c8` |
| `0x100aff3c8` | 44 | C function | hidden | `_lame_decode_exit` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff3f4` | 44 | C function | hidden | `_lame_decode_init` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff420` | 624 | C function | file-local | `_lame_decode1_headersB_clipchoice` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff690` | 76 | C function | hidden | `_lame_decode1_unclipped` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff6dc` | 72 | C function | hidden | `_lame_decode1_headers` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff724` | 108 | C function | hidden | `_head_check` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff790` | 596 | C function | hidden | `_decode_header` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100aff9e4` | 108 | C function | hidden | `_getbits` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100affa50` | 76 | C function | hidden | `_getbits_fast` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100affa9c` | 164 | C function | hidden | `_set_pointer` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100affb40` | 1,608 | C function | hidden | `_dct64` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00188` | 156 | C function | hidden | `_synth_1to1_mono` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00224` | 1,092 | C function | hidden | `_synth_1to1` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00668` | 160 | C function | hidden | `_synth_1to1_mono_unclipped` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00708` | 836 | C function | hidden | `_synth_1to1_unclipped` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00a4c` | 132 | C function | hidden | `_InitMP3` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00ad0` | 60 | C function | hidden | `_ExitMP3` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00b0c` | 64 | C function | hidden | `_remove_buf` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00b4c` | 92 | C function | hidden | `_decodeMP3` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b00ba8` | 1,696 | C function | file-local | `_decodeMP3_clipchoice` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b01248` | 92 | C function | hidden | `_decodeMP3_unclipped` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b012a4` | 404 | C function | file-local | `_sync_buffer` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b01438` | 132 | C function | file-local | `_read_buf_byte` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b014bc` | 176 | C function | file-local | `_copy_mp` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b0156c` | 1,372 | C function | hidden | `_do_layer1` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b01ac8` | 300 | C function | hidden | `_init_layer2` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b01bf4` | 1,908 | C function | hidden | `_do_layer2` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b02368` | 3,628 | C function | hidden | `_init_layer3` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b03194` | 2,040 | C function | hidden | `_do_layer3_sideinfo` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b0398c` | 2,832 | C function | hidden | `_do_layer3` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b0449c` | 312 | C function | file-local | `_III_get_scale_factors_2` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b045d4` | 568 | C function | file-local | `_III_get_scale_factors_1` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b0480c` | 3,052 | C function | file-local | `_III_dequantize_sample` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b053f8` | 1,572 | C function | file-local | `_dct36` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b05a1c` | 1,116 | C function | file-local | `_dct12` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b05e78` | 600 | C function | hidden | `_make_decode_tables` | — | — | [LAME mpglib decoder](../THIRD-PARTY.md#mpglib) | `mpglib-block:0x100aff3c8-0x100b060d0` |
| `0x100b060d0` | 8 | C function | file-local | `_compatibilityInitializeAvailabilityCheck` | — | — | [LLVM compiler-rt availability helpers](../THIRD-PARTY.md#compiler-rt) | `compiler-rt-block:0x100b060d0-0x100b0655c` |
| `0x100b060d8` | 332 | C function | hidden | `___isPlatformVersionAtLeast` | — | — | [LLVM compiler-rt availability helpers](../THIRD-PARTY.md#compiler-rt) | `compiler-rt-block:0x100b060d0-0x100b0655c` |
| `0x100b06224` | 8 | C function | file-local | `_initializeAvailabilityCheck` | — | — | [LLVM compiler-rt availability helpers](../THIRD-PARTY.md#compiler-rt) | `compiler-rt-block:0x100b060d0-0x100b0655c` |
| `0x100b0622c` | 816 | C function | file-local | `__initializeAvailabilityCheck` | — | — | [LLVM compiler-rt availability helpers](../THIRD-PARTY.md#compiler-rt) | `compiler-rt-block:0x100b060d0-0x100b0655c` |
| `0x100b0655c` | 4 | destructor | hidden | `Test::~Test()` | none (destructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100b06560` | 4 | destructor | hidden | `Test::~Test()` | none (destructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100b068f0` | 4 | library | hidden | `boost::signals2::detail::connection_body_base::~connection_body_base()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100b068f4` | 4 | library | hidden | `boost::signals2::detail::connection_body_base::~connection_body_base()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100b06a88` | 4 | library | hidden | `boost::exception_detail::clone_base::~clone_base()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100b06a8c` | 4 | library | hidden | `boost::exception_detail::clone_base::~clone_base()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100b0785c` | 4 | library | hidden | `juce::MemoryMappedAudioFormatReader::~MemoryMappedAudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x100b07860` | 4 | library | hidden | `juce::MemoryMappedAudioFormatReader::~MemoryMappedAudioFormatReader()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x100b07864` | 4 | library | hidden | `juce::TimeSliceClient::~TimeSliceClient()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x100b07868` | 4 | library | hidden | `juce::TimeSliceClient::~TimeSliceClient()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x100b098c4` | 4 | destructor | hidden | `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()`<br>also `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()`<br>also `CopyNoteDetails::~CopyNoteDetails()`<br>also `CopyNoteDetails::~CopyNoteDetails()`<br>also `DialogItemControllerBase::~DialogItemControllerBase()`<br>also `DialogItemControllerBase::~DialogItemControllerBase()`<br>also `ExportGraphic::~ExportGraphic()`<br>also `ExportGraphic::~ExportGraphic()`<br>also `FinDragHelper::~FinDragHelper()`<br>also `FinDragHelper::~FinDragHelper()`<br>also `FixedSizeEData::~FixedSizeEData()`<br>also `FixedSizeEData::~FixedSizeEData()`<br>also `IDialogController::~IDialogController()`<br>also `IDialogController::~IDialogController()`<br>also `IDrawOperationListener::~IDrawOperationListener()`<br>also `IDrawOperationListener::~IDrawOperationListener()`<br>also `IFolderWatcher::~IFolderWatcher()`<br>also `IFolderWatcher::~IFolderWatcher()`<br>also `IMIDIEventSource::~IMIDIEventSource()`<br>also `IMIDIEventSource::~IMIDIEventSource()`<br>also `IMIDIPacketSink::~IMIDIPacketSink()`<br>also `IMIDIPacketSink::~IMIDIPacketSink()`<br>also `IPlayPacketSink::~IPlayPacketSink()`<br>also `IPlayPacketSink::~IPlayPacketSink()`<br>also `InstalledFont::~InstalledFont()`<br>also `InstalledFont::~InstalledFont()`<br>also `IterateEntries::~IterateEntries()`<br>also `IterateEntries::~IterateEntries()`<br>also `LIBPACKET::~LIBPACKET()`<br>also `LIBPACKET::~LIBPACKET()`<br>also `PerformanceLoggerHelper::~PerformanceLoggerHelper()`<br>also `PerformanceLoggerHelper::~PerformanceLoggerHelper()`<br>also `PlaybackRouteHandler::~PlaybackRouteHandler()`<br>also `PlaybackRouteHandler::~PlaybackRouteHandler()`<br>also `edlg::SelectDialog::~SelectDialog()`<br>also `edlg::SelectDialog::~SelectDialog()`<br>also `edraw::Beat_Attached_Object::~Beat_Attached_Object()`<br>also `edraw::Beat_Attached_Object::~Beat_Attached_Object()`<br>also `edraw::Multi_Entry_Attached_Report_Obj::~Multi_Entry_Attached_Report_Obj()`<br>also `edraw::Multi_Entry_Attached_Report_Obj::~Multi_Entry_Attached_Report_Obj()`<br>also `edraw::Multi_IMT_Attached_Report_Obj::~Multi_IMT_Attached_Report_Obj()`<br>also `edraw::Multi_IMT_Attached_Report_Obj::~Multi_IMT_Attached_Report_Obj()`<br>also `edraw::Multi_Lyric_Attached_Report_Obj::~Multi_Lyric_Attached_Report_Obj()`<br>also `edraw::Multi_Lyric_Attached_Report_Obj::~Multi_Lyric_Attached_Report_Obj()`<br>also `edraw::Multi_Note_Attached_Report_Obj::~Multi_Note_Attached_Report_Obj()`<br>also `edraw::Multi_Note_Attached_Report_Obj::~Multi_Note_Attached_Report_Obj()`<br>also `edraw::Report_Object::~Report_Object()`<br>also `edraw::Report_Object::~Report_Object()`<br>also `egraf::EGraphicsContext::~EGraphicsContext()`<br>also `egraf::EGraphicsContext::~EGraphicsContext()`<br>also `fcdlg::PartsCheckControllerBase::~PartsCheckControllerBase()`<br>also `fcdlg::PartsCheckControllerBase::~PartsCheckControllerBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:635` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b2572c` | 32 | cold clone | file-local | `MusicSharingIntegrationHelper::MusicSharingIntegrationHelper() (.cold.1)`<br>part of `0x100ada600` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ada600; range-inference:635` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287b176` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`GetMusicXmlPartIDToIUMasterSlotMap`, `ParseJsonInstruments`) |  |
| `0x10287b177` | 125 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_pointerIP12MusicSharingNS_10shared_ptr` |
| `0x10287b1f4` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>` | lies between data placed in this file |  | `NSt3__110shared_ptrI12MusicSharingE27__shared_ptr_default_de` |
| `0x10287b23e` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::default_delete<MusicSharing>` | lies between data placed in this file |  | `NSt3__114default_deleteI12MusicSharingEE` |
| `0x10287b267` | 87 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIPFP12MusicSharingRK13SharingConfi` |
| `0x10287b2be` | 64 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<MusicSharing* (SharingConfig const&)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFP12MusicSharingRK13SharingConfig` |
| `0x10287b2fe` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MusicSharing* (*)(SharingConfig const&)` | lies between data placed in this file |  | `PFP12MusicSharingRK13SharingConfigE` |
| `0x10287b322` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MusicSharing* (SharingConfig const&)` | lies between data placed in this file |  | `FP12MusicSharingRK13SharingConfigE` |
| `0x10287b360` | ≤ 8,262 | `__TEXT,__const` | file-local static | file-local | `_crc_table` | used only by code in this file | 3 functions (`_get_crc_table`, `_crc32`, …) |  |
| `0x10287d3a6` | ≤ 38 | `__TEXT,__const` | file-local static | file-local | `_inflate.order` | used only by code in this file | 1 function (`_inflate`) |  |
| `0x10287d3cc` | ≤ 2,048 | `__TEXT,__const` | file-local static | file-local | `_fixedtables.lenfix` | used only by code in this file | 1 function (`_inflate`) |  |
| `0x10287dbcc` | ≤ 128 | `__TEXT,__const` | file-local static | file-local | `_fixedtables.distfix` | used only by code in this file | 1 function (`_inflate`) |  |
| `0x10287dc4c` | ≤ 62 | `__TEXT,__const` | file-local static | file-local | `_inflate_table.lbase` | used only by code in this file | 1 function (`_inflate_table`) |  |
| `0x10287dc8a` | ≤ 62 | `__TEXT,__const` | file-local static | file-local | `_inflate_table.lext` | used only by code in this file | 1 function (`_inflate_table`) |  |
| `0x10287dcc8` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_inflate_table.dbase` | used only by code in this file | 1 function (`_inflate_table`) |  |
| `0x10287dd08` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_inflate_table.dext` | used only by code in this file | 1 function (`_inflate_table`) |  |
| `0x10287dd48` | ≤ 512 | `__TEXT,__const` | global | hidden | `__dist_code` | used by code in this file only | 4 functions (`_deflate`, `_deflate_fast`, …): read 1 at +0x0 |  |
| `0x10287df48` | ≤ 256 | `__TEXT,__const` | global | hidden | `__length_code` | used by code in this file only | 4 functions (`_deflate`, `_deflate_fast`, …) |  |
| `0x10287e048` | ≤ 1,152 | `__TEXT,__const` | file-local static | file-local | `_static_ltree` | used only by code in this file | 1 function (`__tr_flush_block`) |  |
| `0x10287e4c8` | ≤ 120 | `__TEXT,__const` | file-local static | file-local | `_static_dtree` | used only by code in this file | 1 function (`__tr_flush_block`) |  |
| `0x10287e540` | ≤ 116 | `__TEXT,__const` | file-local static | file-local | `_extra_lbits` | used only by code in this file | 1 function (`_compress_block`) |  |
| `0x10287e5b4` | ≤ 120 | `__TEXT,__const` | file-local static | file-local | `_extra_dbits` | used only by code in this file | 1 function (`_compress_block`) |  |
| `0x10287e62c` | ≤ 76 | `__TEXT,__const` | file-local static | file-local | `_extra_blbits` | lies between data placed in this file |  |  |
| `0x10287e678` | ≤ 20 | `__TEXT,__const` | file-local static | file-local | `_bl_order` | used only by code in this file | 1 function (`__tr_flush_block`): read 1 at +0x0 |  |
| `0x10287e68c` | ≤ 116 | `__TEXT,__const` | file-local static | file-local | `_base_length` | used only by code in this file | 1 function (`_compress_block`) |  |
| `0x10287e700` | ≤ 192 | `__TEXT,__const` | file-local static | file-local | `_base_dist` | used only by code in this file | 5 functions (`_compress_block`, `_gz_open`, …): read 8 at +0x78; read 16 at +0x90; read 8 at +0xa0; read 8 at +0xa8; read 8 at +0xb0; read 8 at +0xb8 |  |
| `0x10287e7c0` | ≤ 36 | `__TEXT,__const` | file-local static | file-local | `_lame_encode_mp3_frame.fircoef` | used only by code in this file | 1 function (`_lame_encode_mp3_frame`) |  |
| `0x10287e7e4` | ≤ 128 | `__TEXT,__const` | file-local static | file-local | `_rv_tbl` | used only by code in this file | 2 functions (`_fft_short`, `_fft_long`): read 1 at +0x7c |  |
| `0x10287e864` | ≤ 60 | `__TEXT,__const` | file-local static | file-local | `_costab` | used only by code in this file | 3 functions (`_fht`, `_filterYule`, …): read 8 at +0x0; read 8 at +0x24; read 8 at +0x2c; read 4 at +0x34; read 4 at +0x38 |  |
| `0x10287e8a0` | ≤ 756 | `__TEXT,__const` | file-local static | file-local | `_ABYule` | used only by code in this file | 1 function (`_AnalyzeSamples`) |  |
| `0x10287eb94` | ≤ 660 | `__TEXT,__const` | file-local static | file-local | `_ABButter` | used only by code in this file | 14 functions (`_flush_bitstream`, `_AnalyzeSamples`, …): read 8 at +0xb4; read 8 at +0xbc; read 8 at +0xc4; read 8 at +0xcc; read 8 at +0xd4; read 8 at +0xdc; … |  |
| `0x10287ee28` | ≤ 128 | `__TEXT,__const` | file-local static | file-local | `_order` | used only by code in this file | 1 function (`_mdct_sub48`) |  |
| `0x10287eea8` | ≤ 576 | `__TEXT,__const` | file-local static | file-local | `_win` | used only by code in this file | 1 function (`_mdct_sub48`): read 4 at +0x120 |  |
| `0x10287f0e8` | ≤ 2,100 | `__TEXT,__const` | file-local static | file-local | `_enwindow` | used only by code in this file | 3 functions (`_window_subband`, `_apply_preset`, …) |  |
| `0x10287f91c` | ≤ 660 | `__TEXT,__const` | file-local static | file-local | `_vbr_old_switch_map` | used only by code in this file | 1 function (`_apply_vbr_preset`) |  |
| `0x10287fbb0` | ≤ 896 | `__TEXT,__const` | file-local static | file-local | `_vbr_psy_switch_map` | used only by code in this file | 11 functions (`_mdct_sub48`, `_apply_abr_preset`, …): read 8 at +0x298; read 4 at +0x2a0; read 4 at +0x2a4; read 4 at +0x2a8; read 4 at +0x2ac; read 4 at +0x2b0; … |  |
| `0x10287ff30` | ≤ 36 | `__TEXT,__const` | file-local static | file-local | `_tab` | used only by code in this file | 2 functions (`_L3psycho_anal_ns`, `_L3psycho_anal_vbr`) |  |
| `0x10287ff54` | ≤ 100 | `__TEXT,__const` | file-local static | file-local | `_mask_add.table1` | used only by code in this file | 1 function (`_L3psycho_anal_ns`) |  |
| `0x10287ffb8` | ≤ 56 | `__TEXT,__const` | file-local static | file-local | `_mask_add.table3` | used only by code in this file | 1 function (`_L3psycho_anal_ns`) |  |
| `0x10287fff0` | ≤ 48 | `__TEXT,__const` | file-local static | file-local | `_pecalc_s.regcoef_s` | used only by code in this file | 1 function (`_pecalc_s`) |  |
| `0x102880020` | ≤ 84 | `__TEXT,__const` | file-local static | file-local | `_pecalc_l.regcoef_l` | used only by code in this file | 1 function (`_pecalc_l`) |  |
| `0x102880074` | ≤ 40 | `__TEXT,__const` | file-local static | file-local | `_vbrpsy_attack_detection.fircoef` | used only by code in this file | 2 functions (`_L3psycho_anal_ns`, `_L3psycho_anal_vbr`) |  |
| `0x10288009c` | ≤ 300 | `__TEXT,__const` | file-local static | file-local | `_vbrpsy_mask_add.table2` | used only by code in this file | 19 functions (`_AnalyzeSamples`, `_L3psycho_anal_ns`, …): read 8 at +0x2c; read 8 at +0x34; read 8 at +0x3c; read 8 at +0x44; read 8 at +0x4c; read 8 at +0x54; … |  |
| `0x1028801c8` | ≤ 288 | `__TEXT,__const` | global | hidden | `_nr_of_sfb_block` | used by code in this file only | 2 functions (`_init_outer_loop`, `_scale_bitcount_lsf`) |  |
| `0x1028802e8` | ≤ 88 | `__TEXT,__const` | global | hidden | `_pretab` | used by code in this file only | 9 functions (`_outer_loop`, `_calc_noise`, …): read 4 at +0x0 |  |
| `0x102880340` | ≤ 1,840 | `__TEXT,__const` | global | hidden | `_sfBandIndex` | used by code in this file only | 2 functions (`_lame_init_params`, `_ResvFrameBegin`): read 4 at +0x72c |  |
| `0x102880a70` | ≤ 4 | `__TEXT,__const` | global | hidden | `_t1l` | lies between data placed in this file |  |  |
| `0x102880a74` | ≤ 9 | `__TEXT,__const` | global | hidden | `_t2l` | lies between data placed in this file |  |  |
| `0x102880a7d` | ≤ 9 | `__TEXT,__const` | global | hidden | `_t3l` | lies between data placed in this file |  |  |
| `0x102880a86` | ≤ 16 | `__TEXT,__const` | global | hidden | `_t5l` | lies between data placed in this file |  |  |
| `0x102880a96` | ≤ 16 | `__TEXT,__const` | global | hidden | `_t6l` | lies between data placed in this file |  |  |
| `0x102880aa6` | ≤ 36 | `__TEXT,__const` | global | hidden | `_t7l` | lies between data placed in this file |  |  |
| `0x102880aca` | ≤ 36 | `__TEXT,__const` | global | hidden | `_t8l` | lies between data placed in this file |  |  |
| `0x102880aee` | ≤ 36 | `__TEXT,__const` | global | hidden | `_t9l` | lies between data placed in this file |  |  |
| `0x102880b12` | ≤ 64 | `__TEXT,__const` | global | hidden | `_t10l` | lies between data placed in this file |  |  |
| `0x102880b52` | ≤ 64 | `__TEXT,__const` | global | hidden | `_t11l` | lies between data placed in this file |  |  |
| `0x102880b92` | ≤ 64 | `__TEXT,__const` | global | hidden | `_t12l` | lies between data placed in this file |  |  |
| `0x102880bd2` | ≤ 256 | `__TEXT,__const` | global | hidden | `_t13l` | lies between data placed in this file |  |  |
| `0x102880cd2` | ≤ 256 | `__TEXT,__const` | global | hidden | `_t15l` | lies between data placed in this file |  |  |
| `0x102880dd2` | ≤ 256 | `__TEXT,__const` | global | hidden | `_t16_5l` | lies between data placed in this file |  |  |
| `0x102880ed2` | ≤ 256 | `__TEXT,__const` | global | hidden | `_t16l` | lies between data placed in this file |  |  |
| `0x102880fd2` | ≤ 256 | `__TEXT,__const` | global | hidden | `_t24l` | lies between data placed in this file |  |  |
| `0x1028810d2` | ≤ 16 | `__TEXT,__const` | global | hidden | `_t32l` | used by code in this file only | 2 functions (`_noquant_count_bits`, `_best_huffman_divide`) |  |
| `0x1028810e2` | ≤ 16 | `__TEXT,__const` | global | hidden | `_t33l` | used by code in this file only | 2 functions (`_noquant_count_bits`, `_best_huffman_divide`) |  |
| `0x1028810f2` | ≤ 8 | `__TEXT,__const` | file-local static | file-local | `_t1HB` | lies between data placed in this file |  |  |
| `0x1028810fa` | ≤ 18 | `__TEXT,__const` | file-local static | file-local | `_t2HB` | lies between data placed in this file |  |  |
| `0x10288110c` | ≤ 18 | `__TEXT,__const` | file-local static | file-local | `_t3HB` | lies between data placed in this file |  |  |
| `0x10288111e` | ≤ 32 | `__TEXT,__const` | file-local static | file-local | `_t5HB` | lies between data placed in this file |  |  |
| `0x10288113e` | ≤ 32 | `__TEXT,__const` | file-local static | file-local | `_t6HB` | lies between data placed in this file |  |  |
| `0x10288115e` | ≤ 72 | `__TEXT,__const` | file-local static | file-local | `_t7HB` | lies between data placed in this file |  |  |
| `0x1028811a6` | ≤ 72 | `__TEXT,__const` | file-local static | file-local | `_t8HB` | lies between data placed in this file |  |  |
| `0x1028811ee` | ≤ 72 | `__TEXT,__const` | file-local static | file-local | `_t9HB` | lies between data placed in this file |  |  |
| `0x102881236` | ≤ 128 | `__TEXT,__const` | file-local static | file-local | `_t10HB` | lies between data placed in this file |  |  |
| `0x1028812b6` | ≤ 128 | `__TEXT,__const` | file-local static | file-local | `_t11HB` | lies between data placed in this file |  |  |
| `0x102881336` | ≤ 128 | `__TEXT,__const` | file-local static | file-local | `_t12HB` | lies between data placed in this file |  |  |
| `0x1028813b6` | ≤ 512 | `__TEXT,__const` | file-local static | file-local | `_t13HB` | lies between data placed in this file |  |  |
| `0x1028815b6` | ≤ 512 | `__TEXT,__const` | file-local static | file-local | `_t15HB` | lies between data placed in this file |  |  |
| `0x1028817b6` | ≤ 512 | `__TEXT,__const` | file-local static | file-local | `_t16HB` | lies between data placed in this file |  |  |
| `0x1028819b6` | ≤ 512 | `__TEXT,__const` | file-local static | file-local | `_t24HB` | lies between data placed in this file |  |  |
| `0x102881bb6` | ≤ 32 | `__TEXT,__const` | file-local static | file-local | `_t32HB` | lies between data placed in this file |  |  |
| `0x102881bd6` | ≤ 34 | `__TEXT,__const` | file-local static | file-local | `_t33HB` | lies between data placed in this file |  |  |
| `0x102881bf8` | ≤ 1,024 | `__TEXT,__const` | global | hidden | `_largetbl` | used by code in this file only | 1 function (`_choose_table_nonMMX`) |  |
| `0x102881ff8` | ≤ 36 | `__TEXT,__const` | global | hidden | `_table23` | used by code in this file only | 1 function (`_choose_table_nonMMX`) |  |
| `0x10288201c` | ≤ 64 | `__TEXT,__const` | global | hidden | `_table56` | used by code in this file only | 1 function (`_choose_table_nonMMX`) |  |
| `0x10288205c` | ≤ 192 | `__TEXT,__const` | global | hidden | `_bitrate_table` | used by code in this file only | 8 functions (`_getframebits`, `_compute_flushbits`, …) |  |
| `0x10288211c` | ≤ 48 | `__TEXT,__const` | global | hidden | `_samplerate_table` | used by code in this file only | 1 function (`_GetVbrTag`) |  |
| `0x10288214c` | ≤ 44 | `__TEXT,__const` | global | hidden | `_scfsi_band` | used by code in this file only | 3 functions (`_noquant_count_bits`, `_count_bits`, …): read 4 at +0x0; read 8 at +0x14; read 8 at +0x1c; read 8 at +0x24 |  |
| `0x102882178` | ≤ 64 | `__TEXT,__const` | global | hidden | `_slen1_tab` | used by code in this file only | 2 functions (`_format_bitstream`, `_best_scalefac_store`) |  |
| `0x1028821b8` | ≤ 64 | `__TEXT,__const` | global | hidden | `_slen2_tab` | used by code in this file only | 2 functions (`_format_bitstream`, `_best_scalefac_store`) |  |
| `0x1028821f8` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_scale_short` | used only by code in this file | 1 function (`_scale_bitcount`) |  |
| `0x102882238` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_scale_mixed` | used only by code in this file | 1 function (`_scale_bitcount`) |  |
| `0x102882278` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_scale_long` | used only by code in this file | 1 function (`_scale_bitcount`) |  |
| `0x1028822b8` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_slen1_n` | used only by code in this file | 2 functions (`_best_scalefac_store`, `_scale_bitcount`) |  |
| `0x1028822f8` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_slen2_n` | used only by code in this file | 2 functions (`_best_scalefac_store`, `_scale_bitcount`) |  |
| `0x102882338` | ≤ 96 | `__TEXT,__const` | file-local static | file-local | `_max_range_sfac_tab` | used only by code in this file | 1 function (`_scale_bitcount_lsf`) |  |
| `0x102882398` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_scale_bitcount_lsf.log2tab` | used only by code in this file | 1 function (`_scale_bitcount_lsf`) |  |
| `0x1028823d8` | ≤ 184 | `__TEXT,__const` | file-local static | file-local | `_subdv_table` | used only by code in this file | 1 function (`_huffman_init`) |  |
| `0x102882490` | ≤ 280 | `__TEXT,__const` | file-local static | file-local | `_choose_table_nonMMX.huf_tbl_noESC` | used only by code in this file | 10 functions (`_best_huffman_divide`, `_count_bits`, …): read 4 at +0x54; read 4 at +0x5c; read 8 at +0xa0; read 8 at +0xa8; read 8 at +0xb0; read 8 at +0xb8; … |  |
| `0x1028825a8` | ≤ 39 | `__TEXT,__const` | file-local static | file-local | `_max_range_short` | used only by code in this file | 1 function (`_short_block_constrain`): read 1 at +0x0 |  |
| `0x1028825cf` | ≤ 22 | `__TEXT,__const` | file-local static | file-local | `_max_range_long` | used only by code in this file | 1 function (`_long_block_constrain`): read 1 at +0x0 |  |
| `0x1028825e5` | ≤ 23 | `__TEXT,__const` | file-local static | file-local | `_max_range_long_lsf_pretab` | used only by code in this file | 1 function (`_long_block_constrain`) |  |
| `0x1028825fc` | ≤ 1,024 | `__TEXT,__const` | file-local static | file-local | `_crc16_lookup` | used only by code in this file | 1 function (`_UpdateMusicCRC`) |  |
| `0x1028829fc` | ≤ 108 | `__TEXT,__const` | file-local static | file-local | `_lame_decode1_headersB_clipchoice.smpls` | used only by code in this file | 2 functions (`_lame_decode1_headersB_clipchoice`, `_decode_header`): read 16 at +0x24; read 16 at +0x34; read 16 at +0x44; read 16 at +0x54; read 8 at +0x64 |  |
| `0x102882a68` | ≤ 384 | `__TEXT,__const` | global | hidden | `_tabsel_123` | used by code in this file only | 2 functions (`_lame_decode1_headersB_clipchoice`, `_decode_header`) |  |
| `0x102882be8` | ≤ 88 | `__TEXT,__const` | global | hidden | `_freqs` | used by code in this file only | 3 functions (`_lame_decode1_headersB_clipchoice`, `_decode_header`, …): read 16 at +0x48 |  |
| `0x102882c40` | ≤ 1,152 | `__TEXT,__const` | global | hidden | `_alloc_0` | lies between data placed in this file |  |  |
| `0x1028830c0` | ≤ 1,200 | `__TEXT,__const` | global | hidden | `_alloc_1` | lies between data placed in this file |  |  |
| `0x102883570` | ≤ 320 | `__TEXT,__const` | global | hidden | `_alloc_2` | lies between data placed in this file |  |  |
| `0x1028836b0` | ≤ 448 | `__TEXT,__const` | global | hidden | `_alloc_3` | lies between data placed in this file |  |  |
| `0x102883870` | ≤ 784 | `__TEXT,__const` | global | hidden | `_alloc_4` | lies between data placed in this file |  |  |
| `0x102883b80` | ≤ 216 | `__TEXT,__const` | file-local static | file-local | `_init_layer2.mulmul` | used only by code in this file | 1 function (`_init_layer2`) |  |
| `0x102883c58` | ≤ 108 | `__TEXT,__const` | file-local static | file-local | `_init_layer2.base` | used only by code in this file | 1 function (`_init_layer2`) |  |
| `0x102883cc4` | ≤ 12 | `__TEXT,__const` | file-local static | file-local | `_init_layer2.tablen` | used only by code in this file | 1 function (`_init_layer2`) |  |
| `0x102883cd0` | ≤ 384 | `__TEXT,__const` | file-local static | file-local | `_II_select_table.translate` | used only by code in this file | 1 function (`_do_layer2`) |  |
| `0x102883e50` | ≤ 144 | `__TEXT,__const` | file-local static | file-local | `_II_select_table.sblims` | used only by code in this file | 3 functions (`_do_layer2`, `_init_layer3`, …): read 16 at +0x20; read 16 at +0x30; read 16 at +0x40; read 16 at +0x50; read 8 at +0x60; read 8 at +0x68; … |  |
| `0x102883ee0` | ≤ 1,296 | `__TEXT,__const` | global | hidden | `_bandInfo` | used by code in this file only | 3 functions (`_init_layer3`, `_do_layer3_sideinfo`, …) |  |
| `0x1028843f0` | ≤ 64 | `__TEXT,__const` | file-local static | file-local | `_init_layer3.Ci` | used only by code in this file | 1 function (`_init_layer3`): read 16 at +0x0 |  |
| `0x102884430` | ≤ 16 | `__TEXT,__const` | file-local static | file-local | `_init_layer3.len` | used only by code in this file | 1 function (`_init_layer3`) |  |
| `0x102884440` | ≤ 72 | `__TEXT,__const` | file-local static | file-local | `_III_get_scale_factors_2.stab` | used only by code in this file | 1 function (`_III_get_scale_factors_2`) |  |
| `0x102884488` | ≤ 32 | `__TEXT,__const` | file-local static | file-local | `_III_get_scale_factors_1.slen` | used only by code in this file | 1 function (`_III_get_scale_factors_1`) |  |
| `0x1028844a8` | ≤ 88 | `__TEXT,__const` | file-local static | file-local | `_pretab1` | used only by code in this file | 1 function (`_III_dequantize_sample`) |  |
| `0x102884500` | ≤ 88 | `__TEXT,__const` | file-local static | file-local | `_pretab2` | used only by code in this file | 1 function (`_III_dequantize_sample`) |  |
| `0x102884558` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `_tab0` | lies between data placed in this file |  |  |
| `0x10288455a` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `_tab1` | lies between data placed in this file |  |  |
| `0x102884568` | ≤ 34 | `__TEXT,__const` | file-local static | file-local | `_tab2` | lies between data placed in this file |  |  |
| `0x10288458a` | ≤ 34 | `__TEXT,__const` | file-local static | file-local | `_tab3` | lies between data placed in this file |  |  |
| `0x1028845ac` | ≤ 62 | `__TEXT,__const` | file-local static | file-local | `_tab5` | lies between data placed in this file |  |  |
| `0x1028845ea` | ≤ 62 | `__TEXT,__const` | file-local static | file-local | `_tab6` | lies between data placed in this file |  |  |
| `0x102884628` | ≤ 142 | `__TEXT,__const` | file-local static | file-local | `_tab7` | lies between data placed in this file |  |  |
| `0x1028846b6` | ≤ 142 | `__TEXT,__const` | file-local static | file-local | `_tab8` | lies between data placed in this file |  |  |
| `0x102884744` | ≤ 142 | `__TEXT,__const` | file-local static | file-local | `_tab9` | lies between data placed in this file |  |  |
| `0x1028847d2` | ≤ 254 | `__TEXT,__const` | file-local static | file-local | `_tab10` | lies between data placed in this file |  |  |
| `0x1028848d0` | ≤ 254 | `__TEXT,__const` | file-local static | file-local | `_tab11` | lies between data placed in this file |  |  |
| `0x1028849ce` | ≤ 254 | `__TEXT,__const` | file-local static | file-local | `_tab12` | lies between data placed in this file |  |  |
| `0x102884acc` | ≤ 1,022 | `__TEXT,__const` | file-local static | file-local | `_tab13` | lies between data placed in this file |  |  |
| `0x102884eca` | ≤ 1,022 | `__TEXT,__const` | file-local static | file-local | `_tab15` | lies between data placed in this file |  |  |
| `0x1028852c8` | ≤ 1,022 | `__TEXT,__const` | file-local static | file-local | `_tab16` | lies between data placed in this file |  |  |
| `0x1028856c6` | ≤ 1,022 | `__TEXT,__const` | file-local static | file-local | `_tab24` | lies between data placed in this file |  |  |
| `0x102885ac4` | ≤ 62 | `__TEXT,__const` | file-local static | file-local | `_tab_c0` | lies between data placed in this file |  |  |
| `0x102885b02` | ≤ 62 | `__TEXT,__const` | file-local static | file-local | `_tab_c1` | lies between data placed in this file |  |  |
| `0x102885b40` | ≤ 4,096 | `__TEXT,__const` | file-local static | file-local | `_dewin` | used only by code in this file | 1 function (`_make_decode_tables`): read 8 at +0x800 |  |
| `0x102914978` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>` | used by code in this file only | 1 function (`std::__1::shared_ptr<MusicSharing>::shared_ptr<MusicSharing>`) | 1 group, 5 slots; see Classes |
| `0x1029149b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029149c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::default_delete<MusicSharing>` | lies between data placed in this file |  | no base |
| `0x1029149d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>::__get_deleter`) | single base: `std::__1::default_delete<MusicSharing>` (public) |
| `0x1029149f0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>` | used by code in this file only | 3 functions (`MusicSharingIntegrationHelper::LoadFunctionFromMusicSharingFramework`, `std::__1::__function::__func<MusicSharing*`, …) | 1 group, 9 slots; see Classes |
| `0x102914a48` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<MusicSharing* (SharingConfig const&)>` | lies between data placed in this file |  | no base |
| `0x102914a58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<MusicSharing* (SharingConfig const&)>` (public) |
| `0x102914a70` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MusicSharing* (SharingConfig const&)` | lies between data placed in this file |  | function_type_info |
| `0x102914a80` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MusicSharing* (*)(SharingConfig const&)` | used by code in this file only | 2 functions (`std::__1::__function::__func<MusicSharing*`, `std::__1::__function::__func<MusicSharing*`) | pointer |
| `0x102914aa0` | ≤ 160 | `__DATA_CONST,__const` | file-local static | file-local | `_configuration_table` | used only by code in this file | 2 functions (`_deflateReset`, `_deflate`) | 10 pointers: +0x8 function `_deflate_stored`; +0x18 function `_deflate_fast`; +0x28 function `_deflate_fast`; … 7 more |
| `0x102914b40` | ≤ 104 | `__DATA_CONST,__const` | global | hidden | `_z_errmsg` | used by code in this file only | 3 functions (`_deflateInit2_`, `_deflate`, …): read 8 at +0x20; read 8 at +0x30; read 8 at +0x38 | 13 pointers: +0x0 string `need dictionary`; +0x8 string `stream end`; +0x10 string ``; … 10 more |
| `0x102914ba8` | ≤ 816 | `__DATA_CONST,__const` | global | hidden | `_ht` | used by code in this file only | 4 functions (`_format_bitstream`, `_ShortHuffmancodebits`, …): read 8 at +0x28 | 63 pointers: +0x20 file-local static `_t1HB`; +0x28 global `_t1l`; +0x38 file-local static `_t2HB`; … 60 more |
| `0x102914ed8` | ≤ 24 | `__DATA_CONST,__const` | file-local static | file-local | `_init_layer2.tables` | used only by code in this file | 1 function (`_init_layer2`) | 3 pointers: +0x0 file-local static `_grp_3tab`; +0x8 file-local static `_grp_5tab`; +0x10 file-local static `_grp_9tab` |
| `0x102914ef0` | ≤ 40 | `__DATA_CONST,__const` | file-local static | file-local | `_II_select_table.tables` | used only by code in this file | 1 function (`_do_layer2`) | 5 pointers: +0x0 global `_alloc_0`; +0x8 global `_alloc_1`; +0x10 global `_alloc_2`; … 2 more |
| `0x102914f18` | ≤ 80 | `__DATA_CONST,__const` | file-local static | file-local | `_II_step_two.table.1` | used only by code in this file | 1 function (`_do_layer2`) | 3 pointers: +0x18 file-local static `_grp_3tab`; +0x28 file-local static `_grp_5tab`; +0x48 file-local static `_grp_9tab` |
| `0x102914f68` | ≤ 512 | `__DATA_CONST,__const` | file-local static | file-local | `_ht` | used only by code in this file | 1 function (`_III_dequantize_sample`) | 32 pointers: +0x8 file-local static `_tab0`; +0x18 file-local static `_tab1`; +0x28 file-local static `_tab2`; … 29 more |
| `0x102915168` | ≤ 32 | `__DATA_CONST,__const` | file-local static | file-local | `_htc` | used only by code in this file | 1 function (`_III_dequantize_sample`) | 2 pointers: +0x8 file-local static `_tab_c0`; +0x18 file-local static `_tab_c1` |
| `0x10295b7a8` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinaleSMInstrumentsMap::GetInstance()::instance` | static in `FinaleSMInstrumentsMap::GetInstance()` | 1 function (`FinaleSMInstrumentsMap::GetInstance`): write 8 at +0x0; write 8 at +0x10 |  |
| `0x10295b7c0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinaleSMInstrumentsMap::GetInstance()::instance` | static in `FinaleSMInstrumentsMap::GetInstance()` | 1 function (`FinaleSMInstrumentsMap::GetInstance`) |  |
| `0x10295b7c8` | ≤ 32 | `__DATA,__data` | file-local static | file-local | `_static_l_desc` | used only by code in this file | 1 function (`__tr_init`) | 2 pointers: +0x0 file-local static `_static_ltree`; +0x8 file-local static `_extra_lbits` |
| `0x10295b7e8` | ≤ 32 | `__DATA,__data` | file-local static | file-local | `_static_d_desc` | used only by code in this file | 1 function (`__tr_init`) | 2 pointers: +0x0 file-local static `_static_dtree`; +0x8 file-local static `_extra_dbits` |
| `0x10295b808` | ≤ 32 | `__DATA,__data` | file-local static | file-local | `_static_bl_desc` | used only by code in this file | 1 function (`__tr_init`) | 1 pointer: +0x8 file-local static `_extra_blbits` |
| `0x10295b828` | ≤ 40 | `__DATA,__data` | global | hidden | `_pnts` | used by code in this file only | 2 functions (`_dct64`, `_make_decode_tables`): read 16 at +0x0; read 16 at +0x10; read 8 at +0x20 | 5 pointers: +0x0 file-local static `_cos64`; +0x8 file-local static `_cos32`; +0x10 file-local static `_cos16`; … 2 more |
| `0x102b9de04` | ≤ 512 | `__DATA,__bss` | file-local static | file-local | `_window_s` | used only by code in this file | 2 functions (`_fft_short`, `_init_fft`) | zero-filled |
| `0x102b9e004` | ≤ 4,096 | `__DATA,__bss` | file-local static | file-local | `_window` | used only by code in this file | 2 functions (`_fft_long`, `_init_fft`) | zero-filled |
| `0x102b9f004` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_ma_max_i2` | used only by code in this file | 3 functions (`_L3psycho_anal_ns`, `_L3psycho_anal_vbr`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9f008` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_ma_max_i1` | used only by code in this file | 3 functions (`_L3psycho_anal_ns`, `_L3psycho_anal_vbr`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9f00c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_ma_max_m` | used only by code in this file | 2 functions (`_L3psycho_anal_ns`, `_psymodel_init`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9f010` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_init_log_table.init` | used only by code in this file | 1 function (`_init_log_table`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9f014` | ≤ 2,052 | `__DATA,__bss` | file-local static | file-local | `_log_table` | used only by code in this file | 2 functions (`_init_log_table`, `_fast_log2`) | zero-filled |
| `0x102b9f818` | ≤ 8,192 | `__DATA,__bss` | file-local static | file-local | `_lame_decode1_headersB.out` | used only by code in this file | 1 function (`_lame_decode1_headers`) | zero-filled |
| `0x102ba1818` | ≤ 9,216 | `__DATA,__bss` | file-local static | file-local | `_lame_decode1_unclipped.out` | used only by code in this file | 1 function (`_lame_decode1_unclipped`) | zero-filled |
| `0x102ba3c18` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `_init_layer2.itable` | used only by code in this file | 1 function (`_init_layer2`): write 8 at +0x0 | zero-filled |
| `0x102ba3c20` | ≤ 384 | `__DATA,__bss` | file-local static | file-local | `_grp_3tab` | lies between data placed in this file |  | zero-filled |
| `0x102ba3da0` | ≤ 1,536 | `__DATA,__bss` | file-local static | file-local | `_grp_5tab` | lies between data placed in this file |  | zero-filled |
| `0x102ba43a0` | ≤ 12,288 | `__DATA,__bss` | file-local static | file-local | `_grp_9tab` | lies between data placed in this file |  | zero-filled |
| `0x102ba73a0` | ≤ 256 | `__DATA,__bss` | file-local static | file-local | `_II_step_one.scfsi_buf` | used only by code in this file | 1 function (`_do_layer2`): read 2 at +0x0; read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102ba74a0` | ≤ 1,512 | `__DATA,__bss` | file-local static | file-local | `_gainpow2` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3_sideinfo`) | zero-filled |
| `0x102ba7a88` | ≤ 32,828 | `__DATA,__bss` | file-local static | file-local | `_ispow` | used only by code in this file | 2 functions (`_init_layer3`, `_III_dequantize_sample`) | zero-filled |
| `0x102bafac4` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `_aa_cs` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bafae4` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `_aa_ca` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bafb04` | ≤ 576 | `__DATA,__bss` | file-local static | file-local | `_win` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`): write 4 at +0xd8; write 4 at +0xf0; write 4 at +0x108; write 4 at +0x1b0; write 4 at +0x1c8; write 4 at +0x1e0 | zero-filled |
| `0x102bafd44` | ≤ 36 | `__DATA,__bss` | file-local static | file-local | `_COS9` | used only by code in this file | 2 functions (`_init_layer3`, `_dct36`): read 8 at +0x4; read 8 at +0xc; read 8 at +0x14; read 8 at +0x1c | zero-filled |
| `0x102bafd68` | ≤ 36 | `__DATA,__bss` | file-local static | file-local | `_tfcos36` | used only by code in this file | 2 functions (`_init_layer3`, `_dct36`): read 4 at +0x0; read 4 at +0x4; read 4 at +0x8; read 4 at +0xc; read 4 at +0x10; read 4 at +0x14; … | zero-filled |
| `0x102bafd8c` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `_tfcos12` | used only by code in this file | 2 functions (`_init_layer3`, `_dct12`): read 4 at +0x0; read 4 at +0x4; read 4 at +0x8 | zero-filled |
| `0x102bafd98` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_COS6_1` | used only by code in this file | 2 functions (`_init_layer3`, `_dct12`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bafd9c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_COS6_2` | used only by code in this file | 2 functions (`_init_layer3`, `_dct12`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bafda0` | ≤ 576 | `__DATA,__bss` | file-local static | file-local | `_win1` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102baffe0` | ≤ 64 | `__DATA,__bss` | file-local static | file-local | `_tan1_1` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb0020` | ≤ 64 | `__DATA,__bss` | file-local static | file-local | `_tan2_1` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb0060` | ≤ 64 | `__DATA,__bss` | file-local static | file-local | `_tan1_2` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb00a0` | ≤ 64 | `__DATA,__bss` | file-local static | file-local | `_tan2_2` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb00e0` | ≤ 128 | `__DATA,__bss` | file-local static | file-local | `_pow1_1` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb0160` | ≤ 128 | `__DATA,__bss` | file-local static | file-local | `_pow2_1` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb01e0` | ≤ 128 | `__DATA,__bss` | file-local static | file-local | `_pow1_2` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb0260` | ≤ 128 | `__DATA,__bss` | file-local static | file-local | `_pow2_2` | used only by code in this file | 2 functions (`_init_layer3`, `_do_layer3`) | zero-filled |
| `0x102bb02e0` | ≤ 5,472 | `__DATA,__bss` | file-local static | file-local | `_mapbuf0` | used only by code in this file | 1 function (`_init_layer3`) | zero-filled |
| `0x102bb1840` | ≤ 216 | `__DATA,__bss` | file-local static | file-local | `_map` | used only by code in this file | 2 functions (`_init_layer3`, `_III_dequantize_sample`) | zero-filled |
| `0x102bb1918` | ≤ 216 | `__DATA,__bss` | file-local static | file-local | `_mapend` | used only by code in this file | 2 functions (`_init_layer3`, `_III_dequantize_sample`) | zero-filled |
| `0x102bb19f0` | ≤ 5,616 | `__DATA,__bss` | file-local static | file-local | `_mapbuf1` | used only by code in this file | 1 function (`_init_layer3`) | zero-filled |
| `0x102bb2fe0` | ≤ 1,584 | `__DATA,__bss` | file-local static | file-local | `_mapbuf2` | used only by code in this file | 1 function (`_init_layer3`) | zero-filled |
| `0x102bb3610` | ≤ 828 | `__DATA,__bss` | file-local static | file-local | `_longLimit` | used only by code in this file | 2 functions (`_init_layer3`, `_III_dequantize_sample`) | zero-filled |
| `0x102bb394c` | ≤ 504 | `__DATA,__bss` | file-local static | file-local | `_shortLimit` | used only by code in this file | 2 functions (`_init_layer3`, `_III_dequantize_sample`) | zero-filled |
| `0x102bb3b44` | ≤ 1,024 | `__DATA,__bss` | file-local static | file-local | `_i_slen2` | used only by code in this file | 2 functions (`_init_layer3`, `_III_get_scale_factors_2`) | zero-filled |
| `0x102bb3f44` | ≤ 2,048 | `__DATA,__bss` | file-local static | file-local | `_n_slen2` | used only by code in this file | 2 functions (`_init_layer3`, `_III_get_scale_factors_2`) | zero-filled |
| `0x102bb4744` | ≤ 4,608 | `__DATA,__bss` | file-local static | file-local | `_do_layer3.hybridIn` | used only by code in this file | 1 function (`_do_layer3`): read 4 at +0x900 | zero-filled |
| `0x102bb5944` | ≤ 4,608 | `__DATA,__bss` | file-local static | file-local | `_do_layer3.hybridOut` | used only by code in this file | 1 function (`_do_layer3`) | zero-filled |
| `0x102bb6b44` | ≤ 64 | `__DATA,__bss` | file-local static | file-local | `_cos64` | lies between data placed in this file |  | zero-filled |
| `0x102bb6b84` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `_cos32` | lies between data placed in this file |  | zero-filled |
| `0x102bb6ba4` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `_cos16` | lies between data placed in this file |  | zero-filled |
| `0x102bb6bb4` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `_cos8` | lies between data placed in this file |  | zero-filled |
| `0x102bb6bbc` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `_cos4` | lies between data placed in this file |  | zero-filled |
| `0x102bb6bc0` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `__MergedGlobals` | used only by code in this file | 2 functions (`___isPlatformVersionAtLeast`, `__initializeAvailabilityCheck`): read 4 at +0x0; read 4 at +0x4; read 4 at +0x8; read 8 at +0x10; read 8 at +0x18; read 8 at +0x20; … | zero-filled |
| `0x102bc8150` | ≤ 32,832 | `__DATA,__common` | global | hidden | `_adj43asm` | used by code in this file only | 5 functions (`_iteration_init`, `_quantize_lines_xrpow`, …): write 4 at +0x0 | zero-filled |
| `0x102bd0190` | ≤ 1,028 | `__DATA,__common` | global | hidden | `_ipow20` | used by code in this file only | 6 functions (`_outer_loop`, `_iteration_init`, …): read 4 at +0x328 | zero-filled |
| `0x102bd0594` | ≤ 1,496 | `__DATA,__common` | global | hidden | `_pow20` | used by code in this file only | 3 functions (`_iteration_init`, `_calc_noise`, …) | zero-filled |
| `0x102bd0b6c` | ≤ 32,832 | `__DATA,__common` | global | hidden | `_pow43` | used by code in this file only | 3 functions (`_iteration_init`, `_calc_noise`, …): write 4 at +0x0 | zero-filled |
| `0x102bd8bac` | ≤ 6,916 | `__DATA,__common` | global | hidden | `_muls` | used by code in this file only | 3 functions (`_do_layer1`, `_init_layer2`, …) | zero-filled |
| `0x102bda6b0` | ≤ 488 | `__DATA,__common` | global | hidden | `_sideinfo` | used by code in this file only | 2 functions (`_do_layer3_sideinfo`, `_do_layer3`): read 4 at +0x0; write 4 at +0x0; write 4 at +0x4 | zero-filled |
| `0x102bda898` | ≤ 2,176 | `__DATA,__common` | global | hidden | `_decwin` | used by code in this file only | 3 functions (`_synth_1to1`, `_synth_1to1_unclipped`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>`

Vtable `0x102914978`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>::__get_deleter(std::type_info const&) const` | [635](635-after-last-initializer.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>`

Vtable `0x1029149f0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<MusicSharing* (SharingConfig const&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::__clone() const` | [635](635-after-last-initializer.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::__clone(std::__1::__function::__base<MusicSharing* (SharingConfig const&)>*) const` | [635](635-after-last-initializer.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<ENIGMA_ERROR (*)(ENIGMAFILE const&), std::__1::allocator<ENIGMA_ERROR (*)(ENIGMAFILE const&)>, ENIGMA_ERROR (ENIGMAFILE const&)>::operator()(ENIGMAFILE const&)` | [164](164-MarkupFileWrite.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::target(std::type_info const&) const` | [635](635-after-last-initializer.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::target_type() const` | [635](635-after-last-initializer.md) |

</details>
