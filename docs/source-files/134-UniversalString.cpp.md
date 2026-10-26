# UniversalString.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 134 of 635 · previous: [AudioPlayDataMarkup.cpp](133-AudioPlayDataMarkup.cpp.md) · next: [JuceAudioRecordingMech.cpp](135-JuceAudioRecordingMech.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100257514` |
| End (exclusive) | `0x10025e0a0` |
| Bytes | 27,532 |
| Functions | 118 (118 names) |
| Static initializer | `__GLOBAL__sub_I_UniversalString.cpp` at `0x10025e064`, 60 bytes |
| Types | static initializer 1, constructor 15, destructor 5, method 68, operator 22, C++ function 2, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 118 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 113, file-local 5 |
| Main owners | `UniversalString` 80, `StringStyle` 21, `CSmartFindCommand` 9, (unqualified) 3, `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 118, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 128 exact, plus at most 32 more |
| Exception tables | 36 (1,156 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100257514` | 44 | constructor | hidden | `CSmartFindCommand::CSmartFindCommand()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257540` | 472 | method | hidden | `CSmartFindCommand::MenuSetSmartFindRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257718` | 296 | method | hidden | `CSmartFindCommand::SetSmartFindRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257840` | 112 | method | hidden | `CSmartFindCommand::MenuDeselectSmartFindRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002578b0` | 100 | method | hidden | `CSmartFindCommand::IsSmartFindRegionSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257914` | 44 | method | hidden | `CSmartFindCommand::CanSetSmartFindRegion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257940` | 100 | method | hidden | `CSmartFindCommand::OneStaffSelected() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002579a4` | 728 | method | hidden | `CSmartFindCommand::ApplySmartFind()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257c7c` | 60 | method | hidden | `CSmartFindCommand::DeselectSourceRegionIfShortened(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257cb8` | 60 | constructor | hidden | `StringStyle::StringStyle()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257cf4` | 60 | destructor | hidden | `StringStyle::~StringStyle()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257d30` | 60 | destructor | hidden | `StringStyle::~StringStyle()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257d6c` | 72 | method | hidden | `StringStyle::IsNeutral() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257db4` | 124 | constructor | hidden | `StringStyle::StringStyle(StringStyle const&)` | none (constructor) | 1. `StringStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257e30` | 120 | operator | hidden | `StringStyle::operator=(StringStyle const&)` | — | 1. `StringStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ea8` | 8 | method | hidden | `StringStyle::setCharsetAndOS(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257eb0` | 8 | method | hidden | `StringStyle::getFontId() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257eb8` | 8 | method | hidden | `StringStyle::setFontId(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ec0` | 8 | method | hidden | `StringStyle::getSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ec8` | 8 | method | hidden | `StringStyle::setSize(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ed0` | 8 | method | hidden | `StringStyle::getEffects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ed8` | 8 | method | hidden | `StringStyle::setEffects(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ee0` | 8 | method | hidden | `StringStyle::getEffectsMask() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ee8` | 8 | method | hidden | `StringStyle::setEffectsMask(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ef0` | 8 | method | hidden | `StringStyle::getFlag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ef8` | 32 | method | hidden | `StringStyle::setFlagBits(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257f18` | 8 | method | hidden | `StringStyle::getFontName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257f20` | 8 | method | hidden | `StringStyle::setFontName(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257f28` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100257fc4` | 732 | method | hidden | `StringStyle::setStyleAndFont(ENIGMAFONT const&, TEXT_STYLE_MASK const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `TEXT_STYLE_MASK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002582a0` | 4 | constructor | hidden | `UniversalString::UniversalString(FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002582a4` | 208 | method | hidden | `UniversalString::ToUTF8() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258374` | 4 | destructor | hidden | `UniversalString::~UniversalString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258378` | 436 | method | hidden | `StringStyle::getStyleMask() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025852c` | 132 | constructor | hidden | `UniversalString::UniversalString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002585b0` | 4 | constructor | hidden | `UniversalString::UniversalString()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002585b4` | 140 | constructor | hidden | `UniversalString::UniversalString(UniversalString const&)` | none (constructor) | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258640` | 4 | constructor | hidden | `UniversalString::UniversalString(UniversalString const&)` | none (constructor) | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258644` | 160 | constructor | hidden | `UniversalString::UniversalString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002586e4` | 4 | constructor | hidden | `UniversalString::UniversalString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002586e8` | 148 | constructor | hidden | `UniversalString::UniversalString(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025877c` | 92 | method | hidden | `UniversalString::FromUTF8(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002587d8` | 4 | constructor | hidden | `UniversalString::UniversalString(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002587dc` | 152 | constructor | hidden | `UniversalString::UniversalString(unsigned short const*)` | none (constructor) | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258874` | 112 | method | hidden | `UniversalString::FromUTF16(unsigned short const*, long)` | — | 1. `unsigned short const*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002588e4` | 4 | constructor | hidden | `UniversalString::UniversalString(unsigned short const*)` | none (constructor) | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002588e8` | 164 | constructor | hidden | `UniversalString::UniversalString(FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025898c` | 80 | destructor | hidden | `UniversalString::~UniversalString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002589dc` | 20 | destructor | hidden | `UniversalString::~UniversalString()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002589f0` | 144 | operator | hidden | `UniversalString::operator=(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258a80` | 16 | method | hidden | `UniversalString::Size() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258a90` | 80 | operator | hidden | `UniversalString::operator[](long) const` | — | 1. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258ae0` | 96 | method | hidden | `UniversalString::ClearStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258b40` | 36 | operator | hidden | `UniversalString::operator=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258b64` | 100 | method | hidden | `UniversalString::FromCString(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258bc8` | 20 | method | hidden | `UniversalString::SetString(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258bdc` | 112 | method | hidden | `UniversalString::SetStyle(StringStyle const&)` | — | 1. `StringStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258c4c` | 8 | method | hidden | `UniversalString::GetStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258c54` | 8 | method | hidden | `UniversalString::GetStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258c5c` | 200 | method | hidden | `UniversalString::ToCString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258d24` | 132 | method | hidden | `UniversalString::ToDynString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258da8` | 128 | method | hidden | `UniversalString::ToUTF16() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258e28` | 32 | method | hidden | `UniversalString::ReleaseBuffer(unsigned short const*) const` | — | 1. `unsigned short const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258e48` | 104 | method | hidden | `UniversalString::CopyToUTF16Buffer(unsigned short*, long)` | — | 1. `unsigned short*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258eb0` | 88 | method | hidden | `UniversalString::GetFinUString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258f08` | 204 | method | hidden | `UniversalString::ExtractSubstring(long, long) const` | — | 1. `long`<br>2. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258fd4` | 720 | method | hidden | `UniversalString::SearchAndReplace(UniversalString const&, UniversalString const&, unsigned int)` | — | 1. `UniversalString const&`<br>2. `UniversalString const&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002592a4` | 116 | method | hidden | `UniversalString::ReplaceSubstring(UniversalString const&, long, long)` | — | 1. `UniversalString const&`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100259318` | 616 | method | hidden | `UniversalString::Search(UniversalString const&, long, unsigned int) const` | — | 1. `UniversalString const&`<br>2. `long`<br>3. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100259580` | 104 | method | hidden | `UniversalString::Search(char const*, long) const` | — | 1. `char const*`<br>2. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002595e8` | 6,084 | method | hidden | `UniversalString::SearchEnigmaExpressionAndReplace(UniversalString const&, UniversalString const&, int&, unsigned int)` | — | 1. `UniversalString const&`<br>2. `UniversalString const&`<br>3. `int&`<br>4. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025adac` | 584 | method | hidden | `UniversalString::ClearupEnigmaStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025aff4` | 1,164 | method | hidden | `UniversalString::ConvertEFXtoNFX()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025b480` | 1,292 | method | hidden | `UniversalString::GetEnigmaStyle(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025b98c` | 200 | C++ function | file-local | `(anonymous namespace)::AreCaselessEqual(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `anonymous namespace`<br>qualifier `::AreCaselessEqual(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025ba54` | 688 | method | hidden | `UniversalString::CreateEnigmaStyleStringFromStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bd04` | 84 | operator | hidden | `UniversalString::operator+(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bd58` | 52 | operator | hidden | `UniversalString::operator+=(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bd8c` | 396 | method | hidden | `UniversalString::ExtractNextInteger(long) const` | — | 1. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bf18` | 208 | method | hidden | `UniversalString::ExtractStringBeforeComma(UniversalString&, long) const` | — | 1. `UniversalString&`<br>2. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025bfe8` | 96 | operator | hidden | `UniversalString::operator+=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c048` | 96 | operator | hidden | `UniversalString::operator+=(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c0a8` | 180 | operator | hidden | `UniversalString::operator+=(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c15c` | 824 | method | hidden | `UniversalString::ConvertCodeToCaret()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c494` | 60 | operator | hidden | `UniversalString::operator=(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c4d0` | 824 | method | hidden | `UniversalString::ConvertCaretToCode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025c808` | 984 | method | hidden | `UniversalString::ConvertUserCaretToCode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cbe0` | 116 | operator | hidden | `UniversalString::operator==(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cc54` | 544 | method | hidden | `UniversalString::ConvertBmpInsertions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025ce74` | 108 | method | hidden | `UniversalString::IsExtendedASCII() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cee0` | 252 | method | hidden | `UniversalString::MakeRoughForDisplay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cfdc` | 12 | method | hidden | `UniversalString::MakeLowerCase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025cfe8` | 468 | method | hidden | `UniversalString::RemoveAccents()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d1bc` | 152 | method | hidden | `UniversalString::ConvertCRandLFtoSpace()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d254` | 64 | method | hidden | `UniversalString::AppendLine(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d294` | 116 | method | hidden | `UniversalString::AppendLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d308` | 132 | method | hidden | `UniversalString::IsTruncated() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d38c` | 92 | method | hidden | `UniversalString::IsTruncatedBefore() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d3e8` | 280 | method | hidden | `UniversalString::TruncateForDisplay(long, bool)` | — | 1. `long`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d500` | 136 | operator | hidden | `UniversalString::operator+(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d588` | 84 | C++ function | hidden | `operator+(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, UniversalString const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d5dc` | 548 | method | hidden | `UniversalString::GetNextIndexedString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d800` | 428 | method | hidden | `UniversalString::GetExpression(short, unsigned short) const` | — | 1. `short`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025d9ac` | 44 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::resize(unsigned long, unsigned short const&)` | — | 1. `unsigned long`<br>2. `unsigned short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025d9d8` | 52 | operator | hidden | `UniversalString::operator=(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025da0c` | 120 | operator | hidden | `UniversalString::operator=(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025da84` | 52 | operator | hidden | `UniversalString::operator=(DynString const&)` | — | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dab8` | 60 | operator | hidden | `UniversalString::operator=(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025daf4` | 120 | operator | hidden | `UniversalString::operator+=(DynString const&)` | — | 1. `DynString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025db6c` | 56 | operator | hidden | `UniversalString::operator==(UniversalString const&) const` | — | 1. `UniversalString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dba4` | 56 | operator | hidden | `UniversalString::operator!=(UniversalString const&) const` | — | 1. `UniversalString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dbdc` | 44 | operator | hidden | `UniversalString::operator!() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dc08` | 400 | operator | hidden | `UniversalString::operator\|\|(UniversalString const&) const` | — | 1. `UniversalString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025dd98` | 292 | operator | hidden | `UniversalString::operator<(UniversalString const&) const` | — | 1. `UniversalString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x10025debc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025df04` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025df30` | 308 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::__append(unsigned long, unsigned short const&)` | — | 1. `unsigned long`<br>2. `unsigned short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025e064` | 60 | static initializer | file-local | `__GLOBAL__sub_I_UniversalString.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:134` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ba50` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StringStyle` | most functions of `StringStyle` are here |  | `11StringStyle` |
| `0x10285ba5e` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UniversalString` | most functions of `UniversalString` are here |  | `15UniversalString` |
| `0x1028db6b8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StringStyle` | used by code in this file only | 11 functions (`StringStyle::StringStyle`, `StringStyle::~StringStyle`, …) | 1 group, 2 slots; see Classes |
| `0x1028db6d8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UniversalString` | used by code in this file only | 7 functions (`UniversalString::UniversalString`, `UniversalString::UniversalString`, …) | 1 group, 2 slots; see Classes |
| `0x1028db6f8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StringStyle` | most functions of `StringStyle` are here |  | no base |
| `0x1028db708` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UniversalString` | most functions of `UniversalString` are here |  | no base |
| `0x1029e9f50` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UniversalString.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `StringStyle`

Vtable `0x1028db6b8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `StringStyle::~StringStyle()` | [134](134-UniversalString.cpp.md) |
| 0 (0) | 1 | function `StringStyle::~StringStyle()` | [134](134-UniversalString.cpp.md) |

</details>
### `UniversalString`

Vtable `0x1028db6d8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UniversalString::~UniversalString()` | [134](134-UniversalString.cpp.md) |
| 0 (0) | 1 | function `UniversalString::~UniversalString()` | [134](134-UniversalString.cpp.md) |

</details>
