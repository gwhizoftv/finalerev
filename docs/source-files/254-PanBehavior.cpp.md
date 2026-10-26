# PanBehavior.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 254 of 635 · previous: [TestAudioSignal.cpp](253-TestAudioSignal.cpp.md) · next: [MoviePlayerVolumeMarkup.cpp](255-MoviePlayerVolumeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100448a4c` |
| End (exclusive) | `0x10044aa00` |
| Bytes | 8,116 |
| Functions | 39 (41 names) |
| Static initializer | `__GLOBAL__sub_I_PanBehavior.cpp` at `0x10044a9f4`, 12 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 16, C++ function 4, C function 5, template instantiation 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 44, [JUCE](../THIRD-PARTY.md#juce) 1 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 31, file-local 8 |
| Main owners | (unqualified) 10, `FinDragRect` 8, `PanBehavior` 6, `ChordSuffixList` 3, `FinVector<ChordSuffix>` 2 |
| Cold parts at the end of the code | 6 (232 bytes) |
| Signatures | parameter types for 34, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 16 objects: qualified variable 1, typeinfo 5, typeinfo name 5, vtable 5 |
| Data bytes | 589 exact, plus at most 7 more |
| Exception tables | 6 (332 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100448a4c` | 236 | C++ function | hidden | `DrawChordSuffix(short, int, int, bool, int*, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `int*`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100448b38` | 140 | method | hidden | `ChordSuffixList::LoadChordSuffixList(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100448bc4` | 64 | destructor | hidden | `ChordSuffixList::~ChordSuffixList()`<br>also `FinVector<ChordSuffix>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100448c04` | 224 | C++ function | hidden | `DrawChordSuffix(ChordSuffix const*, int, int, int, bool, int*, bool)` | — | 1. `ChordSuffix const*`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `int*`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100448ce4` | 1,652 | method | hidden | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `int*`<br>5. `bool`<br>6. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100449358` | 364 | template instantiation | hidden | `FinVector<ChordSuffix>::AddItem(ChordSuffix const&)` | — | 1. `ChordSuffix const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x1004494c4` | 184 | C++ function | hidden | `DrawFretboardSymbol(short, int, int, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044957c` | 216 | method | hidden | `FretboardSymbol::DrawFretboardSymbol(int, int, bool, bool) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100449654` | 1,960 | C++ function | hidden | `ChordSuffixToString(short, unsigned short*, short, bool)` | — | 1. `short`<br>2. `unsigned short*`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100449dfc` | 64 | destructor | hidden | `ChordSuffixList::~ChordSuffixList()`<br>also `FinVector<ChordSuffix>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100449e3c` | 12 | template instantiation | hidden | `FinVector<ChordSuffix>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x100449e48` | 120 | library | hidden | `std::__1::__split_buffer<ChordSuffix, std::__1::allocator<ChordSuffix>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ChordSuffix>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ChordSuffix>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100449ec0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100449f08` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100449f34` | 60 | library | hidden | `std::__1::vector<ChordSuffix, std::__1::allocator<ChordSuffix>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100449f70` | 456 | library | hidden | `std::__1::vector<ChordSuffix, std::__1::allocator<ChordSuffix>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044a138` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a148` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a158` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a160` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a168` | 240 | constructor | hidden | `FinDragRect::FinDragRect(EHPOINT const&, bool)` | none (constructor) | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a258` | 4 | constructor | hidden | `FinDragRect::FinDragRect(EHPOINT const&, bool)` | none (constructor) | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a25c` | 84 | method | hidden | `FinDragRect::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a2b0` | 204 | method | hidden | `FinDragRect::DrawDragRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a37c` | 100 | method | hidden | `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `TConstrainCode`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a3e0` | 140 | method | hidden | `FinDragRect::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a46c` | 56 | method | hidden | `FinDragRect::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a4a4` | 8 | method | hidden | `FinDragRect::NeedsInitialBackgroundDrawn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a4ac` | 104 | method | hidden | `FinDragRectHandles::DrawInitialBackground(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a514` | 4 | method | hidden | `FinDragRectHandles::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `TConstrainCode`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a518` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a528` | 80 | constructor | hidden | `PanBehavior::PanBehavior(float)` | none (constructor) | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a578` | 268 | method | hidden | `PanBehavior::Calculate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a684` | 60 | method | hidden | `PanBehavior::SetPan(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a6c0` | 24 | method | hidden | `PanBehavior::SetPanMode(PanMode)` | — | 1. `PanMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a6d8` | 432 | method | hidden | `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` | — | 1. `ahLibFConv::ahAudioBuffer&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a888` | 308 | method | hidden | `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a9bc` | 56 | library | hidden | `juce::AudioBuffer<float>::applyGain(int, int, int, float)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `float` | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x10044a9f4` | 12 | static initializer | file-local | `__GLOBAL__sub_I_PanBehavior.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:254` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b10860` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.1)`<br>part of `0x100448ce4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100448ce4; range-inference:254` |
| `0x100b10884` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.2)`<br>part of `0x100448ce4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100448ce4; range-inference:254` |
| `0x100b108a8` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.3)`<br>part of `0x100448ce4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100448ce4; range-inference:254` |
| `0x100b108cc` | 36 | cold clone | file-local | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const (.cold.4)`<br>part of `0x100448ce4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100448ce4; range-inference:254` |
| `0x100b108f0` | 36 | cold clone | file-local | `ChordSuffixToString(short, unsigned short*, short, bool) (.cold.1)`<br>part of `0x100449654` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100449654; range-inference:254` |
| `0x100b10914` | 52 | cold clone | file-local | `FinDragRect::FinDragRect(EHPOINT const&, bool) (.cold.1)`<br>part of `0x10044a168` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10044a168; range-inference:254` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028658a2` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ChordSuffixList` | most functions of `ChordSuffixList` are here |  | `15ChordSuffixList` |
| `0x1028658b4` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ChordSuffix>` | most functions of `FinVector<ChordSuffix>` are here |  | `9FinVectorI11ChordSuffixE` |
| `0x1028658ce` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinDragRect` | most functions of `FinDragRect` are here |  | `11FinDragRect` |
| `0x1028658dc` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinDragRectHandles` | lies between data placed in this file (other evidence, “most functions of `FinDragRectHandles` are here”, pointed to range 78) |  | `18FinDragRectHandles` |
| `0x102865910` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PanBehavior` | most functions of `PanBehavior` are here |  | `11PanBehavior` |
| `0x1028e9e90` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ChordSuffixList` | used by code in this file only | 1 function (`DrawChordSuffix`) | 1 group, 3 slots; see Classes |
| `0x1028e9eb8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ChordSuffix>` | most functions of `FinVector<ChordSuffix>` are here |  | no base |
| `0x1028e9ec8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ChordSuffixList` | most functions of `ChordSuffixList` are here |  | single base: `FinVector<ChordSuffix>` (public) |
| `0x1028e9ee0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ChordSuffix>` | used by code in this file only | 3 functions (`DrawChordSuffix`, `ChordSuffixList::~ChordSuffixList`, …) | 1 group, 3 slots; see Classes |
| `0x1028e9f08` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinDragRect` | used by code in this file only | 1 function (`FinDragRect::FinDragRect`) | 1 group, 13 slots; see Classes |
| `0x1028e9f80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinDragRect` | most functions of `FinDragRect` are here |  | single base: `FinDragger` (public) |
| `0x1028e9f98` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinDragRectHandles` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 459) | 1 function (`SELTABLE::DragSelectHandles`) | 1 group, 13 slots; see Classes |
| `0x1028ea010` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinDragRectHandles` | lies between data placed in this file (other evidence, “most functions of `FinDragRectHandles` are here”, pointed to range 78) |  | single base: `FinDragRect` (public) |
| `0x1028ea028` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PanBehavior` | used by code in this file only | 1 function (`PanBehavior::PanBehavior`) | 1 group, 7 slots; see Classes |
| `0x1028ea070` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PanBehavior` | most functions of `PanBehavior` are here |  | no base |
| `0x102b73409` | ≤ 7 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PanBehavior.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ChordSuffixList`

Vtable `0x1028e9e90`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<ChordSuffix>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ChordSuffixList::~ChordSuffixList()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 1 | function `ChordSuffixList::~ChordSuffixList()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 2 | function `FinVector<ChordSuffix>::SetSize(int)` | [254](254-PanBehavior.cpp.md) |

</details>
### `FinVector<ChordSuffix>`

Vtable `0x1028e9ee0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ChordSuffixList::~ChordSuffixList()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 1 | function `ChordSuffixList::~ChordSuffixList()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 2 | function `FinVector<ChordSuffix>::SetSize(int)` | [254](254-PanBehavior.cpp.md) |

</details>
### `FinDragRect`

Vtable `0x1028e9f08`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragRect::UpdateStartDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 11 | function `FinDragRect::UpdateEndDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 12 | function `FinDragRect::UpdateTrackMouseCallback()` | [254](254-PanBehavior.cpp.md) |

</details>
### `FinDragRectHandles`

Vtable `0x1028e9f98`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragRect` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragRectHandles::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragRectHandles::DrawInitialBackground(EDC)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragRect::UpdateStartDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 11 | function `FinDragRect::UpdateEndDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 12 | function `FinDragRect::UpdateTrackMouseCallback()` | [254](254-PanBehavior.cpp.md) |

</details>
### `PanBehavior`

Vtable `0x1028ea028`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `PanBehavior::SetPan(float)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 3 | function `PanBehavior::GetPan()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 4 | function `PanBehavior::SetPanMode(PanMode)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 5 | function `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 6 | function `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` | [254](254-PanBehavior.cpp.md) |

</details>
