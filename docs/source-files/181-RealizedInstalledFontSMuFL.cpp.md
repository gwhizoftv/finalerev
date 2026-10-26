# RealizedInstalledFontSMuFL.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 181 of 635 · previous: [HumanPlaybackWrapper.cpp](180-HumanPlaybackWrapper.cpp.md) · next: [BeamAltMarkup.cpp](182-BeamAltMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100330bd4` |
| End (exclusive) | `0x100330f94` |
| Bytes | 960 |
| Functions | 12 (22 names) |
| Static initializer | `__GLOBAL__sub_I_RealizedInstalledFontSMuFL.cpp` at `0x100330f68`, 44 bytes |
| Types | static initializer 1, destructor 2, method 5, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 2 |
| Main owners | `RealizedInstalledFontSMuFL` 5, `RealizedInstalledFont` 2, `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` 2, `std::__1::map<unsigned int, double, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, double>>>` 1, `std::__1::shared_ptr<DocumentFontContext>` 1 |
| Cold parts at the end of the code | 2 (136 bytes) |
| Signatures | parameter types for 12, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: static member 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 285 exact, plus at most 24 more |
| Exception tables | 2 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100330bd4` | 40 | library | file-local | `std::__1::map<unsigned int, double, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, double>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330bfc` | 232 | method | hidden | `RealizedInstalledFontSMuFL::createRealizedInstalledFontSMuFL(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::shared_ptr<InstalledFontManager> const&)` | — | 1. `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&`<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `std::__1::shared_ptr<InstalledFontManager> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330ce4` | 4 | method | hidden | `RealizedInstalledFontSMuFL::init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330ce8` | 312 | method | hidden | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e20` | 4 | method | hidden | `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e24` | 80 | method | hidden | `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e74` | 4 | destructor | hidden | `RealizedInstalledFont::~RealizedInstalledFont()`<br>also `RealizedInstalledFontLegacy::~RealizedInstalledFontLegacy()`<br>also `RealizedInstalledFontSMuFL::~RealizedInstalledFontSMuFL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e78` | 20 | destructor | hidden | `RealizedInstalledFont::~RealizedInstalledFont()`<br>also `RealizedInstalledFontLegacy::~RealizedInstalledFontLegacy()`<br>also `RealizedInstalledFontSMuFL::~RealizedInstalledFontSMuFL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e8c` | 164 | library | hidden | `std::__1::shared_ptr<DocumentFontContext> std::__1::shared_ptr<DocumentFontContext>::__create_with_control_block<DocumentFontContext, std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>>(DocumentFontContext*, std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>*)`<br>also `std::__1::shared_ptr<InstalledFontMac> std::__1::shared_ptr<InstalledFontMac>::__create_with_control_block<InstalledFontMac, std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>>(InstalledFontMac*, std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>*)`<br>also `std::__1::shared_ptr<InstalledFontManager> std::__1::shared_ptr<InstalledFontManager>::__create_with_control_block<InstalledFontManager, std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>>(InstalledFontManager*, std::__1::__shared_ptr_emplace<InstalledFontManager, std::__1::allocator<InstalledFontManager>>*)`<br>also `std::__1::shared_ptr<RealizedDocumentFont> std::__1::shared_ptr<RealizedDocumentFont>::__create_with_control_block<RealizedDocumentFont, std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>>(RealizedDocumentFont*, std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>*)`<br>also `std::__1::shared_ptr<RealizedInstalledFontLegacy> std::__1::shared_ptr<RealizedInstalledFontLegacy>::__create_with_control_block<RealizedInstalledFontLegacy, std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>>(RealizedInstalledFontLegacy*, std::__1::__shared_ptr_emplace<RealizedInstalledFontLegacy, std::__1::allocator<RealizedInstalledFontLegacy>>*)`<br>also `std::__1::shared_ptr<RealizedInstalledFontSMuFL> std::__1::shared_ptr<RealizedInstalledFontSMuFL>::__create_with_control_block<RealizedInstalledFontSMuFL, std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>>(RealizedInstalledFontSMuFL*, std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>*)`<br>also `std::__1::shared_ptr<RestsDocumentFont> std::__1::shared_ptr<RestsDocumentFont>::__create_with_control_block<RestsDocumentFont, std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>>(RestsDocumentFont*, std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>*)` | `std::__1::shared_ptr<DocumentFontContext>` | 1. `DocumentFontContext*`<br>2. `std::__1::__shared_ptr_emplace<DocumentFontContext, std::__1::allocator<DocumentFontContext>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330f30` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330f44` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100330f68` | 44 | static initializer | file-local | `__GLOBAL__sub_I_RealizedInstalledFontSMuFL.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:181` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d2f4` | 72 | cold clone | file-local | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const (.cold.1)`<br>part of `0x100330ce8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100330ce8; range-inference:181` |
| `0x100b0d33c` | 64 | cold clone | file-local | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const (.cold.2)`<br>part of `0x100330ce8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100330ce8; range-inference:181` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861060` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RealizedInstalledFontSMuFL` | most functions of `RealizedInstalledFontSMuFL` are here |  | `26RealizedInstalledFontSMuFL` |
| `0x10286107d` | 80 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` are here |  | `NSt3__120__shared_ptr_emplaceI26RealizedInstalledFontSMuFLNS` |
| `0x1028e25d8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RealizedInstalledFontSMuFL` | used by code in this file only | 1 function (`RealizedInstalledFontSMuFL::createRealizedInstalledFontSMuFL`) | 1 group, 7 slots; see Classes |
| `0x1028e2620` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RealizedInstalledFontSMuFL` | most functions of `RealizedInstalledFontSMuFL` are here |  | single base: `RealizedInstalledFont` (public) |
| `0x1028e2638` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` | used by code in this file only | 3 functions (`RealizedInstalledFontSMuFL::createRealizedInstalledFontSMuFL`, `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e2670` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102bbf280` | ≤ 24 | `__DATA,__common` | static member | hidden | `RealizedInstalledFontSMuFL::s_idealBaselineAdjustmentMap` | used by code in this file only | 2 functions (`RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoIdealBaselineAdjustment`, `__GLOBAL__sub_I_RealizedInstalledFontSMuFL.cpp`): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RealizedInstalledFontSMuFL`

Vtable `0x1028e25d8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `RealizedInstalledFont` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 1 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 2 | function `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 3 | function `RealizedInstalledFontSMuFL::init()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 4 | function `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 5 | function `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 6 | function `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>`

Vtable `0x1028e2638`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>::~__shared_ptr_emplace()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
