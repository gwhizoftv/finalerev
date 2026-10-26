# HumanPlaybackWrapper.cpp

[Index](../SOURCE-FILES.md) · range 180 of 635 · previous: [TestResult.cpp](179-TestResult.cpp.md) · next: [RealizedInstalledFontSMuFL.cpp](181-RealizedInstalledFontSMuFL.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032e8c4` |
| End (exclusive) | `0x100330bd4` |
| Bytes | 8,976 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_HumanPlaybackWrapper.cpp` at `0x1003304dc`, 1,784 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 15, operator 1, C function 2, template instantiation 2, library 16 |
| Linkage | hidden 42, file-local 7 |
| Main owners | `humanplayback::HumanPlaybackWrapper` 18, `humanplayback::MeasureSlotStructure` 3, `FinVector<FC_ChannelPlaySpec>` 3, `FinVector<PlaybackRoute>` 3, `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>` 3 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10032e8c4` | 796 | constructor | hidden | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper()` |
| `0x10032ebe0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10032ec7c` | 332 | library | file-local | `std::__1::vector<std::__1::shared_ptr<humanplayback::ProgressListenerUser>, std::__1::allocator<std::__1::shared_ptr<humanplayback::ProgressListenerUser>>>::push_back(std::__1::shared_ptr<humanplayback::ProgressListenerUser>&&)` |
| `0x10032edc8` | 80 | destructor | hidden | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` |
| `0x10032ee18` | 4 | destructor | hidden | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` |
| `0x10032ee1c` | 20 | destructor | hidden | `humanplayback::HumanPlaybackWrapper::~HumanPlaybackWrapper()` |
| `0x10032ee30` | 80 | method | hidden | `humanplayback::HumanPlaybackWrapper::GetInstance()` |
| `0x10032ee80` | 52 | method | hidden | `humanplayback::HumanPlaybackWrapper::DestroyInstance()` |
| `0x10032eeb4` | 68 | method | hidden | `humanplayback::HumanPlaybackWrapper::SetupForPlayback()` |
| `0x10032eef8` | 96 | method | hidden | `humanplayback::HumanPlaybackWrapper::ProcessScore()` |
| `0x10032ef58` | 36 | method | hidden | `humanplayback::HumanPlaybackWrapper::ProcessScore(FINREGION const&)` |
| `0x10032ef7c` | 400 | method | hidden | `humanplayback::HumanPlaybackWrapper::InvokeHumanPlayback(FINREGION const&, bool)` |
| `0x10032f10c` | 296 | method | hidden | `humanplayback::HumanPlaybackWrapper::ProcessScoreForAHP(HP_OPTIONS const&)` |
| `0x10032f234` | 16 | method | hidden | `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP()` |
| `0x10032f244` | 140 | method | hidden | `humanplayback::HumanPlaybackWrapper::CleanUpAfterHP(bool)` |
| `0x10032f2d0` | 12 | method | hidden | `humanplayback::HumanPlaybackWrapper::UpdateOptions()` |
| `0x10032f2dc` | 1,232 | method | hidden | `humanplayback::HumanPlaybackWrapper::SetPan()` |
| `0x10032f7ac` | 144 | operator | hidden | `humanplayback::MeasureSlotStructure::operator=(humanplayback::MeasureSlotStructure const&)` |
| `0x10032f83c` | 52 | destructor | hidden | `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` |
| `0x10032f870` | 292 | method | hidden | `humanplayback::HumanPlaybackWrapper::LoadPreferences()` |
| `0x10032f994` | 80 | method | hidden | `humanplayback::HumanPlaybackWrapper::CreateHumanPlayback(FINREGION const&)` |
| `0x10032f9e4` | 36 | method | hidden | `humanplayback::HumanPlaybackWrapper::GetPreferences()` |
| `0x10032fa08` | 284 | constructor | hidden | `FC_PlaySpecDataSaver::FC_PlaySpecDataSaver()` |
| `0x10032fb24` | 64 | destructor | hidden | `FinVector<FC_ChannelPlaySpec>::~FinVector()` |
| `0x10032fb64` | 64 | destructor | hidden | `FinVector<PlaybackRoute>::~FinVector()` |
| `0x10032fba4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10032fbec` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10032fc18` | 64 | destructor | hidden | `FinVector<PlaybackRoute>::~FinVector()` |
| `0x10032fc58` | 12 | template instantiation | hidden | `FinVector<PlaybackRoute>::SetSize(int)` |
| `0x10032fc64` | 60 | library | hidden | `std::__1::vector<PlaybackRoute, std::__1::allocator<PlaybackRoute>>::resize(unsigned long)` |
| `0x10032fca0` | 436 | library | hidden | `std::__1::vector<PlaybackRoute, std::__1::allocator<PlaybackRoute>>::__append(unsigned long)` |
| `0x10032fe54` | 120 | library | hidden | `std::__1::__split_buffer<PlaybackRoute, std::__1::allocator<PlaybackRoute>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PlaybackRoute>&)` |
| `0x10032fecc` | 64 | destructor | hidden | `FinVector<FC_ChannelPlaySpec>::~FinVector()` |
| `0x10032ff0c` | 12 | template instantiation | hidden | `FinVector<FC_ChannelPlaySpec>::SetSize(int)` |
| `0x10032ff18` | 44 | library | hidden | `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>::resize(unsigned long)` |
| `0x10032ff44` | 408 | library | hidden | `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>::__append(unsigned long)` |
| `0x1003300dc` | 144 | library | hidden | `std::__1::vector<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FC_ChannelPlaySpec, std::__1::allocator<FC_ChannelPlaySpec>&>&)` |
| `0x10033016c` | 564 | destructor | hidden | `FC_PlaySpecDataSaver::~FC_PlaySpecDataSaver()` |
| `0x1003303a0` | 52 | destructor | hidden | `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` |
| `0x1003303d4` | 24 | method | hidden | `humanplayback::ProgressListener::SetProgress(humanplayback::ProgressStage, double)` |
| `0x1003303ec` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace()` |
| `0x100330400` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::AllPreferences, std::__1::allocator<humanplayback::AllPreferences>>::~__shared_ptr_emplace()` |
| `0x100330424` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace()` |
| `0x100330438` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::ScoreCanvas, std::__1::allocator<humanplayback::ScoreCanvas>>::~__shared_ptr_emplace()` |
| `0x10033045c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace()` |
| `0x100330470` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::DataFetcher, std::__1::allocator<humanplayback::DataFetcher>>::~__shared_ptr_emplace()` |
| `0x100330494` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003304a4` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1003304dc` | 1,784 | static initializer | file-local | `__GLOBAL__sub_I_HumanPlaybackWrapper.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d28c` | 52 | cold clone | file-local | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper() (.cold.1)`<br>part of `0x10032e8c4` |
| `0x100b0d2c0` | 52 | cold clone | file-local | `humanplayback::HumanPlaybackWrapper::HumanPlaybackWrapper() (.cold.2)`<br>part of `0x10032e8c4` |
