# UniversalInstrument.cpp

[Index](../SOURCE-FILES.md) · range 322 of 635 · previous: [ScoreManagerInstrumentsController.cpp](321-ScoreManagerInstrumentsController.cpp.md) · next: [ScoreManagerOptions.cpp](323-ScoreManagerOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005a15b4` |
| End (exclusive) | `0x1005a52f8` |
| Bytes | 15,684 |
| Functions | 90 (90 names) |
| Static initializer | `__GLOBAL__sub_I_UniversalInstrument.cpp` at `0x1005a5290`, 104 bytes |
| Types | static initializer 1, constructor 8, destructor 7, method 49, operator 1, namespace function 4, qualified function 4, library 16 |
| Linkage | hidden 81, file-local 9 |
| Main owners | `UniversalInstrumentProperty` 50, `InstrumentStack` 10, `FontManagement` 5, `edlg` 4, `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>` 3 |
| Cold parts at the end of the code | 2 (128 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005a15b4` | 80 | constructor | hidden | `FontManagement::FontManagement(std::__1::shared_ptr<InstalledFontManager>, std::__1::shared_ptr<RealizedInstalledFontManager>)` |
| `0x1005a1604` | 248 | method | hidden | `FontManagement::createDocumentFontContext(short)` |
| `0x1005a16fc` | 32 | method | hidden | `FontManagement::getInstalledFontManager() const` |
| `0x1005a171c` | 64 | destructor | hidden | `FontManagement::~FontManagement()` |
| `0x1005a175c` | 64 | destructor | hidden | `FontManagement::~FontManagement()` |
| `0x1005a179c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace()` |
| `0x1005a17b0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>::~__shared_ptr_emplace()` |
| `0x1005a17d4` | 412 | namespace function | hidden | `edlg::QuantSettingsDialog(EWND)` |
| `0x1005a1970` | 1,036 | namespace function | hidden | `edlg::QuantSettingsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005a1d7c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` |
| `0x1005a1df8` | 2,076 | namespace function | hidden | `edlg::QuantMoreSettingsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005a2614` | 196 | namespace function | file-local | `edlg::SetSensitivityFields(EDLG, short, bool)` |
| `0x1005a26d8` | 152 | qualified function | hidden | `edlg::QuantSettings::SetMoreSettingsGlobals()` |
| `0x1005a2770` | 248 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty()` |
| `0x1005a2868` | 4 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty()` |
| `0x1005a286c` | 260 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(unsigned long)` |
| `0x1005a2970` | 4 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(unsigned long)` |
| `0x1005a2974` | 312 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(UniversalInstrumentProperty const&)` |
| `0x1005a2aac` | 4 | constructor | hidden | `UniversalInstrumentProperty::UniversalInstrumentProperty(UniversalInstrumentProperty const&)` |
| `0x1005a2ab0` | 96 | destructor | hidden | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` |
| `0x1005a2b10` | 4 | destructor | hidden | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` |
| `0x1005a2b14` | 20 | destructor | hidden | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` |
| `0x1005a2b28` | 164 | operator | hidden | `UniversalInstrumentProperty::operator=(UniversalInstrumentProperty const&)` |
| `0x1005a2bcc` | 8 | method | hidden | `UniversalInstrumentProperty::getUniversalInstrumentID() const` |
| `0x1005a2bd4` | 12 | method | hidden | `UniversalInstrumentProperty::getPropertyBits() const` |
| `0x1005a2be0` | 16 | method | hidden | `UniversalInstrumentProperty::flagContextBits(unsigned short)` |
| `0x1005a2bf0` | 8 | method | hidden | `UniversalInstrumentProperty::setContextBits(unsigned short)` |
| `0x1005a2bf8` | 8 | method | hidden | `UniversalInstrumentProperty::getContextBits() const` |
| `0x1005a2c00` | 8 | method | hidden | `UniversalInstrumentProperty::setProperties(unsigned long)` |
| `0x1005a2c08` | 1,448 | method | hidden | `UniversalInstrumentProperty::setUniversalPropertiesfromNameTag(UNIVERSAL_INSTRUMENT_NAME_TAGS)` |
| `0x1005a31b0` | 204 | method | hidden | `UniversalInstrumentProperty::setUniversalId(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005a327c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005a3318` | 12 | method | hidden | `UniversalInstrumentProperty::isSustaining() const` |
| `0x1005a3324` | 20 | method | hidden | `UniversalInstrumentProperty::isSustainingOnly() const` |
| `0x1005a3338` | 12 | method | hidden | `UniversalInstrumentProperty::isString() const` |
| `0x1005a3344` | 12 | method | hidden | `UniversalInstrumentProperty::isBrass() const` |
| `0x1005a3350` | 12 | method | hidden | `UniversalInstrumentProperty::isWoodwind() const` |
| `0x1005a335c` | 12 | method | hidden | `UniversalInstrumentProperty::isWind() const` |
| `0x1005a3368` | 20 | method | hidden | `UniversalInstrumentProperty::isWindButCantSayWhatKind() const` |
| `0x1005a337c` | 12 | method | hidden | `UniversalInstrumentProperty::isVoice() const` |
| `0x1005a3388` | 36 | method | hidden | `UniversalInstrumentProperty::isPercussion() const` |
| `0x1005a33ac` | 16 | method | hidden | `UniversalInstrumentProperty::isTimpani() const` |
| `0x1005a33bc` | 12 | method | hidden | `UniversalInstrumentProperty::isUnpitchedPercussion() const` |
| `0x1005a33c8` | 12 | method | hidden | `UniversalInstrumentProperty::isMallet() const` |
| `0x1005a33d4` | 28 | method | hidden | `UniversalInstrumentProperty::isPiano() const` |
| `0x1005a33f0` | 16 | method | hidden | `UniversalInstrumentProperty::isOrgan() const` |
| `0x1005a3400` | 16 | method | hidden | `UniversalInstrumentProperty::isHarpsichord() const` |
| `0x1005a3410` | 16 | method | hidden | `UniversalInstrumentProperty::isHarp() const` |
| `0x1005a3420` | 20 | method | hidden | `UniversalInstrumentProperty::isGuitar() const` |
| `0x1005a3434` | 16 | method | hidden | `UniversalInstrumentProperty::isTrumpet() const` |
| `0x1005a3444` | 28 | method | hidden | `UniversalInstrumentProperty::isTimpaniOrUnpitchedPercussion() const` |
| `0x1005a3460` | 108 | method | hidden | `UniversalInstrumentProperty::isFromSameFamily(UniversalInstrumentProperty const*) const` |
| `0x1005a34cc` | 12 | method | hidden | `UniversalInstrumentProperty::isInPianoBraces() const` |
| `0x1005a34d8` | 12 | method | hidden | `UniversalInstrumentProperty::isStartOfPianoBraces() const` |
| `0x1005a34e4` | 12 | method | hidden | `UniversalInstrumentProperty::isEndOfPianoBraces() const` |
| `0x1005a34f0` | 12 | method | hidden | `UniversalInstrumentProperty::isSolo() const` |
| `0x1005a34fc` | 12 | method | hidden | `UniversalInstrumentProperty::isLittleSolo() const` |
| `0x1005a3508` | 12 | method | hidden | `UniversalInstrumentProperty::hasNoVelocityVariation() const` |
| `0x1005a3514` | 76 | method | hidden | `UniversalInstrumentProperty::isDeviceKontakt2() const` |
| `0x1005a3560` | 76 | method | hidden | `UniversalInstrumentProperty::isDeviceKontaktPlayer2() const` |
| `0x1005a35ac` | 16 | method | hidden | `UniversalInstrumentProperty::isDeviceSoftSynth() const` |
| `0x1005a35bc` | 100 | method | hidden | `UniversalInstrumentProperty::isDeviceOrLibraryGarritan(bool) const` |
| `0x1005a3620` | 76 | method | hidden | `UniversalInstrumentProperty::isLibraryGarritanSoloStrings() const` |
| `0x1005a366c` | 12 | method | hidden | `UniversalInstrumentProperty::staffChannelIsMute() const` |
| `0x1005a3678` | 28 | constructor | hidden | `InstrumentStack::InstrumentStack()` |
| `0x1005a3694` | 48 | destructor | hidden | `InstrumentStack::~InstrumentStack()` |
| `0x1005a36c4` | 48 | destructor | hidden | `InstrumentStack::~InstrumentStack()` |
| `0x1005a36f4` | 128 | method | hidden | `InstrumentStack::clear(int)` |
| `0x1005a3774` | 124 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::resize(unsigned long)` |
| `0x1005a37f0` | 52 | method | hidden | `InstrumentStack::getSlot(int)` |
| `0x1005a3824` | 120 | method | hidden | `InstrumentStack::getInstrument(int)` |
| `0x1005a389c` | 16 | method | hidden | `InstrumentStack::getSlotNum()` |
| `0x1005a38ac` | 8 | method | hidden | `InstrumentStack::getInstrumentNum()` |
| `0x1005a38b4` | 208 | method | hidden | `InstrumentStack::updateInstrumentsFromHeadSlot()` |
| `0x1005a3984` | 196 | method | hidden | `InstrumentStack::computeInstrumentList()` |
| `0x1005a3a48` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned long>>>::~map()` |
| `0x1005a3a70` | 76 | qualified function | hidden | `UniversalInstrument::SetBundleIdentifier(__CFBundle*)` |
| `0x1005a3abc` | 1,060 | qualified function | hidden | `UniversalInstrument::LoadFromXmlResource(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x1005a3ee0` | 3,792 | qualified function | hidden | `UniversalInstrument::GenericInstrumentToTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005a4db0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1005a4df8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1005a4e24` | 104 | library | hidden | `std::__1::__vector_base<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::~__vector_base()` |
| `0x1005a4e8c` | 324 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__append(unsigned long)` |
| `0x1005a4fd0` | 144 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__swap_out_circular_buffer(std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>&)` |
| `0x1005a5060` | 84 | library | hidden | `std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>::~__split_buffer()` |
| `0x1005a50b4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005a5158` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005a51c4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned long>, void*>>>>::~unique_ptr()` |
| `0x1005a5210` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005a5290` | 104 | static initializer | file-local | `__GLOBAL__sub_I_UniversalInstrument.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b138d0` | 64 | cold clone | file-local | `FontManagement::createDocumentFontContext(short) (.cold.1)`<br>part of `0x1005a1604` |
| `0x100b13910` | 64 | cold clone | file-local | `edlg::QuantSettingsDialog(EWND) (.cold.1)`<br>part of `0x1005a17d4` |
