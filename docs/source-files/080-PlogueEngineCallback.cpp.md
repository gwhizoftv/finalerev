# PlogueEngineCallback.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 80 of 635 · previous: [CenterShapeMarkup.cpp](079-CenterShapeMarkup.cpp.md) · next: [MergerCore.cpp](081-MergerCore.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10016a810` |
| End (exclusive) | `0x10016bacc` |
| Bytes | 4,796 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueEngineCallback.cpp` at `0x10016bac0`, 12 bytes |
| Types | static initializer 1, method 2, C++ function 4, template instantiation 2, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18, [JUCE](../THIRD-PARTY.md#juce) 1 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 6 |
| Main owners | (unqualified) 5, `PlogueEngineGoverness` 2, `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>` 2, `std::__1` 2, `CommandQueue<ReWireTransportEntry>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 19, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 12 objects: function-local static 7, guard variable 4, qualified variable 1 |
| Data bytes | 0 exact, plus at most 525,256 more |
| Exception tables | 7 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10016a810` | 484 | method | hidden | `PlogueEngineGoverness::PlogueEngineStandaloneModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)` | — | 1. `PEMIDIEvents*`<br>2. `PESyncInfo*`<br>3. `double`<br>4. `int`<br>5. `double`<br>6. `float**`<br>7. `float**`<br>8. `float**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016a9f4` | 188 | C++ function | hidden | `HandleInputBuffer(float**, int)` | — | 1. `float**`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016aab0` | 188 | C++ function | hidden | `FillAudioFileBuffer(float**, int)` | — | 1. `float**`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016ab6c` | 400 | C++ function | hidden | `FillClickBuffer(PEMIDIEvents&, float**, int, double)` | — | 1. `PEMIDIEvents&`<br>2. `float**`<br>3. `int`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016acfc` | 1,792 | method | hidden | `PlogueEngineGoverness::PlogueEngineReWireModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)` | — | 1. `PEMIDIEvents*`<br>2. `PESyncInfo*`<br>3. `double`<br>4. `int`<br>5. `double`<br>6. `float**`<br>7. `float**`<br>8. `float**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016b3fc` | 220 | template instantiation | hidden | `CommandQueue<ReWireTransportEntry>::Pop(ReWireTransportEntry&)` | — | 1. `ReWireTransportEntry&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016b4d8` | 332 | library | file-local | `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::push_back(ReWireTransportEntry const&)` | — | 1. `ReWireTransportEntry const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016b624` | 96 | library | hidden | `juce::AudioBuffer<float>::setDataToReferTo(float**, int, int)` | — | 1. `float**`<br>2. `int`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x10016b684` | 100 | C++ function | hidden | `PlogueEngineCallback(PEMIDIEvents*, PESyncInfo*, double, int, float**, float**, float**, void*)` | — | 1. `PEMIDIEvents*`<br>2. `PESyncInfo*`<br>3. `double`<br>4. `int`<br>5. `float**`<br>6. `float**`<br>7. `float**`<br>8. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016b6e8` | 92 | template instantiation | hidden | `SignalBase<double>::emit(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |
| `0x10016b744` | 192 | library | hidden | `std::__1::thread::thread<SignalBase<double>::emit(double)::'lambda'(), void>(SignalBase<double>::emit(double)::'lambda'()&&)` | — | 1. `double`<br>qualifier `::'lambda'(), void>(SignalBase<double>::emit(double)::'lambda'()&&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016b804` | 180 | library | file-local | `void* std::__1::__thread_proxy<std::__1::tuple<std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>, SignalBase<double>::emit(double)::'lambda'()>>(void*)` | `void*` | 1. `double`<br>qualifier `::'lambda'()>>(void*)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016b8b8` | 52 | library | file-local | `std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016b8ec` | 132 | library | hidden | `std::__1::deque<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::pop_front()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016b970` | 140 | library | hidden | `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::__swap_out_circular_buffer(std::__1::__split_buffer<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>&>&)` | — | 1. `std::__1::__split_buffer<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016b9fc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016ba44` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016ba70` | 80 | library | hidden | `std::__1::__split_buffer<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016bac0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_PlogueEngineCallback.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:80` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029643f8` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueEngineCallback.cpp`) | zero-filled |
| `0x1029643fc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `PlogueEngineGoverness::PlogueEngineStandaloneModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)::syncCounter` | static in `PlogueEngineGoverness::PlogueEngineStandaloneModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)` | 1 function (`PlogueEngineGoverness::PlogueEngineStandaloneModeCallback`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102964400` | ≤ 524,296 | `__DATA,__bss` | function-local static | file-local | `PlogueEngineGoverness::PlogueEngineStandaloneModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)::clickEvents` | static in `PlogueEngineGoverness::PlogueEngineStandaloneModeCallback(PEMIDIEvents*, PESyncInfo*, double, int, double, float**, float**, float**)` | 1 function (`PlogueEngineGoverness::PlogueEngineStandaloneModeCallback`) | zero-filled |
| `0x1029e4408` | ≤ 296 | `__DATA,__bss` | function-local static | file-local | `HandleInputBuffer(float**, int)::juceBuffer` | static in `HandleInputBuffer(float**, int)` | 1 function (`HandleInputBuffer`) | zero-filled |
| `0x1029e4530` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for HandleInputBuffer(float**, int)::juceBuffer` | static in `HandleInputBuffer(float**, int)` | 1 function (`HandleInputBuffer`) | zero-filled |
| `0x1029e4538` | ≤ 296 | `__DATA,__bss` | function-local static | file-local | `FillAudioFileBuffer(float**, int)::juceBuffer` | static in `FillAudioFileBuffer(float**, int)` | 1 function (`FillAudioFileBuffer`) | zero-filled |
| `0x1029e4660` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FillAudioFileBuffer(float**, int)::juceBuffer` | static in `FillAudioFileBuffer(float**, int)` | 1 function (`FillAudioFileBuffer`) | zero-filled |
| `0x1029e4668` | ≤ 296 | `__DATA,__bss` | function-local static | file-local | `FillClickBuffer(PEMIDIEvents&, float**, int, double)::juceBuffer` | static in `FillClickBuffer(PEMIDIEvents&, float**, int, double)` | 1 function (`FillClickBuffer`) | zero-filled |
| `0x1029e4790` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FillClickBuffer(PEMIDIEvents&, float**, int, double)::juceBuffer` | static in `FillClickBuffer(PEMIDIEvents&, float**, int, double)` | 1 function (`FillClickBuffer`) | zero-filled |
| `0x1029e4798` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `FillClickBuffer(PEMIDIEvents&, float**, int, double)::midiClickMessages` | static in `FillClickBuffer(PEMIDIEvents&, float**, int, double)` | 1 function (`FillClickBuffer`) | zero-filled |
| `0x1029e47b0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FillClickBuffer(PEMIDIEvents&, float**, int, double)::midiClickMessages` | static in `FillClickBuffer(PEMIDIEvents&, float**, int, double)` | 1 function (`FillClickBuffer`) | zero-filled |
| `0x1029e47b8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `FillClickBuffer(PEMIDIEvents&, float**, int, double)::once` | static in `FillClickBuffer(PEMIDIEvents&, float**, int, double)` | 1 function (`FillClickBuffer`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
