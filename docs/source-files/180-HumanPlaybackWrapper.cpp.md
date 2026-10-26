# HumanPlaybackWrapper.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 180 of 635 · previous: [TestResult.cpp](179-TestResult.cpp.md) · next: [RealizedInstalledFontSMuFL.cpp](181-RealizedInstalledFontSMuFL.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032e8c4` |
| End (exclusive) | `0x100330bd4` |
| Bytes | 8,976 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_HumanPlaybackWrapper.cpp` at `0x1003304dc`, 1,784 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 15, operator 1, C function 2, template instantiation 2, library 16 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 51 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 42, file-local 7 |
| Main owners | `humanplayback::HumanPlaybackWrapper` 18, `humanplayback::MeasureSlotStructure` 3, `FinVector<FC_ChannelPlaySpec>` 3, `FinVector<PlaybackRoute>` 3, `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>` 3 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 47, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 49 objects: file-local static 23, qualified variable 1, typeinfo 9, typeinfo name 8, vtable 8 |
| Data bytes | 1,028 exact, plus at most 1,072 more |
| Exception tables | 11 (412 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10032e8c4` | 796 | constructor | hidden | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ebe0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032ec7c` | 332 | library | file-local | `std::__1::vector<std::__1::shared_ptr<humanplayback::ProgressListenerUser>, std::__1::allocator<std::__1::shared_ptr<humanplayback::ProgressListenerUser>>>::push_back(std::__1::shared_ptr<humanplayback::ProgressListenerUser>&&)` | — | 1. `std::__1::shared_ptr<humanplayback::ProgressListenerUser>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032edc8` | 80 | destructor | hidden | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ee18` | 4 | destructor | hidden | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ee1c` | 20 | destructor | hidden | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ee30` | 80 | method | hidden | `humanplayback::HumanPlaybackWrapper::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ee80` | 52 | method | hidden | `humanplayback::HumanPlaybackWrapper::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032eeb4` | 68 | method | hidden | `humanplayback::HumanPlaybackWrapper::SetupForPlayback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032eef8` | 96 | method | hidden | `humanplayback::HumanPlaybackWrapper::ProcessScore()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ef58` | 36 | method | hidden | `humanplayback::HumanPlaybackWrapper::ProcessScore(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ef7c` | 400 | method | hidden | `humanplayback::HumanPlaybackWrapper::InvokeHumanPlayback(FINREGION const&, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f10c` | 296 | method | hidden | `humanplayback::HumanPlaybackWrapper::ProcessScoreForAHP(HP_OPTIONS const&)` | — | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f234` | 16 | method | hidden | `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f244` | 140 | method | hidden | `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f2d0` | 12 | method | hidden | `humanplayback::HumanPlaybackWrapper::UpdateOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f2dc` | 1,232 | method | hidden | `humanplayback::HumanPlaybackWrapper::SetPan()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f7ac` | 144 | operator | hidden | `humanplayback::MeasureSlotStructure::operator=(humanplayback::MeasureSlotStructure const&)` | — | 1. `humanplayback::MeasureSlotStructure const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f83c` | 52 | destructor | hidden | `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f870` | 292 | method | hidden | `humanplayback::HumanPlaybackWrapper::LoadPreferences()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f994` | 80 | method | hidden | `humanplayback::HumanPlaybackWrapper::CreateHumanPlayback(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f9e4` | 36 | method | hidden | `humanplayback::HumanPlaybackWrapper::GetPreferences()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032fa08` | 284 | constructor | hidden | `FC_PlaySpecDataSaver::FC_PlaySpecDataSaver()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032fb24` | 64 | destructor | hidden | `FinVector<FC_ChannelPlaySpec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032fb64` | 64 | destructor | hidden | `FinVector<PlaybackRoute>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032fba4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032fbec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032fc18` | 64 | destructor | hidden | `FinVector<PlaybackRoute>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032fc58` | 12 | template instantiation | hidden | `FinVector<PlaybackRoute>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032fc64` | 60 | library | hidden | `std::__1::vector<PlaybackRoute, std::__1::allocator<PlaybackRoute>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032fca0` | 436 | library | hidden | `std::__1::vector<PlaybackRoute, std::__1::allocator<PlaybackRoute>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032fe54` | 120 | library | hidden | `std::__1::__split_buffer<PlaybackRoute, std::__1::allocator<PlaybackRoute>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PlaybackRoute>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PlaybackRoute>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032fecc` | 64 | destructor | hidden | `FinVector<FC_ChannelPlaySpec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ff0c` | 12 | template instantiation | hidden | `FinVector<FC_ChannelPlaySpec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032ff18` | 44 | library | hidden | `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032ff44` | 408 | library | hidden | `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003300dc` | 144 | library | hidden | `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>&>&)` | — | 1. `std::__1::__split_buffer<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033016c` | 564 | destructor | hidden | `FC_PlaySpecDataSaver::~FC_PlaySpecDataSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x1003303a0` | 52 | destructor | hidden | `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x1003303d4` | 24 | method | hidden | `humanplayback::ProgressListener::SetProgress(humanplayback::ProgressStage, double)` | — | 1. `humanplayback::ProgressStage`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x1003303ec` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330400` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330424` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330438` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033045c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330470` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330494` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x1003304a4` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x1003304dc` | 1,784 | static initializer | file-local | `__GLOBAL__sub_I_HumanPlaybackWrapper.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:180` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d28c` | 52 | cold clone | file-local | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper() (.cold.1)`<br>part of `0x10032e8c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10032e8c4; range-inference:180` |
| `0x100b0d2c0` | 52 | cold clone | file-local | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper() (.cold.2)`<br>part of `0x10032e8c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10032e8c4; range-inference:180` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102860eb4` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HumanPlaybackWrapper` | most functions of `humanplayback::HumanPlaybackWrapper` are here |  | `N13humanplayback20HumanPlaybackWrapperE` |
| `0x102860edc` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::HumanPlaybackInterface` | lies between data placed in this file |  | `N13humanplayback22HumanPlaybackInterfaceE` |
| `0x102860f06` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PlaybackRoute>` | most functions of `FinVector<PlaybackRoute>` are here |  | `9FinVectorI13PlaybackRouteE` |
| `0x102860f22` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FC_ChannelPlaySpec>` | most functions of `FinVector<FC_ChannelPlaySpec>` are here |  | `9FinVectorI18FC_ChannelPlaySpecE` |
| `0x102860f43` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::ProgressListener` | lies between data placed in this file (other evidence, “most functions of `humanplayback::ProgressListener` are here”, pointed to range 72) |  | `N13humanplayback16ProgressListenerE` |
| `0x102860f67` | 85 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>` are here |  | `NSt3__120__shared_ptr_emplaceIN13humanplayback14AllPreferenc` |
| `0x102860fbc` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>` are here |  | `NSt3__120__shared_ptr_emplaceIN13humanplayback11ScoreCanvasE` |
| `0x10286100e` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>` are here |  | `NSt3__120__shared_ptr_emplaceIN13humanplayback11DataFetcherE` |
| `0x1028e2380` | 104 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::HumanPlaybackWrapper` | used by code in this file only | 2 functions (`humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper`, `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper`) | 1 group, 11 slots; see Classes |
| `0x1028e23e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HumanPlaybackInterface` | lies between data placed in this file |  | no base |
| `0x1028e23f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::HumanPlaybackWrapper` | most functions of `humanplayback::HumanPlaybackWrapper` are here |  | single base: `humanplayback::HumanPlaybackInterface` (public) |
| `0x1028e2410` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PlaybackRoute>` | used by code in this file only | 4 functions (`FC_PlaySpecDataSaver::FC_PlaySpecDataSaver`, `FinVector<PlaybackRoute>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2438` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PlaybackRoute>` | most functions of `FinVector<PlaybackRoute>` are here |  | no base |
| `0x1028e2448` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FC_ChannelPlaySpec>` | used by code in this file only | 4 functions (`FC_PlaySpecDataSaver::FC_PlaySpecDataSaver`, `FinVector<FC_ChannelPlaySpec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2470` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FC_ChannelPlaySpec>` | most functions of `FinVector<FC_ChannelPlaySpec>` are here |  | no base |
| `0x1028e2480` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::MeasureSlotStructure` | virtual functions of `humanplayback::MeasureSlotStructure` are in this file | 12 functions (`humanplayback::HumanPlaybackWrapper::SetPan`, `humanplayback::MeasureSlotStructure::~MeasureSlotStructure`, …) | 1 group, 2 slots; see Classes |
| `0x1028e24a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::MeasureSlotStructure` | most functions of `humanplayback::MeasureSlotStructure` are here |  | no base |
| `0x1028e24b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::ProgressListener` | used by code in this file only | 1 function (`humanplayback::HumanPlaybackWrapper::InvokeHumanPlayback`) | 1 group, 3 slots; see Classes |
| `0x1028e24d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::ProgressListener` | lies between data placed in this file (other evidence, “most functions of `humanplayback::ProgressListener` are here”, pointed to range 72) |  | no base |
| `0x1028e24e8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>` | used by code in this file only | 3 functions (`humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper`, `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e2520` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e2538` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>` | used by code in this file only | 3 functions (`humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper`, `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e2570` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e2588` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>` | used by code in this file only | 3 functions (`humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper`, `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e25c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>` | most functions of `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029edb10` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`) | zero-filled |
| `0x1029edb30` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`) | zero-filled |
| `0x1029edde0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eddf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ede90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edeb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eded0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackWrapper.cpp`) | zero-filled |
| `0x102bbf278` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `humanplayback::HumanPlaybackWrapper::instance_` | used by code in this file only | 2 functions (`humanplayback::HumanPlaybackWrapper::GetInstance`, `humanplayback::HumanPlaybackWrapper::DestroyInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::HumanPlaybackWrapper`

Vtable `0x1028e2380`, 104 bytes, 1 group(s), 11 slot(s). Typeinfo: single base: `humanplayback::HumanPlaybackInterface` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 2 | function `humanplayback::HumanPlaybackWrapper::SetupForPlayback()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 3 | function `humanplayback::HumanPlaybackWrapper::UpdateOptions()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 4 | function `humanplayback::HumanPlaybackWrapper::SetPan()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 5 | function `humanplayback::HumanPlaybackWrapper::GetPreferences()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 6 | function `humanplayback::HumanPlaybackWrapper::ProcessScore()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 7 | function `humanplayback::HumanPlaybackWrapper::ProcessScore(FINREGION const&)` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 8 | function `humanplayback::HumanPlaybackWrapper::ProcessScoreForAHP(HP_OPTIONS const&)` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 9 | function `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 10 | function `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP(bool)` | [180](180-HumanPlaybackWrapper.cpp.md) |

</details>
### `FinVector<PlaybackRoute>`

Vtable `0x1028e2410`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PlaybackRoute>::~FinVector()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `FinVector<PlaybackRoute>::~FinVector()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 2 | function `FinVector<PlaybackRoute>::SetSize(int)` | [180](180-HumanPlaybackWrapper.cpp.md) |

</details>
### `FinVector<FC_ChannelPlaySpec>`

Vtable `0x1028e2448`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FC_ChannelPlaySpec>::~FinVector()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `FinVector<FC_ChannelPlaySpec>::~FinVector()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 2 | function `FinVector<FC_ChannelPlaySpec>::SetSize(int)` | [180](180-HumanPlaybackWrapper.cpp.md) |

</details>
### `humanplayback::MeasureSlotStructure`

Vtable `0x1028e2480`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | [180](180-HumanPlaybackWrapper.cpp.md) |

</details>
### `humanplayback::ProgressListener`

Vtable `0x1028e24b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `humanplayback::ProgressListener::SetProgress(humanplayback::ProgressStage, double)` | [180](180-HumanPlaybackWrapper.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>`

Vtable `0x1028e24e8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>`

Vtable `0x1028e2538`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>`

Vtable `0x1028e2588`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace()` | [180](180-HumanPlaybackWrapper.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
