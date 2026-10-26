# FOND_UTILS.CPP

[Index](../SOURCE-FILES.md) · range 59 of 635 · previous: [DONEW.CPP](058-DONEW.CPP.md) · next: [GlobalDocState.cpp](060-GlobalDocState.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000f2234` |
| End (exclusive) | `0x1000f5e90` |
| Bytes | 15,452 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_FOND_UTILS.CPP` at `0x1000f5bf8`, 664 bytes |
| Types | static initializer 1, constructor 13, destructor 11, method 21, operator 1, C++ function 11, C function 2, template instantiation 1, library 15 |
| Linkage | hidden 67, file-local 9 |
| Main owners | (unqualified) 14, `SOFTSYNTH_MIDI_PREF` 14, `CFontMetrics` 12, `TNumber` 8, `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>` 5 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000f2234` | 100 | constructor | hidden | `TNumber::TNumber(__CFNumber const*, CFOwnership)` |
| `0x1000f2298` | 4 | constructor | hidden | `TNumber::TNumber(__CFNumber const*, CFOwnership)` |
| `0x1000f229c` | 120 | constructor | hidden | `TNumber::TNumber(int)` |
| `0x1000f2314` | 4 | constructor | hidden | `TNumber::TNumber(int)` |
| `0x1000f2318` | 120 | constructor | hidden | `TNumber::TNumber(double)` |
| `0x1000f2390` | 4 | constructor | hidden | `TNumber::TNumber(double)` |
| `0x1000f2394` | 4 | destructor | hidden | `TNumber::~TNumber()` |
| `0x1000f2398` | 20 | destructor | hidden | `TNumber::~TNumber()` |
| `0x1000f23ac` | 224 | C++ function | hidden | `DoViewAtOtherPercent()` |
| `0x1000f248c` | 364 | C++ function | file-local | `ViewAtOtherPercentProc(EDLG, unsigned int, long, long, void*)` |
| `0x1000f25f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1000f2608` | 152 | method | hidden | `SOFTSYNTH_MIDI_PREF::GetOutputSourceName(FinString&)` |
| `0x1000f26a0` | 176 | method | hidden | `SOFTSYNTH_MIDI_PREF::SetOutputSourceName(char const*)` |
| `0x1000f2750` | 36 | constructor | hidden | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF()` |
| `0x1000f2774` | 92 | constructor | hidden | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF(SOFTSYNTH_MIDI_PREF const&)` |
| `0x1000f27d0` | 4 | constructor | hidden | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF(SOFTSYNTH_MIDI_PREF const&)` |
| `0x1000f27d4` | 4 | destructor | hidden | `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` |
| `0x1000f27d8` | 20 | destructor | hidden | `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` |
| `0x1000f27ec` | 12 | method | hidden | `SOFTSYNTH_MIDI_PREF::ISOFTSYNTH_MIDI_PREF()` |
| `0x1000f27f8` | 192 | method | hidden | `SOFTSYNTH_MIDI_PREF::SetDefaultPref()` |
| `0x1000f28b8` | 388 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::AddItem(MIDI_PREF_DEV_INFO const&)` |
| `0x1000f2a3c` | 276 | method | hidden | `SOFTSYNTH_MIDI_PREF::MergeAvailableDevices()` |
| `0x1000f2b50` | 44 | method | hidden | `SOFTSYNTH_MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` |
| `0x1000f2b7c` | 56 | method | hidden | `SOFTSYNTH_MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` |
| `0x1000f2bb4` | 44 | method | hidden | `SOFTSYNTH_MIDI_PREF::CopyPrefs(MIDI_PREF const&)` |
| `0x1000f2be0` | 8 | method | hidden | `SOFTSYNTH_MIDI_PREF::GetMIDISystemID() const` |
| `0x1000f2be8` | 32 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1000f2c08` | 4 | destructor | hidden | `CFontMetrics::~CFontMetrics()` |
| `0x1000f2c0c` | 64 | destructor | hidden | `CMetricsCache::~CMetricsCache()` |
| `0x1000f2c4c` | 136 | C++ function | hidden | `LoadFONDFile(FinUString const&, float, unsigned short)` |
| `0x1000f2cd4` | 568 | method | hidden | `CFontMetrics::Load(FinUString const&, float, unsigned short)` |
| `0x1000f2f0c` | 136 | C++ function | hidden | `HardCharWidthDevice(unsigned short)` |
| `0x1000f2f94` | 12 | C++ function | hidden | `HardIsKerningAvailable()` |
| `0x1000f2fa0` | 152 | C++ function | hidden | `HardKernDeviceSymbolCharATS(unsigned short, unsigned short)` |
| `0x1000f3038` | 160 | method | hidden | `CFontMetrics::GetKerning(unsigned short, unsigned short)` |
| `0x1000f30d8` | 180 | C++ function | hidden | `SymbolCharToUnicode(unsigned short)` |
| `0x1000f318c` | 60 | C++ function | hidden | `HardKernDeviceSymbolChar(unsigned short, unsigned short)` |
| `0x1000f31c8` | 116 | C++ function | hidden | `GetGlyphIndex(unsigned short, bool)` |
| `0x1000f323c` | 136 | C++ function | hidden | `GetGlyphIndexUniChar32(unsigned int)` |
| `0x1000f32c4` | 428 | constructor | hidden | `CFontMetrics::CFontMetrics()` |
| `0x1000f3470` | 532 | constructor | hidden | `CFontMetrics::CFontMetrics(CFontMetrics const&)` |
| `0x1000f3684` | 184 | method | hidden | `CMetricsCache::cacheMetrics(CFontMetrics*)` |
| `0x1000f373c` | 348 | operator | hidden | `CFontMetrics::operator=(CFontMetrics const&)` |
| `0x1000f3898` | 96 | destructor | hidden | `CFontMetrics::~CFontMetrics()` |
| `0x1000f38f8` | 120 | method | hidden | `CFontMetrics::Delete()` |
| `0x1000f3970` | 444 | method | hidden | `CFontMetrics::SetupActFont()` |
| `0x1000f3b2c` | 772 | method | hidden | `CFontMetrics::LoadGlyphIndices()` |
| `0x1000f3e30` | 140 | method | hidden | `CMetricsCache::getCachedMetrics(CFontMetrics*, FinUString const&, float, unsigned short)` |
| `0x1000f3ebc` | 524 | method | hidden | `CFontMetrics::GetCharWidth(unsigned short, int*)` |
| `0x1000f40c8` | 492 | method | hidden | `CFontMetrics::GetCharWidthUniChar32(unsigned int, int*)` |
| `0x1000f42b4` | 48 | destructor | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::~FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` |
| `0x1000f42e4` | 456 | method | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::run(TestResult&)` |
| `0x1000f44ac` | 40 | C++ function | file-local | `KernCmp(void const*, void const*, void const*)` |
| `0x1000f44d4` | 48 | destructor | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::~FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` |
| `0x1000f4504` | 2,880 | method | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::run(TestResult&)` |
| `0x1000f5044` | 64 | method | hidden | `CMetricsCache::disposeCache(short)` |
| `0x1000f5084` | 48 | destructor | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::~FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` |
| `0x1000f50b4` | 48 | destructor | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::~FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` |
| `0x1000f50e4` | 108 | constructor | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` |
| `0x1000f5150` | 108 | constructor | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` |
| `0x1000f51bc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*)` |
| `0x1000f51fc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*)` |
| `0x1000f523c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000f5284` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000f52b0` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>)` |
| `0x1000f5494` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::_DetachedTreeCache::__advance()` |
| `0x1000f54f4` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x1000f5548` | 164 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__emplace_multi<std::__1::pair<unsigned short const, CFontMetrics::GlyphWidthCacheData> const&>(std::__1::pair<unsigned short const, CFontMetrics::GlyphWidthCacheData> const&)` |
| `0x1000f55ec` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>)` |
| `0x1000f57d0` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::_DetachedTreeCache::__advance()` |
| `0x1000f5830` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x1000f5884` | 164 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__emplace_multi<std::__1::pair<unsigned int const, CFontMetrics::GlyphWidthCacheData> const&>(std::__1::pair<unsigned int const, CFontMetrics::GlyphWidthCacheData> const&)` |
| `0x1000f5928` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned short*>::value && is_constructible<unsigned short, std::__1::iterator_traits<unsigned short*>::reference>::value, void>::type std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::assign<unsigned short*>(unsigned short*, unsigned short*)` |
| `0x1000f5a58` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>&&, std::__1::tuple<>&&)` |
| `0x1000f5b28` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)` |
| `0x1000f5bf8` | 664 | static initializer | file-local | `__GLOBAL__sub_I_FOND_UTILS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b08908` | 52 | cold clone | file-local | `DoViewAtOtherPercent() (.cold.1)`<br>part of `0x1000f23ac` |
| `0x100b0893c` | 52 | cold clone | file-local | `ViewAtOtherPercentProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1000f248c` |
| `0x100b08970` | 4 | cold clone | file-local | `FinVector<MIDI_PREF_DEV_INFO>::AddItem(MIDI_PREF_DEV_INFO const&) (.cold.1)`<br>part of `0x1000f28b8` |
