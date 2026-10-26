# PlogueEngineCallback.cpp

[Index](../SOURCE-FILES.md) · range 80 of 635 · previous: [CenterShapeMarkup.cpp](079-CenterShapeMarkup.cpp.md) · next: [MergerCore.cpp](081-MergerCore.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10016a810` |
| End (exclusive) | `0x10016bacc` |
| Bytes | 4,796 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueEngineCallback.cpp` at `0x10016bac0`, 12 bytes |
| Types | static initializer 1, method 2, C++ function 4, template instantiation 2, library 10 |
| Linkage | hidden 13, file-local 6 |
| Main owners | (unqualified) 5, `PlogueEngineGoverness` 2, `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>` 2, `std::__1` 2, `CommandQueue<ReWireTransportEntry>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10016a810` | 484 | method | hidden | `PlogueEngineGoverness::PlogueEngineStandaloneModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)` |
| `0x10016a9f4` | 188 | C++ function | hidden | `HandleInputBuffer(float**, int)` |
| `0x10016aab0` | 188 | C++ function | hidden | `FillAudioFileBuffer(float**, int)` |
| `0x10016ab6c` | 400 | C++ function | hidden | `FillClickBuffer(PEMIDIEvents&, float**, int, double)` |
| `0x10016acfc` | 1,792 | method | hidden | `PlogueEngineGoverness::PlogueEngineReWireModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)` |
| `0x10016b3fc` | 220 | template instantiation | hidden | `CommandQueue<ReWireTransportEntry>::Pop(ReWireTransportEntry&)` |
| `0x10016b4d8` | 332 | library | file-local | `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::push_back(ReWireTransportEntry const&)` |
| `0x10016b624` | 96 | library | hidden | `juce::AudioBuffer<float>::setDataToReferTo(float**, int, int)` |
| `0x10016b684` | 100 | C++ function | hidden | `PlogueEngineCallback(PEMIDIEvents*, PESyncInfo*, double, int, float**, float**, float**, void*)` |
| `0x10016b6e8` | 92 | template instantiation | hidden | `SignalBase<double>::emit(double)` |
| `0x10016b744` | 192 | library | hidden | `std::__1::thread::thread<SignalBase<double>::emit(double)::'lambda'(), void>(SignalBase<double>::emit(double)::'lambda'()&&)` |
| `0x10016b804` | 180 | library | file-local | `void* std::__1::__thread_proxy<std::__1::tuple<std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>, SignalBase<double>::emit(double)::'lambda'()>>(void*)` |
| `0x10016b8b8` | 52 | library | file-local | `std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>::~unique_ptr()` |
| `0x10016b8ec` | 132 | library | hidden | `std::__1::deque<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::pop_front()` |
| `0x10016b970` | 140 | library | hidden | `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::__swap_out_circular_buffer(std::__1::__split_buffer<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>&>&)` |
| `0x10016b9fc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10016ba44` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10016ba70` | 80 | library | hidden | `std::__1::__split_buffer<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>&>::~__split_buffer()` |
| `0x10016bac0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_PlogueEngineCallback.cpp` |
