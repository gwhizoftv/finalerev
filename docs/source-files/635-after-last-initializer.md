# Functions after the last initializer

[Index](../SOURCE-FILES.md) · range 635 of 635 · previous: [PageSpecMarkup.cpp](634-PageSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad9004` |
| End (exclusive) | `0x100b098c8` |
| Bytes | 185,732 |
| Functions | 347 (398 names) |
| Types | global variable initializer 1, constructor 2, destructor 5, method 9, C++ function 13, C function 270, library 47 |
| Linkage | hidden 243, file-local 104 |
| Main owners | (unqualified) 284, `std::__1` 10, `FinaleSMInstrumentsMap` 7, `MusicSharingIntegrationHelper` 5, `std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>` 5 |
| Cold parts at the end of the code | 1 (32 bytes) |

These functions follow the last static initializer, so no file name is known for them. The last few lie among the cold parts at the end of the code, so the range's end minus its start exceeds its bytes. Cold parts whose parent function is unknown are also listed here.

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100ad9004` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100ad90a0` | 256 | method | hidden | `FinaleSMInstrumentsMap::GetSMInstrumentNameFromSMInstrumentID(int)` |
| `0x100ad91a0` | 928 | method | hidden | `FinaleSMInstrumentsMap::BuildInstrumentsMap()` |
| `0x100ad9540` | 244 | method | hidden | `FinaleSMInstrumentsMap::GetSMInstrumentIDFromSMInstrumentName(FinUString const&)` |
| `0x100ad9634` | 136 | method | hidden | `FinaleSMInstrumentsMap::GetSMInstrumentIDFromFinaleInstrumentUUID(boost::uuids::uuid const&)` |
| `0x100ad96bc` | 52 | library | hidden | `std::__1::map<boost::uuids::uuid, std::__1::tuple<FinUString, int>, std::__1::less<boost::uuids::uuid>, std::__1::allocator<std::__1::pair<boost::uuids::uuid const, std::__1::tuple<FinUString, int>>>>::at(boost::uuids::uuid const&)` |
| `0x100ad96f0` | 752 | method | hidden | `FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()` |
| `0x100ad99e0` | 192 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::erase(std::__1::__wrap_iter<FinUString const*>, std::__1::__wrap_iter<FinUString const*>)` |
| `0x100ad9aa0` | 144 | C++ function | hidden | `ReplaceInsertsIfAny(FinUString const&)` |
| `0x100ad9b30` | 112 | C++ function | hidden | `GetUninitializedMusicXmlPartIDs()` |
| `0x100ad9ba0` | 1,448 | C++ function | hidden | `GetSMInstrumentsFromMusicXmlPartID(std::__1::vector<short, std::__1::allocator<short>> const&)` |
| `0x100ada148` | 280 | C++ function | hidden | `GetMusicXmlPartIDToIUMasterSlotMap(std::__1::vector<short, std::__1::allocator<short>> const&)` |
| `0x100ada260` | 928 | C++ function | hidden | `ParseJsonInstruments(boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&)` |
| `0x100ada600` | 196 | constructor | hidden | `MusicSharingIntegrationHelper::MusicSharingIntegrationHelper()` |
| `0x100ada6c4` | 248 | method | hidden | `MusicSharingIntegrationHelper::LoadFunctionFromMusicSharingFramework()` |
| `0x100ada7bc` | 144 | library | hidden | `std::__1::function<MusicSharing* (SharingConfig const&)>::operator=(std::__1::function<MusicSharing* (SharingConfig const&)>&&)` |
| `0x100ada84c` | 4 | constructor | hidden | `MusicSharingIntegrationHelper::MusicSharingIntegrationHelper()` |
| `0x100ada850` | 64 | method | hidden | `MusicSharingIntegrationHelper::GetNewMusicSharingInstance(SharingConfig const&) const` |
| `0x100ada890` | 72 | destructor | hidden | `MusicSharingIntegrationHelper::~MusicSharingIntegrationHelper()` |
| `0x100ada8d8` | 164 | C++ function | hidden | `PromptModalSaveAsPanel()` |
| `0x100ada97c` | 48 | C++ function | hidden | `SaveActiveDocument()` |
| `0x100ada9ac` | 40 | C++ function | hidden | `ActiveDocumentNeedsSaveas()` |
| `0x100ada9d4` | 416 | C++ function | hidden | `SetClipboardText(FinUString const&)` |
| `0x100adab74` | 300 | C++ function | hidden | `CalcPostLoginInitialPage(std::__1::shared_ptr<MusicSharing>)` |
| `0x100adaca0` | 976 | C++ function | hidden | `AttemptPrivateShare(std::__1::shared_ptr<MusicSharing>, MSSessionData&, unsigned int)` |
| `0x100adb070` | 168 | C++ function | file-local | `HandlePrivateOrPublicSharingException(std::exception const&)` |
| `0x100adb118` | 272 | C++ function | hidden | `AttemptPublicShare(std::__1::shared_ptr<MusicSharing>, MSSessionData&, unsigned int)` |
| `0x100adb228` | 116 | method | hidden | `FinaleSMInstrumentsMap::GetInstance()` |
| `0x100adb29c` | 40 | destructor | hidden | `FinaleSMInstrumentsMap::~FinaleSMInstrumentsMap()` |
| `0x100adb2c4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100adb30c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100adb338` | 152 | method | hidden | `mm::SharingException::GetSharingException(std::exception const&)` |
| `0x100adb3d0` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*)` |
| `0x100adb418` | 112 | library | hidden | `std::__1::__vector_base<InstrumentData, std::__1::allocator<InstrumentData>>::~__vector_base()` |
| `0x100adb488` | 196 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*, long> std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::find<boost::uuids::uuid>(boost::uuids::uuid const&)` |
| `0x100adb54c` | 224 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::__find_equal<boost::uuids::uuid>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, boost::uuids::uuid const&)` |
| `0x100adb62c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x100adb674` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x100adb6a0` | 2,152 | library | file-local | `void std::__1::__sort<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` |
| `0x100adbf08` | 760 | library | file-local | `unsigned int std::__1::__sort3<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` |
| `0x100adc200` | 520 | library | file-local | `unsigned int std::__1::__sort4<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` |
| `0x100adc408` | 676 | library | file-local | `unsigned int std::__1::__sort5<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinUString*, FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` |
| `0x100adc6ac` | 732 | library | file-local | `bool std::__1::__insertion_sort_incomplete<FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&, FinUString*>(FinUString*, FinUString*, FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()::$_1&)` |
| `0x100adc988` | 160 | library | hidden | `std::__1::__wrap_iter<FinUString*> std::__1::unique<std::__1::__wrap_iter<FinUString*>, std::__1::__equal_to<FinUString, FinUString>>(std::__1::__wrap_iter<FinUString*>, std::__1::__wrap_iter<FinUString*>, std::__1::__equal_to<FinUString, FinUString>)` |
| `0x100adca28` | 128 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::vector(unsigned long, short const&)` |
| `0x100adcaa8` | 44 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::assign(char16_t const*)` |
| `0x100adcad4` | 228 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__assign_external(char16_t const*, unsigned long)` |
| `0x100adcbb8` | 348 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__grow_by_and_replace(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, char16_t const*)` |
| `0x100adcd14` | 132 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__init_copy_ctor_external(char16_t const*, unsigned long)` |
| `0x100adcd98` | 96 | library | hidden | `std::__1::__split_buffer<InstrumentData, std::__1::allocator<InstrumentData>&>::~__split_buffer()` |
| `0x100adcdf8` | 428 | library | hidden | `boost::enable_if<boost::property_tree::detail::is_translator<boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>>, int>::type boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::get_value<int, boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>>(boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>) const` |
| `0x100adcfa4` | 616 | library | hidden | `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, int>::get_value(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100add20c` | 60 | library | hidden | `boost::property_tree::customize_stream<char, std::__1::char_traits<char>, int, void>::extract(std::__1::basic_istream<char, std::__1::char_traits<char>>&, int&)` |
| `0x100add248` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::__emplace_unique_key_args<boost::uuids::uuid, std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>, std::__1::tuple<>>(boost::uuids::uuid const&, std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>&&, std::__1::tuple<>&&)` |
| `0x100add2ec` | 116 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>>>> std::__1::__tree<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::__map_value_compare<boost::uuids::uuid, std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, std::__1::less<boost::uuids::uuid>, true>, std::__1::allocator<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<boost::uuids::uuid&&>&&, std::__1::tuple<>&&)` |
| `0x100add360` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<boost::uuids::uuid, std::__1::tuple<FinUString, int>>, void*>>>>::~unique_ptr()` |
| `0x100add3a4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100add3d8` | 104 | library | hidden | `std::__1::shared_ptr<MusicSharing>::shared_ptr<MusicSharing>(MusicSharing*, std::__1::enable_if<__compatible_with<MusicSharing, MusicSharing>::value, std::__1::shared_ptr<MusicSharing>::__nat>::type)` |
| `0x100add440` | 60 | library | hidden | `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>::__get_deleter(std::type_info const&) const` |
| `0x100add47c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100add4c8` | 56 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::__clone() const` |
| `0x100add500` | 28 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::__clone(std::__1::__function::__base<MusicSharing* (SharingConfig const&)>*) const` |
| `0x100add51c` | 60 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::target(std::type_info const&) const` |
| `0x100add558` | 12 | library | hidden | `std::__1::__function::__func<MusicSharing* (*)(SharingConfig const&), std::__1::allocator<MusicSharing* (*)(SharingConfig const&)>, MusicSharing* (SharingConfig const&)>::target_type() const` |
| `0x100add564` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>&)` |
| `0x100add5dc` | 148 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x100add670` | 812 | C function | hidden | `_adler32` |
| `0x100add99c` | 12 | C function | hidden | `_get_crc_table` |
| `0x100add9a8` | 648 | C function | hidden | `_crc32` |
| `0x100addc30` | 608 | C function | hidden | `_deflateInit2_` |
| `0x100adde90` | 228 | C function | hidden | `_deflateEnd` |
| `0x100addf74` | 160 | C function | hidden | `_deflateReset` |
| `0x100ade014` | 692 | C function | file-local | `_fill_window` |
| `0x100ade2c8` | 192 | C function | hidden | `_deflateResetKeep` |
| `0x100ade388` | 3,972 | C function | hidden | `_deflate` |
| `0x100adf30c` | 156 | C function | file-local | `_flush_pending` |
| `0x100adf3a8` | 496 | C function | file-local | `_deflate_stored` |
| `0x100adf598` | 916 | C function | file-local | `_deflate_fast` |
| `0x100adf92c` | 1,200 | C function | file-local | `_deflate_slow` |
| `0x100adfddc` | 532 | C function | file-local | `_longest_match` |
| `0x100adfff0` | 1,216 | C function | hidden | `_inflate_fast` |
| `0x100ae04b0` | 108 | C function | hidden | `_inflateResetKeep` |
| `0x100ae051c` | 32 | C function | hidden | `_inflateReset` |
| `0x100ae053c` | 188 | C function | hidden | `_inflateReset2` |
| `0x100ae05f8` | 208 | C function | hidden | `_inflateInit2_` |
| `0x100ae06c8` | 6,040 | C function | hidden | `_inflate` |
| `0x100ae1e60` | 288 | C function | file-local | `_updatewindow` |
| `0x100ae1f80` | 100 | C function | hidden | `_inflateEnd` |
| `0x100ae1fe4` | 1,084 | C function | hidden | `_inflate_table` |
| `0x100ae2420` | 72 | C function | hidden | `__tr_init` |
| `0x100ae2468` | 312 | C function | file-local | `_init_block` |
| `0x100ae25a0` | 300 | C function | hidden | `__tr_stored_block` |
| `0x100ae26cc` | 4 | C function | hidden | `__tr_flush_bits` |
| `0x100ae26d0` | 144 | C function | file-local | `_bi_flush` |
| `0x100ae2760` | 208 | C function | hidden | `__tr_align` |
| `0x100ae2830` | 1,312 | C function | hidden | `__tr_flush_block` |
| `0x100ae2d50` | 1,224 | C function | file-local | `_build_tree` |
| `0x100ae3218` | 936 | C function | file-local | `_compress_block` |
| `0x100ae35c0` | 116 | C function | file-local | `_bi_windup` |
| `0x100ae3634` | 276 | C function | file-local | `_pqdownheap` |
| `0x100ae3748` | 268 | C function | file-local | `_scan_tree` |
| `0x100ae3854` | 1,188 | C function | file-local | `_send_tree` |
| `0x100ae3cf8` | 8 | C function | hidden | `_zcalloc` |
| `0x100ae3d00` | 8 | C function | hidden | `_zcfree` |
| `0x100ae3d08` | 36 | C function | hidden | `_gzclose` |
| `0x100ae3d2c` | 12 | C function | hidden | `_gzopen` |
| `0x100ae3d38` | 708 | C function | file-local | `_gz_open` |
| `0x100ae3ffc` | 100 | C function | file-local | `_gz_reset` |
| `0x100ae4060` | 232 | C function | hidden | `_gz_error` |
| `0x100ae4148` | 420 | C function | hidden | `_gzread` |
| `0x100ae42ec` | 124 | C function | file-local | `_gz_skip` |
| `0x100ae4368` | 196 | C function | file-local | `_gz_fetch` |
| `0x100ae442c` | 164 | C function | file-local | `_gz_load` |
| `0x100ae44d0` | 308 | C function | file-local | `_gz_decomp` |
| `0x100ae4604` | 392 | C function | file-local | `_gz_look` |
| `0x100ae478c` | 160 | C function | hidden | `_gzclose_r` |
| `0x100ae482c` | 176 | C function | file-local | `_gz_avail` |
| `0x100ae48dc` | 404 | C function | hidden | `_gzwrite` |
| `0x100ae4a70` | 232 | C function | file-local | `_gz_init` |
| `0x100ae4b58` | 176 | C function | file-local | `_gz_zero` |
| `0x100ae4c08` | 368 | C function | file-local | `_gz_comp` |
| `0x100ae4d78` | 220 | C function | hidden | `_gzclose_w` |
| `0x100ae4e54` | 100 | C function | hidden | `_getframebits` |
| `0x100ae4eb8` | 196 | C function | hidden | `_CRC_writeheader` |
| `0x100ae4f7c` | 300 | C function | hidden | `_compute_flushbits` |
| `0x100ae50a8` | 380 | C function | hidden | `_flush_bitstream` |
| `0x100ae5224` | 1,628 | C function | file-local | `_drain_into_ancillary` |
| `0x100ae5880` | 176 | C function | hidden | `_add_dummy_byte` |
| `0x100ae5930` | 10,548 | C function | hidden | `_format_bitstream` |
| `0x100ae8264` | 504 | C function | hidden | `_copy_buffer` |
| `0x100ae845c` | 84 | C function | hidden | `_init_bit_stream_w` |
| `0x100ae84b0` | 1,668 | C function | file-local | `_ShortHuffmancodebits` |
| `0x100ae8b34` | 2,484 | C function | file-local | `_LongHuffmancodebits` |
| `0x100ae94e8` | 2,900 | C function | hidden | `_lame_encode_mp3_frame` |
| `0x100aea03c` | 432 | C function | hidden | `_fft_short` |
| `0x100aea1ec` | 332 | C function | hidden | `_fft_long` |
| `0x100aea338` | 544 | C function | hidden | `_init_fft` |
| `0x100aea558` | 768 | C function | file-local | `_fht` |
| `0x100aea858` | 372 | C function | hidden | `_ResetSampleFrequency` |
| `0x100aea9cc` | 140 | C function | hidden | `_InitGainAnalysis` |
| `0x100aeaa58` | 1,216 | C function | hidden | `_AnalyzeSamples` |
| `0x100aeaf18` | 400 | C function | file-local | `_filterYule` |
| `0x100aeb0a8` | 88 | C function | file-local | `_filterButter` |
| `0x100aeb100` | 156 | C function | hidden | `_GetTitleGain` |
| `0x100aeb19c` | 140 | C function | file-local | `_analyzeResult` |
| `0x100aeb228` | 380 | C function | file-local | `_id3v2_add_latin1` |
| `0x100aeb3a4` | 136 | C function | file-local | `_local_strdup` |
| `0x100aeb42c` | 1,696 | C function | hidden | `_lame_get_id3v2_tag` |
| `0x100aebacc` | 200 | C function | hidden | `_id3tag_write_v2` |
| `0x100aebb94` | 520 | C function | hidden | `_lame_get_id3v1_tag` |
| `0x100aebd9c` | 144 | C function | hidden | `_id3tag_write_v1` |
| `0x100aebe2c` | 248 | C function | file-local | `_isMultiFrame` |
| `0x100aebf24` | 148 | C function | file-local | `_isSameLang` |
| `0x100aebfb8` | 112 | C function | file-local | `_setLang` |
| `0x100aec028` | 5,172 | C function | hidden | `_lame_init_params` |
| `0x100aed45c` | 200 | C function | hidden | `_lame_init_bitstream` |
| `0x100aed524` | 280 | C function | hidden | `_lame_encode_buffer` |
| `0x100aed63c` | 224 | C function | file-local | `_update_inbuffer_size` |
| `0x100aed71c` | 1,204 | C function | file-local | `_lame_encode_buffer_sample_t` |
| `0x100aedbd0` | 456 | C function | hidden | `_lame_encode_flush` |
| `0x100aedd98` | 128 | C function | hidden | `_lame_close` |
| `0x100aede18` | 424 | C function | hidden | `_lame_init` |
| `0x100aedfc0` | 2,604 | C function | hidden | `_mdct_sub48` |
| `0x100aee9ec` | 2,476 | C function | file-local | `_window_subband` |
| `0x100aef398` | 532 | C function | hidden | `_apply_preset` |
| `0x100aef5ac` | 884 | C function | file-local | `_apply_abr_preset` |
| `0x100aef920` | 1,064 | C function | file-local | `_apply_vbr_preset` |
| `0x100aefd48` | 6,344 | C function | hidden | `_L3psycho_anal_ns` |
| `0x100af1610` | 148 | C function | file-local | `_calc_energy` |
| `0x100af16a4` | 504 | C function | file-local | `_calc_mask_index_l` |
| `0x100af189c` | 344 | C function | file-local | `_convert_partition2scalefac_s` |
| `0x100af19f4` | 308 | C function | file-local | `_convert_partition2scalefac_l` |
| `0x100af1b28` | 244 | C function | file-local | `_pecalc_s` |
| `0x100af1c1c` | 224 | C function | file-local | `_pecalc_l` |
| `0x100af1cfc` | 7,360 | C function | hidden | `_L3psycho_anal_vbr` |
| `0x100af39bc` | 380 | C function | file-local | `_vbrpsy_compute_MS_thresholds` |
| `0x100af3b38` | 2,756 | C function | hidden | `_psymodel_init` |
| `0x100af45fc` | 924 | C function | file-local | `_init_numline` |
| `0x100af4998` | 1,676 | C function | file-local | `_init_s3_values` |
| `0x100af5024` | 88 | C function | file-local | `_stereo_demask` |
| `0x100af507c` | 24 | C function | hidden | `_init_xrpow_core_init` |
| `0x100af5094` | 108 | C function | file-local | `_init_xrpow_core_c` |
| `0x100af5100` | 768 | C function | hidden | `_trancate_smallspectrums` |
| `0x100af5400` | 24 | C function | file-local | `_floatcompare` |
| `0x100af5418` | 2,376 | C function | hidden | `_VBR_old_iteration_loop` |
| `0x100af5d60` | 220 | C function | file-local | `_init_xrpow` |
| `0x100af5e3c` | 92 | C function | file-local | `_iteration_finish_one` |
| `0x100af5e98` | 1,316 | C function | hidden | `_VBR_new_iteration_loop` |
| `0x100af63bc` | 1,496 | C function | hidden | `_ABR_iteration_loop` |
| `0x100af6994` | 1,144 | C function | file-local | `_init_outer_loop` |
| `0x100af6e0c` | 4,044 | C function | file-local | `_outer_loop` |
| `0x100af7dd8` | 592 | C function | hidden | `_CBR_iteration_loop` |
| `0x100af8028` | 148 | C function | file-local | `_get_framebits` |
| `0x100af80bc` | 2,112 | C function | hidden | `_iteration_init` |
| `0x100af88fc` | 512 | C function | hidden | `_on_pe` |
| `0x100af8afc` | 184 | C function | hidden | `_reduce_side` |
| `0x100af8bb4` | 200 | C function | hidden | `_athAdjust` |
| `0x100af8c7c` | 1,184 | C function | hidden | `_calc_xmin` |
| `0x100af911c` | 932 | C function | hidden | `_calc_noise` |
| `0x100af94c0` | 2,108 | C function | hidden | `_set_frame_pinfo` |
| `0x100af9cfc` | 388 | C function | hidden | `_ResvFrameBegin` |
| `0x100af9e80` | 280 | C function | hidden | `_ResvMaxBits` |
| `0x100af9f98` | 36 | C function | hidden | `_ResvAdjust` |
| `0x100af9fbc` | 84 | C function | hidden | `_ResvFrameEnd` |
| `0x100afa010` | 12 | C function | hidden | `_lame_set_num_samples` |
| `0x100afa01c` | 8 | C function | hidden | `_lame_get_num_samples` |
| `0x100afa024` | 12 | C function | hidden | `_lame_set_in_samplerate` |
| `0x100afa030` | 8 | C function | hidden | `_lame_get_in_samplerate` |
| `0x100afa038` | 32 | C function | hidden | `_lame_set_num_channels` |
| `0x100afa058` | 8 | C function | hidden | `_lame_get_num_channels` |
| `0x100afa060` | 12 | C function | hidden | `_lame_set_scale` |
| `0x100afa06c` | 8 | C function | hidden | `_lame_get_scale` |
| `0x100afa074` | 12 | C function | hidden | `_lame_set_out_samplerate` |
| `0x100afa080` | 12 | C function | hidden | `_lame_set_quality` |
| `0x100afa08c` | 28 | C function | hidden | `_lame_set_brate` |
| `0x100afa0a8` | 12 | C function | hidden | `_lame_set_quant_comp` |
| `0x100afa0b4` | 12 | C function | hidden | `_lame_set_quant_comp_short` |
| `0x100afa0c0` | 8 | C function | hidden | `_lame_get_quant_comp` |
| `0x100afa0c8` | 8 | C function | hidden | `_lame_get_quant_comp_short` |
| `0x100afa0d0` | 12 | C function | hidden | `_lame_set_experimentalY` |
| `0x100afa0dc` | 12 | C function | hidden | `_lame_set_exp_nspsytune` |
| `0x100afa0e8` | 8 | C function | hidden | `_lame_get_exp_nspsytune` |
| `0x100afa0f0` | 32 | C function | hidden | `_lame_set_VBR` |
| `0x100afa110` | 8 | C function | hidden | `_lame_get_VBR` |
| `0x100afa118` | 36 | C function | hidden | `_lame_set_VBR_q` |
| `0x100afa13c` | 12 | C function | hidden | `_lame_set_VBR_mean_bitrate_kbps` |
| `0x100afa148` | 8 | C function | hidden | `_lame_get_VBR_mean_bitrate_kbps` |
| `0x100afa150` | 12 | C function | hidden | `_lame_set_maskingadjust` |
| `0x100afa15c` | 8 | C function | hidden | `_lame_get_maskingadjust` |
| `0x100afa164` | 12 | C function | hidden | `_lame_set_maskingadjust_short` |
| `0x100afa170` | 8 | C function | hidden | `_lame_get_maskingadjust_short` |
| `0x100afa178` | 12 | C function | hidden | `_lame_set_ATHcurve` |
| `0x100afa184` | 8 | C function | hidden | `_lame_get_ATHcurve` |
| `0x100afa18c` | 20 | C function | hidden | `_lame_set_ATHlower` |
| `0x100afa1a0` | 16 | C function | hidden | `_lame_get_ATHlower` |
| `0x100afa1b0` | 12 | C function | hidden | `_lame_set_athaa_sensitivity` |
| `0x100afa1bc` | 8 | C function | hidden | `_lame_get_athaa_sensitivity` |
| `0x100afa1c4` | 40 | C function | hidden | `_lame_set_interChRatio` |
| `0x100afa1ec` | 8 | C function | hidden | `_lame_get_interChRatio` |
| `0x100afa1f4` | 32 | C function | hidden | `_lame_set_sfscale` |
| `0x100afa214` | 24 | C function | hidden | `_lame_set_short_threshold_lrm` |
| `0x100afa22c` | 20 | C function | hidden | `_lame_get_short_threshold_lrm` |
| `0x100afa240` | 24 | C function | hidden | `_lame_set_short_threshold_s` |
| `0x100afa258` | 20 | C function | hidden | `_lame_get_short_threshold_s` |
| `0x100afa26c` | 8 | C function | hidden | `_lame_get_framesize` |
| `0x100afa274` | 12 | C function | hidden | `_lame_set_msfix` |
| `0x100afa280` | 8 | C function | hidden | `_lame_get_msfix` |
| `0x100afa288` | 736 | C function | hidden | `_noquant_count_bits` |
| `0x100afa568` | 1,352 | C function | hidden | `_best_huffman_divide` |
| `0x100afaab0` | 1,308 | C function | hidden | `_count_bits` |
| `0x100afafcc` | 1,396 | C function | hidden | `_best_scalefac_store` |
| `0x100afb540` | 416 | C function | hidden | `_scale_bitcount` |
| `0x100afb6e0` | 544 | C function | hidden | `_scale_bitcount_lsf` |
| `0x100afb900` | 232 | C function | hidden | `_huffman_init` |
| `0x100afb9e8` | 724 | C function | file-local | `_choose_table_nonMMX` |
| `0x100afbcbc` | 328 | C function | file-local | `_quantize_lines_xrpow` |
| `0x100afbe04` | 264 | C function | hidden | `_free_id3tag` |
| `0x100afbf0c` | 280 | C function | hidden | `_freegfc` |
| `0x100afc024` | 104 | C function | hidden | `_ATHformula` |
| `0x100afc08c` | 288 | C function | file-local | `_ATHformula_GB` |
| `0x100afc1ac` | 120 | C function | hidden | `_freq2bark` |
| `0x100afc224` | 96 | C function | hidden | `_FindNearestBitrate` |
| `0x100afc284` | 84 | C function | hidden | `_nearestBitrateFullIndex` |
| `0x100afc2d8` | 136 | C function | hidden | `_map2MP3Frequency` |
| `0x100afc360` | 76 | C function | hidden | `_BitrateIndex` |
| `0x100afc3ac` | 232 | C function | hidden | `_SmpFrqIndex` |
| `0x100afc494` | 320 | C function | hidden | `_fill_buffer` |
| `0x100afc5d4` | 1,288 | C function | hidden | `_fill_buffer_resample` |
| `0x100afcadc` | 96 | C function | hidden | `_lame_msgf` |
| `0x100afcb3c` | 96 | C function | hidden | `_lame_errorf` |
| `0x100afcb9c` | 8 | C function | hidden | `_has_MMX` |
| `0x100afcba4` | 8 | C function | hidden | `_has_3DNow` |
| `0x100afcbac` | 8 | C function | hidden | `_has_SSE` |
| `0x100afcbb4` | 8 | C function | hidden | `_has_SSE2` |
| `0x100afcbbc` | 4 | C function | hidden | `_disable_FPE` |
| `0x100afcbc0` | 308 | C function | hidden | `_init_log_table` |
| `0x100afccf4` | 88 | C function | hidden | `_fast_log2` |
| `0x100afcd4c` | 4,472 | C function | hidden | `_VBR_encode_frame` |
| `0x100afdec4` | 828 | C function | file-local | `_short_block_constrain` |
| `0x100afe200` | 772 | C function | file-local | `_long_block_constrain` |
| `0x100afe504` | 96 | C function | file-local | `_bitcount` |
| `0x100afe564` | 504 | C function | file-local | `_quantizeAndCountBits` |
| `0x100afe75c` | 140 | C function | file-local | `_reduce_bit_usage` |
| `0x100afe7e8` | 332 | C function | file-local | `_set_scalefacs` |
| `0x100afe934` | 552 | C function | file-local | `_calc_sfb_noise_x34` |
| `0x100afeb5c` | 156 | C function | file-local | `_k_34_4` |
| `0x100afebf8` | 124 | C function | file-local | `_flattenDistribution` |
| `0x100afec74` | 84 | C function | file-local | `_tryThatOne` |
| `0x100afecc8` | 208 | C function | file-local | `_tryGlobalStepsize` |
| `0x100afed98` | 208 | C function | hidden | `_AddVbrFrame` |
| `0x100afee68` | 124 | C function | file-local | `_IsVbrTag` |
| `0x100afeee4` | 404 | C function | hidden | `_GetVbrTag` |
| `0x100aff078` | 376 | C function | hidden | `_InitVbrTag` |
| `0x100aff1f0` | 396 | C function | file-local | `_setLameTagFrameHeader` |
| `0x100aff37c` | 64 | C function | hidden | `_UpdateMusicCRC` |
| `0x100aff3bc` | 12 | C function | hidden | `_get_lame_short_version` |
| `0x100aff3c8` | 44 | C function | hidden | `_lame_decode_exit` |
| `0x100aff3f4` | 44 | C function | hidden | `_lame_decode_init` |
| `0x100aff420` | 624 | C function | file-local | `_lame_decode1_headersB_clipchoice` |
| `0x100aff690` | 76 | C function | hidden | `_lame_decode1_unclipped` |
| `0x100aff6dc` | 72 | C function | hidden | `_lame_decode1_headers` |
| `0x100aff724` | 108 | C function | hidden | `_head_check` |
| `0x100aff790` | 596 | C function | hidden | `_decode_header` |
| `0x100aff9e4` | 108 | C function | hidden | `_getbits` |
| `0x100affa50` | 76 | C function | hidden | `_getbits_fast` |
| `0x100affa9c` | 164 | C function | hidden | `_set_pointer` |
| `0x100affb40` | 1,608 | C function | hidden | `_dct64` |
| `0x100b00188` | 156 | C function | hidden | `_synth_1to1_mono` |
| `0x100b00224` | 1,092 | C function | hidden | `_synth_1to1` |
| `0x100b00668` | 160 | C function | hidden | `_synth_1to1_mono_unclipped` |
| `0x100b00708` | 836 | C function | hidden | `_synth_1to1_unclipped` |
| `0x100b00a4c` | 132 | C function | hidden | `_InitMP3` |
| `0x100b00ad0` | 60 | C function | hidden | `_ExitMP3` |
| `0x100b00b0c` | 64 | C function | hidden | `_remove_buf` |
| `0x100b00b4c` | 92 | C function | hidden | `_decodeMP3` |
| `0x100b00ba8` | 1,696 | C function | file-local | `_decodeMP3_clipchoice` |
| `0x100b01248` | 92 | C function | hidden | `_decodeMP3_unclipped` |
| `0x100b012a4` | 404 | C function | file-local | `_sync_buffer` |
| `0x100b01438` | 132 | C function | file-local | `_read_buf_byte` |
| `0x100b014bc` | 176 | C function | file-local | `_copy_mp` |
| `0x100b0156c` | 1,372 | C function | hidden | `_do_layer1` |
| `0x100b01ac8` | 300 | C function | hidden | `_init_layer2` |
| `0x100b01bf4` | 1,908 | C function | hidden | `_do_layer2` |
| `0x100b02368` | 3,628 | C function | hidden | `_init_layer3` |
| `0x100b03194` | 2,040 | C function | hidden | `_do_layer3_sideinfo` |
| `0x100b0398c` | 2,832 | C function | hidden | `_do_layer3` |
| `0x100b0449c` | 312 | C function | file-local | `_III_get_scale_factors_2` |
| `0x100b045d4` | 568 | C function | file-local | `_III_get_scale_factors_1` |
| `0x100b0480c` | 3,052 | C function | file-local | `_III_dequantize_sample` |
| `0x100b053f8` | 1,572 | C function | file-local | `_dct36` |
| `0x100b05a1c` | 1,116 | C function | file-local | `_dct12` |
| `0x100b05e78` | 600 | C function | hidden | `_make_decode_tables` |
| `0x100b060d0` | 8 | C function | file-local | `_compatibilityInitializeAvailabilityCheck` |
| `0x100b060d8` | 332 | C function | hidden | `___isPlatformVersionAtLeast` |
| `0x100b06224` | 8 | C function | file-local | `_initializeAvailabilityCheck` |
| `0x100b0622c` | 816 | C function | file-local | `__initializeAvailabilityCheck` |
| `0x100b0655c` | 4 | destructor | hidden | `Test::~Test()` |
| `0x100b06560` | 4 | destructor | hidden | `Test::~Test()` |
| `0x100b068f0` | 4 | library | hidden | `boost::signals2::detail::connection_body_base::~connection_body_base()` |
| `0x100b068f4` | 4 | library | hidden | `boost::signals2::detail::connection_body_base::~connection_body_base()` |
| `0x100b06a88` | 4 | library | hidden | `boost::exception_detail::clone_base::~clone_base()` |
| `0x100b06a8c` | 4 | library | hidden | `boost::exception_detail::clone_base::~clone_base()` |
| `0x100b0785c` | 4 | library | hidden | `juce::MemoryMappedAudioFormatReader::~MemoryMappedAudioFormatReader()` |
| `0x100b07860` | 4 | library | hidden | `juce::MemoryMappedAudioFormatReader::~MemoryMappedAudioFormatReader()` |
| `0x100b07864` | 4 | library | hidden | `juce::TimeSliceClient::~TimeSliceClient()` |
| `0x100b07868` | 4 | library | hidden | `juce::TimeSliceClient::~TimeSliceClient()` |
| `0x100b098c4` | 4 | destructor | hidden | `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()`<br>also `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()`<br>also `CopyNoteDetails::~CopyNoteDetails()`<br>also `CopyNoteDetails::~CopyNoteDetails()`<br>also `DialogItemControllerBase::~DialogItemControllerBase()`<br>also `DialogItemControllerBase::~DialogItemControllerBase()`<br>also `ExportGraphic::~ExportGraphic()`<br>also `ExportGraphic::~ExportGraphic()`<br>also `FinDragHelper::~FinDragHelper()`<br>also `FinDragHelper::~FinDragHelper()`<br>also `FixedSizeEData::~FixedSizeEData()`<br>also `FixedSizeEData::~FixedSizeEData()`<br>also `IDialogController::~IDialogController()`<br>also `IDialogController::~IDialogController()`<br>also `IDrawOperationListener::~IDrawOperationListener()`<br>also `IDrawOperationListener::~IDrawOperationListener()`<br>also `IFolderWatcher::~IFolderWatcher()`<br>also `IFolderWatcher::~IFolderWatcher()`<br>also `IMIDIEventSource::~IMIDIEventSource()`<br>also `IMIDIEventSource::~IMIDIEventSource()`<br>also `IMIDIPacketSink::~IMIDIPacketSink()`<br>also `IMIDIPacketSink::~IMIDIPacketSink()`<br>also `IPlayPacketSink::~IPlayPacketSink()`<br>also `IPlayPacketSink::~IPlayPacketSink()`<br>also `InstalledFont::~InstalledFont()`<br>also `InstalledFont::~InstalledFont()`<br>also `IterateEntries::~IterateEntries()`<br>also `IterateEntries::~IterateEntries()`<br>also `LIBPACKET::~LIBPACKET()`<br>also `LIBPACKET::~LIBPACKET()`<br>also `PerformanceLoggerHelper::~PerformanceLoggerHelper()`<br>also `PerformanceLoggerHelper::~PerformanceLoggerHelper()`<br>also `PlaybackRouteHandler::~PlaybackRouteHandler()`<br>also `PlaybackRouteHandler::~PlaybackRouteHandler()`<br>also `edlg::SelectDialog::~SelectDialog()`<br>also `edlg::SelectDialog::~SelectDialog()`<br>also `edraw::Beat_Attached_Object::~Beat_Attached_Object()`<br>also `edraw::Beat_Attached_Object::~Beat_Attached_Object()`<br>also `edraw::Multi_Entry_Attached_Report_Obj::~Multi_Entry_Attached_Report_Obj()`<br>also `edraw::Multi_Entry_Attached_Report_Obj::~Multi_Entry_Attached_Report_Obj()`<br>also `edraw::Multi_IMT_Attached_Report_Obj::~Multi_IMT_Attached_Report_Obj()`<br>also `edraw::Multi_IMT_Attached_Report_Obj::~Multi_IMT_Attached_Report_Obj()`<br>also `edraw::Multi_Lyric_Attached_Report_Obj::~Multi_Lyric_Attached_Report_Obj()`<br>also `edraw::Multi_Lyric_Attached_Report_Obj::~Multi_Lyric_Attached_Report_Obj()`<br>also `edraw::Multi_Note_Attached_Report_Obj::~Multi_Note_Attached_Report_Obj()`<br>also `edraw::Multi_Note_Attached_Report_Obj::~Multi_Note_Attached_Report_Obj()`<br>also `edraw::Report_Object::~Report_Object()`<br>also `edraw::Report_Object::~Report_Object()`<br>also `egraf::EGraphicsContext::~EGraphicsContext()`<br>also `egraf::EGraphicsContext::~EGraphicsContext()`<br>also `fcdlg::PartsCheckControllerBase::~PartsCheckControllerBase()`<br>also `fcdlg::PartsCheckControllerBase::~PartsCheckControllerBase()` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b2572c` | 32 | cold clone | file-local | `MusicSharingIntegrationHelper::MusicSharingIntegrationHelper() (.cold.1)`<br>part of `0x100ada600` |
