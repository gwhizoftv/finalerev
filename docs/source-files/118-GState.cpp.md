# GState.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 118 of 635 · previous: [ChordOptions.cpp](117-ChordOptions.cpp.md) · next: [HYROTS.CPP](119-HYROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002009e4` |
| End (exclusive) | `0x100202228` |
| Bytes | 6,212 |
| Functions | 40 (42 names) |
| Static initializer | `__GLOBAL__sub_I_GState.cpp` at `0x100201f78`, 688 bytes |
| Types | static initializer 1, constructor 2, destructor 6, method 16, operator 1, C++ function 1, C function 4, template instantiation 1, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 44 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 33, file-local 7 |
| Main owners | `egraf::GState` 14, `egraf::GScaling` 9, (unqualified) 6, `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>` 4, `FinVector<egraf::SavedGState>` 3 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 36, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 32 objects: file-local static 21, qualified variable 2, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 220 exact, plus at most 560 more |
| Exception tables | 5 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002009e4` | 64 | destructor | hidden | `egraf::GState::~GState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200a24` | 4 | destructor | hidden | `egraf::GScaling::~GScaling()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200a28` | 160 | constructor | hidden | `egraf::GState::GState(egraf::GState const&)` | none (constructor) | 1. `egraf::GState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200ac8` | 4 | constructor | hidden | `egraf::GState::GState(egraf::GState const&)` | none (constructor) | 1. `egraf::GState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200acc` | 64 | destructor | hidden | `egraf::GState::~GState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200b0c` | 204 | operator | hidden | `egraf::GState::operator=(egraf::GState const&)` | — | 1. `egraf::GState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200bd8` | 28 | method | hidden | `egraf::GState::GetGraphicsContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200bf4` | 132 | method | hidden | `egraf::GState::SetOutputState(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200c78` | 36 | method | hidden | `egraf::GState::ResetGraphicsContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200c9c` | 332 | method | hidden | `egraf::GState::SetupEnigmaDraw(EDC, double, unsigned short, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double`<br>3. `unsigned short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200de8` | 216 | method | hidden | `egraf::GState::SetupEnigmaDraw(double, unsigned short, bool)` | — | 1. `double`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200ec0` | 192 | method | hidden | `egraf::GState::PushState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200f80` | 112 | method | hidden | `egraf::GState::FinishEnigmaDraw()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200ff0` | 200 | method | hidden | `egraf::GState::PopState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010b8` | 12 | method | hidden | `egraf::GState::GetCurGState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010c4` | 4 | destructor | hidden | `egraf::GScaling::~GScaling()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010c8` | 48 | method | hidden | `egraf::GScaling::SetDeviceUpperLeft(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010f8` | 48 | method | hidden | `egraf::GScaling::SetDeviceTop(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201128` | 48 | method | hidden | `egraf::GScaling::SetDeviceLeft(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201158` | 48 | method | hidden | `egraf::GScaling::SetPageTop(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201188` | 368 | method | hidden | `egraf::GScaling::SetEnigmaScalingXY_Double(double, double, bool, bool, bool)` | — | 1. `double`<br>2. `double`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002012f8` | 252 | method | hidden | `egraf::GScaling::SetFontScaling_Double(double, bool)` | — | 1. `double`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002013f4` | 12 | method | hidden | `egraf::GScaling::GetCurGScaling()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201400` | 1,424 | C++ function | hidden | `SetupScrollViewStyleLeftSide()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201990` | 64 | destructor | hidden | `FinVector<egraf::SavedGState>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002019d0` | 64 | destructor | hidden | `FinVector<egraf::SavedGState>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201a10` | 12 | template instantiation | hidden | `FinVector<egraf::SavedGState>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201a1c` | 156 | library | hidden | `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::vector(std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>> const&)` | — | 1. `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201ab8` | 80 | library | hidden | `std::__1::vector<MappingsMarkupReader::SwitchData, std::__1::allocator<MappingsMarkupReader::SwitchData>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201b08` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201b50` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201b7c` | 60 | library | hidden | `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201bb8` | 416 | library | hidden | `std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201d58` | 120 | library | hidden | `std::__1::__split_buffer<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<egraf::SavedGState>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<egraf::SavedGState>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201dd0` | 376 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<egraf::SavedGState*>::value && is_constructible<egraf::SavedGState, std::__1::iterator_traits<egraf::SavedGState*>::reference>::value, void>::type std::__1::vector<egraf::SavedGState, std::__1::allocator<egraf::SavedGState>>::assign<egraf::SavedGState*>(egraf::SavedGState*, egraf::SavedGState*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<egraf::SavedGState*>::value && is_constructible<egraf::SavedGState, std::__1::iterator_traits<egraf::SavedGState*>::reference>::value, void>::type` | 1. `egraf::SavedGState*`<br>2. `egraf::SavedGState*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100201f48` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201f58` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201f68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201f70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201f78` | 688 | static initializer | file-local | `__GLOBAL__sub_I_GState.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:118` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0abd0` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.1)`<br>part of `0x100201400` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100201400; range-inference:118` |
| `0x100b0abf4` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.2)`<br>part of `0x100201400` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100201400; range-inference:118` |
| `0x100b0ac18` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.3)`<br>part of `0x100201400` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100201400; range-inference:118` |
| `0x100b0ac3c` | 36 | cold clone | file-local | `SetupScrollViewStyleLeftSide() (.cold.4)`<br>part of `0x100201400` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100201400; range-inference:118` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b1b0` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::GState` | most functions of `egraf::GState` are here |  | `N5egraf6GStateE` |
| `0x10285b1c0` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::GScaling` | lies between data placed in this file (other evidence, “most functions of `egraf::GScaling` are here”, pointed to range 626) |  | `N5egraf8GScalingE` |
| `0x10285b1d2` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<egraf::SavedGState>` | most functions of `FinVector<egraf::SavedGState>` are here |  | `9FinVectorIN5egraf11SavedGStateEE` |
| `0x1028d9438` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::GState` | virtual functions of `egraf::GState` are in this file | 5 functions (`egraf::GState::~GState`, `egraf::GState::GState`, …) | 1 group, 2 slots; see Classes |
| `0x1028d9458` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::GScaling` | used by code in this file only | 1 function (`__GLOBAL__sub_I_GState.cpp`) | 1 group, 2 slots; see Classes |
| `0x1028d9478` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::GState` | most functions of `egraf::GState` are here |  | no base |
| `0x1028d9488` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::GScaling` | lies between data placed in this file (other evidence, “most functions of `egraf::GScaling` are here”, pointed to range 626) |  | no base |
| `0x1028d9498` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<egraf::SavedGState>` | used by code in this file only | 5 functions (`egraf::GState::GState`, `egraf::GState::operator=`, …) | 1 group, 3 slots; see Classes |
| `0x1028d94c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<egraf::SavedGState>` | most functions of `FinVector<egraf::SavedGState>` are here |  | no base |
| `0x1029e7c80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7c90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7cb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7cc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7cd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7cf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7d90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7da0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7db0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7dc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GState.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e7dd0` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `egraf::_CurGState` | used only by code in this file | 3 functions (`egraf::GState::GetCurGState`, `egraf::GScaling::SetFontScaling_Double`, …): write 8 at +0x0; write 4 at +0x8; read 1 at +0xc; write 1 at +0xc; write 2 at +0xc; read 8 at +0x10; … | zero-filled |
| `0x1029e7df0` | ≤ 192 | `__DATA,__bss` | qualified variable | file-local | `egraf::_CurGScaling` | used only by code in this file | 5 functions (`egraf::GState::PushState`, `egraf::GState::PopState`, …): write 16 at +0x0; write 16 at +0x10; write 4 at +0x1c; write 32 at +0x20; read 8 at +0x38; write 8 at +0x38; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `egraf::GState`

Vtable `0x1028d9438`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::GState::~GState()` | [118](118-GState.cpp.md) |
| 0 (0) | 1 | function `egraf::GState::~GState()` | [118](118-GState.cpp.md) |

</details>
### `egraf::GScaling`

Vtable `0x1028d9458`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::GScaling::~GScaling()` | [118](118-GState.cpp.md) |
| 0 (0) | 1 | function `egraf::GScaling::~GScaling()` | [118](118-GState.cpp.md) |

</details>
### `FinVector<egraf::SavedGState>`

Vtable `0x1028d9498`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<egraf::SavedGState>::~FinVector()` | [118](118-GState.cpp.md) |
| 0 (0) | 1 | function `FinVector<egraf::SavedGState>::~FinVector()` | [118](118-GState.cpp.md) |
| 0 (0) | 2 | function `FinVector<egraf::SavedGState>::SetSize(int)` | [118](118-GState.cpp.md) |

</details>
