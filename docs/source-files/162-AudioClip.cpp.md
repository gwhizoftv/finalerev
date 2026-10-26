# AudioClip.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 162 of 635 · previous: [ShapeDefMarkup.cpp](161-ShapeDefMarkup.cpp.md) · next: [FlagsPage.cpp](163-FlagsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002ed53c` |
| End (exclusive) | `0x1002ee990` |
| Bytes | 5,204 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_AudioClip.cpp` at `0x1002ee93c`, 84 bytes |
| Types | static initializer 1, constructor 7, destructor 5, method 16, operator 1, C++ function 15, template instantiation 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 49 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 44, file-local 3 |
| Main owners | (unqualified) 16, `AudioClipEduAttacher` 10, `VirtInstPluginFileInfo` 9, `RECTLIST` 6, `AudioClip` 4 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 47, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 1, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 147 exact, plus at most 32 more |
| Exception tables | 5 (176 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ed53c` | 20 | constructor | hidden | `RECTLIST::RECTLIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed550` | 64 | destructor | hidden | `RECTLIST::~RECTLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed590` | 64 | destructor | hidden | `RECTLIST::~RECTLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed5d0` | 172 | method | hidden | `RECTLIST::SectRect(ERECT const&, ERECT*, int*)` | — | 1. `ERECT const&`<br>2. `ERECT*`<br>3. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed67c` | 132 | template instantiation | hidden | `FinVector<ERECT>::Iterate(bool (*)(FinVector<ERECT>&, int, ERECT&, void*), void*)` | — | 1. `bool (*)(FinVector<ERECT>&, int, ERECT&, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed700` | 56 | method | hidden | `RECTLIST::DrawRectList(EDIT_TEXT_BLOCK const&, int, bool, short)` | — | 1. `EDIT_TEXT_BLOCK const&`<br>2. `int`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed738` | 300 | C++ function | file-local | `DrawEachRect(FinVector<ERECT>&, int, ERECT&, void*)` | — | 1. `FinVector<ERECT>&`<br>2. `int`<br>3. `ERECT&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed864` | 148 | method | hidden | `RECTLIST::GetRectXRange(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed8f8` | 144 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed988` | 64 | method | hidden | `VirtInstPluginFileInfo::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed9c8` | 4 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed9cc` | 68 | destructor | hidden | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002eda10` | 4 | destructor | hidden | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002eda14` | 20 | destructor | hidden | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002eda28` | 168 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo(VirtInstPluginFileInfo const&)` | none (constructor) | 1. `VirtInstPluginFileInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edad0` | 4 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo(VirtInstPluginFileInfo const&)` | none (constructor) | 1. `VirtInstPluginFileInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edad4` | 100 | operator | hidden | `VirtInstPluginFileInfo::operator=(VirtInstPluginFileInfo const&)` | — | 1. `VirtInstPluginFileInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edb38` | 8 | C++ function | hidden | `AllowMultipleAudioTracks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edb40` | 8 | C++ function | hidden | `AllowMultipleAudioClipsPerTrack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edb48` | 36 | constructor | hidden | `AudioClipEduAttacher::AudioClipEduAttacher()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edb6c` | 52 | method | hidden | `AudioClipEduAttacher::LoadAudioClipEduAttacher(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edba0` | 16 | method | hidden | `AudioClipEduAttacher::SaveAudioClipEduAttacher()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edbb0` | 168 | method | hidden | `AudioClipEduAttacher::SaveAudioClipEduAttacher(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc58` | 24 | method | hidden | `AudioClipEduAttacher::Delete(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc70` | 20 | method | hidden | `AudioClipEduAttacher::SetAttachmentMeasPoint(MeasPoint const&)` | — | 1. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc84` | 20 | method | hidden | `AudioClipEduAttacher::GetAttachmentMeasPoint(MeasPoint&)` | — | 1. `MeasPoint&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc98` | 20 | method | hidden | `AudioClipEduAttacher::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edcac` | 128 | method | hidden | `AudioClipEduAttacher::Sweep(short, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edd2c` | 128 | method | hidden | `AudioClipEduAttacher::SweepAll(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002eddac` | 256 | C++ function | hidden | `CountAudioClipAttachers(short, unsigned int, bool)` | — | 1. `short`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edeac` | 16 | constructor | hidden | `AudioClip::AudioClip()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edebc` | 60 | method | hidden | `AudioClip::LoadAudioClip(unsigned int, short)` | — | 1. `unsigned int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edef8` | 32 | method | hidden | `AudioClip::SaveAudioClip(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edf18` | 68 | method | hidden | `AudioClip::GetNextAudioClipID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edf5c` | 612 | C++ function | hidden | `ResetAudioFileSchema()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee1c0` | 68 | C++ function | hidden | `DeleteAudioTrackAssociations(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee204` | 140 | C++ function | hidden | `LoadAudioClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee290` | 724 | C++ function | hidden | `PlaceAudioClip(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee564` | 336 | C++ function | hidden | `telerikLogAudioTrackAdded()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee6b4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002ee750` | 156 | C++ function | hidden | `GetAudioClipColor(AUDIO_CLIP_COLOR)` | — | 1. `AUDIO_CLIP_COLOR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee7ec` | 52 | C++ function | hidden | `Finale_dB2lin(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee820` | 44 | C++ function | hidden | `GUI2dB(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee84c` | 104 | C++ function | hidden | `GUI2mB(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee8b4` | 116 | C++ function | hidden | `mB2GUI(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee928` | 20 | C++ function | hidden | `mB2dB(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ee93c` | 84 | static initializer | file-local | `__GLOBAL__sub_I_AudioClip.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:162` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0c9bc` | 104 | cold clone | file-local | `telerikLogAudioTrackAdded() (.cold.1)`<br>part of `0x1002ee564` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ee564; range-inference:162` |
| `0x100b0ca24` | 64 | cold clone | file-local | `telerikLogAudioTrackAdded() (.cold.2)`<br>part of `0x1002ee564` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ee564; range-inference:162` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e495` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RECTLIST` | most functions of `RECTLIST` are here |  | `8RECTLIST` |
| `0x10285e49f` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VirtInstPluginFileInfo` | most functions of `VirtInstPluginFileInfo` are here |  | `22VirtInstPluginFileInfo` |
| `0x1028e06f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RECTLIST` | used by code in this file only | 1 function (`RECTLIST::RECTLIST`) | 1 group, 3 slots; see Classes |
| `0x1028e0718` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RECTLIST` | most functions of `RECTLIST` are here |  | single base: `FinVector<ERECT>` (public) |
| `0x1028e0730` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for VirtInstPluginFileInfo` | used by code in this file only | 3 functions (`VirtInstPluginFileInfo::VirtInstPluginFileInfo`, `VirtInstPluginFileInfo::~VirtInstPluginFileInfo`, …) | 1 group, 2 slots; see Classes |
| `0x1028e0750` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VirtInstPluginFileInfo` | most functions of `VirtInstPluginFileInfo` are here |  | no base |
| `0x1029ec308` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClip.cpp`) | zero-filled |
| `0x1029ec320` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClip.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RECTLIST`

Vtable `0x1028e06f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<ERECT>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RECTLIST::~RECTLIST()` | [162](162-AudioClip.cpp.md) |
| 0 (0) | 1 | function `RECTLIST::~RECTLIST()` | [162](162-AudioClip.cpp.md) |
| 0 (0) | 2 | function `FinVector<ERECT>::SetSize(int)` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `VirtInstPluginFileInfo`

Vtable `0x1028e0730`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | [162](162-AudioClip.cpp.md) |
| 0 (0) | 1 | function `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | [162](162-AudioClip.cpp.md) |

</details>
