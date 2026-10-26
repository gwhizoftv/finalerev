# AudioFileSchema.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 587 of 635 · previous: [DetailsMarkup.cpp](586-DetailsMarkup.cpp.md) · next: [EDRAW.CPP](588-EDRAW.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009d7410` |
| End (exclusive) | `0x1009d8f10` |
| Bytes | 6,912 |
| Functions | 52 (53 names) |
| Static initializer | `__GLOBAL__sub_I_AudioFileSchema.cpp` at `0x1009d8f04`, 12 bytes |
| Types | static initializer 1, constructor 2, destructor 7, method 29, operator 1, thunk 4, template instantiation 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 51, [JUCE](../THIRD-PARTY.md#juce) 1 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 49, file-local 3 |
| Main owners | `AudioFileSchema` 27, `AudioFileSchema::AudioFileClip` 12, `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` 3, `ahLibFConv::ahMemFile` 2, `juce::AudioBuffer<float>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 52, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 19 objects: file-local static 3, function-local static 1, guard variable 1, qualified variable 1, static member 1, typeinfo 3, typeinfo name 5, vtable 4 |
| Data bytes | 829 exact, plus at most 56 more |
| Exception tables | 7 (228 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009d7410` | 48 | method | hidden | `AudioFileSchema::SetCurrentAudioFileSchema(AudioFileSchema*)` | — | 1. `AudioFileSchema*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7440` | 12 | method | hidden | `AudioFileSchema::GetCurrentAudioFileSchema()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d744c` | 64 | method | hidden | `AudioFileSchema::CullingAudioFileSchema(AudioFileSchema const*)` | — | 1. `AudioFileSchema const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d748c` | 24 | method | hidden | `AudioFileSchema::StartAudioFileSchema()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d74a4` | 20 | method | hidden | `AudioFileSchema::PauseAudioFileSchema()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d74b8` | 172 | constructor | hidden | `AudioFileSchema::AudioFileClip::AudioFileClip()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7564` | 112 | destructor | hidden | `AudioFileSchema::AudioFileClip::~AudioFileClip()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d75d4` | 4 | destructor | hidden | `ahLibFConv::ahMemFile::~ahMemFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d75d8` | 4 | destructor | hidden | `AudioFileSchema::AudioFileClip::~AudioFileClip()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d75dc` | 8 | thunk | hidden | `non-virtual thunk to AudioFileSchema::AudioFileClip::~AudioFileClip()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d75e4` | 20 | destructor | hidden | `AudioFileSchema::AudioFileClip::~AudioFileClip()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d75f8` | 24 | thunk | hidden | `non-virtual thunk to AudioFileSchema::AudioFileClip::~AudioFileClip()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7610` | 440 | method | hidden | `AudioFileSchema::AudioFileClip::DoFileInitialization(ahLibFConv::ahFile const&, float)` | — | 1. `ahLibFConv::ahFile const&`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d77c8` | 112 | method | hidden | `AudioFileSchema::AudioFileClip::SelfValidateState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7838` | 644 | method | hidden | `AudioFileSchema::AudioFileClip::UnguardedPartialReadIntoBuffer(juce::AudioBuffer<float>&, unsigned int, unsigned int)` | — | 1. `juce::AudioBuffer<float>&`<br>2. `unsigned int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7abc` | 104 | library | hidden | `juce::AudioBuffer<float>::getMagnitude(int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x1009d7b24` | 164 | method | hidden | `AudioFileSchema::AudioFileClip::Prime(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7bc8` | 260 | method | hidden | `AudioFileSchema::AudioFileClip::ReadNextSamples(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7ccc` | 700 | method | hidden | `AudioFileSchema::AudioFileClip::GetSampleOverview_ClipRelative(std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, unsigned int, unsigned int)` | — | 1. `std::__1::valarray<float>&`<br>2. `std::__1::valarray<float>&`<br>3. `std::__1::valarray<float>&`<br>4. `int`<br>5. `unsigned int`<br>6. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d7f88` | 152 | method | hidden | `AudioFileSchema::ValidateAudioFileFormat(ahLibFConv::ahFile const&)` | — | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8020` | 124 | constructor | hidden | `AudioFileSchema::AudioFileSchema(float)` | none (constructor) | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d809c` | 76 | destructor | hidden | `AudioFileSchema::~AudioFileSchema()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d80e8` | 44 | thunk | hidden | `non-virtual thunk to AudioFileSchema::~AudioFileSchema()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8114` | 76 | destructor | hidden | `AudioFileSchema::~AudioFileSchema()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8160` | 76 | thunk | hidden | `non-virtual thunk to AudioFileSchema::~AudioFileSchema()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d81ac` | 392 | template instantiation | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::AddItem(std::__1::shared_ptr<AudioFileSchema::AudioFileClip> const&)` | — | 1. `std::__1::shared_ptr<AudioFileSchema::AudioFileClip> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8334` | 4 | library | hidden | `std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d8338` | 200 | operator | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8400` | 416 | method | hidden | `AudioFileSchema::AddClip(unsigned int, ahLibFConv::ahFile const&, unsigned int, unsigned int, unsigned int, int, bool)` | — | 1. `unsigned int`<br>2. `ahLibFConv::ahFile const&`<br>3. `unsigned int`<br>4. `unsigned int`<br>5. `unsigned int`<br>6. `int`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d85a0` | 128 | method | hidden | `AudioFileSchema::DeleteClip(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8620` | 208 | template instantiation | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d86f0` | 16 | method | hidden | `AudioFileSchema::ClearClips()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8700` | 140 | method | hidden | `AudioFileSchema::UpdateClipSchemaStartTime(unsigned int, unsigned int)` | — | 1. `unsigned int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d878c` | 40 | method | hidden | `AudioFileSchema::UpdateClipSchemaStartTime_ms(unsigned int, long)` | — | 1. `unsigned int`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d87b4` | 112 | method | hidden | `AudioFileSchema::Prime(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8824` | 40 | method | hidden | `AudioFileSchema::Prime_ms(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d884c` | 340 | method | hidden | `AudioFileSchema::ReadNextSamples(juce::AudioBuffer<float>&)` | — | 1. `juce::AudioBuffer<float>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d89a0` | 168 | method | hidden | `AudioFileSchema::GetSampleOverviewNumberOfChannels(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8a48` | 220 | method | hidden | `AudioFileSchema::GetSampleOverview_ClipRelative(unsigned int, std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, unsigned int, unsigned int)` | — | 1. `unsigned int`<br>2. `std::__1::valarray<float>&`<br>3. `std::__1::valarray<float>&`<br>4. `std::__1::valarray<float>&`<br>5. `int`<br>6. `unsigned int`<br>7. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8b24` | 60 | method | hidden | `AudioFileSchema::GetSampleOverview_ClipRelative_ms(unsigned int, std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, long, long)` | — | 1. `unsigned int`<br>2. `std::__1::valarray<float>&`<br>3. `std::__1::valarray<float>&`<br>4. `std::__1::valarray<float>&`<br>5. `int`<br>6. `long`<br>7. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8b60` | 140 | method | hidden | `AudioFileSchema::SetClipActive(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8bec` | 96 | method | hidden | `AudioFileSchema::SetAllClipsActive(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8c4c` | 148 | method | hidden | `AudioFileSchema::SetGroupPan(int, float)` | — | 1. `int`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8ce0` | 148 | method | hidden | `AudioFileSchema::SetGroupVolume(int, float)` | — | 1. `int`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8d74` | 40 | method | hidden | `AudioFileSchema::GetLevel(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8d9c` | 8 | method | hidden | `PanBehavior::GetPan()`<br>also `VolumeBehavior::GetVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8da4` | 20 | destructor | hidden | `ahLibFConv::ahMemFile::~ahMemFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |
| `0x1009d8db8` | 116 | library | hidden | `std::__1::valarray<float>::valarray(std::__1::slice_array<float> const&)` | — | 1. `std::__1::slice_array<float> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d8e2c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d8e74` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d8ea0` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d8f04` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioFileSchema.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:587` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878daa` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AudioFileSchema::AudioFileClip` | most functions of `AudioFileSchema::AudioFileClip` are here |  | `N15AudioFileSchema13AudioFileClipE` |
| `0x102878dcd` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AudioFileSchema` | most functions of `AudioFileSchema` are here |  | `15AudioFileSchema` |
| `0x102878ddf` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahMemFile` | most functions of `ahLibFConv::ahMemFile` are here |  | `N10ahLibFConv9ahMemFileE` |
| `0x102878df8` | 145 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_pointerIPN15AudioFileSchema13AudioFile` |
| `0x102878e89` | 94 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__get_deleter`) | `NSt3__110shared_ptrIN15AudioFileSchema13AudioFileClipEE27__s` |
| `0x10290e6e8` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AudioFileSchema::AudioFileClip` | used by code in this file only | 2 functions (`AudioFileSchema::AudioFileClip::AudioFileClip`, `AudioFileSchema::AudioFileClip::~AudioFileClip`) | 2 groups, 14 slots; see Classes |
| `0x10290e778` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AudioFileSchema` | virtual functions of `AudioFileSchema` are in this file | 6 functions (`-[MusicDocument readFromURL:ofType:error:]`, `AudioFileSchema::AudioFileSchema`, …) | 2 groups, 14 slots; see Classes |
| `0x10290e808` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AudioFileSchema::AudioFileClip` | most functions of `AudioFileSchema::AudioFileClip` are here |  | multiple or virtual bases (2): `VolumeBehavior` (public, offset 0), `PanBehavior` (public, offset 32) |
| `0x10290e840` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AudioFileSchema` | most functions of `AudioFileSchema` are here |  | multiple or virtual bases (2): `VolumeBehavior` (public, offset 0), `PanBehavior` (public, offset 32) |
| `0x10290e878` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahMemFile` | used by code in this file only | 1 function (`AudioFileSchema::AudioFileClip::AudioFileClip`) | 1 group, 2 slots; see Classes |
| `0x10290e898` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahMemFile` | most functions of `ahLibFConv::ahMemFile` are here |  | single base: `ahLibFConv::ahFile` (public) |
| `0x10290e8b0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>` | used by code in this file only | 1 function (`AudioFileSchema::AddClip`) | 1 group, 5 slots; see Classes |
| `0x10295ab58` | ≤ 8 | `__DATA,__data` | static member | hidden | `AudioFileSchema::AudioFileClip::s_nextID` | used by code in this file only | 1 function (`AudioFileSchema::AudioFileClip::AudioFileClip`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x10295ab60` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[](int)::dummy` | static in `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[](int)` | 1 function (`FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[]`): write 16 at +0x0; read 8 at +0x8 |  |
| `0x10295ab70` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[](int)::dummy` | static in `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[](int)` | 1 function (`FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[]`) |  |
| `0x102b9acf0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioFileSchema.cpp`) | zero-filled |
| `0x102b9acf8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pCurrentAudioFileSchema` | used only by code in this file | 5 functions (`AudioFileSchema::SetCurrentAudioFileSchema`, `AudioFileSchema::GetCurrentAudioFileSchema`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9ad00` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `currentLevelChan0` | used only by code in this file | 2 functions (`AudioFileSchema::AudioFileClip::UnguardedPartialReadIntoBuffer`, `AudioFileSchema::GetLevel`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9ad04` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `currentLevelChan1` | used only by code in this file | 2 functions (`AudioFileSchema::AudioFileClip::UnguardedPartialReadIntoBuffer`, `AudioFileSchema::GetLevel`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `AudioFileSchema::AudioFileClip`

Vtable `0x10290e6e8`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `VolumeBehavior` (public, offset 0), `PanBehavior` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AudioFileSchema::AudioFileClip::~AudioFileClip()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 1 | function `AudioFileSchema::AudioFileClip::~AudioFileClip()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 2 | function `VolumeBehavior::SetVolume(float)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 3 | function `VolumeBehavior::SetSecondaryVolume(float)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 4 | function `PanBehavior::GetPan()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 5 | function `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 6 | function `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | [276](276-VolumeBehavior.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to AudioFileSchema::AudioFileClip::~AudioFileClip()` | [587](587-AudioFileSchema.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to AudioFileSchema::AudioFileClip::~AudioFileClip()` | [587](587-AudioFileSchema.cpp.md) |
| 1 (32) | 2 | function `PanBehavior::SetPan(float)` | [254](254-PanBehavior.cpp.md) |
| 1 (32) | 3 | function `PanBehavior::GetPan()` | [587](587-AudioFileSchema.cpp.md) |
| 1 (32) | 4 | function `PanBehavior::SetPanMode(PanMode)` | [254](254-PanBehavior.cpp.md) |
| 1 (32) | 5 | function `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` | [254](254-PanBehavior.cpp.md) |
| 1 (32) | 6 | function `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` | [254](254-PanBehavior.cpp.md) |

</details>
### `AudioFileSchema`

Vtable `0x10290e778`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `VolumeBehavior` (public, offset 0), `PanBehavior` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AudioFileSchema::~AudioFileSchema()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 1 | function `AudioFileSchema::~AudioFileSchema()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 2 | function `VolumeBehavior::SetVolume(float)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 3 | function `VolumeBehavior::SetSecondaryVolume(float)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 4 | function `PanBehavior::GetPan()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 5 | function `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` | [276](276-VolumeBehavior.cpp.md) |
| 0 (0) | 6 | function `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` | [276](276-VolumeBehavior.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to AudioFileSchema::~AudioFileSchema()` | [587](587-AudioFileSchema.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to AudioFileSchema::~AudioFileSchema()` | [587](587-AudioFileSchema.cpp.md) |
| 1 (32) | 2 | function `PanBehavior::SetPan(float)` | [254](254-PanBehavior.cpp.md) |
| 1 (32) | 3 | function `PanBehavior::GetPan()` | [587](587-AudioFileSchema.cpp.md) |
| 1 (32) | 4 | function `PanBehavior::SetPanMode(PanMode)` | [254](254-PanBehavior.cpp.md) |
| 1 (32) | 5 | function `PanBehavior::ApplyPanToBuffer(ahLibFConv::ahAudioBuffer&)` | [254](254-PanBehavior.cpp.md) |
| 1 (32) | 6 | function `PanBehavior::ApplyPanToBuffer(juce::AudioBuffer<float>&)` | [254](254-PanBehavior.cpp.md) |

</details>
### `ahLibFConv::ahMemFile`

Vtable `0x10290e878`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `ahLibFConv::ahFile` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahMemFile::~ahMemFile()` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahMemFile::~ahMemFile()` | [587](587-AudioFileSchema.cpp.md) |

</details>
### `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>`

Vtable `0x10290e8b0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__get_deleter(std::type_info const&) const` | [587](587-AudioFileSchema.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
