# FOND_UTILS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 59 of 635 · previous: [DONEW.CPP](058-DONEW.CPP.md) · next: [GlobalDocState.cpp](060-GlobalDocState.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000f2234` |
| End (exclusive) | `0x1000f5e90` |
| Bytes | 15,452 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_FOND_UTILS.CPP` at `0x1000f5bf8`, 664 bytes |
| Types | static initializer 1, constructor 13, destructor 11, method 21, operator 1, C++ function 11, C function 2, template instantiation 1, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 79 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 67, file-local 9 |
| Main owners | (unqualified) 14, `SOFTSYNTH_MIDI_PREF` 14, `CFontMetrics` 12, `TNumber` 8, `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>` 5 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 74, return types for 32; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 20, global 2, static member 2, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 506 exact, plus at most 816 more |
| Exception tables | 20 (1,048 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f2234` | 100 | constructor | hidden | `TNumber::TNumber(__CFNumber const*, CFOwnership)` | none (constructor) | 1. `__CFNumber const*`<br>2. `CFOwnership` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2298` | 4 | constructor | hidden | `TNumber::TNumber(__CFNumber const*, CFOwnership)` | none (constructor) | 1. `__CFNumber const*`<br>2. `CFOwnership` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f229c` | 120 | constructor | hidden | `TNumber::TNumber(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2314` | 4 | constructor | hidden | `TNumber::TNumber(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2318` | 120 | constructor | hidden | `TNumber::TNumber(double)` | none (constructor) | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2390` | 4 | constructor | hidden | `TNumber::TNumber(double)` | none (constructor) | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2394` | 4 | destructor | hidden | `TNumber::~TNumber()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2398` | 20 | destructor | hidden | `TNumber::~TNumber()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f23ac` | 224 | C++ function | hidden | `DoViewAtOtherPercent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f248c` | 364 | C++ function | file-local | `ViewAtOtherPercentProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f25f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2608` | 152 | method | hidden | `SOFTSYNTH_MIDI_PREF::GetOutputSourceName(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f26a0` | 176 | method | hidden | `SOFTSYNTH_MIDI_PREF::SetOutputSourceName(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2750` | 36 | constructor | hidden | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2774` | 92 | constructor | hidden | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF(SOFTSYNTH_MIDI_PREF const&)` | none (constructor) | 1. `SOFTSYNTH_MIDI_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27d0` | 4 | constructor | hidden | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF(SOFTSYNTH_MIDI_PREF const&)` | none (constructor) | 1. `SOFTSYNTH_MIDI_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27d4` | 4 | destructor | hidden | `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27d8` | 20 | destructor | hidden | `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27ec` | 12 | method | hidden | `SOFTSYNTH_MIDI_PREF::ISOFTSYNTH_MIDI_PREF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27f8` | 192 | method | hidden | `SOFTSYNTH_MIDI_PREF::SetDefaultPref()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f28b8` | 388 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::AddItem(MIDI_PREF_DEV_INFO const&)` | — | 1. `MIDI_PREF_DEV_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2a3c` | 276 | method | hidden | `SOFTSYNTH_MIDI_PREF::MergeAvailableDevices()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2b50` | 44 | method | hidden | `SOFTSYNTH_MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | — | 1. `MIDI_PREF_DEV_INFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2b7c` | 56 | method | hidden | `SOFTSYNTH_MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | — | 1. `MIDI_PREF_RES**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2bb4` | 44 | method | hidden | `SOFTSYNTH_MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | — | 1. `MIDI_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2be0` | 8 | method | hidden | `SOFTSYNTH_MIDI_PREF::GetMIDISystemID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2be8` | 32 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2c08` | 4 | destructor | hidden | `CFontMetrics::~CFontMetrics()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2c0c` | 64 | destructor | hidden | `CMetricsCache::~CMetricsCache()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2c4c` | 136 | C++ function | hidden | `LoadFONDFile(FinUString const&, float, unsigned short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `float`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2cd4` | 568 | method | hidden | `CFontMetrics::Load(FinUString const&, float, unsigned short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `float`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2f0c` | 136 | C++ function | hidden | `HardCharWidthDevice(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2f94` | 12 | C++ function | hidden | `HardIsKerningAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2fa0` | 152 | C++ function | hidden | `HardKernDeviceSymbolCharATS(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3038` | 160 | method | hidden | `CFontMetrics::GetKerning(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f30d8` | 180 | C++ function | hidden | `SymbolCharToUnicode(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f318c` | 60 | C++ function | hidden | `HardKernDeviceSymbolChar(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f31c8` | 116 | C++ function | hidden | `GetGlyphIndex(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f323c` | 136 | C++ function | hidden | `GetGlyphIndexUniChar32(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f32c4` | 428 | constructor | hidden | `CFontMetrics::CFontMetrics()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3470` | 532 | constructor | hidden | `CFontMetrics::CFontMetrics(CFontMetrics const&)` | none (constructor) | 1. `CFontMetrics const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3684` | 184 | method | hidden | `CMetricsCache::cacheMetrics(CFontMetrics*)` | — | 1. `CFontMetrics*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f373c` | 348 | operator | hidden | `CFontMetrics::operator=(CFontMetrics const&)` | — | 1. `CFontMetrics const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3898` | 96 | destructor | hidden | `CFontMetrics::~CFontMetrics()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f38f8` | 120 | method | hidden | `CFontMetrics::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3970` | 444 | method | hidden | `CFontMetrics::SetupActFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3b2c` | 772 | method | hidden | `CFontMetrics::LoadGlyphIndices()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3e30` | 140 | method | hidden | `CMetricsCache::getCachedMetrics(CFontMetrics*, FinUString const&, float, unsigned short)` | — | 1. `CFontMetrics*`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `float`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3ebc` | 524 | method | hidden | `CFontMetrics::GetCharWidth(unsigned short, int*)` | — | 1. `unsigned short`<br>2. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f40c8` | 492 | method | hidden | `CFontMetrics::GetCharWidthUniChar32(unsigned int, int*)` | — | 1. `unsigned int`<br>2. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f42b4` | 48 | destructor | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::~FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f42e4` | 456 | method | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f44ac` | 40 | C++ function | file-local | `KernCmp(void const*, void const*, void const*)` | — | 1. `void const*`<br>2. `void const*`<br>3. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f44d4` | 48 | destructor | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::~FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f4504` | 2,880 | method | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f5044` | 64 | method | hidden | `CMetricsCache::disposeCache(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f5084` | 48 | destructor | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::~FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f50b4` | 48 | destructor | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::~FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f50e4` | 108 | constructor | hidden | `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f5150` | 108 | constructor | hidden | `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f51bc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f51fc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f523c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5284` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f52b0` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5494` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::_DetachedTreeCache::__advance()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f54f4` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*`<br>2. `std::__1::__tree_node_base<void*>*&`<br>3. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5548` | 164 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__emplace_multi<std::__1::pair<unsigned short const, CFontMetrics::GlyphWidthCacheData> const&>(std::__1::pair<unsigned short const, CFontMetrics::GlyphWidthCacheData> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>` | 1. `std::__1::pair<unsigned short const, CFontMetrics::GlyphWidthCacheData> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f55ec` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f57d0` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::_DetachedTreeCache::__advance()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5830` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*`<br>2. `std::__1::__tree_node_base<void*>*&`<br>3. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5884` | 164 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__emplace_multi<std::__1::pair<unsigned int const, CFontMetrics::GlyphWidthCacheData> const&>(std::__1::pair<unsigned int const, CFontMetrics::GlyphWidthCacheData> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>` | 1. `std::__1::pair<unsigned int const, CFontMetrics::GlyphWidthCacheData> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5928` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned short*>::value && is_constructible<unsigned short, std::__1::iterator_traits<unsigned short*>::reference>::value, void>::type std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::assign<unsigned short*>(unsigned short*, unsigned short*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned short*>::value && is_constructible<unsigned short, std::__1::iterator_traits<unsigned short*>::reference>::value, void>::type` | 1. `unsigned short*`<br>2. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5a58` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned short, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, bool>` | 1. `unsigned short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<unsigned short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5b28` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CFontMetrics::GlyphWidthCacheData>, void*>*, long>, bool>` | 1. `unsigned int const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<unsigned int const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f5bf8` | 664 | static initializer | file-local | `__GLOBAL__sub_I_FOND_UTILS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:59` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b08908` | 52 | cold clone | file-local | `DoViewAtOtherPercent() (.cold.1)`<br>part of `0x1000f23ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000f23ac; range-inference:59` |
| `0x100b0893c` | 52 | cold clone | file-local | `ViewAtOtherPercentProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1000f248c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000f248c; range-inference:59` |
| `0x100b08970` | 4 | cold clone | file-local | `FinVector<MIDI_PREF_DEV_INFO>::AddItem(MIDI_PREF_DEV_INFO const&) (.cold.1)`<br>part of `0x1000f28b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000f28b8; range-inference:59` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29ae1` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TNumber` | most functions of `TNumber` are here |  | `7TNumber` |
| `0x100c29aea` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SOFTSYNTH_MIDI_PREF` | most functions of `SOFTSYNTH_MIDI_PREF` are here |  | `19SOFTSYNTH_MIDI_PREF` |
| `0x100c29c50` | 78 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest` | most functions of `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest` are here |  | `75FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGiv` |
| `0x100c29ca0` | 61 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest` | most functions of `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest` are here |  | `58FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest` |
| `0x1028d1930` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TNumber` | used by code in this file only | 3 functions (`TNumber::TNumber`, `TNumber::TNumber`, …) | 1 group, 6 slots; see Classes |
| `0x1028d1970` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TNumber` | most functions of `TNumber` are here |  | single base: `TCFType` (public) |
| `0x1028d1988` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SOFTSYNTH_MIDI_PREF` | used by code in this file only | 2 functions (`SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF`, `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF`) | 1 group, 10 slots; see Classes |
| `0x1028d19e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SOFTSYNTH_MIDI_PREF` | most functions of `SOFTSYNTH_MIDI_PREF` are here |  | single base: `MIDI_PREF` (public) |
| `0x1028d1a00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest` | used by code in this file only | 1 function (`FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1a28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest` | most functions of `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest` are here |  | single base: `Test` (public) |
| `0x1028d1a40` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest` | used by code in this file only | 1 function (`FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1a68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest` | most functions of `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest` are here |  | single base: `Test` (public) |
| `0x1029622a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029622b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029622c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029622d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029622e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029622f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029623a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029623b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029623c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029623d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bbc0c8` | ≤ 256 | `__DATA,__common` | static member | hidden | `CFontMetrics::s_currentMetrics` | most functions of `CFontMetrics` are here | 9 functions (`LoadFONDFile`, `HardCharWidthDevice`, …): read 4 at +0x24; read 4 at +0x28; read 1 at +0x68; read 8 at +0xb0; read 8 at +0xb8; read 8 at +0xc0; … | zero-filled |
| `0x102bbc1c8` | ≤ 192 | `__DATA,__common` | static member | hidden | `CMetricsCache::s_metricsCache` | used by code in this file only | 4 functions (`CFontMetrics::Load`, `CFontMetrics::CFontMetrics`, …): write 32 at +0x0; write 32 at +0x20; write 32 at +0x40; write 32 at +0x60; write 32 at +0x80; write 32 at +0xa0 | zero-filled |
| `0x102bbc288` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`) | zero-filled |
| `0x102bbc2a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FOND_UTILS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TNumber`

Vtable `0x1028d1930`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `TCFType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TCFType::CopyDescription() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `TCFType::GetRetainCount() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | function `TCFType::Release()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 3 | function `TCFType::Retain()` | [46](046-ENIGMAMIDI.CPP.md) |
| 0 (0) | 4 | function `TNumber::~TNumber()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 5 | function `TNumber::~TNumber()` | [59](059-FOND_UTILS.CPP.md) |

</details>
### `SOFTSYNTH_MIDI_PREF`

Vtable `0x1028d1988`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `MIDI_PREF` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 1 | function `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 3 | function `SOFTSYNTH_MIDI_PREF::SetDefaultPref()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 4 | function `SOFTSYNTH_MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 5 | function `SOFTSYNTH_MIDI_PREF::GetMIDISystemID() const` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 6 | function `MIDI_PREF::SortDevicePrefs()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 7 | function `SOFTSYNTH_MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 8 | function `SOFTSYNTH_MIDI_PREF::MergeAvailableDevices()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 9 | function `SOFTSYNTH_MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | [59](059-FOND_UTILS.CPP.md) |

</details>
### `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest`

Vtable `0x1028d1a00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::~FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 1 | function `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::~FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestThatTwoMeasurementsInCFontMetricsGetCharWidthGivesSameResultsTest::run(TestResult&)` | [59](059-FOND_UTILS.CPP.md) |

</details>
### `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest`

Vtable `0x1028d1a40`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::~FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 1 | function `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::~FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest()` | [59](059-FOND_UTILS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestThatOldAndNewMacKerningReturnsExpectedValuesTest::run(TestResult&)` | [59](059-FOND_UTILS.CPP.md) |

</details>
