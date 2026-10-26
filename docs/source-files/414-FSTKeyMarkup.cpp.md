# FSTKeyMarkup.cpp

[Index](../SOURCE-FILES.md) · range 414 of 635 · previous: [KeySignatureOptions.cpp](413-KeySignatureOptions.cpp.md) · next: [MusicSharingLinkage.cpp](415-MusicSharingLinkage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f5144` |
| End (exclusive) | `0x1006f6690` |
| Bytes | 5,452 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_FSTKeyMarkup.cpp` at `0x1006f6580`, 272 bytes |
| Types | static initializer 1, method 11, qualified function 1, C++ function 9, library 2 |
| Linkage | hidden 19, file-local 5 |
| Main owners | (unqualified) 10, `FSTKEY` 9, `TEXTSTYLE` 1, `STGRAF` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006f5144` | 40 | C++ function | hidden | `FirstSyllable(unsigned short const*, TEXTSTYLE&)` |
| `0x1006f516c` | 236 | C++ function | file-local | `FirstSyllable(unsigned short const*, TEXTSTYLE&, short&, bool)` |
| `0x1006f5258` | 1,028 | C++ function | hidden | `NextSyllable(char const*, TEXTSTYLE&, bool*, bool*, bool*)` |
| `0x1006f565c` | 40 | C++ function | hidden | `NextSyllable(unsigned short const*, TEXTSTYLE&, bool*, bool*, bool*)` |
| `0x1006f5684` | 556 | C++ function | file-local | `NextSyllable(unsigned short const*, TEXTSTYLE&, bool*, bool*, bool*, short&, bool)` |
| `0x1006f58b0` | 184 | C++ function | hidden | `AdvancePastNextCaretCommand(unsigned short const*, TEXTSTYLE&)` |
| `0x1006f5968` | 188 | C++ function | hidden | `GetSyllableNum(unsigned short const*, short)` |
| `0x1006f5a24` | 288 | C++ function | hidden | `GetSyllablePosition(unsigned short const*, short&, short&)` |
| `0x1006f5b44` | 164 | C++ function | hidden | `CountSyllables(short, short)` |
| `0x1006f5be8` | 228 | method | hidden | `TEXTSTYLE::is_hyphen(unsigned short const*)` |
| `0x1006f5ccc` | 448 | method | hidden | `STGRAF::ProcessControlledBeamGroup(short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, StaffSpecRangeList const*)` |
| `0x1006f5e8c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006f5f28` | 88 | qualified function | hidden | `FSTKeyTags::GetInstance()` |
| `0x1006f5f80` | 68 | method | hidden | `FSTKEY::GetFSTKeySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006f5fc4` | 72 | method | hidden | `FSTKEY::SetTcent(short*, MarkupElement const&)` |
| `0x1006f600c` | 180 | method | hidden | `FSTKEY::CreateMarkupMap()` |
| `0x1006f60c0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` |
| `0x1006f60e8` | 160 | method | hidden | `FSTKEY::CreateFlatsFSTKey(MarkupElement const&, void*)` |
| `0x1006f6188` | 252 | method | hidden | `FSTKEY::CreateFSTKey(short, MarkupElement const&, void*)` |
| `0x1006f6284` | 160 | method | hidden | `FSTKEY::CreateSharpsFSTKey(MarkupElement const&, void*)` |
| `0x1006f6324` | 60 | method | hidden | `FSTKEY::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1006f6360` | 400 | method | hidden | `FSTKEY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` |
| `0x1006f64f0` | 144 | method | hidden | `FSTKEY::GetMarkupTextForInci(MarkupElement&) const` |
| `0x1006f6580` | 272 | static initializer | file-local | `__GLOBAL__sub_I_FSTKeyMarkup.cpp` |
