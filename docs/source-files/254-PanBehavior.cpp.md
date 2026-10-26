# PanBehavior.cpp

[Index](../SOURCE-FILES.md) · range 254 of 635 · previous: [TestAudioSignal.cpp](253-TestAudioSignal.cpp.md) · next: [MoviePlayerVolumeMarkup.cpp](255-MoviePlayerVolumeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100448a4c` |
| End (exclusive) | `0x10044aa00` |
| Bytes | 8,116 |
| Functions | 39 (41 names) |
| Static initializer | `__GLOBAL__sub_I_PanBehavior.cpp` at `0x10044a9f4`, 12 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 16, C++ function 4, C function 5, template instantiation 2, library 6 |
| Linkage | hidden 31, file-local 8 |
| Main owners | (unqualified) 10, `FinDragRect` 8, `PanBehavior` 6, `ChordSuffixList` 3, `FinVector<ChordSuffix>` 2 |
| Cold parts at the end of the code | 6 (232 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100448a4c` | 236 | C++ function | hidden | `DrawChordSuffix(short, int, int, bool, int*, bool)` |
| `0x100448b38` | 140 | method | hidden | `ChordSuffixList::LoadChordSuffixList(short)` |
| `0x100448bc4` | 64 | destructor | hidden | `ChordSuffixList::~ChordSuffixList()`<br>also `FinVector<ChordSuffix>::~FinVector()` |
| `0x100448c04` | 224 | C++ function | hidden | `DrawChordSuffix(ChordSuffix const*, int, int, int, bool, int*, bool)` |
| `0x100448ce4` | 1,652 | method | hidden | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const` |
| `0x100449358` | 364 | template instantiation | hidden | `FinVector<ChordSuffix>::AddItem(ChordSuffix const&)` |
| `0x1004494c4` | 184 | C++ function | hidden | `DrawFretboardSymbol(short, int, int, bool)` |
| `0x10044957c` | 216 | method | hidden | `FretboardSymbol::DrawFretboardSymbol(int, int, bool, bool) const` |
| `0x100449654` | 1,960 | C++ function | hidden | `ChordSuffixToString(short, unsigned short*, short, bool)` |
| `0x100449dfc` | 64 | destructor | hidden | `ChordSuffixList::~ChordSuffixList()`<br>also `FinVector<ChordSuffix>::~FinVector()` |
| `0x100449e3c` | 12 | template instantiation | hidden | `FinVector<ChordSuffix>::SetSize(int)` |
| `0x100449e48` | 120 | library | hidden | `std::__1::__split_buffer<ChordSuffix, std::__1::allocator<ChordSuffix>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ChordSuffix>&)` |
| `0x100449ec0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100449f08` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100449f34` | 60 | library | hidden | `std::__1::vector<ChordSuffix, std::__1::allocator<ChordSuffix>>::resize(unsigned long)` |
| `0x100449f70` | 456 | library | hidden | `std::__1::vector<ChordSuffix, std::__1::allocator<ChordSuffix>>::__append(unsigned long)` |
| `0x10044a138` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10044a148` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10044a158` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10044a160` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10044a168` | 240 | constructor | hidden | `FinDragRect::FinDragRect(EHPOINT const&, bool)` |
| `0x10044a258` | 4 | constructor | hidden | `FinDragRect::FinDragRect(EHPOINT const&, bool)` |
| `0x10044a25c` | 84 | method | hidden | `FinDragRect::UpdateStartDrag()` |
| `0x10044a2b0` | 204 | method | hidden | `FinDragRect::DrawDragRect()` |
| `0x10044a37c` | 100 | method | hidden | `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` |
| `0x10044a3e0` | 140 | method | hidden | `FinDragRect::UpdateTrackMouseCallback()` |
| `0x10044a46c` | 56 | method | hidden | `FinDragRect::UpdateEndDrag()` |
| `0x10044a4a4` | 8 | method | hidden | `FinDragRect::NeedsInitialBackgroundDrawn()` |
| `0x10044a4ac` | 104 | method | hidden | `FinDragRectHandles::DrawInitialBackground(EDC)` |
| `0x10044a514` | 4 | method | hidden | `FinDragRectHandles::TrackMouse(EHPOINT const&, TConstrainCode, bool)` |
| `0x10044a518` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10044a528` | 80 | constructor | hidden | `PanBehavior::PanBehavior(float)` |
| `0x10044a578` | 268 | method | hidden | `PanBehavior::Calculate()` |
| `0x10044a684` | 60 | method | hidden | `PanBehavior::SetPan(float)` |
| `0x10044a6c0` | 24 | method | hidden | `PanBehavior::SetPanMode(PanMode)` |
| `0x10044a6d8` | 432 | method | hidden | `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` |
| `0x10044a888` | 308 | method | hidden | `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` |
| `0x10044a9bc` | 56 | library | hidden | `juce::AudioBuffer<float>::applyGain(int, int, int, float)` |
| `0x10044a9f4` | 12 | static initializer | file-local | `__GLOBAL__sub_I_PanBehavior.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10860` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.1)`<br>part of `0x100448ce4` |
| `0x100b10884` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.2)`<br>part of `0x100448ce4` |
| `0x100b108a8` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.3)`<br>part of `0x100448ce4` |
| `0x100b108cc` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.4)`<br>part of `0x100448ce4` |
| `0x100b108f0` | 36 | cold clone | file-local | `ChordSuffixToString(short, unsigned short*, short, bool) (.cold.1)`<br>part of `0x100449654` |
| `0x100b10914` | 52 | cold clone | file-local | `FinDragRect::FinDragRect(EHPOINT const&, bool) (.cold.1)`<br>part of `0x10044a168` |
