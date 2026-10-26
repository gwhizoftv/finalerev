# AudioClipMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 282 of 635 · previous: [KeySignatureMarkup.cpp](281-KeySignatureMarkup.cpp.md) · next: [EDLGController.mm](283-EDLGController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c5e70` |
| End (exclusive) | `0x1004c6e38` |
| Bytes | 4,040 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_AudioClipMarkup.cpp` at `0x1004c6d00`, 312 bytes |
| Types | static initializer 1, constructor 1, method 18, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 5 |
| Main owners | `AudioClip` 9, `AudioClipEduAttacher` 8, `AudioClipTags` 2, `std::__1` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: function-local static 2, qualified variable 3, static member 2 |
| Data bytes | 0 exact, plus at most 202 more |
| Exception tables | 9 (400 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c5e70` | 332 | constructor | hidden | `AudioClipTags::AudioClipTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c5fbc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c6058` | 80 | method | hidden | `AudioClipTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c60a8` | 68 | method | hidden | `AudioClip::GetAudioClipSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c60ec` | 56 | method | hidden | `AudioClip::SetAudioFileID(AudioClip&, MarkupElement const&)` | — | 1. `AudioClip&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6124` | 44 | method | hidden | `AudioClip::SetSampleStart(AudioClip&, MarkupElement const&)` | — | 1. `AudioClip&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6150` | 44 | method | hidden | `AudioClip::SetSampleEnd(AudioClip&, MarkupElement const&)` | — | 1. `AudioClip&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c617c` | 44 | method | hidden | `AudioClip::SetSampleRate(AudioClip&, MarkupElement const&)` | — | 1. `AudioClip&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c61a8` | 444 | method | hidden | `AudioClip::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6364` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AudioClip&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AudioClip&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c638c` | 328 | method | hidden | `AudioClip::CreateAudioClip(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c64d4` | 92 | method | hidden | `AudioClip::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6530` | 432 | method | hidden | `AudioClip::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c66e0` | 68 | method | hidden | `AudioClipEduAttacher::GetAudioClipEduAttacherSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6724` | 56 | method | hidden | `AudioClipEduAttacher::SetAudioClipID(AudioClipEduAttacher&, MarkupElement const&)` | — | 1. `AudioClipEduAttacher&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c675c` | 44 | method | hidden | `AudioClipEduAttacher::SetEldur(AudioClipEduAttacher&, MarkupElement const&)` | — | 1. `AudioClipEduAttacher&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6788` | 44 | method | hidden | `AudioClipEduAttacher::SetRepeatPass(AudioClipEduAttacher&, MarkupElement const&)` | — | 1. `AudioClipEduAttacher&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c67b4` | 360 | method | hidden | `AudioClipEduAttacher::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c691c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AudioClipEduAttacher&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AudioClipEduAttacher&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c6944` | 304 | method | hidden | `AudioClipEduAttacher::CreateAudioClipEduAttacher(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6a74` | 136 | method | hidden | `AudioClipEduAttacher::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6afc` | 388 | method | hidden | `AudioClipEduAttacher::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6c80` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c6d00` | 312 | static initializer | file-local | `__GLOBAL__sub_I_AudioClipMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:282` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b74d6e` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundAudioFileID` | used only by code in this file | 2 functions (`AudioClip::SetAudioFileID`, `AudioClip::CreateAudioClip`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b74d6f` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundAudioClipID` | used only by code in this file | 2 functions (`AudioClipEduAttacher::SetAudioClipID`, `AudioClipEduAttacher::CreateAudioClipEduAttacher`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc15f0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `AudioClipTags::instance` | used by code in this file only | 1 function (`AudioClipTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc15f8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `AudioClip::markupReader` | most functions of `AudioClip` are here | 3 functions (`AudioClip::CreateAudioClip`, `__GLOBAL__sub_I_AudioClipMarkup.cpp`, …) | zero-filled |
| `0x102bc1640` | ≤ 24 | `__DATA,__common` | static member | hidden | `AudioClip::m_markupMap` | used by code in this file only | 2 functions (`AudioClip::GetAudioClipSetterFromTag`, `__GLOBAL__sub_I_AudioClipMarkup.cpp`) | zero-filled |
| `0x102bc1658` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `AudioClipEduAttacher::markupReader` | lies between data placed in this file (other evidence, “most functions of `AudioClipEduAttacher` are here”, pointed to range 162) | 3 functions (`AudioClipEduAttacher::CreateAudioClipEduAttacher`, `__GLOBAL__sub_I_AudioClipMarkup.cpp`, …) | zero-filled |
| `0x102bc16a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `AudioClipEduAttacher::m_markupMap` | used by code in this file only | 2 functions (`AudioClipEduAttacher::GetAudioClipEduAttacherSetterFromTag`, `__GLOBAL__sub_I_AudioClipMarkup.cpp`) | zero-filled |
