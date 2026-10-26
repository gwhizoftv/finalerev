# AudioClip.cpp

[Index](../SOURCE-FILES.md) · range 162 of 635 · previous: [ShapeDefMarkup.cpp](161-ShapeDefMarkup.cpp.md) · next: [FlagsPage.cpp](163-FlagsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002ed53c` |
| End (exclusive) | `0x1002ee990` |
| Bytes | 5,204 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_AudioClip.cpp` at `0x1002ee93c`, 84 bytes |
| Types | static initializer 1, constructor 7, destructor 5, method 16, operator 1, C++ function 15, template instantiation 1, library 1 |
| Linkage | hidden 44, file-local 3 |
| Main owners | (unqualified) 16, `AudioClipEduAttacher` 10, `VirtInstPluginFileInfo` 9, `RECTLIST` 6, `AudioClip` 4 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002ed53c` | 20 | constructor | hidden | `RECTLIST::RECTLIST()` |
| `0x1002ed550` | 64 | destructor | hidden | `RECTLIST::~RECTLIST()` |
| `0x1002ed590` | 64 | destructor | hidden | `RECTLIST::~RECTLIST()` |
| `0x1002ed5d0` | 172 | method | hidden | `RECTLIST::SectRect(ERECT const&, ERECT*, int*)` |
| `0x1002ed67c` | 132 | template instantiation | hidden | `FinVector<ERECT>::Iterate(bool (*)(FinVector<ERECT>&, int, ERECT&, void*), void*)` |
| `0x1002ed700` | 56 | method | hidden | `RECTLIST::DrawRectList(EDIT_TEXT_BLOCK const&, int, bool, short)` |
| `0x1002ed738` | 300 | C++ function | file-local | `DrawEachRect(FinVector<ERECT>&, int, ERECT&, void*)` |
| `0x1002ed864` | 148 | method | hidden | `RECTLIST::GetRectXRange(int&, int&) const` |
| `0x1002ed8f8` | 144 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo()` |
| `0x1002ed988` | 64 | method | hidden | `VirtInstPluginFileInfo::Clear()` |
| `0x1002ed9c8` | 4 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo()` |
| `0x1002ed9cc` | 68 | destructor | hidden | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` |
| `0x1002eda10` | 4 | destructor | hidden | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` |
| `0x1002eda14` | 20 | destructor | hidden | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` |
| `0x1002eda28` | 168 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo(VirtInstPluginFileInfo const&)` |
| `0x1002edad0` | 4 | constructor | hidden | `VirtInstPluginFileInfo::VirtInstPluginFileInfo(VirtInstPluginFileInfo const&)` |
| `0x1002edad4` | 100 | operator | hidden | `VirtInstPluginFileInfo::operator=(VirtInstPluginFileInfo const&)` |
| `0x1002edb38` | 8 | C++ function | hidden | `AllowMultipleAudioTracks()` |
| `0x1002edb40` | 8 | C++ function | hidden | `AllowMultipleAudioClipsPerTrack()` |
| `0x1002edb48` | 36 | constructor | hidden | `AudioClipEduAttacher::AudioClipEduAttacher()` |
| `0x1002edb6c` | 52 | method | hidden | `AudioClipEduAttacher::LoadAudioClipEduAttacher(short, short, short)` |
| `0x1002edba0` | 16 | method | hidden | `AudioClipEduAttacher::SaveAudioClipEduAttacher()` |
| `0x1002edbb0` | 168 | method | hidden | `AudioClipEduAttacher::SaveAudioClipEduAttacher(short, short, short)` |
| `0x1002edc58` | 24 | method | hidden | `AudioClipEduAttacher::Delete(short, short, short)` |
| `0x1002edc70` | 20 | method | hidden | `AudioClipEduAttacher::SetAttachmentMeasPoint(MeasPoint const&)` |
| `0x1002edc84` | 20 | method | hidden | `AudioClipEduAttacher::GetAttachmentMeasPoint(MeasPoint&)` |
| `0x1002edc98` | 20 | method | hidden | `AudioClipEduAttacher::Delete(short)` |
| `0x1002edcac` | 128 | method | hidden | `AudioClipEduAttacher::Sweep(short, short&, short&)` |
| `0x1002edd2c` | 128 | method | hidden | `AudioClipEduAttacher::SweepAll(short&, short&, short&)` |
| `0x1002eddac` | 256 | C++ function | hidden | `CountAudioClipAttachers(short, unsigned int, bool)` |
| `0x1002edeac` | 16 | constructor | hidden | `AudioClip::AudioClip()` |
| `0x1002edebc` | 60 | method | hidden | `AudioClip::LoadAudioClip(unsigned int, short)` |
| `0x1002edef8` | 32 | method | hidden | `AudioClip::SaveAudioClip(unsigned int) const` |
| `0x1002edf18` | 68 | method | hidden | `AudioClip::GetNextAudioClipID()` |
| `0x1002edf5c` | 612 | C++ function | hidden | `ResetAudioFileSchema()` |
| `0x1002ee1c0` | 68 | C++ function | hidden | `DeleteAudioTrackAssociations(short)` |
| `0x1002ee204` | 140 | C++ function | hidden | `LoadAudioClip()` |
| `0x1002ee290` | 724 | C++ function | hidden | `PlaceAudioClip(short, short, int)` |
| `0x1002ee564` | 336 | C++ function | hidden | `telerikLogAudioTrackAdded()` |
| `0x1002ee6b4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002ee750` | 156 | C++ function | hidden | `GetAudioClipColor(AUDIO_CLIP_COLOR)` |
| `0x1002ee7ec` | 52 | C++ function | hidden | `Finale_dB2lin(double)` |
| `0x1002ee820` | 44 | C++ function | hidden | `GUI2dB(double)` |
| `0x1002ee84c` | 104 | C++ function | hidden | `GUI2mB(double)` |
| `0x1002ee8b4` | 116 | C++ function | hidden | `mB2GUI(int)` |
| `0x1002ee928` | 20 | C++ function | hidden | `mB2dB(int)` |
| `0x1002ee93c` | 84 | static initializer | file-local | `__GLOBAL__sub_I_AudioClip.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0c9bc` | 104 | cold clone | file-local | `telerikLogAudioTrackAdded() (.cold.1)`<br>part of `0x1002ee564` |
| `0x100b0ca24` | 64 | cold clone | file-local | `telerikLogAudioTrackAdded() (.cold.2)`<br>part of `0x1002ee564` |
