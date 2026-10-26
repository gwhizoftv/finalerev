# RealizedInstalledFontSMuFL.cpp

[Index](../SOURCE-FILES.md) · range 181 of 635 · previous: [HumanPlaybackWrapper.cpp](180-HumanPlaybackWrapper.cpp.md) · next: [BeamAltMarkup.cpp](182-BeamAltMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100330bd4` |
| End (exclusive) | `0x100330f94` |
| Bytes | 960 |
| Functions | 12 (22 names) |
| Static initializer | `__GLOBAL__sub_I_RealizedInstalledFontSMuFL.cpp` at `0x100330f68`, 44 bytes |
| Types | static initializer 1, destructor 2, method 5, library 4 |
| Linkage | hidden 10, file-local 2 |
| Main owners | `RealizedInstalledFontSMuFL` 5, `RealizedInstalledFont` 2, `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` 2, `std::__1::map<unsigned int, double, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, double>>>` 1, `std::__1::shared_ptr<DocumentFontContext>` 1 |
| Cold parts at the end of the code | 2 (136 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100330bd4` | 40 | library | file-local | `std::__1::map<unsigned int, double, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, double>>>::~map()` |
| `0x100330bfc` | 232 | method | hidden | `RealizedInstalledFontSMuFL::createRealizedInstalledFontSMuFL(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::shared_ptr<InstalledFontManager> const&)` |
| `0x100330ce4` | 4 | method | hidden | `RealizedInstalledFontSMuFL::init()` |
| `0x100330ce8` | 312 | method | hidden | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const` |
| `0x100330e20` | 4 | method | hidden | `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` |
| `0x100330e24` | 80 | method | hidden | `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` |
| `0x100330e74` | 4 | destructor | hidden | `RealizedInstalledFont::~RealizedInstalledFont()`<br>also `RealizedInstalledFontLegacy::~RealizedInstalledFontLegacy()`<br>also `RealizedInstalledFontSMuFL::~RealizedInstalledFontSMuFL()` |
| `0x100330e78` | 20 | destructor | hidden | `RealizedInstalledFont::~RealizedInstalledFont()`<br>also `RealizedInstalledFontLegacy::~RealizedInstalledFontLegacy()`<br>also `RealizedInstalledFontSMuFL::~RealizedInstalledFontSMuFL()` |
| `0x100330e8c` | 164 | library | hidden | `std::__1::shared_ptr<DocumentFontContext> std::__1::shared_ptr<DocumentFontContext>::__create_with_control_block<DocumentFontContext, std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>>(DocumentFontContext*, std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>*)`<br>also `std::__1::shared_ptr<InstalledFontMac> std::__1::shared_ptr<InstalledFontMac>::__create_with_control_block<InstalledFontMac, std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>>(InstalledFontMac*, std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>*)`<br>also `std::__1::shared_ptr<InstalledFontManager> std::__1::shared_ptr<InstalledFontManager>::__create_with_control_block<InstalledFontManager, std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>>(InstalledFontManager*, std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>*)`<br>also `std::__1::shared_ptr<RealizedDocumentFont> std::__1::shared_ptr<RealizedDocumentFont>::__create_with_control_block<RealizedDocumentFont, std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>>(RealizedDocumentFont*, std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>*)`<br>also `std::__1::shared_ptr<RealizedInstalledFontLegacy> std::__1::shared_ptr<RealizedInstalledFontLegacy>::__create_with_control_block<RealizedInstalledFontLegacy, std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>>(RealizedInstalledFontLegacy*, std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>*)`<br>also `std::__1::shared_ptr<RealizedInstalledFontSMuFL> std::__1::shared_ptr<RealizedInstalledFontSMuFL>::__create_with_control_block<RealizedInstalledFontSMuFL, std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>>(RealizedInstalledFontSMuFL*, std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>*)`<br>also `std::__1::shared_ptr<RestsDocumentFont> std::__1::shared_ptr<RestsDocumentFont>::__create_with_control_block<RestsDocumentFont, std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>>(RestsDocumentFont*, std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>*)` |
| `0x100330f30` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace()` |
| `0x100330f44` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace()` |
| `0x100330f68` | 44 | static initializer | file-local | `__GLOBAL__sub_I_RealizedInstalledFontSMuFL.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d2f4` | 72 | cold clone | file-local | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const (.cold.1)`<br>part of `0x100330ce8` |
| `0x100b0d33c` | 64 | cold clone | file-local | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const (.cold.2)`<br>part of `0x100330ce8` |
