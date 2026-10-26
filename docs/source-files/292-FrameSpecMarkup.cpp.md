# FrameSpecMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 292 of 635 · previous: [TIROTS.CPP](291-TIROTS.CPP.md) · next: [Mixer.cpp](293-Mixer.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004efa40` |
| End (exclusive) | `0x1004f1830` |
| Bytes | 7,664 |
| Functions | 40 (40 names) |
| Static initializer | `__GLOBAL__sub_I_FrameSpecMarkup.cpp` at `0x1004f1778`, 184 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 25, C++ function 1, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 32, file-local 8 |
| Main owners | `CSfntCmapFmtFourSubtable` 9, `TEXT_STYLE_MASK` 9, `FRAMESPEC` 8, `std::__1` 5, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 36, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 11 objects: function-local static 3, qualified variable 4, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 131 exact, plus at most 150 more |
| Exception tables | 14 (428 bytes) |
| Source files in this range | at least 2: 2 copies of the file-local `std::__1::piecewise_construct` are placed here |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004efa40` | 408 | method | hidden | `TENTRY::AddNote(short, short, EKeySig const&, unsigned short&, short*)` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&`<br>4. `unsigned short&`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efbd8` | 152 | C++ function | hidden | `RegisterPerformanceLoggerCategoryDocumentLoadLabels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efc70` | 84 | constructor | hidden | `CSfntCmapFmtFourSubtable::CSfntCmapFmtFourSubtable(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efcc4` | 52 | destructor | hidden | `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efcf8` | 56 | destructor | hidden | `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efd30` | 128 | method | hidden | `CSfntCmapFmtFourSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short&`<br>5. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004efdb0` | 1,060 | method | hidden | `CSfntCmapFmtFourSubtable::ReadFromStream(CStream*)` | — | 1. `CStream*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f01d4` | 200 | method | hidden | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f029c` | 200 | method | hidden | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0364` | 348 | method | hidden | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&`<br>2. `std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f04c0` | 484 | method | hidden | `CSfntCmapFmtFourSubtable::DumpTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f06a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f06ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f0718` | 256 | library | file-local | `std::__1::back_insert_iterator<std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>>::operator=(unsigned short&&)` | — | 1. `unsigned short&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f0818` | 104 | method | hidden | `TEXT_STYLE_MASK::SetAllEFXFaceBits(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0880` | 164 | method | hidden | `TEXT_STYLE_MASK::SetAllEnigmaFontBits(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0924` | 108 | method | hidden | `TEXT_STYLE_MASK::AreAllEFXFaceBitsOn() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0990` | 108 | method | hidden | `TEXT_STYLE_MASK::GetEFXBits() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f09fc` | 24 | method | hidden | `TEXT_STYLE_MASK::ApplyStyle(TEXTSTYLE&, TEXTSTYLE const&, APPLY_STYLE_MODE) const` | — | 1. `TEXTSTYLE&`<br>2. `TEXTSTYLE const&`<br>3. `APPLY_STYLE_MODE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0a14` | 352 | method | hidden | `TEXT_STYLE_MASK::CopyStyle(TEXTSTYLE&, TEXTSTYLE const&) const` | — | 1. `TEXTSTYLE&`<br>2. `TEXTSTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0b74` | 160 | method | hidden | `TEXT_STYLE_MASK::ApplyStyleAdd(TEXTSTYLE&, TEXTSTYLE const&) const` | — | 1. `TEXTSTYLE&`<br>2. `TEXTSTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0c14` | 288 | method | hidden | `TEXT_STYLE_MASK::DiffStyles(TEXTSTYLE const&, TEXTSTYLE const&, bool)` | — | 1. `TEXTSTYLE const&`<br>2. `TEXTSTYLE const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0d34` | 212 | method | hidden | `TEXT_STYLE_MASK::DiffStyles(ENIGMAFONT const&, ENIGMAFONT const&, bool)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0e08` | 140 | constructor | hidden | `FrameSpecTags::FrameSpecTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0e94` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f0f30` | 80 | method | hidden | `FrameSpecTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0f80` | 68 | method | hidden | `FRAMESPEC::GetFrameSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0fc4` | 56 | method | hidden | `FRAMESPEC::SetEndEntry(FRAMESPEC&, MarkupElement const&)` | — | 1. `FRAMESPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0ffc` | 56 | method | hidden | `FRAMESPEC::SetStartEntry(FRAMESPEC&, MarkupElement const&)` | — | 1. `FRAMESPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1034` | 68 | method | hidden | `FRAMESPEC::SetStartTime(FRAMESPEC&, MarkupElement const&)` | — | 1. `FRAMESPEC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1078` | 360 | method | hidden | `FRAMESPEC::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f11e0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FRAMESPEC&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f1208` | 376 | method | hidden | `FRAMESPEC::CreateFrameSpec(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1380` | 144 | method | hidden | `FRAMESPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1410` | 396 | method | hidden | `FRAMESPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f159c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f1640` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f16ac` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f16f8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f1778` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FrameSpecMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:292` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028671da` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CSfntCmapFmtFourSubtable` | most functions of `CSfntCmapFmtFourSubtable` are here |  | `24CSfntCmapFmtFourSubtable` |
| `0x1028671f5` | ≤ 37 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`CSfntCmapFmtFourSubtable::ReadFromStream`, `TEXT_STYLE_MASK::CopyStyle`, …) |  |
| `0x10286721a` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FRAMESPEC::CreateMarkupMap`) |  |
| `0x1028edd30` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CSfntCmapFmtFourSubtable` | used by code in this file only | 3 functions (`CSfntCmapFmtFourSubtable::CSfntCmapFmtFourSubtable`, `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable`, …) | 1 group, 8 slots; see Classes |
| `0x1028edd80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CSfntCmapFmtFourSubtable` | most functions of `CSfntCmapFmtFourSubtable` are here |  | single base: `CSfntCmapSubtable` (public) |
| `0x102b758b0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundEndEntry` | used only by code in this file | 2 functions (`FRAMESPEC::SetEndEntry`, `FRAMESPEC::CreateFrameSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b758b1` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStartEntry` | used only by code in this file | 2 functions (`FRAMESPEC::SetStartEntry`, `FRAMESPEC::CreateFrameSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b758b2` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStartTime` | used only by code in this file | 2 functions (`FRAMESPEC::SetStartTime`, `FRAMESPEC::CreateFrameSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1a98` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FrameSpecTags::instance` | used by code in this file only | 1 function (`FrameSpecTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1aa0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FRAMESPEC::markupReader` | most functions of `FRAMESPEC` are here | 3 functions (`FRAMESPEC::CreateFrameSpec`, `__GLOBAL__sub_I_FrameSpecMarkup.cpp`, …) | zero-filled |
| `0x102bc1ae8` | ≤ 24 | `__DATA,__common` | static member | hidden | `FRAMESPEC::m_markupMap` | used by code in this file only | 2 functions (`FRAMESPEC::GetFrameSpecSetterFromTag`, `__GLOBAL__sub_I_FrameSpecMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CSfntCmapFmtFourSubtable`

Vtable `0x1028edd30`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CSfntCmapSubtable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 1 | function `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 2 | function `CSfntCmapFmtFourSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 3 | function `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 4 | function `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 5 | function `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 6 | function `CSfntCmapFmtFourSubtable::DumpTable()` | [292](292-FrameSpecMarkup.cpp.md) |
| 0 (0) | 7 | function `CSfntCmapFmtFourSubtable::ReadFromStream(CStream*)` | [292](292-FrameSpecMarkup.cpp.md) |

</details>
