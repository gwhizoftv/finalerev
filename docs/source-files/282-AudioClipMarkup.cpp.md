# AudioClipMarkup.cpp

[Index](../SOURCE-FILES.md) · range 282 of 635 · previous: [KeySignatureMarkup.cpp](281-KeySignatureMarkup.cpp.md) · next: [EDLGController.mm](283-EDLGController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c5e70` |
| End (exclusive) | `0x1004c6e38` |
| Bytes | 4,040 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_AudioClipMarkup.cpp` at `0x1004c6d00`, 312 bytes |
| Types | static initializer 1, constructor 1, method 18, library 4 |
| Linkage | hidden 19, file-local 5 |
| Main owners | `AudioClip` 9, `AudioClipEduAttacher` 8, `AudioClipTags` 2, `std::__1` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004c5e70` | 332 | constructor | hidden | `AudioClipTags::AudioClipTags()` |
| `0x1004c5fbc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004c6058` | 80 | method | hidden | `AudioClipTags::GetInstance()` |
| `0x1004c60a8` | 68 | method | hidden | `AudioClip::GetAudioClipSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004c60ec` | 56 | method | hidden | `AudioClip::SetAudioFileID(AudioClip&, MarkupElement const&)` |
| `0x1004c6124` | 44 | method | hidden | `AudioClip::SetSampleStart(AudioClip&, MarkupElement const&)` |
| `0x1004c6150` | 44 | method | hidden | `AudioClip::SetSampleEnd(AudioClip&, MarkupElement const&)` |
| `0x1004c617c` | 44 | method | hidden | `AudioClip::SetSampleRate(AudioClip&, MarkupElement const&)` |
| `0x1004c61a8` | 444 | method | hidden | `AudioClip::CreateMarkupMap()` |
| `0x1004c6364` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AudioClip&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AudioClip&, MarkupElement const&)>>>::~map()` |
| `0x1004c638c` | 328 | method | hidden | `AudioClip::CreateAudioClip(MarkupElement const&, void*)` |
| `0x1004c64d4` | 92 | method | hidden | `AudioClip::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1004c6530` | 432 | method | hidden | `AudioClip::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` |
| `0x1004c66e0` | 68 | method | hidden | `AudioClipEduAttacher::GetAudioClipEduAttacherSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004c6724` | 56 | method | hidden | `AudioClipEduAttacher::SetAudioClipID(AudioClipEduAttacher&, MarkupElement const&)` |
| `0x1004c675c` | 44 | method | hidden | `AudioClipEduAttacher::SetEldur(AudioClipEduAttacher&, MarkupElement const&)` |
| `0x1004c6788` | 44 | method | hidden | `AudioClipEduAttacher::SetRepeatPass(AudioClipEduAttacher&, MarkupElement const&)` |
| `0x1004c67b4` | 360 | method | hidden | `AudioClipEduAttacher::CreateMarkupMap()` |
| `0x1004c691c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AudioClipEduAttacher&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AudioClipEduAttacher&, MarkupElement const&)>>>::~map()` |
| `0x1004c6944` | 304 | method | hidden | `AudioClipEduAttacher::CreateAudioClipEduAttacher(MarkupElement const&, void*)` |
| `0x1004c6a74` | 136 | method | hidden | `AudioClipEduAttacher::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1004c6afc` | 388 | method | hidden | `AudioClipEduAttacher::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` |
| `0x1004c6c80` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004c6d00` | 312 | static initializer | file-local | `__GLOBAL__sub_I_AudioClipMarkup.cpp` |
