# juce_core.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 550 of 635 · previous: [STBOXES.CPP](549-STBOXES.CPP.md) · next: [TXDESDLG.CPP](551-TXDESDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009018b4` |
| End (exclusive) | `0x10090e2d0` |
| Bytes | 51,740 |
| Functions | 376 (397 names) |
| Static initializer | `__GLOBAL__sub_I_juce_core.mm` at `0x10090e0a4`, 556 bytes |
| Types | static initializer 1, C function 5, library 370 |
| Origins (including cold parts) | [JUCE](../THIRD-PARTY.md#juce) 380 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 364, file-local 12 |
| Main owners | `juce::String` 40, `juce::File` 20, `juce::OutputStream` 20, `juce::InputStream` 18, `juce::CharacterFunctions` 18 |
| Cold parts at the end of the code | 4 (228 bytes) |
| Signatures | parameter types for 371, return types for 26; see [record layouts](record-layouts.md) |
| Data placed here | 107 objects: function-local static 7, guard variable 3, qualified variable 30, typeinfo 23, typeinfo name 23, vtable 21 |
| Data bytes | 4,786 exact, plus at most 22,835 more |
| Exception tables | 82 (2,288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009018b4` | 4 | library | hidden | `juce::this_will_fail_to_link_if_some_of_your_compile_units_are_built_in_release_mode::this_will_fail_to_link_if_some_of_your_compile_units_are_built_in_release_mode()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009018b8` | 16 | library | hidden | `juce::AbstractFifo::AbstractFifo(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009018c8` | 4 | library | hidden | `juce::AbstractFifo::~AbstractFifo()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009018cc` | 8 | library | hidden | `juce::AbstractFifo::getTotalSize() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009018d4` | 132 | library | hidden | `juce::AbstractFifo::prepareToWrite(int, int&, int&, int&, int&) const` | — | 1. `int`<br>2. `int&`<br>3. `int&`<br>4. `int&`<br>5. `int&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901958` | 60 | library | hidden | `juce::AbstractFifo::finishedWrite(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901994` | 128 | library | hidden | `juce::AbstractFifo::prepareToRead(int, int&, int&, int&, int&) const` | — | 1. `int`<br>2. `int&`<br>3. `int&`<br>4. `int&`<br>5. `int&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901a14` | 60 | library | hidden | `juce::AbstractFifo::finishedRead(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901a50` | 112 | library | hidden | `juce::String::startsWith(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901ac0` | 8 | library | hidden | `juce::StringRef::StringRef(char const*)` | — | 1. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901ac8` | 8 | library | hidden | `juce::MemoryBlock::MemoryBlock()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901ad0` | 12 | library | hidden | `juce::StringRef::StringRef(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901adc` | 168 | library | hidden | `juce::String::substring(int) const` | — | 1. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901b84` | 52 | library | hidden | `juce::var::~var()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901bb8` | 72 | library | hidden | `juce::Identifier::~Identifier()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901c00` | 72 | library | hidden | `juce::String::~String()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901c48` | 40 | library | hidden | `juce::MemoryBlock::~MemoryBlock()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901c70` | 188 | library | hidden | `juce::operator+(char const*, juce::String const&)` | — | 1. `char const*`<br>2. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901d2c` | 344 | library | hidden | `juce::MemoryBlock::toBase64Encoding() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901e84` | 32 | library | hidden | `juce::StringPairArray::StringPairArray(bool)` | — | 1. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901ea4` | 4 | library | hidden | `juce::CriticalSection::CriticalSection()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901ea8` | 52 | library | hidden | `juce::StringPairArray::operator=(juce::StringPairArray const&)` | — | 1. `juce::StringPairArray const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901edc` | 40 | library | hidden | `juce::CriticalSection::~CriticalSection()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901f04` | 40 | library | hidden | `juce::StringPairArray::~StringPairArray()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901f2c` | 184 | library | hidden | `juce::StringArray::indexOf(juce::StringRef, bool, int) const` | — | 1. `juce::StringRef`<br>2. `bool`<br>3. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100901fe4` | 36 | library | hidden | `juce::StringArray::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902008` | 40 | library | hidden | `juce::String::String(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902030` | 8 | library | hidden | `juce::String::getIntValue() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902038` | 16 | library | hidden | `juce::String::String()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902048` | 132 | library | hidden | `juce::StringPairArray::set(juce::String const&, juce::String const&)` | — | 1. `juce::String const&`<br>2. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009020cc` | 52 | library | hidden | `juce::StringArray::contains(juce::StringRef, bool) const` | — | 1. `juce::StringRef`<br>2. `bool`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902100` | 132 | library | hidden | `juce::var::var(juce::Array<juce::var, juce::DummyCriticalSection, 0> const&)` | — | 1. `juce::Array<juce::var, juce::DummyCriticalSection, 0> const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902184` | 56 | library | hidden | `juce::String::String(char const*)` | — | 1. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009021bc` | 68 | library | hidden | `juce::var::getDynamicObject() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902200` | 52 | library | hidden | `juce::operator==(juce::String const&, char const*)` | — | 1. `juce::String const&`<br>2. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902234` | 112 | library | hidden | `juce::Array<juce::var, juce::DummyCriticalSection, 0>::~Array()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009022a4` | 152 | library | hidden | `juce::MemoryOutputStream::writeFromInputStream(juce::InputStream&, long long)` | — | 1. `juce::InputStream&`<br>2. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090233c` | 4 | library | hidden | `juce::MemoryOutputStream::~MemoryOutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902340` | 156 | library | hidden | `juce::MemoryBlock::setSize(unsigned long, bool)` | — | 1. `unsigned long`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009023dc` | 132 | library | hidden | `juce::Array<juce::var, juce::DummyCriticalSection, 0>::add(juce::var&&)` | — | 1. `juce::var&&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902460` | 404 | library | hidden | `juce::DirectoryIterator::DirectoryIterator(juce::File const&, bool, juce::String const&, int)` | — | 1. `juce::File const&`<br>2. `bool`<br>3. `juce::String const&`<br>4. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009025f4` | 136 | library | hidden | `juce::DirectoryIterator::parseWildcards(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090267c` | 220 | library | hidden | `juce::File::addTrailingSeparator(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902758` | 4 | library | hidden | `juce::StringArray::~StringArray()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090275c` | 152 | library | hidden | `juce::DirectoryIterator::~DirectoryIterator()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009027f4` | 72 | library | hidden | `juce::File::~File()`<br>also `juce::Result::~Result()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090283c` | 16 | library | hidden | `juce::StringArray::StringArray()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090284c` | 320 | library | hidden | `juce::StringArray::addTokens(juce::StringRef, juce::StringRef, juce::StringRef)` | — | 1. `juce::StringRef`<br>2. `juce::StringRef`<br>3. `juce::StringRef` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090298c` | 164 | library | hidden | `juce::StringArray::trim()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902a30` | 312 | library | hidden | `juce::StringArray::removeEmptyStrings(bool)` | — | 1. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902b68` | 160 | library | hidden | `juce::DirectoryIterator::fileMatches(juce::StringArray const&, juce::String const&)` | — | 1. `juce::StringArray const&`<br>2. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100902c08` | 1,300 | library | hidden | `juce::DirectoryIterator::next(bool*, bool*, long long*, juce::Time*, juce::Time*, bool*)` | — | 1. `bool*`<br>2. `bool*`<br>3. `long long*`<br>4. `juce::Time*`<br>5. `juce::Time*`<br>6. `bool*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090311c` | 60 | library | hidden | `juce::ScopedPointer<juce::DirectoryIterator>::operator=(juce::DirectoryIterator*)` | — | 1. `juce::DirectoryIterator*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100903158` | 108 | library | hidden | `juce::String::containsOnly(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009031c4` | 44 | library | hidden | `juce::File::File(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009031f0` | 1,904 | library | hidden | `juce::File::parseAbsolutePath(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100903960` | 124 | library | hidden | `juce::String::operator=(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009039dc` | 40 | library | hidden | `juce::File::File(juce::File const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100903a04` | 20 | library | hidden | `juce::String::operator=(juce::String&&)` | — | 1. `juce::String&&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100903a18` | 1,816 | library | hidden | `juce::File::getSpecialLocation(juce::File::SpecialLocationType)` | — | 1. `juce::File::SpecialLocationType` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904130` | 272 | library | hidden | `juce::String::upToFirstOccurrenceOf(juce::StringRef, bool, bool) const` | — | 1. `juce::StringRef`<br>2. `bool`<br>3. `bool`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904240` | 12 | library | hidden | `juce::String::toUTF8() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090424c` | 244 | library | hidden | `juce::String::fromFirstOccurrenceOf(juce::StringRef, bool, bool) const` | — | 1. `juce::StringRef`<br>2. `bool`<br>3. `bool`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904340` | 336 | library | hidden | `juce::File::getCurrentWorkingDirectory()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904490` | 868 | library | hidden | `juce::File::getChildFile(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009047f4` | 124 | library | hidden | `juce::String::endsWithChar(wchar_t) const` | — | 1. `wchar_t`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904870` | 104 | library | hidden | `juce::String::dropLastCharacters(int) const` | — | 1. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009048d8` | 144 | library | hidden | `juce::operator+(juce::String, wchar_t)` | — | 1. `juce::String`<br>2. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904968` | 356 | library | hidden | `juce::File::setReadOnly(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904acc` | 72 | library | hidden | `juce::File::isDirectory() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904b14` | 200 | library | hidden | `juce::File::findChildFiles(juce::Array<juce::File, juce::DummyCriticalSection, 0>&, int, bool, juce::String const&) const` | — | 1. `juce::Array<juce::File, juce::DummyCriticalSection, 0>&`<br>2. `int`<br>3. `bool`<br>4. `juce::String const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904bdc` | 124 | library | hidden | `juce::Array<juce::File, juce::DummyCriticalSection, 0>::~Array()`<br>also `juce::Array<juce::String, juce::DummyCriticalSection, 0>::~Array()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904c58` | 176 | library | hidden | `juce::File::deleteFile() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904d08` | 580 | library | hidden | `juce::File::createDirectory() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904f4c` | 128 | library | hidden | `juce::File::getPathUpToLastSlash() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100904fcc` | 112 | library | hidden | `juce::String::lastIndexOfChar(wchar_t) const` | — | 1. `wchar_t`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090503c` | 284 | library | hidden | `juce::String::substring(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905158` | 116 | library | hidden | `juce::File::getFileNameWithoutExtension() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009051cc` | 124 | library | hidden | `juce::CharPointer_UTF8::operator*() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905248` | 60 | library | hidden | `juce::String::String(juce::CharPointer_UTF8)` | — | 1. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905284` | 124 | library | hidden | `juce::operator+(juce::String, char const*)` | — | 1. `juce::String`<br>2. `char const*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905300` | 448 | library | hidden | `juce::File::create() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009054c0` | 172 | library | hidden | `juce::Result::fail(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090556c` | 4 | library | hidden | `juce::FileOutputStream::~FileOutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905570` | 292 | library | hidden | `juce::String::trimCharactersAtEnd(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905694` | 184 | library | hidden | `juce::InputStream::readIntoMemoryBlock(juce::MemoryBlock&, long)` | — | 1. `juce::MemoryBlock&`<br>2. `long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090574c` | 4 | library | hidden | `juce::FileInputStream::~FileInputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905750` | 168 | library | hidden | `juce::InputStream::readEntireStreamAsString()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009057f8` | 136 | library | hidden | `juce::Array<juce::File, juce::DummyCriticalSection, 0>::add(juce::File const&)`<br>also `juce::Array<juce::String, juce::DummyCriticalSection, 0>::add(juce::String const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905880` | 232 | library | hidden | `juce::String::trim() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905968` | 768 | library | hidden | `juce::File::hasFileExtension(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905c68` | 168 | library | hidden | `juce::String::trimEnd() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905d10` | 280 | library | hidden | `juce::String::endsWithIgnoreCase(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905e28` | 104 | library | hidden | `juce::File::createInputStream() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905e90` | 120 | library | hidden | `juce::File::createOutputStream(unsigned long) const` | — | 1. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905f08` | 212 | library | hidden | `juce::FileOutputStream::write(void const*, unsigned long)` | — | 1. `void const*`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100905fdc` | 352 | library | hidden | `juce::OutputStream::writeText(juce::String const&, bool, bool)` | — | 1. `juce::String const&`<br>2. `bool`<br>3. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090613c` | 48 | library | hidden | `juce::FileInputStream::read(void*, int)` | — | 1. `void*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090616c` | 40 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::~Array()`<br>also `juce::HeapBlock<char, false>::~HeapBlock()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906194` | 140 | library | hidden | `juce::CharPointer_UTF8::getAndAdvance()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906220` | 128 | library | hidden | `juce::String::toHexString(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009062a0` | 172 | library | hidden | `juce::FileInputStream::FileInputStream(juce::File const&)` | — | 1. `juce::File const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090634c` | 136 | library | hidden | `juce::FileInputStream::openHandle()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009063d4` | 64 | library | hidden | `juce::FileInputStream::getTotalLength()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906414` | 116 | library | hidden | `juce::FileInputStream::readInternal(void*, unsigned long)` | — | 1. `void*`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906488` | 48 | library | hidden | `juce::FileInputStream::isExhausted()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009064b8` | 8 | library | hidden | `juce::FileInputStream::getPosition()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009064c0` | 96 | library | hidden | `juce::FileInputStream::setPosition(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906520` | 260 | library | hidden | `juce::FileOutputStream::FileOutputStream(juce::File const&, unsigned long)` | — | 1. `juce::File const&`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906624` | 300 | library | hidden | `juce::FileOutputStream::openHandle()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906750` | 84 | library | hidden | `juce::OutputStream::~OutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009067a4` | 252 | library | hidden | `juce::FileOutputStream::~FileOutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009068a0` | 20 | library | hidden | `juce::FileOutputStream::~FileOutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009068b4` | 8 | library | hidden | `juce::FileOutputStream::getPosition()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009068bc` | 120 | library | hidden | `juce::FileOutputStream::setPosition(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906934` | 120 | library | hidden | `juce::FileOutputStream::writeInternal(void const*, unsigned long)` | — | 1. `void const*`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009069ac` | 56 | library | hidden | `juce::FileOutputStream::flush()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009069e4` | 120 | library | hidden | `juce::FileOutputStream::flushInternal()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906a5c` | 192 | library | hidden | `juce::FileOutputStream::writeRepeatedByte(unsigned char, unsigned long)` | — | 1. `unsigned char`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906b1c` | 128 | library | hidden | `juce::OutputStream::writeRepeatedByte(unsigned char, unsigned long)` | — | 1. `unsigned char`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906b9c` | 388 | library | hidden | `juce::StringArray::joinIntoString(juce::StringRef, int, int) const` | — | 1. `juce::StringRef`<br>2. `int`<br>3. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906d20` | 72 | library | hidden | `juce::StringArray::remove(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906d68` | 4 | library | hidden | `juce::Time::~Time()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906d6c` | 52 | library | hidden | `juce::InputStream::readByte()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906da0` | 252 | library | hidden | `juce::OutputStream::writeFromInputStream(juce::InputStream&, long long)` | — | 1. `juce::InputStream&`<br>2. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906e9c` | 64 | library | hidden | `juce::Logger::outputDebugString(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906edc` | 116 | library | hidden | `juce::String::charToString(wchar_t)` | — | 1. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906f50` | 44 | library | hidden | `juce::String::String(unsigned int)` | — | 1. `unsigned int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906f7c` | 80 | library | hidden | `juce::MemoryBlock::MemoryBlock(unsigned long, bool)` | — | 1. `unsigned long`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100906fcc` | 80 | library | hidden | `juce::HeapBlock<char, false>::allocate(unsigned long, bool)` | — | 1. `unsigned long`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090701c` | 20 | library | hidden | `juce::MemoryBlock::ensureSize(unsigned long, bool)` | — | 1. `unsigned long`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907030` | 16 | library | hidden | `juce::MemoryBlock::toString() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907040` | 88 | library | hidden | `juce::String::fromUTF8(char const*, int)` | — | 1. `char const*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907098` | 132 | library | hidden | `juce::MemoryBlock::getBitRange(unsigned long, unsigned long) const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090711c` | 152 | library | hidden | `juce::CharPointer_UTF8::operator+=(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009071b4` | 152 | library | hidden | `juce::CharPointer_UTF8::write(wchar_t)` | — | 1. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090724c` | 68 | library | hidden | `juce::String::String(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | — | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907290` | 4 | library | hidden | `juce::String::String(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907294` | 184 | library | hidden | `juce::InputStream::readString()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090734c` | 36 | library | hidden | `juce::InputStream::readBool()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907370` | 60 | library | hidden | `juce::InputStream::readShort()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009073ac` | 68 | library | hidden | `juce::InputStream::readShortBigEndian()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009073f0` | 56 | library | hidden | `juce::InputStream::readInt()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907428` | 60 | library | hidden | `juce::InputStream::readIntBigEndian()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907464` | 140 | library | hidden | `juce::InputStream::readCompressedInt()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009074f0` | 56 | library | hidden | `juce::InputStream::readInt64()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907528` | 60 | library | hidden | `juce::InputStream::readInt64BigEndian()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907564` | 32 | library | hidden | `juce::InputStream::readFloat()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907584` | 32 | library | hidden | `juce::InputStream::readFloatBigEndian()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009075a4` | 32 | library | hidden | `juce::InputStream::readDouble()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009075c4` | 32 | library | hidden | `juce::InputStream::readDoubleBigEndian()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009075e4` | 280 | library | hidden | `juce::InputStream::readNextLine()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009076fc` | 136 | library | hidden | `juce::MemoryOutputStream::MemoryOutputStream(juce::MemoryBlock&, bool)` | — | 1. `juce::MemoryBlock&`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907784` | 172 | library | hidden | `juce::InputStream::skipNextBytes(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907830` | 200 | library | hidden | `juce::MemoryOutputStream::MemoryOutputStream(unsigned long)` | — | 1. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009078f8` | 172 | library | hidden | `juce::MemoryOutputStream::~MemoryOutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009079a4` | 20 | library | hidden | `juce::MemoryOutputStream::~MemoryOutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009079b8` | 40 | library | hidden | `juce::MemoryOutputStream::flush()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009079e0` | 168 | library | hidden | `juce::MemoryOutputStream::prepareToWrite(unsigned long)` | — | 1. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907a88` | 92 | library | hidden | `juce::MemoryOutputStream::write(void const*, unsigned long)` | — | 1. `void const*`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907ae4` | 92 | library | hidden | `juce::MemoryOutputStream::writeRepeatedByte(unsigned char, unsigned long)` | — | 1. `unsigned char`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907b40` | 32 | library | hidden | `juce::MemoryOutputStream::setPosition(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907b60` | 700 | library | hidden | `juce::String::createStringFromData(void const*, int)` | — | 1. `void const*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907e1c` | 44 | library | hidden | `juce::CharacterFunctions::isUpperCase(wchar_t)` | — | 1. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907e48` | 44 | library | hidden | `juce::CharacterFunctions::isLowerCase(wchar_t)` | — | 1. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907e74` | 40 | library | hidden | `juce::CharacterFunctions::isLetterOrDigit(char)` | — | 1. `char` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907e9c` | 100 | library | hidden | `juce::CharacterFunctions::mulexp10(double, int)` | — | 1. `double`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907f00` | 40 | library | hidden | `juce::ScopedPointer<juce::LocalisedStrings>::~ScopedPointer()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907f28` | 108 | library | hidden | `juce::LocalisedStrings::~LocalisedStrings()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100907f94` | 156 | library | hidden | `juce::StringPairArray::getValue(juce::StringRef, juce::String const&) const` | — | 1. `juce::StringRef`<br>2. `juce::String const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908030` | 228 | library | hidden | `juce::StringHolder::makeUniqueWithByteSize(juce::CharPointer_UTF8, unsigned long)` | — | 1. `juce::CharPointer_UTF8`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908114` | 192 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_ASCII>(juce::CharPointer_ASCII)` | `juce::CharPointer_UTF8` | 1. `juce::CharPointer_ASCII` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009081d4` | 212 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF32>(juce::CharPointer_UTF32)` | `juce::CharPointer_UTF8` | 1. `juce::CharPointer_UTF32` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009082a8` | 156 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` | `juce::CharPointer_UTF8` | 1. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908344` | 144 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF16>(juce::CharPointer_UTF16)` | `juce::CharPointer_UTF8` | 1. `juce::CharPointer_UTF16` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009083d4` | 292 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF8>(juce::CharPointer_UTF8, unsigned long)` | `juce::CharPointer_UTF8` | 1. `juce::CharPointer_UTF8`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009084f8` | 124 | library | hidden | `juce::StringHolder::createFromCharPointer(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | — | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908574` | 104 | library | hidden | `juce::StringHolder::createFromFixedLength(char const*, unsigned long)` | — | 1. `char const*`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009085dc` | 240 | library | hidden | `juce::String::String(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009086cc` | 152 | library | file-local | `juce::CharPointer_UTF8 juce::NumberToStringConverters::createFromInteger<unsigned int>(unsigned int)` | `juce::CharPointer_UTF8` | 1. `unsigned int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908764` | 240 | library | hidden | `juce::String::String(short)` | — | 1. `short` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908854` | 4 | library | hidden | `juce::String::String(short)` | — | 1. `short` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908858` | 44 | library | hidden | `juce::String::String(unsigned short)` | — | 1. `unsigned short` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908884` | 240 | library | hidden | `juce::String::String(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908974` | 396 | library | file-local | `juce::NumberToStringConverters::createFromDouble(double, int)` | — | 1. `double`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908b00` | 152 | library | hidden | `juce::String::appendCharPointer(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | — | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908b98` | 240 | library | hidden | `juce::String::operator+=(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908c88` | 116 | library | hidden | `unsigned long juce::CharPointer_UTF8::getBytesRequiredFor<juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` | `unsigned long` | 1. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908cfc` | 200 | library | hidden | `int juce::CharacterFunctions::indexOfIgnoreCase<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908dc4` | 72 | library | hidden | `juce::String::contains(juce::StringRef) const` | — | 1. `juce::StringRef`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908e0c` | 156 | library | hidden | `juce::WildCardMatcher<juce::CharPointer_UTF8>::matches(juce::CharPointer_UTF8, juce::CharPointer_UTF8, bool)` | — | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8`<br>3. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908ea8` | 192 | library | hidden | `juce::StringCreationHelper::write(wchar_t)` | — | 1. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908f68` | 28 | library | hidden | `juce::CharPointer_UTF8::toLowerCase() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100908f84` | 152 | library | file-local | `juce::findTrimmedEnd(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | — | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090901c` | 232 | library | hidden | `juce::CharPointer_UTF8::isValidString(char const*, int)` | — | 1. `char const*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909104` | 168 | library | hidden | `juce::StringEncodingConverter<juce::CharPointer_UTF8, juce::CharPointer_UTF16>::convert(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009091ac` | 76 | library | hidden | `juce::StringCopier<juce::CharPointer_UTF8, juce::CharPointer_UTF8>::copyToBuffer(juce::CharPointer_UTF8, char*, unsigned long)` | — | 1. `juce::CharPointer_UTF8`<br>2. `char*`<br>3. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009091f8` | 40 | library | hidden | `juce::String::getNumBytesAsUTF8() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909220` | 4 | library | hidden | `juce::OutputStream::~OutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909224` | 4 | library | hidden | `juce::OutputStream::~OutputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909228` | 12 | library | hidden | `juce::OutputStream::writeBool(bool)` | — | 1. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909234` | 48 | library | hidden | `juce::OutputStream::writeByte(char)` | — | 1. `char` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909264` | 48 | library | hidden | `juce::OutputStream::writeShort(short)` | — | 1. `short` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909294` | 56 | library | hidden | `juce::OutputStream::writeShortBigEndian(short)` | — | 1. `short` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009092cc` | 48 | library | hidden | `juce::OutputStream::writeInt(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009092fc` | 52 | library | hidden | `juce::OutputStream::writeIntBigEndian(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909330` | 108 | library | hidden | `juce::OutputStream::writeCompressedInt(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090939c` | 48 | library | hidden | `juce::OutputStream::writeInt64(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009093cc` | 52 | library | hidden | `juce::OutputStream::writeInt64BigEndian(long long)` | — | 1. `long long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909400` | 16 | library | hidden | `juce::OutputStream::writeFloat(float)` | — | 1. `float` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909410` | 16 | library | hidden | `juce::OutputStream::writeFloatBigEndian(float)` | — | 1. `float` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909420` | 16 | library | hidden | `juce::OutputStream::writeDouble(double)` | — | 1. `double` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909430` | 16 | library | hidden | `juce::OutputStream::writeDoubleBigEndian(double)` | — | 1. `double` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909440` | 76 | library | hidden | `juce::OutputStream::writeString(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090948c` | 60 | library | hidden | `juce::operator<<(juce::OutputStream&, juce::MemoryBlock const&)` | — | 1. `juce::OutputStream&`<br>2. `juce::MemoryBlock const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009094c8` | 112 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::operator=(juce::Array<juce::String, juce::DummyCriticalSection, 0> const&)` | — | 1. `juce::Array<juce::String, juce::DummyCriticalSection, 0> const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909538` | 4 | library | hidden | `juce::StringArray::add(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090953c` | 120 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::add(juce::String&&)` | — | 1. `juce::String&&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009095b4` | 168 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::set(int, juce::String const&)` | — | 1. `int`<br>2. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090965c` | 148 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::remove(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009096f0` | 252 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::removeRange(int, int)` | — | 1. `int`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009097ec` | 240 | library | hidden | `juce::CharPointer_UTF8 juce::CharacterFunctions::findEndOfToken<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | `juce::CharPointer_UTF8` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8`<br>3. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x1009098dc` | 132 | library | hidden | `juce::StringArray::fromTokens(juce::StringRef, bool)` | — | 1. `juce::StringRef`<br>2. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909960` | 4 | library | hidden | `juce::WaitableEvent::~WaitableEvent()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909964` | 284 | library | hidden | `juce::WaitableEvent::wait(int) const` | — | 1. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909a80` | 76 | library | hidden | `juce::WaitableEvent::signal() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909acc` | 108 | library | hidden | `juce::SpinLock::enter() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909b38` | 144 | library | hidden | `juce::Thread::Thread(juce::String const&, unsigned long)` | — | 1. `juce::String const&`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909bc8` | 164 | library | hidden | `juce::Thread::~Thread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909c6c` | 344 | library | hidden | `juce::Thread::stopThread(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909dc4` | 4 | library | hidden | `juce::Thread::~Thread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909dc8` | 4 | library | hidden | `juce::Thread::~Thread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909dcc` | 204 | library | hidden | `juce::Thread::threadEntryPoint()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909e98` | 324 | library | file-local | `juce::getCurrentThreadHolder()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x100909fdc` | 116 | library | hidden | `juce::Thread::setCurrentThreadName(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a050` | 72 | library | hidden | `juce::ReferenceCountedObjectPtr<juce::CurrentThreadHolder>::~ReferenceCountedObjectPtr()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a098` | 120 | library | hidden | `juce::Thread::startThread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a110` | 184 | library | hidden | `juce::Thread::launchThread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a1c8` | 196 | library | hidden | `juce::Thread::setThreadPriority(void*, int)` | — | 1. `void*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a28c` | 212 | library | hidden | `juce::Thread::waitForThreadToExit(int) const` | — | 1. `int`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a360` | 8 | library | hidden | `juce::Thread::notify() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a368` | 84 | library | hidden | `juce::TimeSliceThread::TimeSliceThread(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a3bc` | 4 | library | hidden | `juce::TimeSliceThread::TimeSliceThread(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a3c0` | 128 | library | hidden | `juce::TimeSliceThread::~TimeSliceThread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a440` | 4 | library | hidden | `juce::TimeSliceThread::~TimeSliceThread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a444` | 20 | library | hidden | `juce::TimeSliceThread::~TimeSliceThread()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a458` | 220 | library | hidden | `juce::TimeSliceThread::addTimeSliceClient(juce::TimeSliceClient*, int)` | — | 1. `juce::TimeSliceClient*`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a534` | 84 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::addIfNotAlreadyThere(juce::TimeSliceClient*)` | — | 1. `juce::TimeSliceClient*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a588` | 252 | library | hidden | `juce::TimeSliceThread::removeTimeSliceClient(juce::TimeSliceClient*)` | — | 1. `juce::TimeSliceClient*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a684` | 128 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::removeFirstMatchingValue(juce::TimeSliceClient*)` | — | 1. `juce::TimeSliceClient*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a704` | 8 | library | hidden | `juce::Time::Time()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a70c` | 720 | library | hidden | `juce::TimeSliceThread::run()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090a9dc` | 2,056 | library | hidden | `double juce::CharacterFunctions::readDoubleValue<juce::CharPointer_UTF8>(juce::CharPointer_UTF8&)` | `double` | 1. `juce::CharPointer_UTF8&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b1e4` | 140 | library | hidden | `juce::CriticalSection::CriticalSection()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b270` | 24 | library | hidden | `juce::CriticalSection::enter() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b288` | 24 | library | hidden | `juce::CriticalSection::exit() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b2a0` | 148 | library | hidden | `juce::WaitableEvent::WaitableEvent(bool)` | — | 1. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b334` | 48 | library | hidden | `juce::WaitableEvent::~WaitableEvent()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b364` | 164 | library | hidden | `juce::Process::setMaxNumberOfFileHandles(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b408` | 136 | library | file-local | `juce::setFileModeFlags(juce::String const&, unsigned short, bool)` | — | 1. `juce::String const&`<br>2. `unsigned short`<br>3. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b490` | 116 | library | file-local | `juce::(anonymous namespace)::getResultForErrno()` | — | 1. `anonymous namespace`<br>qualifier `::getResultForErrno()` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b504` | 156 | library | hidden | `juce::FileInputStream::~FileInputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b5a0` | 20 | library | hidden | `juce::FileInputStream::~FileInputStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b5b4` | 68 | library | hidden | `juce::MemoryMappedFile::~MemoryMappedFile()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b5f8` | 4 | library | hidden | `juce::MemoryMappedFile::~MemoryMappedFile()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b5fc` | 300 | library | hidden | `juce::juce_getExecutableFile()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b728` | 56 | C function | hidden | `_threadEntryProc` | — | — | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b760` | 184 | library | file-local | `juce::FileHelpers::isHiddenFile(juce::String const&)` | — | 1. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b818` | 388 | library | hidden | `juce::String::convertToPrecomposedUnicode() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b99c` | 96 | library | hidden | `juce::DirectoryIterator::NativeIterator::NativeIterator(juce::File const&, juce::String const&)` | — | 1. `juce::File const&`<br>2. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090b9fc` | 48 | library | hidden | `juce::DirectoryIterator::NativeIterator::~NativeIterator()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090ba2c` | 740 | library | hidden | `juce::DirectoryIterator::NativeIterator::Pimpl::next(juce::String&, bool*, bool*, long long*, juce::Time*, juce::Time*, bool*)` | — | 1. `juce::String&`<br>2. `bool*`<br>3. `bool*`<br>4. `long long*`<br>5. `juce::Time*`<br>6. `juce::Time*`<br>7. `bool*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bd10` | 144 | library | hidden | `juce::File::getMacOSType() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bda0` | 84 | library | hidden | `unsigned long juce::CharPointer_UTF16::getBytesRequiredFor<juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` | `unsigned long` | 1. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bdf4` | 48 | library | hidden | `juce::HiResCounterInfo::millisecondsSinceStartup() const` | — | none<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090be24` | 16 | library | hidden | `juce::var::VariantType::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090be34` | 28 | library | hidden | `juce::var::VariantType::clone(juce::var const&) const` | — | 1. `juce::var const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090be50` | 12 | library | hidden | `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion&`<br>2. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090be5c` | 76 | library | hidden | `juce::var::VariantType_Undefined::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const`<br>also `juce::var::VariantType_Void::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bea8` | 20 | library | hidden | `juce::var::VariantType_Method::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const`<br>also `juce::var::VariantType_Object::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const`<br>also `juce::var::VariantType_Void::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bebc` | 44 | library | hidden | `juce::var::VariantType_Undefined::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bee8` | 64 | library | hidden | `juce::var::VariantType_Undefined::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bf28` | 8 | library | hidden | `juce::var::VariantType_Int64::toInt(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Int::toInt(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bf30` | 8 | library | hidden | `juce::var::VariantType_Int::toInt64(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bf38` | 12 | library | hidden | `juce::var::VariantType_Int::toDouble(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bf44` | 12 | library | hidden | `juce::var::VariantType_Int::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bf50` | 16 | library | hidden | `juce::var::VariantType_Int::toBool(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090bf60` | 180 | library | hidden | `juce::var::VariantType_Int::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c014` | 88 | library | hidden | `juce::var::VariantType_Int::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c06c` | 8 | library | hidden | `juce::var::VariantType_Binary::toBinary(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Int64::toInt64(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Object::toObject(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c074` | 12 | library | hidden | `juce::var::VariantType_Int64::toDouble(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c080` | 12 | library | hidden | `juce::var::VariantType_Int64::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c08c` | 16 | library | hidden | `juce::var::VariantType_Int64::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Method::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Object::toBool(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c09c` | 160 | library | hidden | `juce::var::VariantType_Int64::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c13c` | 88 | library | hidden | `juce::var::VariantType_Int64::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c194` | 8 | library | hidden | `juce::var::VariantType_Bool::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Bool::toInt(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Bool::toInt64(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c19c` | 24 | library | hidden | `juce::var::VariantType_Bool::toDouble(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c1b4` | 20 | library | hidden | `juce::var::VariantType_Bool::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c1c8` | 60 | library | hidden | `juce::var::VariantType_Bool::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c204` | 80 | library | hidden | `juce::var::VariantType_Bool::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c254` | 12 | library | hidden | `juce::var::VariantType_Double::toInt(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c260` | 12 | library | hidden | `juce::var::VariantType_Double::toInt64(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c26c` | 8 | library | hidden | `juce::var::VariantType_Double::toDouble(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c274` | 28 | library | hidden | `juce::var::VariantType_Double::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c290` | 16 | library | hidden | `juce::var::VariantType_Double::toBool(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c2a0` | 72 | library | hidden | `juce::var::VariantType_Double::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c2e8` | 88 | library | hidden | `juce::var::VariantType_Double::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c340` | 8 | library | hidden | `juce::var::VariantType_String::toInt(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c348` | 40 | library | hidden | `juce::var::VariantType_String::toInt64(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c370` | 40 | library | hidden | `juce::var::VariantType_String::toDouble(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c398` | 40 | library | hidden | `juce::var::VariantType_String::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c3c0` | 300 | library | hidden | `juce::var::VariantType_String::toBool(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c4ec` | 44 | library | hidden | `juce::var::VariantType_String::cleanUp(juce::var::ValueUnion&) const` | — | 1. `juce::var::ValueUnion&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c518` | 40 | library | hidden | `juce::var::VariantType_String::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion&`<br>2. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c540` | 156 | library | hidden | `juce::var::VariantType_String::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c5dc` | 208 | library | hidden | `juce::var::VariantType_String::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c6ac` | 160 | library | hidden | `juce::var::VariantType_Object::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c74c` | 152 | library | hidden | `juce::var::VariantType_Object::clone(juce::var const&) const` | — | 1. `juce::var const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c7e4` | 44 | library | hidden | `juce::var::VariantType_Object::cleanUp(juce::var::ValueUnion&) const` | — | 1. `juce::var::ValueUnion&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c810` | 28 | library | hidden | `juce::var::VariantType_Object::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion&`<br>2. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c82c` | 60 | library | hidden | `juce::var::VariantType_Object::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c868` | 44 | library | hidden | `juce::var::VariantType_Array::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c894` | 60 | library | hidden | `juce::var::VariantType_Array::toArray(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c8d0` | 268 | library | hidden | `juce::var::VariantType_Array::clone(juce::var const&) const` | — | 1. `juce::var const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090c9dc` | 128 | library | hidden | `juce::var::VariantType_Array::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090ca5c` | 296 | library | hidden | `juce::var::VariantType_Array::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cb84` | 144 | library | hidden | `bool juce::Array<juce::var, juce::DummyCriticalSection, 0>::operator==<juce::Array<juce::var, juce::DummyCriticalSection, 0>>(juce::Array<juce::var, juce::DummyCriticalSection, 0> const&) const` | `bool` | 1. `juce::Array<juce::var, juce::DummyCriticalSection, 0> const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cc14` | 8 | library | hidden | `juce::var::VariantType_Binary::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cc1c` | 56 | library | hidden | `juce::var::VariantType_Binary::cleanUp(juce::var::ValueUnion&) const` | — | 1. `juce::var::ValueUnion&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cc54` | 100 | library | hidden | `juce::var::VariantType_Binary::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion&`<br>2. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090ccb8` | 100 | library | hidden | `juce::var::VariantType_Binary::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cd1c` | 120 | library | hidden | `juce::var::VariantType_Binary::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::OutputStream&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cd94` | 44 | library | hidden | `juce::var::VariantType_Method::toString(juce::var::ValueUnion const&) const` | — | 1. `juce::var::ValueUnion const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cdc0` | 68 | library | hidden | `juce::var::VariantType_Method::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | — | 1. `juce::var::ValueUnion const&`<br>2. `juce::var::ValueUnion const&`<br>3. `juce::var::VariantType const&`<br>qualifier `const` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090ce04` | 68 | library | hidden | `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090ce48` | 52 | library | hidden | `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090ce7c` | 168 | library | hidden | `juce::Array<juce::var, juce::DummyCriticalSection, 0>::Array(juce::Array<juce::var, juce::DummyCriticalSection, 0> const&)` | — | 1. `juce::Array<juce::var, juce::DummyCriticalSection, 0> const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cf24` | 88 | library | hidden | `juce::ArrayAllocationBase<juce::var, juce::DummyCriticalSection>::setAllocatedSize(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cf7c` | 60 | library | hidden | `juce::HeapBlock<juce::File, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<juce::String, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<juce::TimeSliceClient*, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<juce::var, false>::realloc(unsigned long, unsigned long)` | — | 1. `unsigned long`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090cfb8` | 96 | library | hidden | `int juce::CharacterFunctions::indexOfChar<juce::CharPointer_UTF8>(juce::CharPointer_UTF8, wchar_t)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `wchar_t` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d018` | 20 | library | hidden | `juce::CurrentThreadHolder::~CurrentThreadHolder()`<br>also `juce::ReferenceCountedObject::~ReferenceCountedObject()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d02c` | 96 | library | hidden | `void juce::CharacterFunctions::copyWithCharLimit<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8&, juce::CharPointer_UTF8, int)` | `void` | 1. `juce::CharPointer_UTF8&`<br>2. `juce::CharPointer_UTF8`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d08c` | 208 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::writeDouble(double, int)` | — | 1. `double`<br>2. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d15c` | 4 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::~StackArrayStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d160` | 236 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::StackArrayStream(char*)` | — | 1. `char*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d24c` | 20 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::~StackArrayStream()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d260` | 168 | library | hidden | `int juce::CharacterFunctions::compareIgnoreCase<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d308` | 200 | library | hidden | `long long juce::CharacterFunctions::getIntValue<long long, juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` | `long long` | 1. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d3d0` | 144 | library | hidden | `juce::StringCreationHelper::StringCreationHelper(unsigned long)` | — | 1. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d460` | 72 | library | hidden | `juce::MaxNumFileHandlesInitialiser::MaxNumFileHandlesInitialiser()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d4a8` | 252 | library | hidden | `juce::DirectoryIterator::NativeIterator::Pimpl::Pimpl(juce::File const&, juce::String const&)` | — | 1. `juce::File const&`<br>2. `juce::String const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d5a4` | 180 | library | hidden | `juce::HiResCounterInfo::HiResCounterInfo()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d658` | 112 | library | hidden | `int juce::CharacterFunctions::compare<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d6c8` | 28 | library | hidden | `juce::ContainerDeletePolicy<juce::DirectoryIterator>::destroy(juce::DirectoryIterator*)` | — | 1. `juce::DirectoryIterator*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d6e4` | 88 | library | hidden | `juce::ArrayAllocationBase<juce::File, juce::DummyCriticalSection>::setAllocatedSize(int)`<br>also `juce::ArrayAllocationBase<juce::String, juce::DummyCriticalSection>::setAllocatedSize(int)`<br>also `juce::ArrayAllocationBase<juce::TimeSliceClient*, juce::DummyCriticalSection>::setAllocatedSize(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d73c` | 28 | library | hidden | `juce::ContainerDeletePolicy<juce::LocalisedStrings>::destroy(juce::LocalisedStrings*)` | — | 1. `juce::LocalisedStrings*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d758` | 152 | library | hidden | `unsigned long juce::CharPointer_UTF8::getBytesRequiredFor<juce::CharPointer_UTF16>(juce::CharPointer_UTF16)` | `unsigned long` | 1. `juce::CharPointer_UTF16` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d7f0` | 140 | library | hidden | `void juce::CharacterFunctions::copyAll<juce::CharPointer_UTF8, juce::CharPointer_UTF16>(juce::CharPointer_UTF8&, juce::CharPointer_UTF16)` | `void` | 1. `juce::CharPointer_UTF8&`<br>2. `juce::CharPointer_UTF16` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d87c` | 288 | library | hidden | `void juce::String::appendCharPointer<juce::CharPointer_UTF32>(juce::CharPointer_UTF32, unsigned long)` | `void` | 1. `juce::CharPointer_UTF32`<br>2. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090d99c` | 200 | library | hidden | `int juce::CharacterFunctions::indexOf<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090da64` | 148 | library | hidden | `int juce::CharacterFunctions::compareUpTo<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8, int)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090daf8` | 208 | library | hidden | `int juce::CharacterFunctions::compareIgnoreCaseUpTo<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8, int)` | `int` | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8`<br>3. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090dbc8` | 172 | library | hidden | `juce::WildCardMatcher<juce::CharPointer_UTF8>::matchesAnywhere(juce::CharPointer_UTF8, juce::CharPointer_UTF8, bool)` | — | 1. `juce::CharPointer_UTF8`<br>2. `juce::CharPointer_UTF8`<br>3. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090dc74` | 112 | library | hidden | `juce::WildCardMatcher<juce::CharPointer_UTF8>::characterMatches(wchar_t, wchar_t, bool)` | — | 1. `wchar_t`<br>2. `wchar_t`<br>3. `bool` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090dce4` | 144 | library | hidden | `void juce::CharacterFunctions::copyAll<juce::CharPointer_UTF16, juce::CharPointer_UTF8>(juce::CharPointer_UTF16&, juce::CharPointer_UTF8)` | `void` | 1. `juce::CharPointer_UTF16&`<br>2. `juce::CharPointer_UTF8` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090dd74` | 164 | library | hidden | `unsigned long juce::CharacterFunctions::copyWithDestByteLimit<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8&, juce::CharPointer_UTF8, unsigned long)` | `unsigned long` | 1. `juce::CharPointer_UTF8&`<br>2. `juce::CharPointer_UTF8`<br>3. `unsigned long` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090de18` | 156 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::Array(juce::Array<juce::String, juce::DummyCriticalSection, 0> const&)` | — | 1. `juce::Array<juce::String, juce::DummyCriticalSection, 0> const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090deb4` | 140 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::removeInternal(int)` | — | 1. `int` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090df40` | 52 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::minimiseStorageAfterRemoval()`<br>also `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::minimiseStorageAfterRemoval()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090df74` | 108 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::add(juce::TimeSliceClient* const&)` | — | 1. `juce::TimeSliceClient* const&` | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090dfe0` | 140 | library | hidden | `juce::DirectoryIterator::NativeIterator::Pimpl::~Pimpl()` | — | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090e06c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090e078` | 20 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090e08c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090e098` | 12 | C function | file-local | `_OUTLINED_FUNCTION_12` | — | — | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |
| `0x10090e0a4` | 556 | static initializer | file-local | `__GLOBAL__sub_I_juce_core.mm` | `void` | none | [JUCE](../THIRD-PARTY.md#juce) | `juce-block:0x1009018b4-0x10090e2d0` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1ca68` | 48 | cold clone | file-local | `juce::FileInputStream::FileInputStream(juce::File const&) (.cold.1)`<br>part of `0x1009062a0` | [JUCE](../THIRD-PARTY.md#juce) | `cold-parent:0x1009062a0; juce-block:0x1009018b4-0x10090e2d0` |
| `0x100b1ca98` | 108 | cold clone | file-local | `juce::FileOutputStream::FileOutputStream(juce::File const&, unsigned long) (.cold.1)`<br>part of `0x100906520` | [JUCE](../THIRD-PARTY.md#juce) | `cold-parent:0x100906520; juce-block:0x1009018b4-0x10090e2d0` |
| `0x100b1cb04` | 24 | cold clone | file-local | `juce::Thread::threadEntryPoint() (.cold.1)`<br>part of `0x100909dcc` | [JUCE](../THIRD-PARTY.md#juce) | `cold-parent:0x100909dcc; juce-block:0x1009018b4-0x10090e2d0` |
| `0x100b1cb1c` | 48 | cold clone | file-local | `juce::DirectoryIterator::NativeIterator::Pimpl::Pimpl(juce::File const&, juce::String const&) (.cold.1)`<br>part of `0x10090d4a8` | [JUCE](../THIRD-PARTY.md#juce) | `cold-parent:0x10090d4a8; juce-block:0x1009018b4-0x10090e2d0` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100bfb0d6` | ≤ 79 | `__TEXT,__cstring` | qualified variable | file-local | `juce::base64EncodingTable` | used only by code in this file | 2 functions (`juce::MemoryBlock::toBase64Encoding`, `juce::Result::fail`) |  |
| `0x100bfb125` | ≤ 22,082 | `__TEXT,__cstring` | qualified variable | file-local | `juce::hexDigits` | most functions of `juce` are here | 291 functions (`FinaleTestArticAvoidsSlurTest::run`, `FinaleTestArticAvoidsStaffTest::run`, …) |  |
| `0x102875e94` | ≤ 68 | `__TEXT,__const` | function-local static | file-local | `juce::CharacterFunctions::getUnicodeCharFromWindows1252Codepage(unsigned char)::lookup` | used only by code in this file | 1 function (`juce::String::createStringFromData`) |  |
| `0x102875ed8` | ≤ 24 | `__TEXT,__const` | qualified variable | file-local | `juce::emptyString` | used only by code in this file | 90 functions (`juce::String::substring`, `juce::Identifier::~Identifier`, …): read 8 at +0x0; write 8 at +0x0 |  |
| `0x102875ef0` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::Thread` | most functions of `juce::Thread` are here |  | `N4juce6ThreadE` |
| `0x102875f00` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::InputStream` | most functions of `juce::InputStream` are here |  | `N4juce11InputStreamE` |
| `0x102875f1a` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::FileInputStream` | most functions of `juce::FileInputStream` are here |  | `N4juce15FileInputStreamE` |
| `0x102875f33` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::FileOutputStream` | most functions of `juce::FileOutputStream` are here |  | `N4juce16FileOutputStreamE` |
| `0x102875f4d` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::OutputStream` | most functions of `juce::OutputStream` are here |  | `N4juce12OutputStreamE` |
| `0x102875f65` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::MemoryOutputStream` | most functions of `juce::MemoryOutputStream` are here |  | `N4juce18MemoryOutputStreamE` |
| `0x102875f81` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::TimeSliceThread` | most functions of `juce::TimeSliceThread` are here |  | `N4juce15TimeSliceThreadE` |
| `0x102875f9c` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Void` | lies between data placed in this file (other evidence, “most functions of `juce::var::VariantType_Void` are here”, pointed to range 72) |  | `N4juce3var16VariantType_VoidE` |
| `0x102875fba` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType` | lies between data placed in this file (other evidence, “most functions of `juce::var::VariantType` are here”, pointed to range 82) |  | `N4juce3var11VariantTypeE` |
| `0x102875fd3` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Undefined` | most functions of `juce::var::VariantType_Undefined` are here |  | `N4juce3var21VariantType_UndefinedE` |
| `0x102875ff6` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Int` | most functions of `juce::var::VariantType_Int` are here |  | `N4juce3var15VariantType_IntE` |
| `0x102876013` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Int64` | most functions of `juce::var::VariantType_Int64` are here |  | `N4juce3var17VariantType_Int64E` |
| `0x102876032` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Bool` | most functions of `juce::var::VariantType_Bool` are here |  | `N4juce3var16VariantType_BoolE` |
| `0x102876050` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Double` | most functions of `juce::var::VariantType_Double` are here |  | `N4juce3var18VariantType_DoubleE` |
| `0x102876070` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_String` | most functions of `juce::var::VariantType_String` are here |  | `N4juce3var18VariantType_StringE` |
| `0x102876090` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Object` | most functions of `juce::var::VariantType_Object` are here |  | `N4juce3var18VariantType_ObjectE` |
| `0x1028760b0` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Array` | most functions of `juce::var::VariantType_Array` are here |  | `N4juce3var17VariantType_ArrayE` |
| `0x1028760cf` | 48 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Array::RefCountedArray` | most functions of `juce::var::VariantType_Array::RefCountedArray` are here |  | `N4juce3var17VariantType_Array15RefCountedArrayE` |
| `0x1028760ff` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Binary` | most functions of `juce::var::VariantType_Binary` are here |  | `N4juce3var18VariantType_BinaryE` |
| `0x10287611f` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::var::VariantType_Method` | most functions of `juce::var::VariantType_Method` are here |  | `N4juce3var18VariantType_MethodE` |
| `0x102876145` | 52 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::NumberToStringConverters::StackArrayStream` | most functions of `juce::NumberToStringConverters::StackArrayStream` are here |  | `N4juce24NumberToStringConverters16StackArrayStreamE` |
| `0x102876179` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for juce::CurrentThreadHolder` | lies between data placed in this file (other evidence, “most functions of `juce::CurrentThreadHolder` are here”, pointed to range 72) |  | `N4juce19CurrentThreadHolderE` |
| `0x102876198` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::bad_function_call` | lies between data placed in this file (other evidence, “most functions of `std::__1::bad_function_call` are here”, pointed to range 2) |  | `NSt3__117bad_function_callE` |
| `0x1028761b4` | ≤ 270 | `__TEXT,__const` | qualified variable | file-local | `juce::emptyChar` | most functions of `juce` are here | 15 functions (`juce::File::parseAbsolutePath`, `juce::NumberToStringConverters::createFromDouble`, …): read 16 at +0xc; read 8 at +0x1c; read 8 at +0x24; read 8 at +0x2c; read 8 at +0x34; read 8 at +0x3c; … |  |
| `0x102907128` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::ReferenceCountedObject` | used by code in this file only | 2 functions (`juce::var::getDynamicObject`, `juce::var::VariantType_Array::toArray`) | no base |
| `0x102907138` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::DynamicObject` | used by code in this file only | 1 function (`juce::var::getDynamicObject`) | single base: `juce::ReferenceCountedObject` (public) |
| `0x102907150` | 216 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::FileInputStream` | used by code in this file only | 2 functions (`juce::FileInputStream::FileInputStream`, `juce::FileInputStream::~FileInputStream`) | 1 group, 25 slots; see Classes |
| `0x102907228` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::FileOutputStream` | used by code in this file only | 2 functions (`juce::FileOutputStream::FileOutputStream`, `juce::FileOutputStream::~FileOutputStream`) | 1 group, 23 slots; see Classes |
| `0x1029072f0` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::MemoryOutputStream` | used by code in this file only | 4 functions (`juce::InputStream::readIntoMemoryBlock`, `juce::MemoryOutputStream::MemoryOutputStream`, …) | 1 group, 23 slots; see Classes |
| `0x1029073c0` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::OutputStream` | used by code in this file only | 8 functions (`juce::InputStream::readIntoMemoryBlock`, `juce::FileOutputStream::FileOutputStream`, …) | 1 group, 23 slots; see Classes |
| `0x102907488` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::Thread` | used by code in this file only | 2 functions (`juce::Thread::Thread`, `juce::Thread::~Thread`) | 1 group, 3 slots; see Classes |
| `0x1029074b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::Thread` | most functions of `juce::Thread` are here |  | no base |
| `0x1029074d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::TimeSliceThread` | used by code in this file only | 2 functions (`juce::TimeSliceThread::TimeSliceThread`, `juce::TimeSliceThread::~TimeSliceThread`) | 1 group, 3 slots; see Classes |
| `0x1029074f8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::InputStream` | most functions of `juce::InputStream` are here |  | no base |
| `0x102907508` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::FileInputStream` | most functions of `juce::FileInputStream` are here |  | single base: `juce::InputStream` (public) |
| `0x102907520` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::OutputStream` | most functions of `juce::OutputStream` are here |  | no base |
| `0x102907530` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::FileOutputStream` | most functions of `juce::FileOutputStream` are here |  | single base: `juce::OutputStream` (public) |
| `0x102907550` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::MemoryOutputStream` | most functions of `juce::MemoryOutputStream` are here |  | single base: `juce::OutputStream` (public) |
| `0x102907570` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::TimeSliceThread` | most functions of `juce::TimeSliceThread` are here |  | single base: `juce::Thread` (public) |
| `0x102907588` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Void` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907668` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType` | lies between data placed in this file (other evidence, “most functions of `juce::var::VariantType` are here”, pointed to range 82) |  | no base |
| `0x102907678` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Void` | lies between data placed in this file (other evidence, “most functions of `juce::var::VariantType_Void` are here”, pointed to range 72) |  | single base: `juce::var::VariantType` (public) |
| `0x102907690` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Undefined` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907770` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Undefined` | most functions of `juce::var::VariantType_Undefined` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907788` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Int` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907868` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Int` | most functions of `juce::var::VariantType_Int` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907880` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Int64` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907960` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Int64` | most functions of `juce::var::VariantType_Int64` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907978` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Bool` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907a58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Bool` | most functions of `juce::var::VariantType_Bool` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907a70` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Double` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907b50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Double` | most functions of `juce::var::VariantType_Double` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907b68` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_String` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907c48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_String` | most functions of `juce::var::VariantType_String` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907c60` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Object` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907d40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Object` | most functions of `juce::var::VariantType_Object` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907d58` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Array` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907e38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Array` | most functions of `juce::var::VariantType_Array` are here |  | single base: `juce::var::VariantType_Object` (public) |
| `0x102907e50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Array::RefCountedArray` | used by code in this file only | 1 function (`juce::var::VariantType_Array::toArray`) | single base: `juce::ReferenceCountedObject` (public) |
| `0x102907e68` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Binary` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102907f48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Binary` | most functions of `juce::var::VariantType_Binary` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102907f60` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Method` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | 1 group, 26 slots; see Classes |
| `0x102908040` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::var::VariantType_Method` | most functions of `juce::var::VariantType_Method` are here |  | single base: `juce::var::VariantType` (public) |
| `0x102908058` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::var::VariantType_Array::RefCountedArray` | used by code in this file only | 3 functions (`juce::var::var`, `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray`, …) | 1 group, 2 slots; see Classes |
| `0x102908080` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::ReferenceCountedObject` | used by code in this file only | 2 functions (`juce::var::VariantType_Array::RefCountedArray::~RefCountedArray`, `juce::CurrentThreadHolder::~CurrentThreadHolder`) | 1 group, 2 slots; see Classes |
| `0x1029080a8` | 128 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::NumberToStringConverters::StackArrayStream` | used by code in this file only | 1 function (`juce::NumberToStringConverters::StackArrayStream::StackArrayStream`) | 1 group, 14 slots; see Classes |
| `0x102908128` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for juce::NumberToStringConverters::StackArrayStream` | most functions of `juce::NumberToStringConverters::StackArrayStream` are here |  | single base: `std::__1::basic_streambuf<char, std::__1::char_traits<char>>` (external) (public) |
| `0x102908140` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for juce::CurrentThreadHolder` | used by code in this file only | 1 function (`juce::getCurrentThreadHolder`) | 1 group, 2 slots; see Classes |
| `0x102959c28` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `juce::NumberToStringConverters::StackArrayStream::StackArrayStream(char*)::classicLocale` | static in `juce::NumberToStringConverters::StackArrayStream::StackArrayStream(char*)` | 1 function (`juce::NumberToStringConverters::StackArrayStream::StackArrayStream`) |  |
| `0x102959c30` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for juce::NumberToStringConverters::StackArrayStream::StackArrayStream(char*)::classicLocale` | static in `juce::NumberToStringConverters::StackArrayStream::StackArrayStream(char*)` | 1 function (`juce::NumberToStringConverters::StackArrayStream::StackArrayStream`) |  |
| `0x102959c38` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `juce::hiResCounterDenominator` | used only by code in this file | 2 functions (`juce::HiResCounterInfo::millisecondsSinceStartup`, `juce::HiResCounterInfo::HiResCounterInfo`): read 8 at +0x0; write 8 at +0x0 |  |
| `0x10295b858` | ≤ 24 | `__DATA,__thread_vars` | function-local static | hidden | `juce::ThreadLocalValue<juce::Thread*>::get() const::object` | used by code in this file only | 1 function (`juce::Thread::threadEntryPoint`): read 8 at +0x0 | 1 pointer: +0x0 external `__tlv_bootstrap` |
| `0x102b97c88` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `juce::(anonymous namespace)::currentMappingsLock` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 4 at +0x0 | zero-filled |
| `0x102b97c90` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `juce::(anonymous namespace)::currentMappings` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102b97c98` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::TimeHelpers::lastMSCounterValue` | used only by code in this file | 1 function (`juce::Thread::waitForThreadToExit`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b97ca0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::juce_xmltextContentAttributeName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | zero-filled |
| `0x102b97ca8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::maxNumFileHandlesInitialiser` | used only by code in this file | 1 function (`__GLOBAL__sub_I_juce_core.mm`) | zero-filled |
| `0x102b97cb0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `juce::juce_getExecutableFile()::filename` | static in `juce::juce_getExecutableFile()` | 1 function (`juce::juce_getExecutableFile`): read 8 at +0x0 | zero-filled |
| `0x102b97cb8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for juce::juce_getExecutableFile()::filename` | static in `juce::juce_getExecutableFile()` | 1 function (`juce::juce_getExecutableFile`) | zero-filled |
| `0x102b97cc0` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `juce::hiResCounterInfo` | used only by code in this file | 2 functions (`juce::Thread::waitForThreadToExit`, `__GLOBAL__sub_I_juce_core.mm`) | zero-filled |
| `0x102b97cd0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `juce::getCurrentThreadHolder()::currentThreadHolder` | static in `juce::getCurrentThreadHolder()` | 1 function (`juce::getCurrentThreadHolder`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b97cd8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for juce::getCurrentThreadHolder()::currentThreadHolder` | static in `juce::getCurrentThreadHolder()` | 1 function (`juce::getCurrentThreadHolder`) | zero-filled |
| `0x102b97ce0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::currentThreadHolderLock` | used only by code in this file | 1 function (`juce::getCurrentThreadHolder`): read 4 at +0x0 | zero-filled |
| `0x102b97ce8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::hiResCounterNumerator` | used only by code in this file | 2 functions (`juce::HiResCounterInfo::millisecondsSinceStartup`, `juce::HiResCounterInfo::HiResCounterInfo`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc68e8` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `juce::var::null` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc68f8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Void::instance` | used by code in this file only | 3 functions (`juce::Array<juce::var, juce::DummyCriticalSection, 0>::add`, `juce::var::VariantType_Object::clone`, …): write 8 at +0x0 | zero-filled |
| `0x102bc6900` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Undefined::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6908` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Int::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6910` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Int64::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6918` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Bool::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6920` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Double::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6928` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_String::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6930` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Object::instance` | used by code in this file only | 2 functions (`juce::var::VariantType_Object::clone`, `__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6938` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Array::instance` | used by code in this file only | 2 functions (`juce::var::var`, `__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6940` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Binary::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6948` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::var::VariantType_Method::instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6950` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::File::nonexistent` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6958` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::File::separatorString` | used by code in this file only | 4 functions (`juce::File::parseAbsolutePath`, `juce::File::createDirectory`, …): read 8 at +0x0 | zero-filled |
| `0x102bc6960` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::Logger::currentLogger` | used by code in this file only | 1 function (`juce::Thread::stopThread`): read 8 at +0x0 | zero-filled |
| `0x102bc6968` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::Identifier::null` | used by code in this file only | 1 function (`__GLOBAL__sub_I_juce_core.mm`): write 8 at +0x0 | zero-filled |
| `0x102bc6970` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::String::empty` | used by code in this file only | 5 functions (`juce::StringArray::operator[]`, `juce::DirectoryIterator::fileMatches`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6978` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::juce_argv` | used by code in this file only | 1 function (`juce::File::getSpecialLocation`): read 8 at +0x0 | zero-filled |
| `0x102bc6980` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `juce::juce_argc` | used by code in this file only | 1 function (`juce::File::getSpecialLocation`): read 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `juce::FileInputStream`

Vtable `0x102907150`, 216 bytes, 1 group(s), 25 slot(s). Typeinfo: single base: `juce::InputStream` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::FileInputStream::~FileInputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::FileInputStream::~FileInputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | function `juce::FileInputStream::getTotalLength()` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::FileInputStream::isExhausted()` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::FileInputStream::read(void*, int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::InputStream::readByte()` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::InputStream::readBool()` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `juce::InputStream::readShort()` | [550](550-juce_core.mm.md) |
| 0 (0) | 8 | function `juce::InputStream::readShortBigEndian()` | [550](550-juce_core.mm.md) |
| 0 (0) | 9 | function `juce::InputStream::readInt()` | [550](550-juce_core.mm.md) |
| 0 (0) | 10 | function `juce::InputStream::readIntBigEndian()` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `juce::InputStream::readInt64()` | [550](550-juce_core.mm.md) |
| 0 (0) | 12 | function `juce::InputStream::readInt64BigEndian()` | [550](550-juce_core.mm.md) |
| 0 (0) | 13 | function `juce::InputStream::readFloat()` | [550](550-juce_core.mm.md) |
| 0 (0) | 14 | function `juce::InputStream::readFloatBigEndian()` | [550](550-juce_core.mm.md) |
| 0 (0) | 15 | function `juce::InputStream::readDouble()` | [550](550-juce_core.mm.md) |
| 0 (0) | 16 | function `juce::InputStream::readDoubleBigEndian()` | [550](550-juce_core.mm.md) |
| 0 (0) | 17 | function `juce::InputStream::readCompressedInt()` | [550](550-juce_core.mm.md) |
| 0 (0) | 18 | function `juce::InputStream::readNextLine()` | [550](550-juce_core.mm.md) |
| 0 (0) | 19 | function `juce::InputStream::readString()` | [550](550-juce_core.mm.md) |
| 0 (0) | 20 | function `juce::InputStream::readEntireStreamAsString()` | [550](550-juce_core.mm.md) |
| 0 (0) | 21 | function `juce::InputStream::readIntoMemoryBlock(juce::MemoryBlock&, long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 22 | function `juce::FileInputStream::getPosition()` | [550](550-juce_core.mm.md) |
| 0 (0) | 23 | function `juce::FileInputStream::setPosition(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::InputStream::skipNextBytes(long long)` | [550](550-juce_core.mm.md) |

</details>
### `juce::FileOutputStream`

Vtable `0x102907228`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `juce::OutputStream` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::FileOutputStream::~FileOutputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::FileOutputStream::~FileOutputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | function `juce::FileOutputStream::flush()` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::FileOutputStream::setPosition(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::FileOutputStream::getPosition()` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::FileOutputStream::write(void const*, unsigned long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::OutputStream::writeByte(char)` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `juce::OutputStream::writeBool(bool)` | [550](550-juce_core.mm.md) |
| 0 (0) | 8 | function `juce::OutputStream::writeShort(short)` | [550](550-juce_core.mm.md) |
| 0 (0) | 9 | function `juce::OutputStream::writeShortBigEndian(short)` | [550](550-juce_core.mm.md) |
| 0 (0) | 10 | function `juce::OutputStream::writeInt(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `juce::OutputStream::writeIntBigEndian(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 12 | function `juce::OutputStream::writeInt64(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 13 | function `juce::OutputStream::writeInt64BigEndian(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 14 | function `juce::OutputStream::writeFloat(float)` | [550](550-juce_core.mm.md) |
| 0 (0) | 15 | function `juce::OutputStream::writeFloatBigEndian(float)` | [550](550-juce_core.mm.md) |
| 0 (0) | 16 | function `juce::OutputStream::writeDouble(double)` | [550](550-juce_core.mm.md) |
| 0 (0) | 17 | function `juce::OutputStream::writeDoubleBigEndian(double)` | [550](550-juce_core.mm.md) |
| 0 (0) | 18 | function `juce::FileOutputStream::writeRepeatedByte(unsigned char, unsigned long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 19 | function `juce::OutputStream::writeCompressedInt(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 20 | function `juce::OutputStream::writeString(juce::String const&)` | [550](550-juce_core.mm.md) |
| 0 (0) | 21 | function `juce::OutputStream::writeText(juce::String const&, bool, bool)` | [550](550-juce_core.mm.md) |
| 0 (0) | 22 | function `juce::OutputStream::writeFromInputStream(juce::InputStream&, long long)` | [550](550-juce_core.mm.md) |

</details>
### `juce::MemoryOutputStream`

Vtable `0x1029072f0`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `juce::OutputStream` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::MemoryOutputStream::~MemoryOutputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::MemoryOutputStream::~MemoryOutputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | function `juce::MemoryOutputStream::flush()` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::MemoryOutputStream::setPosition(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `juce::MemoryOutputStream::write(void const*, unsigned long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::OutputStream::writeByte(char)` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `juce::OutputStream::writeBool(bool)` | [550](550-juce_core.mm.md) |
| 0 (0) | 8 | function `juce::OutputStream::writeShort(short)` | [550](550-juce_core.mm.md) |
| 0 (0) | 9 | function `juce::OutputStream::writeShortBigEndian(short)` | [550](550-juce_core.mm.md) |
| 0 (0) | 10 | function `juce::OutputStream::writeInt(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `juce::OutputStream::writeIntBigEndian(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 12 | function `juce::OutputStream::writeInt64(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 13 | function `juce::OutputStream::writeInt64BigEndian(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 14 | function `juce::OutputStream::writeFloat(float)` | [550](550-juce_core.mm.md) |
| 0 (0) | 15 | function `juce::OutputStream::writeFloatBigEndian(float)` | [550](550-juce_core.mm.md) |
| 0 (0) | 16 | function `juce::OutputStream::writeDouble(double)` | [550](550-juce_core.mm.md) |
| 0 (0) | 17 | function `juce::OutputStream::writeDoubleBigEndian(double)` | [550](550-juce_core.mm.md) |
| 0 (0) | 18 | function `juce::MemoryOutputStream::writeRepeatedByte(unsigned char, unsigned long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 19 | function `juce::OutputStream::writeCompressedInt(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 20 | function `juce::OutputStream::writeString(juce::String const&)` | [550](550-juce_core.mm.md) |
| 0 (0) | 21 | function `juce::OutputStream::writeText(juce::String const&, bool, bool)` | [550](550-juce_core.mm.md) |
| 0 (0) | 22 | function `juce::MemoryOutputStream::writeFromInputStream(juce::InputStream&, long long)` | [550](550-juce_core.mm.md) |

</details>
### `juce::OutputStream`

Vtable `0x1029073c0`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::OutputStream::~OutputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::OutputStream::~OutputStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | function `juce::OutputStream::writeByte(char)` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `juce::OutputStream::writeBool(bool)` | [550](550-juce_core.mm.md) |
| 0 (0) | 8 | function `juce::OutputStream::writeShort(short)` | [550](550-juce_core.mm.md) |
| 0 (0) | 9 | function `juce::OutputStream::writeShortBigEndian(short)` | [550](550-juce_core.mm.md) |
| 0 (0) | 10 | function `juce::OutputStream::writeInt(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `juce::OutputStream::writeIntBigEndian(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 12 | function `juce::OutputStream::writeInt64(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 13 | function `juce::OutputStream::writeInt64BigEndian(long long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 14 | function `juce::OutputStream::writeFloat(float)` | [550](550-juce_core.mm.md) |
| 0 (0) | 15 | function `juce::OutputStream::writeFloatBigEndian(float)` | [550](550-juce_core.mm.md) |
| 0 (0) | 16 | function `juce::OutputStream::writeDouble(double)` | [550](550-juce_core.mm.md) |
| 0 (0) | 17 | function `juce::OutputStream::writeDoubleBigEndian(double)` | [550](550-juce_core.mm.md) |
| 0 (0) | 18 | function `juce::OutputStream::writeRepeatedByte(unsigned char, unsigned long)` | [550](550-juce_core.mm.md) |
| 0 (0) | 19 | function `juce::OutputStream::writeCompressedInt(int)` | [550](550-juce_core.mm.md) |
| 0 (0) | 20 | function `juce::OutputStream::writeString(juce::String const&)` | [550](550-juce_core.mm.md) |
| 0 (0) | 21 | function `juce::OutputStream::writeText(juce::String const&, bool, bool)` | [550](550-juce_core.mm.md) |
| 0 (0) | 22 | function `juce::OutputStream::writeFromInputStream(juce::InputStream&, long long)` | [550](550-juce_core.mm.md) |

</details>
### `juce::Thread`

Vtable `0x102907488`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::Thread::~Thread()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::Thread::~Thread()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |

</details>
### `juce::TimeSliceThread`

Vtable `0x1029074d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `juce::Thread` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::TimeSliceThread::~TimeSliceThread()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::TimeSliceThread::~TimeSliceThread()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | function `juce::TimeSliceThread::run()` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Void`

Vtable `0x102907588`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 4 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `juce::var::VariantType::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Undefined::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Method::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Undefined`

Vtable `0x102907690`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 4 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Undefined::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Undefined::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Undefined::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Int`

Vtable `0x102907788`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `juce::var::VariantType_Int64::toInt(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::var::VariantType_Int::toInt64(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::var::VariantType_Int::toDouble(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Int::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Int::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Int::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Int::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Int64`

Vtable `0x102907880`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `juce::var::VariantType_Int64::toInt(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::var::VariantType_Binary::toBinary(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::var::VariantType_Int64::toDouble(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Int64::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Int64::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Int64::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Int64::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Bool`

Vtable `0x102907978`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `juce::var::VariantType_Bool::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::var::VariantType_Bool::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::var::VariantType_Bool::toDouble(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Bool::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Bool::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Bool::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Bool::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Double`

Vtable `0x102907a70`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `juce::var::VariantType_Double::toInt(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::var::VariantType_Double::toInt64(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::var::VariantType_Double::toDouble(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Double::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Double::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Double::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Double::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_String`

Vtable `0x102907b68`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `juce::var::VariantType_String::toInt(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 3 | function `juce::var::VariantType_String::toInt64(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 4 | function `juce::var::VariantType_String::toDouble(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 5 | function `juce::var::VariantType_String::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_String::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `juce::var::VariantType_String::cleanUp(juce::var::ValueUnion&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 23 | function `juce::var::VariantType_String::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_String::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_String::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Object`

Vtable `0x102907c60`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 4 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Object::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Int64::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `juce::var::VariantType_Binary::toBinary(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType_Object::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `juce::var::VariantType_Object::cleanUp(juce::var::ValueUnion&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 23 | function `juce::var::VariantType_Object::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Object::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Method::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Array`

Vtable `0x102907d58`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 4 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Array::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Int64::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `juce::var::VariantType_Array::toArray(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType_Array::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 19 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `juce::var::VariantType_Object::cleanUp(juce::var::ValueUnion&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 23 | function `juce::var::VariantType_Object::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Array::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Array::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Binary`

Vtable `0x102907e68`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 4 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Binary::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `juce::var::VariantType_Binary::toBinary(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `juce::var::VariantType_Binary::cleanUp(juce::var::ValueUnion&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 23 | function `juce::var::VariantType_Binary::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Binary::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Binary::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Method`

Vtable `0x102907f60`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `juce::var::VariantType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 4 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `juce::var::VariantType_Method::toString(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 6 | function `juce::var::VariantType_Int64::toBool(juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `juce::var::VariantType::clone(juce::var const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 22 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 23 | function `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 24 | function `juce::var::VariantType_Method::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` | [550](550-juce_core.mm.md) |
| 0 (0) | 25 | function `juce::var::VariantType_Method::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` | [550](550-juce_core.mm.md) |

</details>
### `juce::var::VariantType_Array::RefCountedArray`

Vtable `0x102908058`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `juce::ReferenceCountedObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray()` | [550](550-juce_core.mm.md) |

</details>
### `juce::ReferenceCountedObject`

Vtable `0x102908080`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::CurrentThreadHolder::~CurrentThreadHolder()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `juce::NumberToStringConverters::StackArrayStream`

Vtable `0x1029080a8`, 128 bytes, 1 group(s), 14 slot(s). Typeinfo: single base: `std::__1::basic_streambuf<char, std::__1::char_traits<char>>` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::NumberToStringConverters::StackArrayStream::~StackArrayStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `juce::NumberToStringConverters::StackArrayStream::~StackArrayStream()` | [550](550-juce_core.mm.md) |
| 0 (0) | 2 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE5imbueERKNS_6localeE` |  |
| 0 (0) | 3 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE6setbufEPcl` |  |
| 0 (0) | 4 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE7seekoffExNS_8ios_base7seekdirEj` |  |
| 0 (0) | 5 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE7seekposENS_4fposI11__mbstate_tEEj` |  |
| 0 (0) | 6 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE4syncEv` |  |
| 0 (0) | 7 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE9showmanycEv` |  |
| 0 (0) | 8 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE6xsgetnEPcl` |  |
| 0 (0) | 9 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE9underflowEv` |  |
| 0 (0) | 10 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE5uflowEv` |  |
| 0 (0) | 11 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE9pbackfailEi` |  |
| 0 (0) | 12 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE6xsputnEPKcl` |  |
| 0 (0) | 13 | external `__ZNSt3__115basic_streambufIcNS_11char_traitsIcEEE8overflowEi` |  |

</details>
### `juce::CurrentThreadHolder`

Vtable `0x102908140`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `juce::ReferenceCountedObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `juce::CurrentThreadHolder::~CurrentThreadHolder()` | [550](550-juce_core.mm.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
