# GState.cpp

[Index](../SOURCE-FILES.md) · range 118 of 635 · previous: [ChordOptions.cpp](117-ChordOptions.cpp.md) · next: [HYROTS.CPP](119-HYROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002009e4` |
| End (exclusive) | `0x100202228` |
| Bytes | 6,212 |
| Functions | 40 (42 names) |
| Static initializer | `__GLOBAL__sub_I_GState.cpp` at `0x100201f78`, 688 bytes |
| Types | static initializer 1, constructor 2, destructor 6, method 16, operator 1, C++ function 1, C function 4, template instantiation 1, library 8 |
| Linkage | hidden 33, file-local 7 |
| Main owners | `egraf::GState` 14, `egraf::GScaling` 9, (unqualified) 6, `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>` 4, `FinVector<egraf::SavedGState>` 3 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002009e4` | 64 | destructor | hidden | `egraf::GState::~GState()` |
| `0x100200a24` | 4 | destructor | hidden | `egraf::GScaling::~GScaling()` |
| `0x100200a28` | 160 | constructor | hidden | `egraf::GState::GState(egraf::GState const&)` |
| `0x100200ac8` | 4 | constructor | hidden | `egraf::GState::GState(egraf::GState const&)` |
| `0x100200acc` | 64 | destructor | hidden | `egraf::GState::~GState()` |
| `0x100200b0c` | 204 | operator | hidden | `egraf::GState::operator=(egraf::GState const&)` |
| `0x100200bd8` | 28 | method | hidden | `egraf::GState::GetGraphicsContext()` |
| `0x100200bf4` | 132 | method | hidden | `egraf::GState::SetOutputState(unsigned short)` |
| `0x100200c78` | 36 | method | hidden | `egraf::GState::ResetGraphicsContext()` |
| `0x100200c9c` | 332 | method | hidden | `egraf::GState::SetupEnigmaDraw(EDC, double, unsigned short, bool)` |
| `0x100200de8` | 216 | method | hidden | `egraf::GState::SetupEnigmaDraw(double, unsigned short, bool)` |
| `0x100200ec0` | 192 | method | hidden | `egraf::GState::PushState()` |
| `0x100200f80` | 112 | method | hidden | `egraf::GState::FinishEnigmaDraw()` |
| `0x100200ff0` | 200 | method | hidden | `egraf::GState::PopState()` |
| `0x1002010b8` | 12 | method | hidden | `egraf::GState::GetCurGState()` |
| `0x1002010c4` | 4 | destructor | hidden | `egraf::GScaling::~GScaling()` |
| `0x1002010c8` | 48 | method | hidden | `egraf::GScaling::SetDeviceUpperLeft(int, int)` |
| `0x1002010f8` | 48 | method | hidden | `egraf::GScaling::SetDeviceTop(int)` |
| `0x100201128` | 48 | method | hidden | `egraf::GScaling::SetDeviceLeft(int)` |
| `0x100201158` | 48 | method | hidden | `egraf::GScaling::SetPageTop(int)` |
| `0x100201188` | 368 | method | hidden | `egraf::GScaling::SetEnigmaScalingXY_Double(double, double, bool, bool, bool)` |
| `0x1002012f8` | 252 | method | hidden | `egraf::GScaling::SetFontScaling_Double(double, bool)` |
| `0x1002013f4` | 12 | method | hidden | `egraf::GScaling::GetCurGScaling()` |
| `0x100201400` | 1,424 | C++ function | hidden | `SetupScrollViewStyleLeftSide()` |
| `0x100201990` | 64 | destructor | hidden | `FinVector<egraf::SavedGState>::~FinVector()` |
| `0x1002019d0` | 64 | destructor | hidden | `FinVector<egraf::SavedGState>::~FinVector()` |
| `0x100201a10` | 12 | template instantiation | hidden | `FinVector<egraf::SavedGState>::SetSize(int)` |
| `0x100201a1c` | 156 | library | hidden | `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::vector(std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>> const&)` |
| `0x100201ab8` | 80 | library | hidden | `std::__1::vector<MappingsMarkupReader::SwitchData, std::__1::allocator<MappingsMarkupReader::SwitchData>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::__vallocate(unsigned long)` |
| `0x100201b08` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100201b50` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100201b7c` | 60 | library | hidden | `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::resize(unsigned long)` |
| `0x100201bb8` | 416 | library | hidden | `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::__append(unsigned long)` |
| `0x100201d58` | 120 | library | hidden | `std::__1::__split_buffer<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<egraf::SavedGState>&)` |
| `0x100201dd0` | 376 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<egraf::SavedGState*>::value && is_constructible<egraf::SavedGState, std::__1::iterator_traits<egraf::SavedGState*>::reference>::value, void>::type std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::assign<egraf::SavedGState*>(egraf::SavedGState*, egraf::SavedGState*)` |
| `0x100201f48` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100201f58` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100201f68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100201f70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100201f78` | 688 | static initializer | file-local | `__GLOBAL__sub_I_GState.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0abd0` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.1)`<br>part of `0x100201400` |
| `0x100b0abf4` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.2)`<br>part of `0x100201400` |
| `0x100b0ac18` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.3)`<br>part of `0x100201400` |
| `0x100b0ac3c` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.4)`<br>part of `0x100201400` |
