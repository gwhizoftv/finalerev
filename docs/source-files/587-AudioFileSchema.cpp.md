# AudioFileSchema.cpp

[Index](../SOURCE-FILES.md) · range 587 of 635 · previous: [DetailsMarkup.cpp](586-DetailsMarkup.cpp.md) · next: [EDRAW.CPP](588-EDRAW.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009d7410` |
| End (exclusive) | `0x1009d8f10` |
| Bytes | 6,912 |
| Functions | 52 (53 names) |
| Static initializer | `__GLOBAL__sub_I_AudioFileSchema.cpp` at `0x1009d8f04`, 12 bytes |
| Types | static initializer 1, constructor 2, destructor 7, method 29, operator 1, thunk 4, template instantiation 2, library 6 |
| Linkage | hidden 49, file-local 3 |
| Main owners | `AudioFileSchema` 27, `AudioFileSchema::AudioFileClip` 12, `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` 3, `ahLibFConv::ahMemFile` 2, `juce::AudioBuffer<float>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009d7410` | 48 | method | hidden | `AudioFileSchema::SetCurrentAudioFileSchema(AudioFileSchema*)` |
| `0x1009d7440` | 12 | method | hidden | `AudioFileSchema::GetCurrentAudioFileSchema()` |
| `0x1009d744c` | 64 | method | hidden | `AudioFileSchema::CullingAudioFileSchema(AudioFileSchema const*)` |
| `0x1009d748c` | 24 | method | hidden | `AudioFileSchema::StartAudioFileSchema()` |
| `0x1009d74a4` | 20 | method | hidden | `AudioFileSchema::PauseAudioFileSchema()` |
| `0x1009d74b8` | 172 | constructor | hidden | `AudioFileSchema::AudioFileClip::AudioFileClip()` |
| `0x1009d7564` | 112 | destructor | hidden | `AudioFileSchema::AudioFileClip::~AudioFileClip()` |
| `0x1009d75d4` | 4 | destructor | hidden | `ahLibFConv::ahMemFile::~ahMemFile()` |
| `0x1009d75d8` | 4 | destructor | hidden | `AudioFileSchema::AudioFileClip::~AudioFileClip()` |
| `0x1009d75dc` | 8 | thunk | hidden | `non-virtual thunk to AudioFileSchema::AudioFileClip::~AudioFileClip()` |
| `0x1009d75e4` | 20 | destructor | hidden | `AudioFileSchema::AudioFileClip::~AudioFileClip()` |
| `0x1009d75f8` | 24 | thunk | hidden | `non-virtual thunk to AudioFileSchema::AudioFileClip::~AudioFileClip()` |
| `0x1009d7610` | 440 | method | hidden | `AudioFileSchema::AudioFileClip::DoFileInitialization(ahLibFConv::ahFile const&, float)` |
| `0x1009d77c8` | 112 | method | hidden | `AudioFileSchema::AudioFileClip::SelfValidateState()` |
| `0x1009d7838` | 644 | method | hidden | `AudioFileSchema::AudioFileClip::UnguardedPartialReadIntoBuffer(juce::AudioBuffer<float>&, unsigned int, unsigned int)` |
| `0x1009d7abc` | 104 | library | hidden | `juce::AudioBuffer<float>::getMagnitude(int, int, int) const` |
| `0x1009d7b24` | 164 | method | hidden | `AudioFileSchema::AudioFileClip::Prime(unsigned int)` |
| `0x1009d7bc8` | 260 | method | hidden | `AudioFileSchema::AudioFileClip::ReadNextSamples(juce::AudioBuffer<float>&)` |
| `0x1009d7ccc` | 700 | method | hidden | `AudioFileSchema::AudioFileClip::GetSampleOverview_ClipRelative(std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, unsigned int, unsigned int)` |
| `0x1009d7f88` | 152 | method | hidden | `AudioFileSchema::ValidateAudioFileFormat(ahLibFConv::ahFile const&)` |
| `0x1009d8020` | 124 | constructor | hidden | `AudioFileSchema::AudioFileSchema(float)` |
| `0x1009d809c` | 76 | destructor | hidden | `AudioFileSchema::~AudioFileSchema()` |
| `0x1009d80e8` | 44 | thunk | hidden | `non-virtual thunk to AudioFileSchema::~AudioFileSchema()` |
| `0x1009d8114` | 76 | destructor | hidden | `AudioFileSchema::~AudioFileSchema()` |
| `0x1009d8160` | 76 | thunk | hidden | `non-virtual thunk to AudioFileSchema::~AudioFileSchema()` |
| `0x1009d81ac` | 392 | template instantiation | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::AddItem(std::__1::shared_ptr<AudioFileSchema::AudioFileClip> const&)` |
| `0x1009d8334` | 4 | library | hidden | `std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::~shared_ptr()` |
| `0x1009d8338` | 200 | operator | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::operator[](int)` |
| `0x1009d8400` | 416 | method | hidden | `AudioFileSchema::AddClip(unsigned int, ahLibFConv::ahFile const&, unsigned int, unsigned int, unsigned int, int, bool)` |
| `0x1009d85a0` | 128 | method | hidden | `AudioFileSchema::DeleteClip(unsigned int)` |
| `0x1009d8620` | 208 | template instantiation | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::DeleteItem(int)` |
| `0x1009d86f0` | 16 | method | hidden | `AudioFileSchema::ClearClips()` |
| `0x1009d8700` | 140 | method | hidden | `AudioFileSchema::UpdateClipSchemaStartTime(unsigned int, unsigned int)` |
| `0x1009d878c` | 40 | method | hidden | `AudioFileSchema::UpdateClipSchemaStartTime_ms(unsigned int, long)` |
| `0x1009d87b4` | 112 | method | hidden | `AudioFileSchema::Prime(unsigned int)` |
| `0x1009d8824` | 40 | method | hidden | `AudioFileSchema::Prime_ms(long)` |
| `0x1009d884c` | 340 | method | hidden | `AudioFileSchema::ReadNextSamples(juce::AudioBuffer<float>&)` |
| `0x1009d89a0` | 168 | method | hidden | `AudioFileSchema::GetSampleOverviewNumberOfChannels(unsigned int)` |
| `0x1009d8a48` | 220 | method | hidden | `AudioFileSchema::GetSampleOverview_ClipRelative(unsigned int, std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, unsigned int, unsigned int)` |
| `0x1009d8b24` | 60 | method | hidden | `AudioFileSchema::GetSampleOverview_ClipRelative_ms(unsigned int, std::__1::valarray<float>&, std::__1::valarray<float>&, std::__1::valarray<float>&, int, long, long)` |
| `0x1009d8b60` | 140 | method | hidden | `AudioFileSchema::SetClipActive(unsigned int, bool)` |
| `0x1009d8bec` | 96 | method | hidden | `AudioFileSchema::SetAllClipsActive(bool)` |
| `0x1009d8c4c` | 148 | method | hidden | `AudioFileSchema::SetGroupPan(int, float)` |
| `0x1009d8ce0` | 148 | method | hidden | `AudioFileSchema::SetGroupVolume(int, float)` |
| `0x1009d8d74` | 40 | method | hidden | `AudioFileSchema::GetLevel(int, short)` |
| `0x1009d8d9c` | 8 | method | hidden | `PanBehavior::GetPan()`<br>also `VolumeBehavior::GetVolume()` |
| `0x1009d8da4` | 20 | destructor | hidden | `ahLibFConv::ahMemFile::~ahMemFile()` |
| `0x1009d8db8` | 116 | library | hidden | `std::__1::valarray<float>::valarray(std::__1::slice_array<float> const&)` |
| `0x1009d8e2c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009d8e74` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009d8ea0` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__get_deleter(std::type_info const&) const` |
| `0x1009d8f04` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AudioFileSchema.cpp` |
