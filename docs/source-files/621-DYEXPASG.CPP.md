# DYEXPASG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 621 of 635 · previous: [VolumeValueMarkup.cpp](620-VolumeValueMarkup.cpp.md) · next: [AugmentationDotOptions.cpp](622-AugmentationDotOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100aa1e5c` |
| End (exclusive) | `0x100ab5e98` |
| Bytes | 81,980 |
| Functions | 369 (400 names) |
| Static initializer | `__GLOBAL__sub_I_DYEXPASG.CPP` at `0x100ab5c44`, 596 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 37, destructor 5, method 108, operator 17, namespace function 2, C++ function 24, library 174 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 372 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 331, file-local 38 |
| Main owners | `FinUString` 87, `FinString` 49, `std::__1::basic_regex<char, std::__1::regex_traits<char>>` 45, (unqualified) 26, `std::__1` 21 |
| Cold parts at the end of the code | 3 (184 bytes) |
| Signatures | parameter types for 369, return types for 110; see [record layouts](record-layouts.md) |
| Data placed here | 101 objects: file-local static 22, function-local static 1, global 1, qualified variable 1, static member 2, typeinfo 30, typeinfo name 16, vtable 28 |
| Data bytes | 3,774 exact, plus at most 380 more |
| Exception tables | 103 (2,624 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100aa1e5c` | 300 | C++ function | hidden | `compare(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa1f88` | 80 | method | hidden | `FinUString::c_str(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa1fd8` | 76 | method | hidden | `FinUString::GetStrLength() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2024` | 300 | C++ function | hidden | `icompare(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2150` | 300 | C++ function | hidden | `localizedCompare(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa227c` | 36 | constructor | hidden | `FinString::FinString(TEXT_ENCODING)` | none (constructor) | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa22a0` | 316 | method | hidden | `FinString::Allocate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa23dc` | 252 | constructor | hidden | `FinString::FinString(char const*, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa24d8` | 4 | constructor | hidden | `FinString::FinString(char const*, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa24dc` | 300 | constructor | hidden | `FinString::FinString(char const*, int, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `int`<br>3. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2608` | 4 | constructor | hidden | `FinString::FinString(char const*, int, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `int`<br>3. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa260c` | 16 | method | hidden | `FinString::FinStringFromUTF8String(unsigned char const*, TEXT_ENCODING)` | — | 1. `unsigned char const*`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa261c` | 192 | C++ function | hidden | `FinUString_to_FinString(FinUString const&, TEXT_ENCODING)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa26dc` | 4 | constructor | hidden | `FinUString::FinUString(char16_t const*)` | none (constructor) | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa26e0` | 320 | operator | hidden | `FinString::operator=(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2820` | 72 | destructor | hidden | `FinString::~FinString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2868` | 72 | destructor | hidden | `FinUString::~FinUString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa28b0` | 300 | constructor | hidden | `FinString::FinString(char16_t const*)` | none (constructor) | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa29dc` | 292 | method | hidden | `FinString::CopyStringChars(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2b00` | 72 | constructor | hidden | `FinString::FinString(FinString const&)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2b48` | 108 | constructor | hidden | `FinString::FinString(FinString const&, TEXT_ENCODING)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2bb4` | 312 | C++ function | file-local | `ReEncodeFinString(FinString&, TEXT_ENCODING)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2cec` | 4 | constructor | hidden | `FinString::FinString(FinString const&, TEXT_ENCODING)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2cf0` | 528 | constructor | hidden | `FinString::FinString(__CFString const*, unsigned int, bool)` | none (constructor) | 1. `__CFString const*`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2f00` | 4 | constructor | hidden | `FinString::FinString(__CFString const*, unsigned int, bool)` | none (constructor) | 1. `__CFString const*`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa2f04` | 492 | constructor | hidden | `FinString::FinString(__CFString const*, char const*, unsigned int, bool)` | none (constructor) | 1. `__CFString const*`<br>2. `char const*`<br>3. `unsigned int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa30f0` | 4 | constructor | hidden | `FinString::FinString(__CFString const*, char const*, unsigned int, bool)` | none (constructor) | 1. `__CFString const*`<br>2. `char const*`<br>3. `unsigned int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa30f4` | 72 | destructor | hidden | `FinString::~FinString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa313c` | 124 | method | hidden | `FinString::char_to_String(char, TEXT_ENCODING)` | — | 1. `char`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa31b8` | 108 | operator | hidden | `FinString::operator=(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3224` | 60 | method | hidden | `FinString::int_to_String(int, TEXT_ENCODING)` | — | 1. `int`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3260` | 284 | method | hidden | `FinString::FormatString(char const*, ...)` | — | 1. `char const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa337c` | 60 | method | hidden | `FinString::unsignedInt_to_String(unsigned int, TEXT_ENCODING)` | — | 1. `unsigned int`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa33b8` | 60 | method | hidden | `FinString::long_to_String(long, TEXT_ENCODING)` | — | 1. `long`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa33f4` | 64 | method | hidden | `FinString::float_to_String(float, TEXT_ENCODING)` | — | 1. `float`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3434` | 64 | method | hidden | `FinString::float_to_ScientificString(float, TEXT_ENCODING)` | — | 1. `float`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3474` | 60 | method | hidden | `FinString::double_to_ScientificString(double, TEXT_ENCODING)` | — | 1. `double`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa34b0` | 396 | method | hidden | `FinString::long_to_HexString(long, TEXT_ENCODING, int)` | — | 1. `long`<br>2. `TEXT_ENCODING`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa363c` | 40 | operator | hidden | `FinString::operator+=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3664` | 40 | operator | hidden | `FinString::operator+=(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa368c` | 196 | method | hidden | `FinString::Pos(char const*, int) const` | — | 1. `char const*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3750` | 256 | method | hidden | `FinString::Pos(FinString const&, int) const` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3850` | 292 | method | hidden | `FinString::Insert(FinString const&, int)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3974` | 588 | method | hidden | `FinString::Insert(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3bc0` | 408 | method | hidden | `FinString::Delete(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3d58` | 404 | method | hidden | `FinString::Copy(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3eec` | 60 | operator | hidden | `FinString::operator+=(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa3f28` | 324 | method | hidden | `FinString::SubstituteText(FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa406c` | 504 | method | hidden | `FinString::SubstituteTextAt(FinString const&, FinString const&, int)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4264` | 184 | method | hidden | `FinString::NextDelimiter(char const*, int) const` | — | 1. `char const*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa431c` | 164 | method | hidden | `FinString::LastDelimiter(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa43c0` | 316 | method | hidden | `FinString::NextToken(char const*, int&) const` | — | 1. `char const*`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa44fc` | 1,176 | method | hidden | `FinString::SplitRex(FinString const&) const` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4994` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa4a30` | 124 | method | hidden | `FinString::GetExtensionPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4aac` | 244 | method | hidden | `FinString::toLower()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4ba0` | 112 | method | hidden | `FinString::Truncate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4c10` | 544 | C++ function | hidden | `operator+(FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa4e30` | 560 | C++ function | hidden | `operator+(FinString const&, char const*)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5060` | 568 | C++ function | hidden | `operator+(char const*, FinString const&)` | — | 1. `char const*`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5298` | 224 | operator | hidden | `FinString::operator=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5378` | 232 | operator | hidden | `FinString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5460` | 120 | C++ function | hidden | `LoadFinStringFromResource(int, TEXT_ENCODING)` | — | 1. `int`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa54d8` | 64 | C++ function | hidden | `FinStringToAHCharString(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5518` | 20 | C++ function | hidden | `AHCharStringToFinString(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa552c` | 260 | constructor | hidden | `ahLibFConv::CharString::CharString(FinString const&)` | none (constructor) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5630` | 92 | method | hidden | `ahLibFConv::ahFile::Write(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa568c` | 92 | method | hidden | `ahLibFConv::ahFile::Write(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa56e8` | 100 | method | hidden | `ahLibFConv::ahFile::WriteLine(FinString const&, ahLibFConv::EOL_TYPE)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `ahLibFConv::EOL_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa574c` | 532 | method | hidden | `ENIGMAFILE::ReadEnigmaFileLine(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5960` | 32 | constructor | hidden | `FinUString::FinUString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5980` | 236 | operator | hidden | `FinUString::operator=(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5a6c` | 112 | operator | hidden | `FinUString::operator+=(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5adc` | 552 | method | hidden | `ENIGMAFILE::ReadEnigmaFileLine(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5d04` | 224 | method | hidden | `ENIGMAFILE::ReadEnigmaFileString(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5de4` | 144 | method | hidden | `ENIGMAFILE::ReadEnigmaFileString(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5e74` | 268 | method | hidden | `FinUString::Allocate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5f80` | 148 | method | hidden | `FinUString::str(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6014` | 200 | method | hidden | `ENIGMAFILE::ReadEnigmaFile(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa60dc` | 184 | method | hidden | `ENIGMAFILE::WriteEnigmaFileLine(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6194` | 340 | method | hidden | `ENIGMAFILE::WriteEnigmaFileLine(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa62e8` | 200 | method | hidden | `ENIGMAFILE::WriteEnigmaFileString(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa63b0` | 224 | method | hidden | `ENIGMAFILE::WriteEnigmaFileString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6490` | 32 | constructor | hidden | `FinUString::FinUString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa64b0` | 160 | constructor | hidden | `FinUString::FinUString(char const*, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6550` | 112 | method | hidden | `FinUString::CFStringToBuffer(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa65c0` | 4 | constructor | hidden | `FinUString::FinUString(char const*, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa65c4` | 192 | constructor | hidden | `FinUString::FinUString(char const*, int, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `int`<br>3. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6684` | 4 | constructor | hidden | `FinUString::FinUString(char const*, int, TEXT_ENCODING)` | none (constructor) | 1. `char const*`<br>2. `int`<br>3. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6688` | 168 | constructor | hidden | `FinUString::FinUString(unsigned short const*)` | none (constructor) | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6730` | 4 | constructor | hidden | `FinUString::FinUString(unsigned short const*)` | none (constructor) | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6734` | 144 | constructor | hidden | `FinUString::FinUString(unsigned short const*, int)` | none (constructor) | 1. `unsigned short const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa67c4` | 4 | constructor | hidden | `FinUString::FinUString(unsigned short const*, int)` | none (constructor) | 1. `unsigned short const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa67c8` | 44 | constructor | hidden | `FinUString::FinUString(char, TEXT_ENCODING)` | none (constructor) | 1. `char`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa67f4` | 40 | constructor | hidden | `FinUString::FinUString(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa681c` | 152 | constructor | hidden | `FinUString::FinUString(unsigned int)` | none (constructor) | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa68b4` | 104 | C++ function | hidden | `HardWideToBuf(unsigned int, unsigned short*, int, int&)` | — | 1. `unsigned int`<br>2. `unsigned short*`<br>3. `int`<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa691c` | 4 | constructor | hidden | `FinUString::FinUString(unsigned int)` | none (constructor) | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6920` | 264 | constructor | hidden | `FinUString::FinUString(wchar_t const*)` | none (constructor) | 1. `wchar_t const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6a28` | 4 | constructor | hidden | `FinUString::FinUString(wchar_t const*)` | none (constructor) | 1. `wchar_t const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6a2c` | 220 | constructor | hidden | `FinUString::FinUString(FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6b08` | 4 | constructor | hidden | `FinUString::FinUString(FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6b0c` | 172 | method | hidden | `FinUString::SetFromUnicodeString(icu::UnicodeString const&)` | — | 1. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6bb8` | 132 | method | hidden | `FinUString::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6c3c` | 60 | operator | hidden | `FinUString::operator=(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6c78` | 60 | operator | hidden | `FinUString::operator=(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6cb4` | 152 | operator | hidden | `FinUString::operator=(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6d4c` | 108 | constructor | hidden | `FinUString::FinUString(__CFString const*)` | none (constructor) | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6db8` | 4 | constructor | hidden | `FinUString::FinUString(__CFString const*)` | none (constructor) | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6dbc` | 8 | constructor | hidden | `FinUString::FinUString(HFSUniStr255&)` | none (constructor) | 1. `HFSUniStr255&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6dc4` | 148 | operator | hidden | `FinUString::operator=(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6e58` | 36 | operator | hidden | `FinUString::operator=(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6e7c` | 72 | destructor | hidden | `FinUString::~FinUString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6ec4` | 72 | destructor | hidden | `FinUString::~FinUString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6f0c` | 112 | C++ function | hidden | `LoadFinUStringFromResource(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6f7c` | 192 | C++ function | hidden | `FinString_to_FinUString(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa703c` | 140 | method | hidden | `FinUString::char_to_String(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa70c8` | 40 | method | hidden | `FinUString::int_to_String(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa70f0` | 228 | method | hidden | `FinUString::FormatString(char const*, ...)` | — | 1. `char const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa71d4` | 40 | method | hidden | `FinUString::unsignedInt_to_String(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa71fc` | 40 | method | hidden | `FinUString::long_to_String(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7224` | 40 | method | hidden | `FinUString::long_to_HexString(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa724c` | 316 | method | hidden | `FinUString::FormatString(unsigned short const*, ...)` | — | 1. `unsigned short const*`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7388` | 188 | method | hidden | `FinUString::toUpper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7444` | 188 | method | hidden | `FinUString::toLower()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7500` | 284 | method | hidden | `FinUString::GetExtension() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa761c` | 264 | method | hidden | `FinUString::GetExtensionPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7724` | 284 | method | hidden | `FinUString::Copy(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7840` | 236 | method | hidden | `FinUString::LastDelimiter(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa792c` | 20 | method | hidden | `FinUString::Trim()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7940` | 256 | method | hidden | `FinUString::TrimLeft()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7a40` | 252 | method | hidden | `FinUString::TrimRight()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7b3c` | 264 | method | hidden | `FinUString::Delete(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7c44` | 596 | method | hidden | `FinUString::TrimCharsRight(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7e98` | 20 | method | hidden | `FinUString::IsEmpty() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7eac` | 60 | method | hidden | `FinUString::Pos(FinUString const&, int) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7ee8` | 120 | method | hidden | `FinUString::Truncate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa7f60` | 276 | method | hidden | `FinUString::StripWhitespace()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8074` | 4 | method | hidden | `FinUString::ProcessAmpersandsForUIDisplay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8078` | 360 | method | hidden | `FinUString::Insert(unsigned short const*, int)` | — | 1. `unsigned short const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa81e0` | 164 | operator | hidden | `FinUString::operator+=(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8284` | 132 | operator | hidden | `FinUString::operator+=(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8308` | 180 | operator | hidden | `FinUString::operator+=(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa83bc` | 324 | C++ function | hidden | `operator+(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8500` | 176 | method | hidden | `FinUString::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa85b0` | 368 | method | hidden | `FinUString::Pos(unsigned short const*, int) const` | — | 1. `unsigned short const*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8720` | 252 | method | hidden | `FinUString::DeleteIsolatedSurrogate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa881c` | 60 | method | hidden | `FinUString::Insert(FinUString const&, int)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8858` | 184 | method | hidden | `FinUString::ReplaceParamText(int, FinUString const&, unsigned short)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8910` | 440 | method | hidden | `FinUString::ReplaceParamText(int, FinUString const&, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8ac8` | 164 | method | hidden | `FinUString::SubstituteText(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8b6c` | 364 | method | hidden | `FinUString::SubstituteTextAt(FinUString const&, FinUString const&, int)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8cd8` | 220 | method | hidden | `FinUString::NextDelimiter(unsigned short const*, int) const` | — | 1. `unsigned short const*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8db4` | 248 | method | hidden | `FinUString::NextDelimiter(FinUString const&, int) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8eac` | 192 | method | hidden | `FinUString::LastDelimiter(unsigned short const*) const` | — | 1. `unsigned short const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa8f6c` | 328 | method | hidden | `FinUString::NextDelimiterStr(unsigned short const*, int&) const` | — | 1. `unsigned short const*`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa90b4` | 340 | method | hidden | `FinUString::LastDelimiterStr(unsigned short const*) const` | — | 1. `unsigned short const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9208` | 504 | method | hidden | `FinUString::Split(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9400` | 244 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString&&)` | — | 1. `FinUString&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aa94f4` | 548 | method | hidden | `FinUString::SplitRex(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9718` | 144 | method | hidden | `FinUString::to_int() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa97a8` | 152 | method | hidden | `FinUString::to_long() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9840` | 160 | method | hidden | `FinUString::to_double() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa98e0` | 180 | method | hidden | `FinUString::to_c_string(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9994` | 216 | method | hidden | `FinUString::to_c_string(char*, int, TEXT_ENCODING) const` | — | 1. `char*`<br>2. `int`<br>3. `TEXT_ENCODING`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9a6c` | 124 | method | hidden | `FinUString::uuid_to_String(boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9ae8` | 292 | C++ function | hidden | `CFString_to_FinUString(__CFString const* const&)` | — | 1. `__CFString const* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9c0c` | 144 | C++ function | hidden | `FinUString_to_CFString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9c9c` | 72 | C++ function | hidden | `HardNextChar(unsigned short const*, int, unsigned int*)` | — | 1. `unsigned short const*`<br>2. `int`<br>3. `unsigned int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9ce4` | 164 | C++ function | hidden | `HardNextChar(unsigned char const*, int, unsigned int*)` | — | 1. `unsigned char const*`<br>2. `int`<br>3. `unsigned int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9d88` | 256 | C++ function | hidden | `ConvertFirstCharacterOfFinUStringToSingleCharacterWithEncoding(FinUString const&, TEXT_ENCODING)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9e88` | 232 | C++ function | hidden | `FinUString_to_u16string(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa9f70` | 272 | C++ function | hidden | `FinUString_to_u32string(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aaa080` | 484 | C++ function | hidden | `FinUString_to_SymbolEncodedFinUString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aaa264` | 388 | C++ function | hidden | `SymbolEncodedFinUString_to_FinUString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aaa3e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa430` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa45c` | 92 | library | hidden | `std::__1::regex_traits<char>::regex_traits()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa4b8` | 472 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa690` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)17>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `17>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa6dc` | 296 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ecma_exp<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa804` | 300 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_basic_reg_exp<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa930` | 160 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_extended_reg_exp<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaa9d0` | 320 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_grep<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaab10` | 320 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_egrep<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaac50` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)14>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `14>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaac9c` | 12 | library | hidden | `std::__1::__end_state<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaaca8` | 4 | library | file-local | `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | — | 1. `bool`<br>2. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaacac` | 4 | library | file-local | `std::__1::__node<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaacb0` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaad14` | 68 | library | hidden | `std::__1::__back_ref<char>::~__back_ref()`<br>also `std::__1::__begin_marked_subexpression<char>::~__begin_marked_subexpression()`<br>also `std::__1::__empty_state<char>::~__empty_state()`<br>also `std::__1::__end_marked_subexpression<char>::~__end_marked_subexpression()`<br>also `std::__1::__l_anchor_multiline<char>::~__l_anchor_multiline()`<br>also `std::__1::__match_any<char>::~__match_any()`<br>also `std::__1::__match_any_but_newline<char>::~__match_any_but_newline()`<br>also `std::__1::__match_char<char>::~__match_char()`<br>also `std::__1::__owns_one_state<char>::~__owns_one_state()`<br>also `std::__1::__r_anchor_multiline<char>::~__r_anchor_multiline()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaad58` | 68 | library | hidden | `std::__1::__back_ref<char>::~__back_ref()`<br>also `std::__1::__begin_marked_subexpression<char>::~__begin_marked_subexpression()`<br>also `std::__1::__empty_state<char>::~__empty_state()`<br>also `std::__1::__end_marked_subexpression<char>::~__end_marked_subexpression()`<br>also `std::__1::__l_anchor_multiline<char>::~__l_anchor_multiline()`<br>also `std::__1::__match_any<char>::~__match_any()`<br>also `std::__1::__match_any_but_newline<char>::~__match_any_but_newline()`<br>also `std::__1::__match_char<char>::~__match_char()`<br>also `std::__1::__owns_one_state<char>::~__owns_one_state()`<br>also `std::__1::__r_anchor_multiline<char>::~__r_anchor_multiline()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaad9c` | 20 | library | hidden | `std::__1::__empty_non_own_state<char>::__exec(std::__1::__state<char>&) const`<br>also `std::__1::__empty_state<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaadb0` | 176 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_alternation(std::__1::__owns_one_state<char>*, std::__1::__owns_one_state<char>*)` | — | 1. `std::__1::__owns_one_state<char>*`<br>2. `std::__1::__owns_one_state<char>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaae60` | 148 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_term<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaaef4` | 720 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_assertion<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab1c4` | 504 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_atom<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab3bc` | 768 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ERE_dupl_symbol<char const*>(char const*, char const*, std::__1::__owns_one_state<char>*, unsigned int, unsigned int)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::__owns_one_state<char>*`<br>4. `unsigned int`<br>5. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab6bc` | 116 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_word_boundary(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab730` | 180 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_lookahead(std::__1::basic_regex<char, std::__1::regex_traits<char>> const&, bool, unsigned int)` | — | 1. `std::__1::basic_regex<char, std::__1::regex_traits<char>> const&`<br>2. `bool`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab7e4` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)6>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `6>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab830` | 96 | library | hidden | `std::__1::__l_anchor_multiline<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab890` | 80 | library | hidden | `std::__1::__r_anchor_multiline<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab8e0` | 88 | library | hidden | `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::~__word_boundary()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab938` | 88 | library | hidden | `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::~__word_boundary()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aab990` | 276 | library | hidden | `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aabaa4` | 104 | library | hidden | `std::__1::__lookahead<char, std::__1::regex_traits<char>>::~__lookahead()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aabb0c` | 104 | library | hidden | `std::__1::__lookahead<char, std::__1::regex_traits<char>>::~__lookahead()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aabb74` | 400 | library | hidden | `std::__1::__lookahead<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aabd04` | 112 | library | hidden | `std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>::__init(unsigned int, char const*, char const*, bool)` | — | 1. `unsigned int`<br>2. `char const*`<br>3. `char const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aabd74` | 828 | library | hidden | `bool std::__1::basic_regex<char, std::__1::regex_traits<char>>::__match_at_start_ecma<std::__1::allocator<std::__1::sub_match<char const*>>>(char const*, char const*, std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&, std::__1::regex_constants::match_flag_type, bool) const` | `bool` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&`<br>4. `std::__1::regex_constants::match_flag_type`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac0b0` | 368 | library | hidden | `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::assign(unsigned long, std::__1::sub_match<char const*> const&)` | — | 1. `unsigned long`<br>2. `std::__1::sub_match<char const*> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac220` | 400 | library | file-local | `std::__1::vector<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::push_back(std::__1::__state<char>&&)` | — | 1. `std::__1::__state<char>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac3b0` | 60 | library | hidden | `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::resize(unsigned long, std::__1::sub_match<char const*> const&)` | — | 1. `unsigned long`<br>2. `std::__1::sub_match<char const*> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac3ec` | 44 | library | hidden | `std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac418` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)12>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `12>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac464` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)16>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `16>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac4b0` | 188 | library | hidden | `std::__1::vector<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>&>&)` | — | 1. `std::__1::__split_buffer<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac56c` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::__state<char>>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<std::__1::__state<char>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac5e4` | 76 | library | hidden | `std::__1::__split_buffer<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac630` | 68 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__state<char>>>::destroy<std::__1::__state<char>, void>(std::__1::allocator<std::__1::__state<char>>&, std::__1::__state<char>*)` | `void` | 1. `std::__1::allocator<std::__1::__state<char>>&`<br>2. `std::__1::__state<char>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac674` | 408 | library | hidden | `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::__append(unsigned long, std::__1::sub_match<char const*> const&)` | — | 1. `unsigned long`<br>2. `std::__1::sub_match<char const*> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac80c` | 120 | library | hidden | `std::__1::__split_buffer<FinUString, std::__1::allocator<FinUString>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FinUString>&)`<br>also `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>&)`<br>also `std::__1::__split_buffer<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::sub_match<char const*>>&)`<br>also `std::__1::__split_buffer<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FinUString>&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac884` | 272 | library | hidden | `std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aac994` | 172 | library | hidden | `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::vector(std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>> const&)` | — | 1. `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaca40` | 144 | library | hidden | `std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>>::vector(std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>> const&)` | — | 1. `std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacad0` | 100 | library | hidden | `std::__1::__vector_base<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacb34` | 160 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_atom_escape<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacbd4` | 272 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_bracket_expression<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacce4` | 100 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_begin_marked_subexpression()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacd48` | 92 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_end_marked_subexpression(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacda4` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)11>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `11>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacdf0` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)3>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `3>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aace3c` | 188 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_decimal_escape<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aacef8` | 712 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_character_escape<char const*>(char const*, char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad1c0` | 328 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_char(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad308` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)4>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `4>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad354` | 208 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_back_ref(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad424` | 88 | library | hidden | `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::~__match_char_icase()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad47c` | 88 | library | hidden | `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::~__match_char_icase()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad4d4` | 120 | library | hidden | `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad54c` | 88 | library | hidden | `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::~__match_char_collate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad5a4` | 88 | library | hidden | `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::~__match_char_collate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad5fc` | 72 | library | hidden | `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad644` | 72 | library | hidden | `std::__1::__match_char<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad68c` | 88 | library | hidden | `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::~__back_ref_icase()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad6e4` | 88 | library | hidden | `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::~__back_ref_icase()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad73c` | 256 | library | hidden | `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad83c` | 88 | library | hidden | `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::~__back_ref_collate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad894` | 88 | library | hidden | `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::~__back_ref_collate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad8ec` | 152 | library | hidden | `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aad984` | 192 | library | hidden | `std::__1::__back_ref<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aada44` | 472 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__start_matching_list(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aadc1c` | 488 | library | file-local | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::__add_char(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aade04` | 152 | library | hidden | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::~__bracket_expression()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aade9c` | 152 | library | hidden | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::~__bracket_expression()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aadf34` | 2,072 | library | hidden | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aae74c` | 112 | library | hidden | `std::__1::__vector_base<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::~__vector_base()`<br>also `std::__1::__vector_base<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aae7bc` | 100 | library | hidden | `std::__1::__vector_base<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aae820` | 68 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::destroy<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void>(std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>*)` | `void` | 1. `std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&`<br>2. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aae864` | 272 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::transform<char*>(char*, char*) const` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `char*`<br>2. `char*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aae974` | 556 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::__lookup_collatename<char*>(char*, char*, char) const` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `char*`<br>2. `char*`<br>3. `char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaeba0` | 360 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::__transform_primary<char*>(char*, char*, char) const` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `char*`<br>2. `char*`<br>3. `char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaed08` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)5>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `5>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaed54` | 1,968 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_expression_term<char const*>(char const*, char const*, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaf504` | 788 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_equivalence_class<char const*>(char const*, char const*, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaf818` | 204 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_character_class<char const*>(char const*, char const*, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaf8e4` | 248 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_collating_symbol<char const*>(char const*, char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaf9dc` | 740 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_class_escape<char const*>(char const*, char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&`<br>4. `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aafcc0` | 472 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_awk_escape<char const*>(char const*, char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aafe98` | 336 | library | file-local | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::__add_digraph(char, char)` | — | 1. `char`<br>2. `char` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100aaffe8` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)1>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `1>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0034` | 556 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::__lookup_collatename<char const*>(char const*, char const*, char) const` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `char const*`<br>2. `char const*`<br>3. `char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0260` | 344 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::__transform_primary<std::__1::__wrap_iter<char*>>(std::__1::__wrap_iter<char*>, std::__1::__wrap_iter<char*>, char) const` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `std::__1::__wrap_iter<char*>`<br>2. `std::__1::__wrap_iter<char*>`<br>3. `char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab03b8` | 96 | library | hidden | `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0418` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)2>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `2>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0464` | 300 | library | hidden | `unsigned int std::__1::regex_traits<char>::__lookup_classname<char const*>(char const*, char const*, bool, char) const` | `unsigned int` | 1. `char const*`<br>2. `char const*`<br>3. `bool`<br>4. `char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0590` | 420 | library | file-local | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::push_back(std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>&&)` | — | 1. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0734` | 256 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::transform<std::__1::__wrap_iter<char*>>(std::__1::__wrap_iter<char*>, std::__1::__wrap_iter<char*>) const` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `std::__1::__wrap_iter<char*>`<br>2. `std::__1::__wrap_iter<char*>`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0834` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)9>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `9>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0880` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab08f8` | 76 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0944` | 48 | library | hidden | `std::__1::__begin_marked_subexpression<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0974` | 56 | library | hidden | `std::__1::__end_marked_subexpression<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab09ac` | 388 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_loop(unsigned long, unsigned long, std::__1::__owns_one_state<char>*, unsigned long, unsigned long, bool)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::__owns_one_state<char>*`<br>4. `unsigned long`<br>5. `unsigned long`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0b30` | 156 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_DUP_COUNT<char const*>(char const*, char const*, int&)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0bcc` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)8>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `8>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0c18` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)7>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `7>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0c64` | 104 | library | hidden | `std::__1::__alternate<char>::~__alternate()`<br>also `std::__1::__loop<char>::~__loop()`<br>also `std::__1::__owns_two_states<char>::~__owns_two_states()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0ccc` | 104 | library | hidden | `std::__1::__alternate<char>::~__alternate()`<br>also `std::__1::__loop<char>::~__loop()`<br>also `std::__1::__owns_two_states<char>::~__owns_two_states()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0d34` | 192 | library | hidden | `std::__1::__loop<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0df4` | 48 | library | hidden | `std::__1::__loop<char>::__exec_split(bool, std::__1::__state<char>&) const` | — | 1. `bool`<br>2. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0e24` | 84 | library | file-local | `std::__1::__loop<char>::__init_repeat(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0e78` | 20 | library | hidden | `std::__1::__repeat_one_loop<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0e8c` | 12 | library | hidden | `std::__1::__alternate<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0e98` | 32 | library | hidden | `std::__1::__alternate<char>::__exec_split(bool, std::__1::__state<char>&) const` | — | 1. `bool`<br>2. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0eb8` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)15>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `15>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0f04` | 136 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_simple_RE<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab0f8c` | 276 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_nondupl_RE<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab10a0` | 444 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_RE_dupl_symbol<char const*>(char const*, char const*, std::__1::__owns_one_state<char>*, unsigned int, unsigned int)` | `char const*` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::__owns_one_state<char>*`<br>4. `unsigned int`<br>5. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab125c` | 184 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_one_char_or_coll_elem_RE<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1314` | 120 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_QUOTED_CHAR<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab138c` | 64 | library | hidden | `std::__1::__match_any<char>::__exec(std::__1::__state<char>&) const` | — | 1. `std::__1::__state<char>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab13cc` | 92 | library | hidden | `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__test_back_ref(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1428` | 92 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ERE_branch<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1484` | 368 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ERE_expression<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab15f4` | 184 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_one_char_or_coll_elem_ERE<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab16ac` | 192 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_QUOTED_CHAR_ERE<char const*>(char const*, char const*)` | `char const*` | 1. `char const*`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab176c` | 168 | library | hidden | `std::__1::regex_token_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::regex_token_iterator(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::basic_regex<char, std::__1::regex_traits<char>> const&, int, std::__1::regex_constants::match_flag_type)` | — | 1. `std::__1::__wrap_iter<char const*>`<br>2. `std::__1::__wrap_iter<char const*>`<br>3. `std::__1::basic_regex<char, std::__1::regex_traits<char>> const&`<br>4. `int`<br>5. `std::__1::regex_constants::match_flag_type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1814` | 272 | library | hidden | `std::__1::regex_token_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::__init(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` | — | 1. `std::__1::__wrap_iter<char const*>`<br>2. `std::__1::__wrap_iter<char const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1924` | 140 | library | hidden | `std::__1::regex_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::regex_iterator(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::basic_regex<char, std::__1::regex_traits<char>> const&, std::__1::regex_constants::match_flag_type)` | — | 1. `std::__1::__wrap_iter<char const*>`<br>2. `std::__1::__wrap_iter<char const*>`<br>3. `std::__1::basic_regex<char, std::__1::regex_traits<char>> const&`<br>4. `std::__1::regex_constants::match_flag_type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab19b0` | 532 | library | file-local | `bool std::__1::regex_search<char const*, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>, char, std::__1::regex_traits<char>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::match_results<std::__1::__wrap_iter<char const*>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>&, std::__1::basic_regex<char, std::__1::regex_traits<char>> const&, std::__1::regex_constants::match_flag_type)` | `bool` | 1. `std::__1::__wrap_iter<char const*>`<br>2. `std::__1::__wrap_iter<char const*>`<br>3. `std::__1::match_results<std::__1::__wrap_iter<char const*>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>&`<br>4. `std::__1::basic_regex<char, std::__1::regex_traits<char>> const&`<br>5. `std::__1::regex_constants::match_flag_type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1bc4` | 384 | library | hidden | `bool std::__1::basic_regex<char, std::__1::regex_traits<char>>::__search<std::__1::allocator<std::__1::sub_match<char const*>>>(char const*, char const*, std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&, std::__1::regex_constants::match_flag_type) const` | `bool` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&`<br>4. `std::__1::regex_constants::match_flag_type`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1d44` | 32 | library | hidden | `bool std::__1::basic_regex<char, std::__1::regex_traits<char>>::__match_at_start<std::__1::allocator<std::__1::sub_match<char const*>>>(char const*, char const*, std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&, std::__1::regex_constants::match_flag_type, bool) const` | `bool` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&`<br>4. `std::__1::regex_constants::match_flag_type`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab1d64` | 1,084 | library | hidden | `bool std::__1::basic_regex<char, std::__1::regex_traits<char>>::__match_at_start_posix_nosubs<std::__1::allocator<std::__1::sub_match<char const*>>>(char const*, char const*, std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&, std::__1::regex_constants::match_flag_type, bool) const` | `bool` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&`<br>4. `std::__1::regex_constants::match_flag_type`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab21a0` | 1,160 | library | hidden | `bool std::__1::basic_regex<char, std::__1::regex_traits<char>>::__match_at_start_posix_subs<std::__1::allocator<std::__1::sub_match<char const*>>>(char const*, char const*, std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&, std::__1::regex_constants::match_flag_type, bool) const` | `bool` | 1. `char const*`<br>2. `char const*`<br>3. `std::__1::match_results<char const*, std::__1::allocator<std::__1::sub_match<char const*>>>&`<br>4. `std::__1::regex_constants::match_flag_type`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab2628` | 260 | library | hidden | `std::__1::deque<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::push_back(std::__1::__state<char>&&)` | — | 1. `std::__1::__state<char>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab272c` | 168 | library | hidden | `std::__1::deque<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::pop_back()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab27d4` | 240 | library | hidden | `std::__1::deque<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::push_front(std::__1::__state<char>&&)` | — | 1. `std::__1::__state<char>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab28c4` | 808 | library | hidden | `std::__1::deque<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab2bec` | 292 | library | hidden | `std::__1::__split_buffer<std::__1::__state<char>*, std::__1::allocator<std::__1::__state<char>*>&>::push_back(std::__1::__state<char>*&&)`<br>also `std::__1::__split_buffer<std::__1::__state<char>*, std::__1::allocator<std::__1::__state<char>*>>::push_back(std::__1::__state<char>*&&)` | — | 1. `std::__1::__state<char>*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab2d10` | 296 | library | hidden | `std::__1::__split_buffer<std::__1::__state<char>*, std::__1::allocator<std::__1::__state<char>*>&>::push_front(std::__1::__state<char>* const&)`<br>also `std::__1::__split_buffer<std::__1::__state<char>*, std::__1::allocator<std::__1::__state<char>*>>::push_front(std::__1::__state<char>* const&)`<br>also `std::__1::__split_buffer<std::__1::__state<char>*, std::__1::allocator<std::__1::__state<char>*>>::push_front(std::__1::__state<char>*&&)` | — | 1. `std::__1::__state<char>* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab2e38` | 296 | library | hidden | `std::__1::__deque_base<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab2f60` | 824 | library | hidden | `std::__1::deque<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::__add_front_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3298` | 72 | library | hidden | `std::__1::__deque_base<std::__1::__state<char>, std::__1::allocator<std::__1::__state<char>>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab32e0` | 380 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::sub_match<char const*>*>::value && is_constructible<std::__1::sub_match<char const*>, std::__1::iterator_traits<std::__1::sub_match<char const*>*>::reference>::value, void>::type std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::assign<std::__1::sub_match<char const*>*>(std::__1::sub_match<char const*>*, std::__1::sub_match<char const*>*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::sub_match<char const*>*>::value && is_constructible<std::__1::sub_match<char const*>, std::__1::iterator_traits<std::__1::sub_match<char const*>*>::reference>::value, void>::type` | 1. `std::__1::sub_match<char const*>*`<br>2. `std::__1::sub_match<char const*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab345c` | 296 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::pair<unsigned long, char const*>*>::value && is_constructible<std::__1::pair<unsigned long, char const*>, std::__1::iterator_traits<std::__1::pair<unsigned long, char const*>*>::reference>::value, void>::type std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>>::assign<std::__1::pair<unsigned long, char const*>*>(std::__1::pair<unsigned long, char const*>*, std::__1::pair<unsigned long, char const*>*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::pair<unsigned long, char const*>*>::value && is_constructible<std::__1::pair<unsigned long, char const*>, std::__1::iterator_traits<std::__1::pair<unsigned long, char const*>*>::reference>::value, void>::type` | 1. `std::__1::pair<unsigned long, char const*>*`<br>2. `std::__1::pair<unsigned long, char const*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3584` | 60 | library | hidden | `std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab35c0` | 388 | library | hidden | `std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3744` | 128 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::vector(unsigned long, int const&)` | — | 1. `unsigned long`<br>2. `int const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab37c4` | 124 | library | hidden | `std::__1::regex_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::operator==(std::__1::regex_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>> const&) const` | — | 1. `std::__1::regex_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3840` | 256 | library | file-local | `bool std::__1::operator==<std::__1::__wrap_iter<char const*>>(std::__1::sub_match<std::__1::__wrap_iter<char const*>> const&, std::__1::sub_match<std::__1::__wrap_iter<char const*>> const&)` | `bool` | 1. `std::__1::sub_match<std::__1::__wrap_iter<char const*>> const&`<br>2. `std::__1::sub_match<std::__1::__wrap_iter<char const*>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3940` | 164 | library | file-local | `std::__1::sub_match<std::__1::__wrap_iter<char const*>>::str() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab39e4` | 516 | library | hidden | `std::__1::regex_token_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::operator++()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3be8` | 244 | library | hidden | `std::__1::regex_token_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::operator==(std::__1::regex_token_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>> const&) const` | — | 1. `std::__1::regex_token_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3cdc` | 188 | library | hidden | `std::__1::vector<FinString, std::__1::allocator<FinString>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinString, std::__1::allocator<FinString>&>&)` | — | 1. `std::__1::__split_buffer<FinString, std::__1::allocator<FinString>&>&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3d98` | 316 | library | hidden | `std::__1::regex_iterator<std::__1::__wrap_iter<char const*>, char, std::__1::regex_traits<char>>::operator++()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3ed4` | 172 | library | hidden | `std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>::vector(std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>> const&)` | — | 1. `std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab3f80` | 144 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinUString, std::__1::allocator<FinUString>&>&)` | — | 1. `std::__1::__split_buffer<FinUString, std::__1::allocator<FinUString>&>&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab4010` | 160 | library | hidden | `std::__1::basic_string<char32_t, std::__1::char_traits<char32_t>, std::__1::allocator<char32_t>>::push_back(char32_t)` | — | 1. `char32_t` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab40b0` | 316 | library | hidden | `std::__1::basic_string<char32_t, std::__1::char_traits<char32_t>, std::__1::allocator<char32_t>>::__grow_by(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `unsigned long`<br>4. `unsigned long`<br>5. `unsigned long`<br>6. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab41ec` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab4288` | 8 | method | hidden | `fcdlg::RecipientEmailPropertyPageLayout::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4290` | 260 | method | hidden | `fcdlg::RecipientEmailPropertyPageLayout::OnNextClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4394` | 184 | method | hidden | `fcdlg::RecipientEmailPropertyPageLayout::ParseEmails()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab444c` | 532 | method | hidden | `fcdlg::RecipientEmailPropertyPageLayout::ValidateEmail(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4660` | 48 | method | hidden | `fcdlg::RecipientEmailPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4690` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab46c4` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FinUString*>::value && is_constructible<FinUString, std::__1::iterator_traits<FinUString*>::reference>::value, void>::type std::__1::vector<FinUString, std::__1::allocator<FinUString>>::assign<FinUString*>(FinUString*, FinUString*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FinUString*>::value && is_constructible<FinUString, std::__1::iterator_traits<FinUString*>::reference>::value, void>::type` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab4864` | 108 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab48d0` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)17>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `17>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab491c` | 576 | library | hidden | `bool std::__1::regex_match<std::__1::__wrap_iter<char const*>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>, char, std::__1::regex_traits<char>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::match_results<std::__1::__wrap_iter<char const*>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>&, std::__1::basic_regex<char, std::__1::regex_traits<char>> const&, std::__1::regex_constants::match_flag_type)` | `bool` | 1. `std::__1::__wrap_iter<char const*>`<br>2. `std::__1::__wrap_iter<char const*>`<br>3. `std::__1::match_results<std::__1::__wrap_iter<char const*>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>&`<br>4. `std::__1::basic_regex<char, std::__1::regex_traits<char>> const&`<br>5. `std::__1::regex_constants::match_flag_type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab4b5c` | 148 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4bf0` | 232 | namespace function | hidden | `edlg::MeasExprAssignDialog(EWND, short, short, MeasExprAssign&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short`<br>4. `MeasExprAssign&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4cd8` | 2,064 | namespace function | file-local | `edlg::MeasExprAsgnBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab54e8` | 32 | method | hidden | `edlg::MeasureExpressionAssignmentStuff::SetPlayLayerPopupValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5508` | 184 | method | hidden | `edlg::MeasureExpressionAssignmentStuff::GetPlayLayerPopupValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab55c0` | 104 | method | hidden | `edlg::MeasureExpressionAssignmentStuff::GetScorePartsPopupValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5628` | 156 | method | hidden | `edlg::MeasureExpressionAssignmentStuff::GetHorzEDUs() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab56c4` | 144 | method | hidden | `edlg::MeasureExpressionAssignmentStuff::SetHorzEDUValue(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5754` | 88 | constructor | hidden | `fcdlg::RehearsalMarkSetDialog::RehearsalMarkSetDialog(unsigned short, unsigned short, EWND)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short`<br>3. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab57ac` | 4 | method | hidden | `fcdlg::RehearsalMarkSetDialog::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab57b0` | 60 | method | hidden | `fcdlg::RehearsalMarkSetDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab57ec` | 224 | method | hidden | `fcdlg::RehearsalMarkSetDialog::OnChangeStartMark()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab58cc` | 108 | method | hidden | `fcdlg::RehearsalMarkSetDialog::OnClickRB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5938` | 348 | method | hidden | `fcdlg::RehearsalMarkSetDialog::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5a94` | 184 | method | hidden | `fcdlg::RehearsalMarkSetDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5b4c` | 248 | method | hidden | `fcdlg::RehearsalMarkSetDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5c44` | 596 | static initializer | file-local | `__GLOBAL__sub_I_DYEXPASG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:621` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24ed8` | 64 | cold clone | file-local | `FinString::SplitRex(FinString const&) const (.cold.1)`<br>part of `0x100aa44fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100aa44fc; range-inference:621` |
| `0x100b24f18` | 56 | cold clone | file-local | `FinUString_to_SymbolEncodedFinUString(FinUString const&) (.cold.1)`<br>part of `0x100aaa080` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100aaa080; range-inference:621` |
| `0x100b24f50` | 64 | cold clone | file-local | `fcdlg::RecipientEmailPropertyPageLayout::ValidateEmail(FinUString const&) (.cold.1)`<br>part of `0x100ab444c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ab444c; range-inference:621` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a8a5` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinString` | most functions of `FinString` are here |  | `9FinString` |
| `0x10287a8b0` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinUString` | most functions of `FinUString` are here |  | `10FinUString` |
| `0x10287a8bd` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__node<char>` | most functions of `std::__1::__node<char>` are here |  | `NSt3__16__nodeIcEE` |
| `0x10287a8d0` | 82 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>::__get_deleter`) | `NSt3__110shared_ptrINS_13__empty_stateIcEEE27__shared_ptr_de` |
| `0x10287a922` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__owns_one_state<char>` | most functions of `std::__1::__owns_one_state<char>` are here |  | `NSt3__116__owns_one_stateIcEE` |
| `0x10287a940` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__has_one_state<char>` | lies between data placed in this file |  | `NSt3__115__has_one_stateIcEE` |
| `0x10287a95d` | 53 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__match_char_icase<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>` are here |  | `NSt3__118__match_char_icaseIcNS_12regex_traitsIcEEEE` |
| `0x10287a992` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__match_char<char>` | most functions of `std::__1::__match_char<char>` are here |  | `NSt3__112__match_charIcEE` |
| `0x10287a9ac` | 51 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>` are here |  | `NSt3__116__back_ref_icaseIcNS_12regex_traitsIcEEEE` |
| `0x10287a9df` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__back_ref<char>` | most functions of `std::__1::__back_ref<char>` are here |  | `NSt3__110__back_refIcEE` |
| `0x10287a9f7` | 55 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__bracket_expression<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>` are here |  | `NSt3__120__bracket_expressionIcNS_12regex_traitsIcEEEE` |
| `0x10287aa2e` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__owns_two_states<char>` | most functions of `std::__1::__owns_two_states<char>` are here |  | `NSt3__117__owns_two_statesIcEE` |
| `0x10287aa4d` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__alternate<char>` | most functions of `std::__1::__alternate<char>` are here |  | `NSt3__111__alternateIcEE` |
| `0x10287aa66` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__match_any<char>` | most functions of `std::__1::__match_any<char>` are here |  | `NSt3__111__match_anyIcEE` |
| `0x10287aa90` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::RecipientEmailPropertyPageLayout` | most functions of `fcdlg::RecipientEmailPropertyPageLayout` are here |  | `N5fcdlg32RecipientEmailPropertyPageLayoutE` |
| `0x10287aad2` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::RehearsalMarkSetDialog` | most functions of `fcdlg::RehearsalMarkSetDialog` are here |  | `N5fcdlg22RehearsalMarkSetDialogE` |
| `0x102912298` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinString` | used by code in this file only | 33 functions (`FinString::FinString`, `FinString::FinString`, …) | 1 group, 2 slots; see Classes |
| `0x1029122b8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinUString` | used by code in this file only | 32 functions (`FinUString::~FinUString`, `FinString::FinString`, …) | 1 group, 2 slots; see Classes |
| `0x1029122d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinString` | most functions of `FinString` are here |  | no base |
| `0x1029122e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinUString` | most functions of `FinUString` are here |  | no base |
| `0x1029122f8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__end_state<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 2 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<char const*>`) | 1 group, 4 slots; see Classes |
| `0x102912328` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__node<char>` | most functions of `std::__1::__node<char>` are here |  | no base |
| `0x102912338` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__end_state<char>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__end_state<char>` are here”, pointed to range 72) |  | single base: `std::__1::__node<char>` (public) |
| `0x102912350` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>` | virtual functions of `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>` are in this file | 2 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<char const*>`) | 1 group, 5 slots; see Classes |
| `0x102912388` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029123a0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__empty_state<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 10 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ecma_exp<std::__1::__wrap_iter<char const*>>`, …) | 1 group, 4 slots; see Classes |
| `0x1029123d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__has_one_state<char>` | lies between data placed in this file |  | single base: `std::__1::__node<char>` (public) |
| `0x1029123e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__owns_one_state<char>` | most functions of `std::__1::__owns_one_state<char>` are here |  | single base: `std::__1::__has_one_state<char>` (public) |
| `0x102912400` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__empty_state<char>` | most functions of `std::__1::__empty_state<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912418` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__owns_one_state<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec(std::__1::__state<char>&) const` | 23 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<char const*>`, …) | 1 group, 4 slots; see Classes |
| `0x102912448` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__l_anchor_multiline<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 6 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_basic_reg_exp<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_assertion<std::__1::__wrap_iter<char const*>>`, …) | 1 group, 4 slots; see Classes |
| `0x102912478` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__l_anchor_multiline<char>` | most functions of `std::__1::__l_anchor_multiline<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912490` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__r_anchor_multiline<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 6 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_basic_reg_exp<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_assertion<std::__1::__wrap_iter<char const*>>`, …) | 1 group, 4 slots; see Classes |
| `0x1029124c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__r_anchor_multiline<char>` | most functions of `std::__1::__r_anchor_multiline<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029124d8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__word_boundary<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_word_boundary`, `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::~__word_boundary`, …) | 1 group, 4 slots; see Classes |
| `0x102912508` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__word_boundary<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__word_boundary<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912520` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__lookahead<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_lookahead`, `std::__1::__lookahead<char, std::__1::regex_traits<char>>::~__lookahead`, …) | 1 group, 4 slots; see Classes |
| `0x102912550` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__lookahead<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__lookahead<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912568` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__match_any_but_newline<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 2 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_atom<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_atom<char const*>`) | 1 group, 4 slots; see Classes |
| `0x102912598` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__match_any_but_newline<char>` | most functions of `std::__1::__match_any_but_newline<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029125b0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__match_char_icase<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_char`, `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::~__match_char_icase`, …) | 1 group, 4 slots; see Classes |
| `0x1029125e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__match_char_icase<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029125f8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__match_char_collate<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_char`, `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::~__match_char_collate`, …) | 1 group, 4 slots; see Classes |
| `0x102912628` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__match_char_collate<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912640` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__match_char<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_char`) | 1 group, 4 slots; see Classes |
| `0x102912670` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__match_char<char>` | most functions of `std::__1::__match_char<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912688` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_back_ref`, `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::~__back_ref_icase`, …) | 1 group, 4 slots; see Classes |
| `0x1029126b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029126d0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_back_ref`, `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::~__back_ref_collate`, …) | 1 group, 4 slots; see Classes |
| `0x102912700` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912718` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__back_ref<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_back_ref`) | 1 group, 4 slots; see Classes |
| `0x102912748` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__back_ref<char>` | most functions of `std::__1::__back_ref<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912760` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__bracket_expression<char, std::__1::regex_traits<char>>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__start_matching_list`, `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::~__bracket_expression`, …) | 1 group, 4 slots; see Classes |
| `0x102912790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__bracket_expression<char, std::__1::regex_traits<char>>` | most functions of `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029127a8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__begin_marked_subexpression<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_begin_marked_subexpression`) | 1 group, 4 slots; see Classes |
| `0x1029127d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__begin_marked_subexpression<char>` | most functions of `std::__1::__begin_marked_subexpression<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029127f0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__end_marked_subexpression<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_end_marked_subexpression`) | 1 group, 4 slots; see Classes |
| `0x102912820` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__end_marked_subexpression<char>` | most functions of `std::__1::__end_marked_subexpression<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912838` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__loop<char>` | used by code in this file only | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_loop`) | 1 group, 4 slots; see Classes |
| `0x102912868` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__owns_two_states<char>` | most functions of `std::__1::__owns_two_states<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x102912880` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__loop<char>` | most functions of `std::__1::__loop<char>` are here |  | single base: `std::__1::__owns_two_states<char>` (public) |
| `0x102912898` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__owns_two_states<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec(std::__1::__state<char>&) const` | 3 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_loop`, `std::__1::__alternate<char>::~__alternate`, …) | 1 group, 4 slots; see Classes |
| `0x1029128c8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__repeat_one_loop<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_loop`) | 1 group, 4 slots; see Classes |
| `0x1029128f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__repeat_one_loop<char>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__repeat_one_loop<char>` are here”, pointed to range 72) |  | single base: `std::__1::__has_one_state<char>` (public) |
| `0x102912910` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__alternate<char>` | used by code in this file only | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_alternation`) | 1 group, 4 slots; see Classes |
| `0x102912940` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__alternate<char>` | most functions of `std::__1::__alternate<char>` are here |  | single base: `std::__1::__owns_two_states<char>` (public) |
| `0x102912958` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__empty_non_own_state<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 1 function (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__push_alternation`) | 1 group, 4 slots; see Classes |
| `0x102912988` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__empty_non_own_state<char>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__empty_non_own_state<char>` are here”, pointed to range 72) |  | single base: `std::__1::__has_one_state<char>` (public) |
| `0x1029129a0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__match_any<char>` | holds a pointer to file-local `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | 4 functions (`std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_one_char_or_coll_elem_RE<std::__1::__wrap_iter<char const*>>`, `std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_one_char_or_coll_elem_ERE<std::__1::__wrap_iter<char const*>>`, …) | 1 group, 4 slots; see Classes |
| `0x1029129d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__match_any<char>` | most functions of `std::__1::__match_any<char>` are here |  | single base: `std::__1::__owns_one_state<char>` (public) |
| `0x1029129e8` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RecipientEmailPropertyPageLayout` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`) | 1 group, 84 slots; see Classes |
| `0x102912c98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::RecipientEmailPropertyPageLayout` | most functions of `fcdlg::RecipientEmailPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x102912cb0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RehearsalMarkSetDialog` | used by code in this file only | 1 function (`fcdlg::RehearsalMarkSetDialog::RehearsalMarkSetDialog`) | 1 group, 75 slots; see Classes |
| `0x102912f18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::RehearsalMarkSetDialog` | most functions of `fcdlg::RehearsalMarkSetDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x10295b788` | ≤ 8 | `__DATA,__data` | global | hidden | `_gGetApplicationTextEncodingProcPtr` | used by code in this file only | 2 functions (`FinUString::FinUString`, `FinUString::FinUString`): read 8 at +0x0 | 1 pointer: +0x0 external `_GetApplicationTextEncoding` |
| `0x10295b790` | ≤ 2 | `__DATA,__data` | function-local static | hidden | `FinString::operator[](int) const::dummy` | lies between data placed in this file | 8 functions (`match_string`, `freg::AuthCodeGenerator::StringToInt`, …): read 1 at +0x0 |  |
| `0x10295b792` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::gHorzUnitsItem` | used only by code in this file | 1 function (`edlg::MeasExprAsgnBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b9cfb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cfc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cfd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cfe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d0a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d0b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d0c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d0d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d0e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d0f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9d100` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYEXPASG.CPP`) | zero-filled |
| `0x102bc7f20` | ≤ 2 | `__DATA,__common` | static member | hidden | `FinString::s_emptyStringChar` | most functions of `FinString` are here | 722 functions (`+[NSString(FCExtensions) stringWithFinString:]`, `fcdlg::PDFPromptPropertyPageLayout::OnTermsClicked`, …): read 2 at +0x0; read 16 at +0x0; read 1 at +0x1 | zero-filled |
| `0x102bc7f22` | ≤ 6 | `__DATA,__common` | static member | hidden | `FinUString::s_emptyStringChar` | used by code in this file only | 77 functions (`compare`, `FinUString::c_str`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinString`

Vtable `0x102912298`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinString::~FinString()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `FinString::~FinString()` | [621](621-DYEXPASG.CPP.md) |

</details>
### `FinUString`

Vtable `0x1029122b8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinUString::~FinUString()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `FinUString::~FinUString()` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__end_state<char>`

Vtable `0x1029122f8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__node<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__end_state<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>`

Vtable `0x102912350`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>::__get_deleter(std::type_info const&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__empty_state<char>`

Vtable `0x1029123a0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__empty_non_own_state<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__owns_one_state<char>`

Vtable `0x102912418`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__has_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__node<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__l_anchor_multiline<char>`

Vtable `0x102912448`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__l_anchor_multiline<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__r_anchor_multiline<char>`

Vtable `0x102912490`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__r_anchor_multiline<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__word_boundary<char, std::__1::regex_traits<char>>`

Vtable `0x1029124d8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::~__word_boundary()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::~__word_boundary()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__word_boundary<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__lookahead<char, std::__1::regex_traits<char>>`

Vtable `0x102912520`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__lookahead<char, std::__1::regex_traits<char>>::~__lookahead()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__lookahead<char, std::__1::regex_traits<char>>::~__lookahead()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__lookahead<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__match_any_but_newline<char>`

Vtable `0x102912568`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | external `__ZNKSt3__123__match_any_but_newlineIcE6__execERNS_7__stateIcEE` |  |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>`

Vtable `0x1029125b0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::~__match_char_icase()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::~__match_char_icase()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__match_char_icase<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>`

Vtable `0x1029125f8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::~__match_char_collate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::~__match_char_collate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__match_char_collate<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__match_char<char>`

Vtable `0x102912640`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__match_char<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>`

Vtable `0x102912688`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::~__back_ref_icase()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::~__back_ref_icase()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__back_ref_icase<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>`

Vtable `0x1029126d0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::~__back_ref_collate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::~__back_ref_collate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__back_ref_collate<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__back_ref<char>`

Vtable `0x102912718`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__back_ref<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>`

Vtable `0x102912760`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::~__bracket_expression()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::~__bracket_expression()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__begin_marked_subexpression<char>`

Vtable `0x1029127a8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__begin_marked_subexpression<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__end_marked_subexpression<char>`

Vtable `0x1029127f0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__end_marked_subexpression<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__loop<char>`

Vtable `0x102912838`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_two_states<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__alternate<char>::~__alternate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__alternate<char>::~__alternate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__loop<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__loop<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__owns_two_states<char>`

Vtable `0x102912898`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__alternate<char>::~__alternate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__alternate<char>::~__alternate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__node<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__repeat_one_loop<char>`

Vtable `0x1029128c8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__has_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__repeat_one_loop<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__alternate<char>`

Vtable `0x102912910`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_two_states<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__alternate<char>::~__alternate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__alternate<char>::~__alternate()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__alternate<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__alternate<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__empty_non_own_state<char>`

Vtable `0x102912958`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__has_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__empty_non_own_state<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `std::__1::__match_any<char>`

Vtable `0x1029129a0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `std::__1::__owns_one_state<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 1 | function `std::__1::__back_ref<char>::~__back_ref()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 2 | function `std::__1::__match_any<char>::__exec(std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 3 | function `std::__1::__node<char>::__exec_split(bool, std::__1::__state<char>&) const` | [621](621-DYEXPASG.CPP.md) |

</details>
### `fcdlg::RecipientEmailPropertyPageLayout`

Vtable `0x1029129e8`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPropertyPageLayout` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::RecipientEmailPropertyPageLayout::OnInitDialog()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::RecipientEmailPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `fcdlg::RehearsalMarkSetDialog`

Vtable `0x102912cb0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::RehearsalMarkSetDialog::OnOK()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::RehearsalMarkSetDialog::OnInitDialog()` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::RehearsalMarkSetDialog::OnWM_COMMAND(int, int, long, long)` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::RehearsalMarkSetDialog::OnMSG(unsigned int, long, long)` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 11 | function `fcdlg::RehearsalMarkSetDialog::DoDataExchange(void*)` | [621](621-DYEXPASG.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
