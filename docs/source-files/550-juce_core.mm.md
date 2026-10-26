# juce_core.mm

[Index](../SOURCE-FILES.md) · range 550 of 635 · previous: [STBOXES.CPP](549-STBOXES.CPP.md) · next: [TXDESDLG.CPP](551-TXDESDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009018b4` |
| End (exclusive) | `0x10090e2d0` |
| Bytes | 51,740 |
| Functions | 376 (397 names) |
| Static initializer | `__GLOBAL__sub_I_juce_core.mm` at `0x10090e0a4`, 556 bytes |
| Types | static initializer 1, C function 5, library 370 |
| Linkage | hidden 364, file-local 12 |
| Main owners | `juce::String` 40, `juce::File` 20, `juce::OutputStream` 20, `juce::InputStream` 18, `juce::CharacterFunctions` 18 |
| Cold parts at the end of the code | 4 (228 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009018b4` | 4 | library | hidden | `juce::this_will_fail_to_link_if_some_of_your_compile_units_are_built_in_release_mode::this_will_fail_to_link_if_some_of_your_compile_units_are_built_in_release_mode()` |
| `0x1009018b8` | 16 | library | hidden | `juce::AbstractFifo::AbstractFifo(int)` |
| `0x1009018c8` | 4 | library | hidden | `juce::AbstractFifo::~AbstractFifo()` |
| `0x1009018cc` | 8 | library | hidden | `juce::AbstractFifo::getTotalSize() const` |
| `0x1009018d4` | 132 | library | hidden | `juce::AbstractFifo::prepareToWrite(int, int&, int&, int&, int&) const` |
| `0x100901958` | 60 | library | hidden | `juce::AbstractFifo::finishedWrite(int)` |
| `0x100901994` | 128 | library | hidden | `juce::AbstractFifo::prepareToRead(int, int&, int&, int&, int&) const` |
| `0x100901a14` | 60 | library | hidden | `juce::AbstractFifo::finishedRead(int)` |
| `0x100901a50` | 112 | library | hidden | `juce::String::startsWith(juce::StringRef) const` |
| `0x100901ac0` | 8 | library | hidden | `juce::StringRef::StringRef(char const*)` |
| `0x100901ac8` | 8 | library | hidden | `juce::MemoryBlock::MemoryBlock()` |
| `0x100901ad0` | 12 | library | hidden | `juce::StringRef::StringRef(juce::String const&)` |
| `0x100901adc` | 168 | library | hidden | `juce::String::substring(int) const` |
| `0x100901b84` | 52 | library | hidden | `juce::var::~var()` |
| `0x100901bb8` | 72 | library | hidden | `juce::Identifier::~Identifier()` |
| `0x100901c00` | 72 | library | hidden | `juce::String::~String()` |
| `0x100901c48` | 40 | library | hidden | `juce::MemoryBlock::~MemoryBlock()` |
| `0x100901c70` | 188 | library | hidden | `juce::operator+(char const*, juce::String const&)` |
| `0x100901d2c` | 344 | library | hidden | `juce::MemoryBlock::toBase64Encoding() const` |
| `0x100901e84` | 32 | library | hidden | `juce::StringPairArray::StringPairArray(bool)` |
| `0x100901ea4` | 4 | library | hidden | `juce::CriticalSection::CriticalSection()` |
| `0x100901ea8` | 52 | library | hidden | `juce::StringPairArray::operator=(juce::StringPairArray const&)` |
| `0x100901edc` | 40 | library | hidden | `juce::CriticalSection::~CriticalSection()` |
| `0x100901f04` | 40 | library | hidden | `juce::StringPairArray::~StringPairArray()` |
| `0x100901f2c` | 184 | library | hidden | `juce::StringArray::indexOf(juce::StringRef, bool, int) const` |
| `0x100901fe4` | 36 | library | hidden | `juce::StringArray::operator[](int) const` |
| `0x100902008` | 40 | library | hidden | `juce::String::String(juce::String const&)` |
| `0x100902030` | 8 | library | hidden | `juce::String::getIntValue() const` |
| `0x100902038` | 16 | library | hidden | `juce::String::String()` |
| `0x100902048` | 132 | library | hidden | `juce::StringPairArray::set(juce::String const&, juce::String const&)` |
| `0x1009020cc` | 52 | library | hidden | `juce::StringArray::contains(juce::StringRef, bool) const` |
| `0x100902100` | 132 | library | hidden | `juce::var::var(juce::Array<juce::var, juce::DummyCriticalSection, 0> const&)` |
| `0x100902184` | 56 | library | hidden | `juce::String::String(char const*)` |
| `0x1009021bc` | 68 | library | hidden | `juce::var::getDynamicObject() const` |
| `0x100902200` | 52 | library | hidden | `juce::operator==(juce::String const&, char const*)` |
| `0x100902234` | 112 | library | hidden | `juce::Array<juce::var, juce::DummyCriticalSection, 0>::~Array()` |
| `0x1009022a4` | 152 | library | hidden | `juce::MemoryOutputStream::writeFromInputStream(juce::InputStream&, long long)` |
| `0x10090233c` | 4 | library | hidden | `juce::MemoryOutputStream::~MemoryOutputStream()` |
| `0x100902340` | 156 | library | hidden | `juce::MemoryBlock::setSize(unsigned long, bool)` |
| `0x1009023dc` | 132 | library | hidden | `juce::Array<juce::var, juce::DummyCriticalSection, 0>::add(juce::var&&)` |
| `0x100902460` | 404 | library | hidden | `juce::DirectoryIterator::DirectoryIterator(juce::File const&, bool, juce::String const&, int)` |
| `0x1009025f4` | 136 | library | hidden | `juce::DirectoryIterator::parseWildcards(juce::String const&)` |
| `0x10090267c` | 220 | library | hidden | `juce::File::addTrailingSeparator(juce::String const&)` |
| `0x100902758` | 4 | library | hidden | `juce::StringArray::~StringArray()` |
| `0x10090275c` | 152 | library | hidden | `juce::DirectoryIterator::~DirectoryIterator()` |
| `0x1009027f4` | 72 | library | hidden | `juce::File::~File()`<br>also `juce::Result::~Result()` |
| `0x10090283c` | 16 | library | hidden | `juce::StringArray::StringArray()` |
| `0x10090284c` | 320 | library | hidden | `juce::StringArray::addTokens(juce::StringRef, juce::StringRef, juce::StringRef)` |
| `0x10090298c` | 164 | library | hidden | `juce::StringArray::trim()` |
| `0x100902a30` | 312 | library | hidden | `juce::StringArray::removeEmptyStrings(bool)` |
| `0x100902b68` | 160 | library | hidden | `juce::DirectoryIterator::fileMatches(juce::StringArray const&, juce::String const&)` |
| `0x100902c08` | 1,300 | library | hidden | `juce::DirectoryIterator::next(bool*, bool*, long long*, juce::Time*, juce::Time*, bool*)` |
| `0x10090311c` | 60 | library | hidden | `juce::ScopedPointer<juce::DirectoryIterator>::operator=(juce::DirectoryIterator*)` |
| `0x100903158` | 108 | library | hidden | `juce::String::containsOnly(juce::StringRef) const` |
| `0x1009031c4` | 44 | library | hidden | `juce::File::File(juce::String const&)` |
| `0x1009031f0` | 1,904 | library | hidden | `juce::File::parseAbsolutePath(juce::String const&)` |
| `0x100903960` | 124 | library | hidden | `juce::String::operator=(juce::String const&)` |
| `0x1009039dc` | 40 | library | hidden | `juce::File::File(juce::File const&)` |
| `0x100903a04` | 20 | library | hidden | `juce::String::operator=(juce::String&&)` |
| `0x100903a18` | 1,816 | library | hidden | `juce::File::getSpecialLocation(juce::File::SpecialLocationType)` |
| `0x100904130` | 272 | library | hidden | `juce::String::upToFirstOccurrenceOf(juce::StringRef, bool, bool) const` |
| `0x100904240` | 12 | library | hidden | `juce::String::toUTF8() const` |
| `0x10090424c` | 244 | library | hidden | `juce::String::fromFirstOccurrenceOf(juce::StringRef, bool, bool) const` |
| `0x100904340` | 336 | library | hidden | `juce::File::getCurrentWorkingDirectory()` |
| `0x100904490` | 868 | library | hidden | `juce::File::getChildFile(juce::StringRef) const` |
| `0x1009047f4` | 124 | library | hidden | `juce::String::endsWithChar(wchar_t) const` |
| `0x100904870` | 104 | library | hidden | `juce::String::dropLastCharacters(int) const` |
| `0x1009048d8` | 144 | library | hidden | `juce::operator+(juce::String, wchar_t)` |
| `0x100904968` | 356 | library | hidden | `juce::File::setReadOnly(bool, bool) const` |
| `0x100904acc` | 72 | library | hidden | `juce::File::isDirectory() const` |
| `0x100904b14` | 200 | library | hidden | `juce::File::findChildFiles(juce::Array<juce::File, juce::DummyCriticalSection, 0>&, int, bool, juce::String const&) const` |
| `0x100904bdc` | 124 | library | hidden | `juce::Array<juce::File, juce::DummyCriticalSection, 0>::~Array()`<br>also `juce::Array<juce::String, juce::DummyCriticalSection, 0>::~Array()` |
| `0x100904c58` | 176 | library | hidden | `juce::File::deleteFile() const` |
| `0x100904d08` | 580 | library | hidden | `juce::File::createDirectory() const` |
| `0x100904f4c` | 128 | library | hidden | `juce::File::getPathUpToLastSlash() const` |
| `0x100904fcc` | 112 | library | hidden | `juce::String::lastIndexOfChar(wchar_t) const` |
| `0x10090503c` | 284 | library | hidden | `juce::String::substring(int, int) const` |
| `0x100905158` | 116 | library | hidden | `juce::File::getFileNameWithoutExtension() const` |
| `0x1009051cc` | 124 | library | hidden | `juce::CharPointer_UTF8::operator*() const` |
| `0x100905248` | 60 | library | hidden | `juce::String::String(juce::CharPointer_UTF8)` |
| `0x100905284` | 124 | library | hidden | `juce::operator+(juce::String, char const*)` |
| `0x100905300` | 448 | library | hidden | `juce::File::create() const` |
| `0x1009054c0` | 172 | library | hidden | `juce::Result::fail(juce::String const&)` |
| `0x10090556c` | 4 | library | hidden | `juce::FileOutputStream::~FileOutputStream()` |
| `0x100905570` | 292 | library | hidden | `juce::String::trimCharactersAtEnd(juce::StringRef) const` |
| `0x100905694` | 184 | library | hidden | `juce::InputStream::readIntoMemoryBlock(juce::MemoryBlock&, long)` |
| `0x10090574c` | 4 | library | hidden | `juce::FileInputStream::~FileInputStream()` |
| `0x100905750` | 168 | library | hidden | `juce::InputStream::readEntireStreamAsString()` |
| `0x1009057f8` | 136 | library | hidden | `juce::Array<juce::File, juce::DummyCriticalSection, 0>::add(juce::File const&)`<br>also `juce::Array<juce::String, juce::DummyCriticalSection, 0>::add(juce::String const&)` |
| `0x100905880` | 232 | library | hidden | `juce::String::trim() const` |
| `0x100905968` | 768 | library | hidden | `juce::File::hasFileExtension(juce::StringRef) const` |
| `0x100905c68` | 168 | library | hidden | `juce::String::trimEnd() const` |
| `0x100905d10` | 280 | library | hidden | `juce::String::endsWithIgnoreCase(juce::StringRef) const` |
| `0x100905e28` | 104 | library | hidden | `juce::File::createInputStream() const` |
| `0x100905e90` | 120 | library | hidden | `juce::File::createOutputStream(unsigned long) const` |
| `0x100905f08` | 212 | library | hidden | `juce::FileOutputStream::write(void const*, unsigned long)` |
| `0x100905fdc` | 352 | library | hidden | `juce::OutputStream::writeText(juce::String const&, bool, bool)` |
| `0x10090613c` | 48 | library | hidden | `juce::FileInputStream::read(void*, int)` |
| `0x10090616c` | 40 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::~Array()`<br>also `juce::HeapBlock<char, false>::~HeapBlock()` |
| `0x100906194` | 140 | library | hidden | `juce::CharPointer_UTF8::getAndAdvance()` |
| `0x100906220` | 128 | library | hidden | `juce::String::toHexString(int)` |
| `0x1009062a0` | 172 | library | hidden | `juce::FileInputStream::FileInputStream(juce::File const&)` |
| `0x10090634c` | 136 | library | hidden | `juce::FileInputStream::openHandle()` |
| `0x1009063d4` | 64 | library | hidden | `juce::FileInputStream::getTotalLength()` |
| `0x100906414` | 116 | library | hidden | `juce::FileInputStream::readInternal(void*, unsigned long)` |
| `0x100906488` | 48 | library | hidden | `juce::FileInputStream::isExhausted()` |
| `0x1009064b8` | 8 | library | hidden | `juce::FileInputStream::getPosition()` |
| `0x1009064c0` | 96 | library | hidden | `juce::FileInputStream::setPosition(long long)` |
| `0x100906520` | 260 | library | hidden | `juce::FileOutputStream::FileOutputStream(juce::File const&, unsigned long)` |
| `0x100906624` | 300 | library | hidden | `juce::FileOutputStream::openHandle()` |
| `0x100906750` | 84 | library | hidden | `juce::OutputStream::~OutputStream()` |
| `0x1009067a4` | 252 | library | hidden | `juce::FileOutputStream::~FileOutputStream()` |
| `0x1009068a0` | 20 | library | hidden | `juce::FileOutputStream::~FileOutputStream()` |
| `0x1009068b4` | 8 | library | hidden | `juce::FileOutputStream::getPosition()` |
| `0x1009068bc` | 120 | library | hidden | `juce::FileOutputStream::setPosition(long long)` |
| `0x100906934` | 120 | library | hidden | `juce::FileOutputStream::writeInternal(void const*, unsigned long)` |
| `0x1009069ac` | 56 | library | hidden | `juce::FileOutputStream::flush()` |
| `0x1009069e4` | 120 | library | hidden | `juce::FileOutputStream::flushInternal()` |
| `0x100906a5c` | 192 | library | hidden | `juce::FileOutputStream::writeRepeatedByte(unsigned char, unsigned long)` |
| `0x100906b1c` | 128 | library | hidden | `juce::OutputStream::writeRepeatedByte(unsigned char, unsigned long)` |
| `0x100906b9c` | 388 | library | hidden | `juce::StringArray::joinIntoString(juce::StringRef, int, int) const` |
| `0x100906d20` | 72 | library | hidden | `juce::StringArray::remove(int)` |
| `0x100906d68` | 4 | library | hidden | `juce::Time::~Time()` |
| `0x100906d6c` | 52 | library | hidden | `juce::InputStream::readByte()` |
| `0x100906da0` | 252 | library | hidden | `juce::OutputStream::writeFromInputStream(juce::InputStream&, long long)` |
| `0x100906e9c` | 64 | library | hidden | `juce::Logger::outputDebugString(juce::String const&)` |
| `0x100906edc` | 116 | library | hidden | `juce::String::charToString(wchar_t)` |
| `0x100906f50` | 44 | library | hidden | `juce::String::String(unsigned int)` |
| `0x100906f7c` | 80 | library | hidden | `juce::MemoryBlock::MemoryBlock(unsigned long, bool)` |
| `0x100906fcc` | 80 | library | hidden | `juce::HeapBlock<char, false>::allocate(unsigned long, bool)` |
| `0x10090701c` | 20 | library | hidden | `juce::MemoryBlock::ensureSize(unsigned long, bool)` |
| `0x100907030` | 16 | library | hidden | `juce::MemoryBlock::toString() const` |
| `0x100907040` | 88 | library | hidden | `juce::String::fromUTF8(char const*, int)` |
| `0x100907098` | 132 | library | hidden | `juce::MemoryBlock::getBitRange(unsigned long, unsigned long) const` |
| `0x10090711c` | 152 | library | hidden | `juce::CharPointer_UTF8::operator+=(int)` |
| `0x1009071b4` | 152 | library | hidden | `juce::CharPointer_UTF8::write(wchar_t)` |
| `0x10090724c` | 68 | library | hidden | `juce::String::String(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x100907290` | 4 | library | hidden | `juce::String::String(int)` |
| `0x100907294` | 184 | library | hidden | `juce::InputStream::readString()` |
| `0x10090734c` | 36 | library | hidden | `juce::InputStream::readBool()` |
| `0x100907370` | 60 | library | hidden | `juce::InputStream::readShort()` |
| `0x1009073ac` | 68 | library | hidden | `juce::InputStream::readShortBigEndian()` |
| `0x1009073f0` | 56 | library | hidden | `juce::InputStream::readInt()` |
| `0x100907428` | 60 | library | hidden | `juce::InputStream::readIntBigEndian()` |
| `0x100907464` | 140 | library | hidden | `juce::InputStream::readCompressedInt()` |
| `0x1009074f0` | 56 | library | hidden | `juce::InputStream::readInt64()` |
| `0x100907528` | 60 | library | hidden | `juce::InputStream::readInt64BigEndian()` |
| `0x100907564` | 32 | library | hidden | `juce::InputStream::readFloat()` |
| `0x100907584` | 32 | library | hidden | `juce::InputStream::readFloatBigEndian()` |
| `0x1009075a4` | 32 | library | hidden | `juce::InputStream::readDouble()` |
| `0x1009075c4` | 32 | library | hidden | `juce::InputStream::readDoubleBigEndian()` |
| `0x1009075e4` | 280 | library | hidden | `juce::InputStream::readNextLine()` |
| `0x1009076fc` | 136 | library | hidden | `juce::MemoryOutputStream::MemoryOutputStream(juce::MemoryBlock&, bool)` |
| `0x100907784` | 172 | library | hidden | `juce::InputStream::skipNextBytes(long long)` |
| `0x100907830` | 200 | library | hidden | `juce::MemoryOutputStream::MemoryOutputStream(unsigned long)` |
| `0x1009078f8` | 172 | library | hidden | `juce::MemoryOutputStream::~MemoryOutputStream()` |
| `0x1009079a4` | 20 | library | hidden | `juce::MemoryOutputStream::~MemoryOutputStream()` |
| `0x1009079b8` | 40 | library | hidden | `juce::MemoryOutputStream::flush()` |
| `0x1009079e0` | 168 | library | hidden | `juce::MemoryOutputStream::prepareToWrite(unsigned long)` |
| `0x100907a88` | 92 | library | hidden | `juce::MemoryOutputStream::write(void const*, unsigned long)` |
| `0x100907ae4` | 92 | library | hidden | `juce::MemoryOutputStream::writeRepeatedByte(unsigned char, unsigned long)` |
| `0x100907b40` | 32 | library | hidden | `juce::MemoryOutputStream::setPosition(long long)` |
| `0x100907b60` | 700 | library | hidden | `juce::String::createStringFromData(void const*, int)` |
| `0x100907e1c` | 44 | library | hidden | `juce::CharacterFunctions::isUpperCase(wchar_t)` |
| `0x100907e48` | 44 | library | hidden | `juce::CharacterFunctions::isLowerCase(wchar_t)` |
| `0x100907e74` | 40 | library | hidden | `juce::CharacterFunctions::isLetterOrDigit(char)` |
| `0x100907e9c` | 100 | library | hidden | `juce::CharacterFunctions::mulexp10(double, int)` |
| `0x100907f00` | 40 | library | hidden | `juce::ScopedPointer<juce::LocalisedStrings>::~ScopedPointer()` |
| `0x100907f28` | 108 | library | hidden | `juce::LocalisedStrings::~LocalisedStrings()` |
| `0x100907f94` | 156 | library | hidden | `juce::StringPairArray::getValue(juce::StringRef, juce::String const&) const` |
| `0x100908030` | 228 | library | hidden | `juce::StringHolder::makeUniqueWithByteSize(juce::CharPointer_UTF8, unsigned long)` |
| `0x100908114` | 192 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_ASCII>(juce::CharPointer_ASCII)` |
| `0x1009081d4` | 212 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF32>(juce::CharPointer_UTF32)` |
| `0x1009082a8` | 156 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` |
| `0x100908344` | 144 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF16>(juce::CharPointer_UTF16)` |
| `0x1009083d4` | 292 | library | hidden | `juce::CharPointer_UTF8 juce::StringHolder::createFromCharPointer<juce::CharPointer_UTF8>(juce::CharPointer_UTF8, unsigned long)` |
| `0x1009084f8` | 124 | library | hidden | `juce::StringHolder::createFromCharPointer(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x100908574` | 104 | library | hidden | `juce::StringHolder::createFromFixedLength(char const*, unsigned long)` |
| `0x1009085dc` | 240 | library | hidden | `juce::String::String(int)` |
| `0x1009086cc` | 152 | library | file-local | `juce::CharPointer_UTF8 juce::NumberToStringConverters::createFromInteger<unsigned int>(unsigned int)` |
| `0x100908764` | 240 | library | hidden | `juce::String::String(short)` |
| `0x100908854` | 4 | library | hidden | `juce::String::String(short)` |
| `0x100908858` | 44 | library | hidden | `juce::String::String(unsigned short)` |
| `0x100908884` | 240 | library | hidden | `juce::String::String(long long)` |
| `0x100908974` | 396 | library | file-local | `juce::NumberToStringConverters::createFromDouble(double, int)` |
| `0x100908b00` | 152 | library | hidden | `juce::String::appendCharPointer(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x100908b98` | 240 | library | hidden | `juce::String::operator+=(juce::String const&)` |
| `0x100908c88` | 116 | library | hidden | `unsigned long juce::CharPointer_UTF8::getBytesRequiredFor<juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` |
| `0x100908cfc` | 200 | library | hidden | `int juce::CharacterFunctions::indexOfIgnoreCase<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x100908dc4` | 72 | library | hidden | `juce::String::contains(juce::StringRef) const` |
| `0x100908e0c` | 156 | library | hidden | `juce::WildCardMatcher<juce::CharPointer_UTF8>::matches(juce::CharPointer_UTF8, juce::CharPointer_UTF8, bool)` |
| `0x100908ea8` | 192 | library | hidden | `juce::StringCreationHelper::write(wchar_t)` |
| `0x100908f68` | 28 | library | hidden | `juce::CharPointer_UTF8::toLowerCase() const` |
| `0x100908f84` | 152 | library | file-local | `juce::findTrimmedEnd(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x10090901c` | 232 | library | hidden | `juce::CharPointer_UTF8::isValidString(char const*, int)` |
| `0x100909104` | 168 | library | hidden | `juce::StringEncodingConverter<juce::CharPointer_UTF8, juce::CharPointer_UTF16>::convert(juce::String const&)` |
| `0x1009091ac` | 76 | library | hidden | `juce::StringCopier<juce::CharPointer_UTF8, juce::CharPointer_UTF8>::copyToBuffer(juce::CharPointer_UTF8, char*, unsigned long)` |
| `0x1009091f8` | 40 | library | hidden | `juce::String::getNumBytesAsUTF8() const` |
| `0x100909220` | 4 | library | hidden | `juce::OutputStream::~OutputStream()` |
| `0x100909224` | 4 | library | hidden | `juce::OutputStream::~OutputStream()` |
| `0x100909228` | 12 | library | hidden | `juce::OutputStream::writeBool(bool)` |
| `0x100909234` | 48 | library | hidden | `juce::OutputStream::writeByte(char)` |
| `0x100909264` | 48 | library | hidden | `juce::OutputStream::writeShort(short)` |
| `0x100909294` | 56 | library | hidden | `juce::OutputStream::writeShortBigEndian(short)` |
| `0x1009092cc` | 48 | library | hidden | `juce::OutputStream::writeInt(int)` |
| `0x1009092fc` | 52 | library | hidden | `juce::OutputStream::writeIntBigEndian(int)` |
| `0x100909330` | 108 | library | hidden | `juce::OutputStream::writeCompressedInt(int)` |
| `0x10090939c` | 48 | library | hidden | `juce::OutputStream::writeInt64(long long)` |
| `0x1009093cc` | 52 | library | hidden | `juce::OutputStream::writeInt64BigEndian(long long)` |
| `0x100909400` | 16 | library | hidden | `juce::OutputStream::writeFloat(float)` |
| `0x100909410` | 16 | library | hidden | `juce::OutputStream::writeFloatBigEndian(float)` |
| `0x100909420` | 16 | library | hidden | `juce::OutputStream::writeDouble(double)` |
| `0x100909430` | 16 | library | hidden | `juce::OutputStream::writeDoubleBigEndian(double)` |
| `0x100909440` | 76 | library | hidden | `juce::OutputStream::writeString(juce::String const&)` |
| `0x10090948c` | 60 | library | hidden | `juce::operator<<(juce::OutputStream&, juce::MemoryBlock const&)` |
| `0x1009094c8` | 112 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::operator=(juce::Array<juce::String, juce::DummyCriticalSection, 0> const&)` |
| `0x100909538` | 4 | library | hidden | `juce::StringArray::add(juce::String const&)` |
| `0x10090953c` | 120 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::add(juce::String&&)` |
| `0x1009095b4` | 168 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::set(int, juce::String const&)` |
| `0x10090965c` | 148 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::remove(int)` |
| `0x1009096f0` | 252 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::removeRange(int, int)` |
| `0x1009097ec` | 240 | library | hidden | `juce::CharPointer_UTF8 juce::CharacterFunctions::findEndOfToken<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x1009098dc` | 132 | library | hidden | `juce::StringArray::fromTokens(juce::StringRef, bool)` |
| `0x100909960` | 4 | library | hidden | `juce::WaitableEvent::~WaitableEvent()` |
| `0x100909964` | 284 | library | hidden | `juce::WaitableEvent::wait(int) const` |
| `0x100909a80` | 76 | library | hidden | `juce::WaitableEvent::signal() const` |
| `0x100909acc` | 108 | library | hidden | `juce::SpinLock::enter() const` |
| `0x100909b38` | 144 | library | hidden | `juce::Thread::Thread(juce::String const&, unsigned long)` |
| `0x100909bc8` | 164 | library | hidden | `juce::Thread::~Thread()` |
| `0x100909c6c` | 344 | library | hidden | `juce::Thread::stopThread(int)` |
| `0x100909dc4` | 4 | library | hidden | `juce::Thread::~Thread()` |
| `0x100909dc8` | 4 | library | hidden | `juce::Thread::~Thread()` |
| `0x100909dcc` | 204 | library | hidden | `juce::Thread::threadEntryPoint()` |
| `0x100909e98` | 324 | library | file-local | `juce::getCurrentThreadHolder()` |
| `0x100909fdc` | 116 | library | hidden | `juce::Thread::setCurrentThreadName(juce::String const&)` |
| `0x10090a050` | 72 | library | hidden | `juce::ReferenceCountedObjectPtr<juce::CurrentThreadHolder>::~ReferenceCountedObjectPtr()` |
| `0x10090a098` | 120 | library | hidden | `juce::Thread::startThread()` |
| `0x10090a110` | 184 | library | hidden | `juce::Thread::launchThread()` |
| `0x10090a1c8` | 196 | library | hidden | `juce::Thread::setThreadPriority(void*, int)` |
| `0x10090a28c` | 212 | library | hidden | `juce::Thread::waitForThreadToExit(int) const` |
| `0x10090a360` | 8 | library | hidden | `juce::Thread::notify() const` |
| `0x10090a368` | 84 | library | hidden | `juce::TimeSliceThread::TimeSliceThread(juce::String const&)` |
| `0x10090a3bc` | 4 | library | hidden | `juce::TimeSliceThread::TimeSliceThread(juce::String const&)` |
| `0x10090a3c0` | 128 | library | hidden | `juce::TimeSliceThread::~TimeSliceThread()` |
| `0x10090a440` | 4 | library | hidden | `juce::TimeSliceThread::~TimeSliceThread()` |
| `0x10090a444` | 20 | library | hidden | `juce::TimeSliceThread::~TimeSliceThread()` |
| `0x10090a458` | 220 | library | hidden | `juce::TimeSliceThread::addTimeSliceClient(juce::TimeSliceClient*, int)` |
| `0x10090a534` | 84 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::addIfNotAlreadyThere(juce::TimeSliceClient*)` |
| `0x10090a588` | 252 | library | hidden | `juce::TimeSliceThread::removeTimeSliceClient(juce::TimeSliceClient*)` |
| `0x10090a684` | 128 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::removeFirstMatchingValue(juce::TimeSliceClient*)` |
| `0x10090a704` | 8 | library | hidden | `juce::Time::Time()` |
| `0x10090a70c` | 720 | library | hidden | `juce::TimeSliceThread::run()` |
| `0x10090a9dc` | 2,056 | library | hidden | `double juce::CharacterFunctions::readDoubleValue<juce::CharPointer_UTF8>(juce::CharPointer_UTF8&)` |
| `0x10090b1e4` | 140 | library | hidden | `juce::CriticalSection::CriticalSection()` |
| `0x10090b270` | 24 | library | hidden | `juce::CriticalSection::enter() const` |
| `0x10090b288` | 24 | library | hidden | `juce::CriticalSection::exit() const` |
| `0x10090b2a0` | 148 | library | hidden | `juce::WaitableEvent::WaitableEvent(bool)` |
| `0x10090b334` | 48 | library | hidden | `juce::WaitableEvent::~WaitableEvent()` |
| `0x10090b364` | 164 | library | hidden | `juce::Process::setMaxNumberOfFileHandles(int)` |
| `0x10090b408` | 136 | library | file-local | `juce::setFileModeFlags(juce::String const&, unsigned short, bool)` |
| `0x10090b490` | 116 | library | file-local | `juce::(anonymous namespace)::getResultForErrno()` |
| `0x10090b504` | 156 | library | hidden | `juce::FileInputStream::~FileInputStream()` |
| `0x10090b5a0` | 20 | library | hidden | `juce::FileInputStream::~FileInputStream()` |
| `0x10090b5b4` | 68 | library | hidden | `juce::MemoryMappedFile::~MemoryMappedFile()` |
| `0x10090b5f8` | 4 | library | hidden | `juce::MemoryMappedFile::~MemoryMappedFile()` |
| `0x10090b5fc` | 300 | library | hidden | `juce::juce_getExecutableFile()` |
| `0x10090b728` | 56 | C function | hidden | `_threadEntryProc` |
| `0x10090b760` | 184 | library | file-local | `juce::FileHelpers::isHiddenFile(juce::String const&)` |
| `0x10090b818` | 388 | library | hidden | `juce::String::convertToPrecomposedUnicode() const` |
| `0x10090b99c` | 96 | library | hidden | `juce::DirectoryIterator::NativeIterator::NativeIterator(juce::File const&, juce::String const&)` |
| `0x10090b9fc` | 48 | library | hidden | `juce::DirectoryIterator::NativeIterator::~NativeIterator()` |
| `0x10090ba2c` | 740 | library | hidden | `juce::DirectoryIterator::NativeIterator::Pimpl::next(juce::String&, bool*, bool*, long long*, juce::Time*, juce::Time*, bool*)` |
| `0x10090bd10` | 144 | library | hidden | `juce::File::getMacOSType() const` |
| `0x10090bda0` | 84 | library | hidden | `unsigned long juce::CharPointer_UTF16::getBytesRequiredFor<juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` |
| `0x10090bdf4` | 48 | library | hidden | `juce::HiResCounterInfo::millisecondsSinceStartup() const` |
| `0x10090be24` | 16 | library | hidden | `juce::var::VariantType::toString(juce::var::ValueUnion const&) const` |
| `0x10090be34` | 28 | library | hidden | `juce::var::VariantType::clone(juce::var const&) const` |
| `0x10090be50` | 12 | library | hidden | `juce::var::VariantType::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` |
| `0x10090be5c` | 76 | library | hidden | `juce::var::VariantType_Undefined::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const`<br>also `juce::var::VariantType_Void::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090bea8` | 20 | library | hidden | `juce::var::VariantType_Method::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const`<br>also `juce::var::VariantType_Object::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const`<br>also `juce::var::VariantType_Void::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090bebc` | 44 | library | hidden | `juce::var::VariantType_Undefined::toString(juce::var::ValueUnion const&) const` |
| `0x10090bee8` | 64 | library | hidden | `juce::var::VariantType_Undefined::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090bf28` | 8 | library | hidden | `juce::var::VariantType_Int64::toInt(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Int::toInt(juce::var::ValueUnion const&) const` |
| `0x10090bf30` | 8 | library | hidden | `juce::var::VariantType_Int::toInt64(juce::var::ValueUnion const&) const` |
| `0x10090bf38` | 12 | library | hidden | `juce::var::VariantType_Int::toDouble(juce::var::ValueUnion const&) const` |
| `0x10090bf44` | 12 | library | hidden | `juce::var::VariantType_Int::toString(juce::var::ValueUnion const&) const` |
| `0x10090bf50` | 16 | library | hidden | `juce::var::VariantType_Int::toBool(juce::var::ValueUnion const&) const` |
| `0x10090bf60` | 180 | library | hidden | `juce::var::VariantType_Int::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090c014` | 88 | library | hidden | `juce::var::VariantType_Int::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090c06c` | 8 | library | hidden | `juce::var::VariantType_Binary::toBinary(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Int64::toInt64(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Object::toObject(juce::var::ValueUnion const&) const` |
| `0x10090c074` | 12 | library | hidden | `juce::var::VariantType_Int64::toDouble(juce::var::ValueUnion const&) const` |
| `0x10090c080` | 12 | library | hidden | `juce::var::VariantType_Int64::toString(juce::var::ValueUnion const&) const` |
| `0x10090c08c` | 16 | library | hidden | `juce::var::VariantType_Int64::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Method::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Object::toBool(juce::var::ValueUnion const&) const` |
| `0x10090c09c` | 160 | library | hidden | `juce::var::VariantType_Int64::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090c13c` | 88 | library | hidden | `juce::var::VariantType_Int64::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090c194` | 8 | library | hidden | `juce::var::VariantType_Bool::toBool(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Bool::toInt(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Bool::toInt64(juce::var::ValueUnion const&) const` |
| `0x10090c19c` | 24 | library | hidden | `juce::var::VariantType_Bool::toDouble(juce::var::ValueUnion const&) const` |
| `0x10090c1b4` | 20 | library | hidden | `juce::var::VariantType_Bool::toString(juce::var::ValueUnion const&) const` |
| `0x10090c1c8` | 60 | library | hidden | `juce::var::VariantType_Bool::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090c204` | 80 | library | hidden | `juce::var::VariantType_Bool::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090c254` | 12 | library | hidden | `juce::var::VariantType_Double::toInt(juce::var::ValueUnion const&) const` |
| `0x10090c260` | 12 | library | hidden | `juce::var::VariantType_Double::toInt64(juce::var::ValueUnion const&) const` |
| `0x10090c26c` | 8 | library | hidden | `juce::var::VariantType_Double::toDouble(juce::var::ValueUnion const&) const` |
| `0x10090c274` | 28 | library | hidden | `juce::var::VariantType_Double::toString(juce::var::ValueUnion const&) const` |
| `0x10090c290` | 16 | library | hidden | `juce::var::VariantType_Double::toBool(juce::var::ValueUnion const&) const` |
| `0x10090c2a0` | 72 | library | hidden | `juce::var::VariantType_Double::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090c2e8` | 88 | library | hidden | `juce::var::VariantType_Double::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090c340` | 8 | library | hidden | `juce::var::VariantType_String::toInt(juce::var::ValueUnion const&) const` |
| `0x10090c348` | 40 | library | hidden | `juce::var::VariantType_String::toInt64(juce::var::ValueUnion const&) const` |
| `0x10090c370` | 40 | library | hidden | `juce::var::VariantType_String::toDouble(juce::var::ValueUnion const&) const` |
| `0x10090c398` | 40 | library | hidden | `juce::var::VariantType_String::toString(juce::var::ValueUnion const&) const` |
| `0x10090c3c0` | 300 | library | hidden | `juce::var::VariantType_String::toBool(juce::var::ValueUnion const&) const` |
| `0x10090c4ec` | 44 | library | hidden | `juce::var::VariantType_String::cleanUp(juce::var::ValueUnion&) const` |
| `0x10090c518` | 40 | library | hidden | `juce::var::VariantType_String::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` |
| `0x10090c540` | 156 | library | hidden | `juce::var::VariantType_String::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090c5dc` | 208 | library | hidden | `juce::var::VariantType_String::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090c6ac` | 160 | library | hidden | `juce::var::VariantType_Object::toString(juce::var::ValueUnion const&) const` |
| `0x10090c74c` | 152 | library | hidden | `juce::var::VariantType_Object::clone(juce::var const&) const` |
| `0x10090c7e4` | 44 | library | hidden | `juce::var::VariantType_Object::cleanUp(juce::var::ValueUnion&) const` |
| `0x10090c810` | 28 | library | hidden | `juce::var::VariantType_Object::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` |
| `0x10090c82c` | 60 | library | hidden | `juce::var::VariantType_Object::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090c868` | 44 | library | hidden | `juce::var::VariantType_Array::toString(juce::var::ValueUnion const&) const` |
| `0x10090c894` | 60 | library | hidden | `juce::var::VariantType_Array::toArray(juce::var::ValueUnion const&) const` |
| `0x10090c8d0` | 268 | library | hidden | `juce::var::VariantType_Array::clone(juce::var const&) const` |
| `0x10090c9dc` | 128 | library | hidden | `juce::var::VariantType_Array::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090ca5c` | 296 | library | hidden | `juce::var::VariantType_Array::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090cb84` | 144 | library | hidden | `bool juce::Array<juce::var, juce::DummyCriticalSection, 0>::operator==<juce::Array<juce::var, juce::DummyCriticalSection, 0>>(juce::Array<juce::var, juce::DummyCriticalSection, 0> const&) const` |
| `0x10090cc14` | 8 | library | hidden | `juce::var::VariantType_Binary::toString(juce::var::ValueUnion const&) const` |
| `0x10090cc1c` | 56 | library | hidden | `juce::var::VariantType_Binary::cleanUp(juce::var::ValueUnion&) const` |
| `0x10090cc54` | 100 | library | hidden | `juce::var::VariantType_Binary::createCopy(juce::var::ValueUnion&, juce::var::ValueUnion const&) const` |
| `0x10090ccb8` | 100 | library | hidden | `juce::var::VariantType_Binary::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090cd1c` | 120 | library | hidden | `juce::var::VariantType_Binary::writeToStream(juce::var::ValueUnion const&, juce::OutputStream&) const` |
| `0x10090cd94` | 44 | library | hidden | `juce::var::VariantType_Method::toString(juce::var::ValueUnion const&) const` |
| `0x10090cdc0` | 68 | library | hidden | `juce::var::VariantType_Method::equals(juce::var::ValueUnion const&, juce::var::ValueUnion const&, juce::var::VariantType const&) const` |
| `0x10090ce04` | 68 | library | hidden | `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray()` |
| `0x10090ce48` | 52 | library | hidden | `juce::var::VariantType_Array::RefCountedArray::~RefCountedArray()` |
| `0x10090ce7c` | 168 | library | hidden | `juce::Array<juce::var, juce::DummyCriticalSection, 0>::Array(juce::Array<juce::var, juce::DummyCriticalSection, 0> const&)` |
| `0x10090cf24` | 88 | library | hidden | `juce::ArrayAllocationBase<juce::var, juce::DummyCriticalSection>::setAllocatedSize(int)` |
| `0x10090cf7c` | 60 | library | hidden | `juce::HeapBlock<juce::File, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<juce::String, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<juce::TimeSliceClient*, false>::realloc(unsigned long, unsigned long)`<br>also `juce::HeapBlock<juce::var, false>::realloc(unsigned long, unsigned long)` |
| `0x10090cfb8` | 96 | library | hidden | `int juce::CharacterFunctions::indexOfChar<juce::CharPointer_UTF8>(juce::CharPointer_UTF8, wchar_t)` |
| `0x10090d018` | 20 | library | hidden | `juce::CurrentThreadHolder::~CurrentThreadHolder()`<br>also `juce::ReferenceCountedObject::~ReferenceCountedObject()` |
| `0x10090d02c` | 96 | library | hidden | `void juce::CharacterFunctions::copyWithCharLimit<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8&, juce::CharPointer_UTF8, int)` |
| `0x10090d08c` | 208 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::writeDouble(double, int)` |
| `0x10090d15c` | 4 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::~StackArrayStream()` |
| `0x10090d160` | 236 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::StackArrayStream(char*)` |
| `0x10090d24c` | 20 | library | hidden | `juce::NumberToStringConverters::StackArrayStream::~StackArrayStream()` |
| `0x10090d260` | 168 | library | hidden | `int juce::CharacterFunctions::compareIgnoreCase<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x10090d308` | 200 | library | hidden | `long long juce::CharacterFunctions::getIntValue<long long, juce::CharPointer_UTF8>(juce::CharPointer_UTF8)` |
| `0x10090d3d0` | 144 | library | hidden | `juce::StringCreationHelper::StringCreationHelper(unsigned long)` |
| `0x10090d460` | 72 | library | hidden | `juce::MaxNumFileHandlesInitialiser::MaxNumFileHandlesInitialiser()` |
| `0x10090d4a8` | 252 | library | hidden | `juce::DirectoryIterator::NativeIterator::Pimpl::Pimpl(juce::File const&, juce::String const&)` |
| `0x10090d5a4` | 180 | library | hidden | `juce::HiResCounterInfo::HiResCounterInfo()` |
| `0x10090d658` | 112 | library | hidden | `int juce::CharacterFunctions::compare<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x10090d6c8` | 28 | library | hidden | `juce::ContainerDeletePolicy<juce::DirectoryIterator>::destroy(juce::DirectoryIterator*)` |
| `0x10090d6e4` | 88 | library | hidden | `juce::ArrayAllocationBase<juce::File, juce::DummyCriticalSection>::setAllocatedSize(int)`<br>also `juce::ArrayAllocationBase<juce::String, juce::DummyCriticalSection>::setAllocatedSize(int)`<br>also `juce::ArrayAllocationBase<juce::TimeSliceClient*, juce::DummyCriticalSection>::setAllocatedSize(int)` |
| `0x10090d73c` | 28 | library | hidden | `juce::ContainerDeletePolicy<juce::LocalisedStrings>::destroy(juce::LocalisedStrings*)` |
| `0x10090d758` | 152 | library | hidden | `unsigned long juce::CharPointer_UTF8::getBytesRequiredFor<juce::CharPointer_UTF16>(juce::CharPointer_UTF16)` |
| `0x10090d7f0` | 140 | library | hidden | `void juce::CharacterFunctions::copyAll<juce::CharPointer_UTF8, juce::CharPointer_UTF16>(juce::CharPointer_UTF8&, juce::CharPointer_UTF16)` |
| `0x10090d87c` | 288 | library | hidden | `void juce::String::appendCharPointer<juce::CharPointer_UTF32>(juce::CharPointer_UTF32, unsigned long)` |
| `0x10090d99c` | 200 | library | hidden | `int juce::CharacterFunctions::indexOf<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8)` |
| `0x10090da64` | 148 | library | hidden | `int juce::CharacterFunctions::compareUpTo<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8, int)` |
| `0x10090daf8` | 208 | library | hidden | `int juce::CharacterFunctions::compareIgnoreCaseUpTo<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8, juce::CharPointer_UTF8, int)` |
| `0x10090dbc8` | 172 | library | hidden | `juce::WildCardMatcher<juce::CharPointer_UTF8>::matchesAnywhere(juce::CharPointer_UTF8, juce::CharPointer_UTF8, bool)` |
| `0x10090dc74` | 112 | library | hidden | `juce::WildCardMatcher<juce::CharPointer_UTF8>::characterMatches(wchar_t, wchar_t, bool)` |
| `0x10090dce4` | 144 | library | hidden | `void juce::CharacterFunctions::copyAll<juce::CharPointer_UTF16, juce::CharPointer_UTF8>(juce::CharPointer_UTF16&, juce::CharPointer_UTF8)` |
| `0x10090dd74` | 164 | library | hidden | `unsigned long juce::CharacterFunctions::copyWithDestByteLimit<juce::CharPointer_UTF8, juce::CharPointer_UTF8>(juce::CharPointer_UTF8&, juce::CharPointer_UTF8, unsigned long)` |
| `0x10090de18` | 156 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::Array(juce::Array<juce::String, juce::DummyCriticalSection, 0> const&)` |
| `0x10090deb4` | 140 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::removeInternal(int)` |
| `0x10090df40` | 52 | library | hidden | `juce::Array<juce::String, juce::DummyCriticalSection, 0>::minimiseStorageAfterRemoval()`<br>also `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::minimiseStorageAfterRemoval()` |
| `0x10090df74` | 108 | library | hidden | `juce::Array<juce::TimeSliceClient*, juce::DummyCriticalSection, 0>::add(juce::TimeSliceClient* const&)` |
| `0x10090dfe0` | 140 | library | hidden | `juce::DirectoryIterator::NativeIterator::Pimpl::~Pimpl()` |
| `0x10090e06c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10090e078` | 20 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10090e08c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x10090e098` | 12 | C function | file-local | `_OUTLINED_FUNCTION_12` |
| `0x10090e0a4` | 556 | static initializer | file-local | `__GLOBAL__sub_I_juce_core.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1ca68` | 48 | cold clone | file-local | `juce::FileInputStream::FileInputStream(juce::File const&) (.cold.1)`<br>part of `0x1009062a0` |
| `0x100b1ca98` | 108 | cold clone | file-local | `juce::FileOutputStream::FileOutputStream(juce::File const&, unsigned long) (.cold.1)`<br>part of `0x100906520` |
| `0x100b1cb04` | 24 | cold clone | file-local | `juce::Thread::threadEntryPoint() (.cold.1)`<br>part of `0x100909dcc` |
| `0x100b1cb1c` | 48 | cold clone | file-local | `juce::DirectoryIterator::NativeIterator::Pimpl::Pimpl(juce::File const&, juce::String const&) (.cold.1)`<br>part of `0x10090d4a8` |
