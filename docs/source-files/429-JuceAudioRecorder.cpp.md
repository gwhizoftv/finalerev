# JuceAudioRecorder.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 429 of 635 · previous: [dtailtag.cpp](428-dtailtag.cpp.md) · next: [HP_DataFetcher_Core.cpp](430-HP_DataFetcher_Core.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100726288` |
| End (exclusive) | `0x10072a354` |
| Bytes | 16,588 |
| Functions | 72 (72 names) |
| Static initializer | `__GLOBAL__sub_I_JuceAudioRecorder.cpp` at `0x10072a348`, 12 bytes |
| Types | static initializer 1, constructor 4, destructor 9, method 49, qualified function 1, C++ function 2, Objective-C method 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40, [JUCE](../THIRD-PARTY.md#juce) 1, [TinyXML](../THIRD-PARTY.md#tinyxml) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 67, file-local 5 |
| Main owners | `CharGlyphInfo` 13, `JuceAudioRecorder` 9, `TiXmlBase` 8, `TiXmlDocument` 5, `TGroupPartListBox` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 72, return types for 19; see [record layouts](record-layouts.md) |
| Objective-C classes | [`NSWindow`](objective-c-classes.md#class-NSWindow) |
| Data placed here | 15 objects: qualified variable 3, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 517 exact, plus at most 1,107 more |
| Exception tables | 13 (516 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100726288` | 252 | method | hidden | `TiXmlBase::ConvertUTF32ToUTF8(unsigned long, char*, int*)` | — | 1. `unsigned long`<br>2. `char*`<br>3. `int*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726384` | 300 | qualified function | hidden | `TiXmlParsingData::Stamp(char const*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007264b0` | 292 | method | hidden | `TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007265d4` | 224 | method | hidden | `TiXmlBase::StreamWhiteSpace(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007266b4` | 152 | method | hidden | `TiXmlBase::StreamTo(std::__1::basic_istream<char, std::__1::char_traits<char>>*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `int`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x10072674c` | 228 | method | hidden | `TiXmlBase::ReadName(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726830` | 520 | method | hidden | `TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `char*`<br>3. `int*`<br>4. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726a38` | 164 | method | hidden | `TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding)` | — | 1. `char const*`<br>2. `char const*`<br>3. `bool`<br>4. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726adc` | 752 | method | hidden | `TiXmlBase::ReadText(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, bool, char const*, bool, TiXmlEncoding)` | — | 1. `char const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*`<br>3. `bool`<br>4. `char const*`<br>5. `bool`<br>6. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726dcc` | 500 | method | hidden | `TiXmlDocument::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100726fc0` | 128 | method | hidden | `TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `int`<br>2. `char const*`<br>3. `TiXmlParsingData*`<br>4. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727040` | 592 | method | hidden | `TiXmlNode::Identify(char const*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727290` | 580 | method | hidden | `TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007274d4` | 916 | method | hidden | `TiXmlElement::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727868` | 320 | method | hidden | `TiXmlText::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007279a8` | 1,024 | method | hidden | `TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727da8` | 464 | method | hidden | `TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100727f78` | 184 | method | hidden | `TiXmlText::Blank() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728030` | 184 | method | hidden | `TiXmlUnknown::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007280e8` | 228 | method | hidden | `TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007281cc` | 288 | method | hidden | `TiXmlComment::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1007282ec` | 344 | method | hidden | `TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728444` | 500 | method | hidden | `TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728638` | 528 | method | hidden | `TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728848` | 184 | method | hidden | `TiXmlDeclaration::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_istream<char, std::__1::char_traits<char>>*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728900` | 936 | method | hidden | `TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlParsingData*`<br>3. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728ca8` | 76 | destructor | hidden | `TiXmlAttribute::~TiXmlAttribute()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728cf4` | 76 | destructor | hidden | `TiXmlAttribute::~TiXmlAttribute()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728d40` | 8 | method | hidden | `TiXmlAttribute::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728d48` | 4 | destructor | hidden | `TiXmlDocument::~TiXmlDocument()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728d4c` | 20 | destructor | hidden | `TiXmlDocument::~TiXmlDocument()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x100728d60` | 188 | C++ function | hidden | `ApplyPercussionTranspose(FINREGION const&, PercussionTransposeInfo const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PercussionTransposeInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100728e1c` | 128 | method | hidden | `PercussionTransposeInfo::InsertTableEntryPair(unsigned char, unsigned short, unsigned char, unsigned short)` | — | 1. `unsigned char`<br>2. `unsigned short`<br>3. `unsigned char`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100728e9c` | 792 | C++ function | hidden | `TransposePercussionNotes(FINREGION const&, PercussionTransposeInfo*&, bool&, MMMem*, int&, bool&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PercussionTransposeInfo*&`<br>3. `bool&`<br>4. `MMMem*` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>5. `int&`<br>6. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x1007291b4` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::__emplace_unique_key_args<PercussionTableEntry, std::__1::pair<PercussionTableEntry, PercussionTableEntry>>(PercussionTableEntry const&, std::__1::pair<PercussionTableEntry, PercussionTableEntry>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool>` | 1. `PercussionTableEntry const&`<br>2. `std::__1::pair<PercussionTableEntry, PercussionTableEntry>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100729234` | 460 | method | hidden | `TGroupPartListBox::InsertItem(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729400` | 116 | method | hidden | `TGroupPartListBox::CountInstruments() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729474` | 4 | method | hidden | `TGroupPartListBox::GetData(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729478` | 8 | method | hidden | `TGroupPartListBox::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729480` | 4 | method | hidden | `TGroupPartListBox::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729484` | 32 | constructor | hidden | `WindowSnappingRec::WindowSnappingRec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x1007294a4` | 312 | Objective-C method | file-local | `-[NSWindow(Snapping) eventHitsWindowButton:]` | `bool` | eventHitsWindowButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x1007295dc` | 228 | Objective-C method | file-local | `-[NSWindow(Snapping) pointInTitlebar:]` | `bool` | pointInTitlebar: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x1007296c0` | 168 | Objective-C method | file-local | `-[NSWindow(Snapping) trySnappingFrameToOthers:]` | `void` | trySnappingFrameToOthers: `struct CGRect *` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729768` | 476 | Objective-C method | file-local | `-[NSWindow(Snapping) snappingSendEvent:snappingData:]` | `bool` | snappingSendEvent: `id`<br>snappingData: `struct WindowSnappingRec *` (layout: [WindowSnappingRec](record-layouts.md#layout-WindowSnappingRec)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729944` | 124 | method | hidden | `LTGRAF::CopyTgrafToScrbList(escrb::ScrbList&, bool, EKeySig const&) const` | — | 1. `escrb::ScrbList&`<br>2. `bool`<br>3. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x1007299c0` | 936 | method | hidden | `LTGRAF::TgrafToScrbList(escrb::ScrbList&, int, bool, int, EKeySig const&) const` | — | 1. `escrb::ScrbList&`<br>2. `int`<br>3. `bool`<br>4. `int`<br>5. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729d68` | 128 | method | hidden | `LTGRAF::RetranscribeTgrafToScrbList(escrb::ScrbList&, bool, int, EKeySig const&) const` | — | 1. `escrb::ScrbList&`<br>2. `bool`<br>3. `int`<br>4. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729de8` | 56 | constructor | hidden | `CharGlyphInfo::CharGlyphInfo(SymbolID, std::__1::shared_ptr<IRawCharGlyphInfo>)` | none (constructor) | 1. `SymbolID`<br>2. `std::__1::shared_ptr<IRawCharGlyphInfo>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e20` | 8 | method | hidden | `CharGlyphInfo::getSymbolID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e28` | 16 | method | hidden | `CharGlyphInfo::getCodePoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e38` | 16 | method | hidden | `CharGlyphInfo::isUnicode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e48` | 16 | method | hidden | `CharGlyphInfo::getLegacyASCIICodePoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e58` | 52 | method | hidden | `CharGlyphInfo::getBaselineAdjustment() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e8c` | 52 | method | hidden | `CharGlyphInfo::getWidth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ec0` | 16 | method | hidden | `CharGlyphInfo::getOwningEnigmaFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ed0` | 16 | method | hidden | `CharGlyphInfo::isOwningEnigmaFontHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ee0` | 8 | method | hidden | `CharGlyphInfo::setDocBaselineAdjustment(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ee8` | 8 | method | hidden | `CharGlyphInfo::setDocWidthAdjustment(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ef0` | 48 | destructor | hidden | `CharGlyphInfo::~CharGlyphInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729f20` | 48 | destructor | hidden | `CharGlyphInfo::~CharGlyphInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729f50` | 200 | constructor | hidden | `JuceAudioRecorder::JuceAudioRecorder()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a018` | 4 | constructor | hidden | `JuceAudioRecorder::JuceAudioRecorder()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a01c` | 80 | destructor | hidden | `JuceAudioRecorder::~JuceAudioRecorder()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a06c` | 60 | method | hidden | `JuceAudioRecorder::stop()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a0a8` | 4 | destructor | hidden | `JuceAudioRecorder::~JuceAudioRecorder()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a0ac` | 20 | destructor | hidden | `JuceAudioRecorder::~JuceAudioRecorder()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a0c0` | 404 | method | hidden | `JuceAudioRecorder::startRecording(juce::File const&)` | — | 1. `juce::File const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a254` | 60 | library | hidden | `juce::ScopedPointer<juce::AudioFormatWriter::ThreadedWriter>::operator=(juce::AudioFormatWriter::ThreadedWriter*)` | — | 1. `juce::AudioFormatWriter::ThreadedWriter*` | [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition` |
| `0x10072a290` | 80 | method | hidden | `JuceAudioRecorder::prepareForAudioSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a2e0` | 104 | method | hidden | `JuceAudioRecorder::writeBuffer(juce::AudioBuffer<float> const&)` | — | 1. `juce::AudioBuffer<float> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10072a348` | 12 | static initializer | file-local | `__GLOBAL__sub_I_JuceAudioRecorder.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:429` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ed60` | ≤ 1,024 | `__TEXT,__const` | qualified variable | hidden | `TiXmlBase::utf8ByteTable` | used by code in this file only | 2 functions (`TiXmlParsingData::Stamp`, `TiXmlBase::ReadText`) |  |
| `0x10286f160` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlAttribute` | most functions of `TiXmlAttribute` are here |  | `14TiXmlAttribute` |
| `0x10286f174` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlDocument` | lies between data placed in this file (other evidence, “most functions of `TiXmlDocument` are here”, pointed to range 287) |  | `13TiXmlDocument` |
| `0x10286f1b0` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CharGlyphInfo` | most functions of `CharGlyphInfo` are here |  | `13CharGlyphInfo` |
| `0x10286f1c0` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for JuceAudioRecorder` | most functions of `JuceAudioRecorder` are here |  | `17JuceAudioRecorder` |
| `0x1028fc108` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlAttribute` | virtual functions of `TiXmlAttribute` are in this file | 8 functions (`TiXmlElement::TiXmlElement`, `TiXmlAttributeSet::FindOrCreate`, …) | 1 group, 4 slots; see Classes |
| `0x1028fc138` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlAttribute` | most functions of `TiXmlAttribute` are here |  | single base: `TiXmlBase` (public) |
| `0x1028fc150` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlDocument` | lies between data placed in this file (other evidence, “most functions of `TiXmlDocument` are here”, pointed to range 287) | 3 functions (`TiXmlDocument::~TiXmlDocument`, `TiXmlDocument::TiXmlDocument`, …) | 1 group, 19 slots; see Classes |
| `0x1028fc1f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlDocument` | lies between data placed in this file (other evidence, “most functions of `TiXmlDocument` are here”, pointed to range 287) |  | single base: `TiXmlNode` (public) |
| `0x1028fc210` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CharGlyphInfo` | used by code in this file only | 3 functions (`CharGlyphInfo::CharGlyphInfo`, `CharGlyphInfo::~CharGlyphInfo`, …) | 1 group, 12 slots; see Classes |
| `0x1028fc280` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CharGlyphInfo` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 470) | 1 function (`RestsDocumentFont::createNewCharGlyphInfo`) | single base: `ICharGlyphInfo` (public) |
| `0x1028fc298` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for JuceAudioRecorder` | used by code in this file only | 2 functions (`JuceAudioRecorder::JuceAudioRecorder`, `JuceAudioRecorder::~JuceAudioRecorder`) | 1 group, 2 slots; see Classes |
| `0x1028fc2b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for JuceAudioRecorder` | most functions of `JuceAudioRecorder` are here |  | no base |
| `0x102959460` | ≤ 80 | `__DATA,__data` | qualified variable | hidden | `TiXmlBase::entity` | most functions of `TiXmlBase` are here | 2 functions (`TiXmlBase::EncodeString`, `TiXmlBase::GetEntity`): read 8 at +0x0; read 4 at +0x8; read 8 at +0x10; read 4 at +0x18; read 8 at +0x20; read 4 at +0x28; … | 5 pointers: +0x0 string `&amp;`; +0x10 string `&lt;`; +0x20 string `&gt;`; … 2 more |
| `0x102b8c77d` | ≤ 3 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_JuceAudioRecorder.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TiXmlAttribute`

Vtable `0x1028fc108`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `TiXmlBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlAttribute::~TiXmlAttribute()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 1 | function `TiXmlAttribute::~TiXmlAttribute()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 2 | function `TiXmlAttribute::Print(__sFILE*, int) const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 3 | function `TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `TiXmlDocument`

Vtable `0x1028fc150`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `TiXmlNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlDocument::~TiXmlDocument()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 1 | function `TiXmlDocument::~TiXmlDocument()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 2 | function `TiXmlDocument::Print(__sFILE*, int) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 3 | function `TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 11 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 12 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 13 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 14 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 15 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 16 | function `TiXmlDocument::Clone() const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 17 | function `TiXmlDocument::Accept(TiXmlVisitor*) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 18 | function `TiXmlDocument::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `CharGlyphInfo`

Vtable `0x1028fc210`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: single base: `ICharGlyphInfo` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CharGlyphInfo::~CharGlyphInfo()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 1 | function `CharGlyphInfo::~CharGlyphInfo()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 2 | function `CharGlyphInfo::getSymbolID() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 3 | function `CharGlyphInfo::getCodePoint() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `CharGlyphInfo::isUnicode() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 5 | function `CharGlyphInfo::getLegacyASCIICodePoint() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 6 | function `CharGlyphInfo::getBaselineAdjustment() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 7 | function `CharGlyphInfo::getWidth() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 8 | function `CharGlyphInfo::getOwningEnigmaFont() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 9 | function `CharGlyphInfo::isOwningEnigmaFontHidden() const` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 10 | function `CharGlyphInfo::setDocBaselineAdjustment(double)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 11 | function `CharGlyphInfo::setDocWidthAdjustment(double)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `JuceAudioRecorder`

Vtable `0x1028fc298`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `JuceAudioRecorder::~JuceAudioRecorder()` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 1 | function `JuceAudioRecorder::~JuceAudioRecorder()` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
