# JuceAudioRecorder.cpp

[Index](../SOURCE-FILES.md) · range 429 of 635 · previous: [dtailtag.cpp](428-dtailtag.cpp.md) · next: [HP_DataFetcher_Core.cpp](430-HP_DataFetcher_Core.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100726288` |
| End (exclusive) | `0x10072a354` |
| Bytes | 16,588 |
| Functions | 72 (72 names) |
| Static initializer | `__GLOBAL__sub_I_JuceAudioRecorder.cpp` at `0x10072a348`, 12 bytes |
| Types | static initializer 1, constructor 4, destructor 9, method 49, qualified function 1, C++ function 2, Objective-C method 4, library 2 |
| Linkage | hidden 67, file-local 5 |
| Main owners | `CharGlyphInfo` 13, `JuceAudioRecorder` 9, `TiXmlBase` 8, `TiXmlDocument` 5, `TGroupPartListBox` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100726288` | 252 | method | hidden | `TiXmlBase::ConvertUTF32ToUTF8(unsigned long, char*, int*)` |
| `0x100726384` | 300 | qualified function | hidden | `TiXmlParsingData::Stamp(char const*, TiXmlEncoding)` |
| `0x1007264b0` | 292 | method | hidden | `TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding)` |
| `0x1007265d4` | 224 | method | hidden | `TiXmlBase::StreamWhiteSpace(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1007266b4` | 152 | method | hidden | `TiXmlBase::StreamTo(std::__1::basic_istream<char, std::__1::char_traits<char>>*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x10072674c` | 228 | method | hidden | `TiXmlBase::ReadName(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, TiXmlEncoding)` |
| `0x100726830` | 520 | method | hidden | `TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding)` |
| `0x100726a38` | 164 | method | hidden | `TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding)` |
| `0x100726adc` | 752 | method | hidden | `TiXmlBase::ReadText(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, bool, char const*, bool, TiXmlEncoding)` |
| `0x100726dcc` | 500 | method | hidden | `TiXmlDocument::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x100726fc0` | 128 | method | hidden | `TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100727040` | 592 | method | hidden | `TiXmlNode::Identify(char const*, TiXmlEncoding)` |
| `0x100727290` | 580 | method | hidden | `TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x1007274d4` | 916 | method | hidden | `TiXmlElement::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x100727868` | 320 | method | hidden | `TiXmlText::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1007279a8` | 1,024 | method | hidden | `TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100727da8` | 464 | method | hidden | `TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100727f78` | 184 | method | hidden | `TiXmlText::Blank() const` |
| `0x100728030` | 184 | method | hidden | `TiXmlUnknown::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1007280e8` | 228 | method | hidden | `TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x1007281cc` | 288 | method | hidden | `TiXmlComment::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1007282ec` | 344 | method | hidden | `TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100728444` | 500 | method | hidden | `TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100728638` | 528 | method | hidden | `TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100728848` | 184 | method | hidden | `TiXmlDeclaration::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x100728900` | 936 | method | hidden | `TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` |
| `0x100728ca8` | 76 | destructor | hidden | `TiXmlAttribute::~TiXmlAttribute()` |
| `0x100728cf4` | 76 | destructor | hidden | `TiXmlAttribute::~TiXmlAttribute()` |
| `0x100728d40` | 8 | method | hidden | `TiXmlAttribute::Print(__sFILE*, int) const` |
| `0x100728d48` | 4 | destructor | hidden | `TiXmlDocument::~TiXmlDocument()` |
| `0x100728d4c` | 20 | destructor | hidden | `TiXmlDocument::~TiXmlDocument()` |
| `0x100728d60` | 188 | C++ function | hidden | `ApplyPercussionTranspose(FINREGION const&, PercussionTransposeInfo const&)` |
| `0x100728e1c` | 128 | method | hidden | `PercussionTransposeInfo::InsertTableEntryPair(unsigned char, unsigned short, unsigned char, unsigned short)` |
| `0x100728e9c` | 792 | C++ function | hidden | `TransposePercussionNotes(FINREGION const&, PercussionTransposeInfo*&, bool&, MMMem*, int&, bool&)` |
| `0x1007291b4` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::__emplace_unique_key_args<PercussionTableEntry, std::__1::pair<PercussionTableEntry, PercussionTableEntry>>(PercussionTableEntry const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry>&&)` |
| `0x100729234` | 460 | method | hidden | `TGroupPartListBox::InsertItem(int, int)` |
| `0x100729400` | 116 | method | hidden | `TGroupPartListBox::CountInstruments() const` |
| `0x100729474` | 4 | method | hidden | `TGroupPartListBox::GetData(short) const` |
| `0x100729478` | 8 | method | hidden | `TGroupPartListBox::DeleteItem(int)` |
| `0x100729480` | 4 | method | hidden | `TGroupPartListBox::Clear()` |
| `0x100729484` | 32 | constructor | hidden | `WindowSnappingRec::WindowSnappingRec()` |
| `0x1007294a4` | 312 | Objective-C method | file-local | `-[NSWindow(Snapping) eventHitsWindowButton:]` |
| `0x1007295dc` | 228 | Objective-C method | file-local | `-[NSWindow(Snapping) pointInTitlebar:]` |
| `0x1007296c0` | 168 | Objective-C method | file-local | `-[NSWindow(Snapping) trySnappingFrameToOthers:]` |
| `0x100729768` | 476 | Objective-C method | file-local | `-[NSWindow(Snapping) snappingSendEvent:snappingData:]` |
| `0x100729944` | 124 | method | hidden | `LTGRAF::CopyTgrafToScrbList(escrb::ScrbList&, bool, EKeySig const&) const` |
| `0x1007299c0` | 936 | method | hidden | `LTGRAF::TgrafToScrbList(escrb::ScrbList&, int, bool, int, EKeySig const&) const` |
| `0x100729d68` | 128 | method | hidden | `LTGRAF::RetranscribeTgrafToScrbList(escrb::ScrbList&, bool, int, EKeySig const&) const` |
| `0x100729de8` | 56 | constructor | hidden | `CharGlyphInfo::CharGlyphInfo(SymbolID, std::__1::shared_ptr<IRawCharGlyphInfo>)` |
| `0x100729e20` | 8 | method | hidden | `CharGlyphInfo::getSymbolID() const` |
| `0x100729e28` | 16 | method | hidden | `CharGlyphInfo::getCodePoint() const` |
| `0x100729e38` | 16 | method | hidden | `CharGlyphInfo::isUnicode() const` |
| `0x100729e48` | 16 | method | hidden | `CharGlyphInfo::getLegacyASCIICodePoint() const` |
| `0x100729e58` | 52 | method | hidden | `CharGlyphInfo::getBaselineAdjustment() const` |
| `0x100729e8c` | 52 | method | hidden | `CharGlyphInfo::getWidth() const` |
| `0x100729ec0` | 16 | method | hidden | `CharGlyphInfo::getOwningEnigmaFont() const` |
| `0x100729ed0` | 16 | method | hidden | `CharGlyphInfo::isOwningEnigmaFontHidden() const` |
| `0x100729ee0` | 8 | method | hidden | `CharGlyphInfo::setDocBaselineAdjustment(double)` |
| `0x100729ee8` | 8 | method | hidden | `CharGlyphInfo::setDocWidthAdjustment(double)` |
| `0x100729ef0` | 48 | destructor | hidden | `CharGlyphInfo::~CharGlyphInfo()` |
| `0x100729f20` | 48 | destructor | hidden | `CharGlyphInfo::~CharGlyphInfo()` |
| `0x100729f50` | 200 | constructor | hidden | `JuceAudioRecorder::JuceAudioRecorder()` |
| `0x10072a018` | 4 | constructor | hidden | `JuceAudioRecorder::JuceAudioRecorder()` |
| `0x10072a01c` | 80 | destructor | hidden | `JuceAudioRecorder::~JuceAudioRecorder()` |
| `0x10072a06c` | 60 | method | hidden | `JuceAudioRecorder::stop()` |
| `0x10072a0a8` | 4 | destructor | hidden | `JuceAudioRecorder::~JuceAudioRecorder()` |
| `0x10072a0ac` | 20 | destructor | hidden | `JuceAudioRecorder::~JuceAudioRecorder()` |
| `0x10072a0c0` | 404 | method | hidden | `JuceAudioRecorder::startRecording(juce::File const&)` |
| `0x10072a254` | 60 | library | hidden | `juce::ScopedPointer<juce::AudioFormatWriter::ThreadedWriter>::operator=(juce::AudioFormatWriter::ThreadedWriter*)` |
| `0x10072a290` | 80 | method | hidden | `JuceAudioRecorder::prepareForAudioSettings()` |
| `0x10072a2e0` | 104 | method | hidden | `JuceAudioRecorder::writeBuffer(juce::AudioBuffer<float> const&)` |
| `0x10072a348` | 12 | static initializer | file-local | `__GLOBAL__sub_I_JuceAudioRecorder.cpp` |
