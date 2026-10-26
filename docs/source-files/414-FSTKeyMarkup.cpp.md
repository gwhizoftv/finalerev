# FSTKeyMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 414 of 635 · previous: [KeySignatureOptions.cpp](413-KeySignatureOptions.cpp.md) · next: [MusicSharingLinkage.cpp](415-MusicSharingLinkage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f5144` |
| End (exclusive) | `0x1006f6690` |
| Bytes | 5,452 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_FSTKeyMarkup.cpp` at `0x1006f6580`, 272 bytes |
| Types | static initializer 1, method 11, qualified function 1, C++ function 9, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 5 |
| Main owners | (unqualified) 10, `FSTKEY` 9, `TEXTSTYLE` 1, `STGRAF` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 23, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 1, qualified variable 4, static member 1 |
| Data bytes | 0 exact, plus at most 181 more |
| Exception tables | 7 (164 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f5144` | 40 | C++ function | hidden | `FirstSyllable(unsigned short const*, TEXTSTYLE&)` | — | 1. `unsigned short const*`<br>2. `TEXTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f516c` | 236 | C++ function | file-local | `FirstSyllable(unsigned short const*, TEXTSTYLE&, short&, bool)` | — | 1. `unsigned short const*`<br>2. `TEXTSTYLE&`<br>3. `short&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5258` | 1,028 | C++ function | hidden | `NextSyllable(char const*, TEXTSTYLE&, bool*, bool*, bool*)` | — | 1. `char const*`<br>2. `TEXTSTYLE&`<br>3. `bool*`<br>4. `bool*`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f565c` | 40 | C++ function | hidden | `NextSyllable(unsigned short const*, TEXTSTYLE&, bool*, bool*, bool*)` | — | 1. `unsigned short const*`<br>2. `TEXTSTYLE&`<br>3. `bool*`<br>4. `bool*`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5684` | 556 | C++ function | file-local | `NextSyllable(unsigned short const*, TEXTSTYLE&, bool*, bool*, bool*, short&, bool)` | — | 1. `unsigned short const*`<br>2. `TEXTSTYLE&`<br>3. `bool*`<br>4. `bool*`<br>5. `bool*`<br>6. `short&`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f58b0` | 184 | C++ function | hidden | `AdvancePastNextCaretCommand(unsigned short const*, TEXTSTYLE&)` | — | 1. `unsigned short const*`<br>2. `TEXTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5968` | 188 | C++ function | hidden | `GetSyllableNum(unsigned short const*, short)` | — | 1. `unsigned short const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5a24` | 288 | C++ function | hidden | `GetSyllablePosition(unsigned short const*, short&, short&)` | — | 1. `unsigned short const*`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5b44` | 164 | C++ function | hidden | `CountSyllables(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5be8` | 228 | method | hidden | `TEXTSTYLE::is_hyphen(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5ccc` | 448 | method | hidden | `STGRAF::ProcessControlledBeamGroup(short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, StaffSpecRangeList const*)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short`<br>4. `ENIGMASTATE const&`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>6. `EKeySig const&`<br>7. `NoteWidthCache&`<br>8. `StaffSpecRangeList const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5e8c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f5f28` | 88 | qualified function | hidden | `FSTKeyTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5f80` | 68 | method | hidden | `FSTKEY::GetFSTKeySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5fc4` | 72 | method | hidden | `FSTKEY::SetTcent(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f600c` | 180 | method | hidden | `FSTKEY::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f60c0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f60e8` | 160 | method | hidden | `FSTKEY::CreateFlatsFSTKey(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6188` | 252 | method | hidden | `FSTKEY::CreateFSTKey(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6284` | 160 | method | hidden | `FSTKEY::CreateSharpsFSTKey(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6324` | 60 | method | hidden | `FSTKEY::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6360` | 400 | method | hidden | `FSTKEY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f64f0` | 144 | method | hidden | `FSTKEY::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6580` | 272 | static initializer | file-local | `__GLOBAL__sub_I_FSTKeyMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:414` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286e60a` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FSTKEY::CreateMarkupMap`) |  |
| `0x102b8aef0` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numTCents` | used only by code in this file | 2 functions (`FSTKEY::SetTcent`, `FSTKEY::CreateFSTKey`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc3f68` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FSTKeyTags::instance` | used by code in this file only | 1 function (`FSTKeyTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3f70` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FSTKEY::markupReaderFlats` | most functions of `FSTKEY` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FSTKEY::CreateFSTKey`, …) | zero-filled |
| `0x102bc3fb8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FSTKEY::markupReaderSharps` | most functions of `FSTKEY` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FSTKEY::CreateFSTKey`, …) | zero-filled |
| `0x102bc4000` | ≤ 24 | `__DATA,__common` | static member | hidden | `FSTKEY::m_markupMap` | used by code in this file only | 2 functions (`FSTKEY::GetFSTKeySetterFromTag`, `__GLOBAL__sub_I_FSTKeyMarkup.cpp`) | zero-filled |
