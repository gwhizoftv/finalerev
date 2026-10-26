# UniversalInstrument.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 322 of 635 · previous: [ScoreManagerInstrumentsController.cpp](321-ScoreManagerInstrumentsController.cpp.md) · next: [ScoreManagerOptions.cpp](323-ScoreManagerOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005a15b4` |
| End (exclusive) | `0x1005a52f8` |
| Bytes | 15,684 |
| Functions | 90 (90 names) |
| Static initializer | `__GLOBAL__sub_I_UniversalInstrument.cpp` at `0x1005a5290`, 104 bytes |
| Types | static initializer 1, constructor 8, destructor 7, method 49, operator 1, namespace function 4, qualified function 4, library 16 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 92 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 81, file-local 9 |
| Main owners | `UniversalInstrumentProperty` 50, `InstrumentStack` 10, `FontManagement` 5, `edlg` 4, `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>` 3 |
| Cold parts at the end of the code | 2 (128 bytes) |
| Signatures | parameter types for 90, return types for 18; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 9, qualified variable 3, typeinfo 5, typeinfo name 6, vtable 4 |
| Data bytes | 439 exact, plus at most 157 more |
| Exception tables | 13 (680 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a15b4` | 80 | constructor | hidden | `FontManagement::FontManagement(std::__1::shared_ptr<InstalledFontManager>, std::__1::shared_ptr<RealizedInstalledFontManager>)` | none (constructor) | 1. `std::__1::shared_ptr<InstalledFontManager>`<br>2. `std::__1::shared_ptr<RealizedInstalledFontManager>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a1604` | 248 | method | hidden | `FontManagement::createDocumentFontContext(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a16fc` | 32 | method | hidden | `FontManagement::getInstalledFontManager() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a171c` | 64 | destructor | hidden | `FontManagement::~FontManagement()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a175c` | 64 | destructor | hidden | `FontManagement::~FontManagement()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a179c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a17b0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a17d4` | 412 | namespace function | hidden | `edlg::QuantSettingsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a1970` | 1,036 | namespace function | hidden | `edlg::QuantSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a1d7c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` | — | 1. `std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>`<br>2. `std::__1::less<UDurationPalette::PaletteButtonKey> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a1df8` | 2,076 | namespace function | hidden | `edlg::QuantMoreSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2614` | 196 | namespace function | file-local | `edlg::SetSensitivityFields(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a26d8` | 152 | qualified function | hidden | `edlg::QuantSettings::SetMoreSettingsGlobals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2770` | 248 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2868` | 4 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a286c` | 260 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(unsigned long)` | none (constructor) | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2970` | 4 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(unsigned long)` | none (constructor) | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2974` | 312 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(UniversalInstrumentProperty const&)` | none (constructor) | 1. `UniversalInstrumentProperty const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2aac` | 4 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(UniversalInstrumentProperty const&)` | none (constructor) | 1. `UniversalInstrumentProperty const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2ab0` | 96 | destructor | hidden | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2b10` | 4 | destructor | hidden | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2b14` | 20 | destructor | hidden | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2b28` | 164 | operator | hidden | `UniversalInstrumentProperty::operator=(UniversalInstrumentProperty const&)` | — | 1. `UniversalInstrumentProperty const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bcc` | 8 | method | hidden | `UniversalInstrumentProperty::getUniversalInstrumentID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bd4` | 12 | method | hidden | `UniversalInstrumentProperty::getPropertyBits() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2be0` | 16 | method | hidden | `UniversalInstrumentProperty::flagContextBits(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bf0` | 8 | method | hidden | `UniversalInstrumentProperty::setContextBits(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bf8` | 8 | method | hidden | `UniversalInstrumentProperty::getContextBits() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2c00` | 8 | method | hidden | `UniversalInstrumentProperty::setProperties(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2c08` | 1,448 | method | hidden | `UniversalInstrumentProperty::setUniversalPropertiesfromNameTag(UNIVERSAL_INSTRUMENT_NAME_TAGS)` | — | 1. `UNIVERSAL_INSTRUMENT_NAME_TAGS` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a31b0` | 204 | method | hidden | `UniversalInstrumentProperty::setUniversalId(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a327c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a3318` | 12 | method | hidden | `UniversalInstrumentProperty::isSustaining() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3324` | 20 | method | hidden | `UniversalInstrumentProperty::isSustainingOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3338` | 12 | method | hidden | `UniversalInstrumentProperty::isString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3344` | 12 | method | hidden | `UniversalInstrumentProperty::isBrass() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3350` | 12 | method | hidden | `UniversalInstrumentProperty::isWoodwind() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a335c` | 12 | method | hidden | `UniversalInstrumentProperty::isWind() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3368` | 20 | method | hidden | `UniversalInstrumentProperty::isWindButCantSayWhatKind() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a337c` | 12 | method | hidden | `UniversalInstrumentProperty::isVoice() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3388` | 36 | method | hidden | `UniversalInstrumentProperty::isPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33ac` | 16 | method | hidden | `UniversalInstrumentProperty::isTimpani() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33bc` | 12 | method | hidden | `UniversalInstrumentProperty::isUnpitchedPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33c8` | 12 | method | hidden | `UniversalInstrumentProperty::isMallet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33d4` | 28 | method | hidden | `UniversalInstrumentProperty::isPiano() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33f0` | 16 | method | hidden | `UniversalInstrumentProperty::isOrgan() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3400` | 16 | method | hidden | `UniversalInstrumentProperty::isHarpsichord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3410` | 16 | method | hidden | `UniversalInstrumentProperty::isHarp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3420` | 20 | method | hidden | `UniversalInstrumentProperty::isGuitar() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3434` | 16 | method | hidden | `UniversalInstrumentProperty::isTrumpet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3444` | 28 | method | hidden | `UniversalInstrumentProperty::isTimpaniOrUnpitchedPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3460` | 108 | method | hidden | `UniversalInstrumentProperty::isFromSameFamily(UniversalInstrumentProperty const*) const` | — | 1. `UniversalInstrumentProperty const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34cc` | 12 | method | hidden | `UniversalInstrumentProperty::isInPianoBraces() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34d8` | 12 | method | hidden | `UniversalInstrumentProperty::isStartOfPianoBraces() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34e4` | 12 | method | hidden | `UniversalInstrumentProperty::isEndOfPianoBraces() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34f0` | 12 | method | hidden | `UniversalInstrumentProperty::isSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34fc` | 12 | method | hidden | `UniversalInstrumentProperty::isLittleSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3508` | 12 | method | hidden | `UniversalInstrumentProperty::hasNoVelocityVariation() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3514` | 76 | method | hidden | `UniversalInstrumentProperty::isDeviceKontakt2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3560` | 76 | method | hidden | `UniversalInstrumentProperty::isDeviceKontaktPlayer2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a35ac` | 16 | method | hidden | `UniversalInstrumentProperty::isDeviceSoftSynth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a35bc` | 100 | method | hidden | `UniversalInstrumentProperty::isDeviceOrLibraryGarritan(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3620` | 76 | method | hidden | `UniversalInstrumentProperty::isLibraryGarritanSoloStrings() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a366c` | 12 | method | hidden | `UniversalInstrumentProperty::staffChannelIsMute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3678` | 28 | constructor | hidden | `InstrumentStack::InstrumentStack()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3694` | 48 | destructor | hidden | `InstrumentStack::~InstrumentStack()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a36c4` | 48 | destructor | hidden | `InstrumentStack::~InstrumentStack()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a36f4` | 128 | method | hidden | `InstrumentStack::clear(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3774` | 124 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a37f0` | 52 | method | hidden | `InstrumentStack::getSlot(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3824` | 120 | method | hidden | `InstrumentStack::getInstrument(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a389c` | 16 | method | hidden | `InstrumentStack::getSlotNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a38ac` | 8 | method | hidden | `InstrumentStack::getInstrumentNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a38b4` | 208 | method | hidden | `InstrumentStack::updateInstrumentsFromHeadSlot()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3984` | 196 | method | hidden | `InstrumentStack::computeInstrumentList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3a48` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned long>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a3a70` | 76 | qualified function | hidden | `UniversalInstrument::SetBundleIdentifier(__CFBundle*)` | — | 1. `__CFBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3abc` | 1,060 | qualified function | hidden | `UniversalInstrument::LoadFromXmlResource(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3ee0` | 3,792 | qualified function | hidden | `UniversalInstrument::GenericInstrumentToTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a4db0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a4df8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a4e24` | 104 | library | hidden | `std::__1::__vector_base<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a4e8c` | 324 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a4fd0` | 144 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__swap_out_circular_buffer(std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>&)` | — | 1. `std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5060` | 84 | library | hidden | `std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a50b4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>*, long>, bool>` | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5158` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>>>>` | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&`<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a51c4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5210` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5290` | 104 | static initializer | file-local | `__GLOBAL__sub_I_UniversalInstrument.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:322` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b138d0` | 64 | cold clone | file-local | `FontManagement::createDocumentFontContext(short) (.cold.1)`<br>part of `0x1005a1604` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a1604; range-inference:322` |
| `0x100b13910` | 64 | cold clone | file-local | `edlg::QuantSettingsDialog(EWND) (.cold.1)`<br>part of `0x1005a17d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a17d4; range-inference:322` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286abcf` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FontManagement` | most functions of `FontManagement` are here |  | `14FontManagement` |
| `0x10286abe0` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IFontManagement` | lies between data placed in this file |  | `15IFontManagement` |
| `0x10286abf2` | 73 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>` | most functions of `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>` are here |  | `NSt3__120__shared_ptr_emplaceI19DocumentFontContextNS_9alloc` |
| `0x10286acec` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UDurationPalette` | lies between data placed in this file (other evidence, “most functions of `UDurationPalette` are here”, pointed to range 223) |  | `16UDurationPalette` |
| `0x10286acff` | ≤ 9 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_Kontakt2` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isDeviceKontakt2`) |  |
| `0x10286ad08` | ≤ 9 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_Kontakt3` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isDeviceKontakt2`) |  |
| `0x10286ad11` | ≤ 15 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_KontaktPlayer2` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isDeviceKontaktPlayer2`) |  |
| `0x10286ad20` | ≤ 15 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_KontaktPlayer3` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isDeviceKontaktPlayer2`) |  |
| `0x10286ad2f` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_SoftSynth` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isDeviceSoftSynth`) |  |
| `0x10286ad39` | ≤ 9 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_Garritan` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isDeviceOrLibraryGarritan`) |  |
| `0x10286ad42` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `kPatchName_StradivariViolin` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isLibraryGarritanSoloStrings`) |  |
| `0x10286ad50` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kPatchName_GofrillerCello` | used only by code in this file | 1 function (`UniversalInstrumentProperty::isLibraryGarritanSoloStrings`) |  |
| `0x10286ad5a` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UniversalInstrumentProperty` | most functions of `UniversalInstrumentProperty` are here |  | `27UniversalInstrumentProperty` |
| `0x10286ad78` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstrumentStack` | most functions of `InstrumentStack` are here |  | `15InstrumentStack` |
| `0x10286ad8a` | ≤ 2 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`UniversalInstrument::LoadFromXmlResource`) |  |
| `0x1028f2728` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FontManagement` | used by code in this file only | 3 functions (`FontManagement::FontManagement`, `FontManagement::~FontManagement`, …) | 1 group, 4 slots; see Classes |
| `0x1028f2758` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IFontManagement` | lies between data placed in this file |  | no base |
| `0x1028f2768` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FontManagement` | most functions of `FontManagement` are here |  | single base: `IFontManagement` (public) |
| `0x1028f2780` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>` | used by code in this file only | 3 functions (`FontManagement::createDocumentFontContext`, `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f27b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>` | most functions of `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f27d0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UniversalInstrumentProperty` | used by code in this file only | 4 functions (`UniversalInstrumentProperty::UniversalInstrumentProperty`, `UniversalInstrumentProperty::UniversalInstrumentProperty`, …) | 1 group, 2 slots; see Classes |
| `0x1028f27f0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstrumentStack` | used by code in this file only | 3 functions (`InstrumentStack::InstrumentStack`, `InstrumentStack::~InstrumentStack`, …) | 1 group, 2 slots; see Classes |
| `0x1028f2810` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UniversalInstrumentProperty` | most functions of `UniversalInstrumentProperty` are here |  | no base |
| `0x1028f2820` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstrumentStack` | most functions of `InstrumentStack` are here |  | no base |
| `0x102b78488` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UniversalInstrument.cpp`) | zero-filled |
| `0x102bc2510` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `UniversalInstrument::mainAppId_` | used by code in this file only | 2 functions (`UniversalInstrument::SetBundleIdentifier`, `UniversalInstrument::LoadFromXmlResource`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2518` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `UniversalInstrument::instruments_` | used by code in this file only | 4 functions (`UniversalInstrumentProperty::setUniversalId`, `UniversalInstrument::SetBundleIdentifier`, …): write 8 at +0x0; read 8 at +0x10; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FontManagement`

Vtable `0x1028f2728`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `IFontManagement` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FontManagement::~FontManagement()` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 1 | function `FontManagement::~FontManagement()` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 2 | function `FontManagement::createDocumentFontContext(short)` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 3 | function `FontManagement::getInstalledFontManager() const` | [322](322-UniversalInstrument.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>`

Vtable `0x1028f2780`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace()` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace()` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `UniversalInstrumentProperty`

Vtable `0x1028f27d0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 1 | function `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | [322](322-UniversalInstrument.cpp.md) |

</details>
### `InstrumentStack`

Vtable `0x1028f27f0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `InstrumentStack::~InstrumentStack()` | [322](322-UniversalInstrument.cpp.md) |
| 0 (0) | 1 | function `InstrumentStack::~InstrumentStack()` | [322](322-UniversalInstrument.cpp.md) |

</details>
