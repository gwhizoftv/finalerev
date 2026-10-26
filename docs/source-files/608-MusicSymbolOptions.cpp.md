# MusicSymbolOptions.cpp

[Index](../SOURCE-FILES.md) · range 608 of 635 · previous: [FretBoardMarkup.cpp](607-FretBoardMarkup.cpp.md) · next: [DocumentFontContextMap.cpp](609-DocumentFontContextMap.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a6d23c` |
| End (exclusive) | `0x100a732b4` |
| Bytes | 24,696 |
| Functions | 132 (132 names) |
| Static initializer | `__GLOBAL__sub_I_MusicSymbolOptions.cpp` at `0x100a72fb0`, 772 bytes |
| Types | static initializer 1, constructor 6, destructor 6, method 86, operator 3, C function 4, template instantiation 4, library 22 |
| Linkage | hidden 109, file-local 23 |
| Main owners | `MusicSymbolOptions` 79, `RealizedInstalledFont` 10, `std::__1::__function` 9, `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>` 8, `std::__1` 7 |
| Cold parts at the end of the code | 6 (204 bytes) |
| Signatures | parameter types for 124, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 51 objects: file-local static 21, global 1, qualified variable 4, static member 2, typeinfo 8, typeinfo name 9, vtable 6 |
| Data bytes | 1,052 exact, plus at most 490 more |
| Exception tables | 21 (2,404 bytes) |
| Source files in this range | at least 2: 2 copies of the file-local `std::__1::piecewise_construct` are placed here |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100a6d23c` | 456 | constructor | hidden | `RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)` | none (constructor) | 1. `RealizedInstalledFont::ProtectedConstructionParams const&` |
| `0x100a6d404` | 52 | destructor | hidden | `FinSignal<>::~FinSignal()` | none (destructor) | none |
| `0x100a6d438` | 164 | method | hidden | `RealizedInstalledFont::init()` | — | none |
| `0x100a6d4dc` | 168 | method | hidden | `RealizedInstalledFont::getInstalledFontForEnigmaFont()` | — | none |
| `0x100a6d584` | 212 | method | hidden | `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | — | 1. `unsigned int` |
| `0x100a6d658` | 168 | template instantiation | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::getEntry(unsigned int const&)` | — | 1. `unsigned int const&` |
| `0x100a6d700` | 116 | template instantiation | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::addEntry(unsigned int const&)` | — | 1. `unsigned int const&` |
| `0x100a6d774` | 184 | method | hidden | `RealizedInstalledFont::setEnigmaFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) |
| `0x100a6d82c` | 12 | method | hidden | `RealizedInstalledFont::isEnigmaFontHidden() const` | — | none<br>qualifier `const` |
| `0x100a6d838` | 316 | method | hidden | `RealizedInstalledFont::createNewRawCharGlyphInfo(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` |
| `0x100a6d974` | 8 | method | hidden | `RealizedInstalledFont::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` |
| `0x100a6d97c` | 8 | method | hidden | `RealizedInstalledFont::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` |
| `0x100a6d984` | 84 | template instantiation | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::clearCache()` | — | none |
| `0x100a6d9d8` | 216 | operator | hidden | `FinSignal<>::operator()() const` | — | none<br>qualifier `() const` |
| `0x100a6dab0` | 116 | destructor | hidden | `RealizedInstalledFont::~RealizedInstalledFont()` | none (destructor) | none |
| `0x100a6db24` | 4 | destructor | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::~CharGlyphInfoCache()` | none (destructor) | none |
| `0x100a6db28` | 128 | destructor | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::~CharGlyphInfoCache()` | none (destructor) | none |
| `0x100a6dba8` | 20 | destructor | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::~CharGlyphInfoCache()` | none (destructor) | none |
| `0x100a6dbbc` | 52 | destructor | hidden | `FinSignal<>::~FinSignal()` | none (destructor) | none |
| `0x100a6dbf0` | 4 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::~__func()` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::~__func()` |
| `0x100a6dbf4` | 4 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::~__func()` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::~__func()` |
| `0x100a6dbf8` | 52 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::__clone() const` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::__clone() const` |
| `0x100a6dc2c` | 24 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>*) const` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>*) const` |
| `0x100a6dc44` | 4 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::destroy()` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::destroy()` |
| `0x100a6dc48` | 4 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::destroy_deallocate()` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::destroy_deallocate()` |
| `0x100a6dc4c` | 20 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::operator()(unsigned int&&)` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::operator()(unsigned int&&)` |
| `0x100a6dc60` | 84 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::target(std::type_info const&) const` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::target(std::type_info const&) const` |
| `0x100a6dcb4` | 12 | library | file-local | `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::target_type() const` | — | 1. `RealizedInstalledFont::ProtectedConstructionParams const&`<br>qualifier `::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::target_type() const` |
| `0x100a6dcc0` | 144 | constructor | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::CharGlyphInfoCache(std::__1::function<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>)` | none (constructor) | 1. `std::__1::function<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` |
| `0x100a6dd50` | 52 | library | file-local | `std::__1::shared_lock<std::__1::shared_mutex>::~shared_lock()` | — | none |
| `0x100a6dd84` | 492 | template instantiation | hidden | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::createEntry(unsigned int const&)` | — | 1. `unsigned int const&` |
| `0x100a6df70` | 52 | library | file-local | `std::__1::unique_lock<std::__1::shared_mutex>::~unique_lock()` | — | none |
| `0x100a6dfa4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x100a6dfd8` | 52 | library | file-local | `std::__1::__throw_bad_weak_ptr()` | — | none |
| `0x100a6e00c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>::~__shared_ptr_emplace()` | — | none |
| `0x100a6e020` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>::~__shared_ptr_emplace()` | — | none |
| `0x100a6e044` | 76 | operator | hidden | `FinSignalListener<>::operator()() const` | — | none<br>qualifier `() const` |
| `0x100a6e090` | 3,332 | constructor | hidden | `MusicSymbolOptionsTags::MusicSymbolOptionsTags()` | none (constructor) | none |
| `0x100a6ed94` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100a6ee30` | 80 | method | hidden | `MusicSymbolOptionsTags::GetInstance()` | — | none |
| `0x100a6ee80` | 180 | constructor | hidden | `MusicSymbolOptions::MusicSymbolOptions(MusicSymbolOptions const&)` | none (constructor) | 1. `MusicSymbolOptions const&` |
| `0x100a6ef34` | 4 | constructor | hidden | `MusicSymbolOptions::MusicSymbolOptions(MusicSymbolOptions const&)` | none (constructor) | 1. `MusicSymbolOptions const&` |
| `0x100a6ef38` | 140 | operator | hidden | `MusicSymbolOptions::operator=(MusicSymbolOptions const&)` | — | 1. `MusicSymbolOptions const&` |
| `0x100a6efc4` | 72 | method | hidden | `MusicSymbolOptions::Load()` | — | none |
| `0x100a6f00c` | 248 | method | hidden | `MusicSymbolOptions::Reset()` | — | none |
| `0x100a6f104` | 80 | method | hidden | `MusicSymbolOptions::Save() const` | — | none<br>qualifier `const` |
| `0x100a6f154` | 68 | method | hidden | `MusicSymbolOptions::GetMusicSymbolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100a6f198` | 44 | method | hidden | `MusicSymbolOptions::SetNoteheadQuarter(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f1c4` | 44 | method | hidden | `MusicSymbolOptions::SetNoteheadHalf(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f1f0` | 44 | method | hidden | `MusicSymbolOptions::SetNoteheadWhole(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f21c` | 44 | method | hidden | `MusicSymbolOptions::SetNoteheadDblWhole(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f248` | 44 | method | hidden | `MusicSymbolOptions::SetNatural(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f274` | 44 | method | hidden | `MusicSymbolOptions::SetFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f2a0` | 44 | method | hidden | `MusicSymbolOptions::SetSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f2cc` | 44 | method | hidden | `MusicSymbolOptions::SetDblFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f2f8` | 44 | method | hidden | `MusicSymbolOptions::SetDblSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f324` | 44 | method | hidden | `MusicSymbolOptions::SetParenNatural(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f350` | 44 | method | hidden | `MusicSymbolOptions::SetParenFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f37c` | 44 | method | hidden | `MusicSymbolOptions::SetParenSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f3a8` | 44 | method | hidden | `MusicSymbolOptions::SetParenDblFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f3d4` | 44 | method | hidden | `MusicSymbolOptions::SetParenDblSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f400` | 44 | method | hidden | `MusicSymbolOptions::SetChordNatural(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f42c` | 44 | method | hidden | `MusicSymbolOptions::SetChordFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f458` | 44 | method | hidden | `MusicSymbolOptions::SetChordSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f484` | 44 | method | hidden | `MusicSymbolOptions::SetChordDblFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f4b0` | 44 | method | hidden | `MusicSymbolOptions::SetChordDblSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f4dc` | 44 | method | hidden | `MusicSymbolOptions::SetKeySigNatural(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f508` | 44 | method | hidden | `MusicSymbolOptions::SetKeySigFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f534` | 44 | method | hidden | `MusicSymbolOptions::SetKeySigSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f560` | 44 | method | hidden | `MusicSymbolOptions::SetKeySigDblFlat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f58c` | 44 | method | hidden | `MusicSymbolOptions::SetKeySigDblSharp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f5b8` | 44 | method | hidden | `MusicSymbolOptions::SetRestLonga(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f5e4` | 44 | method | hidden | `MusicSymbolOptions::SetRestDblWhole(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f610` | 44 | method | hidden | `MusicSymbolOptions::SetRestWhole(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f63c` | 44 | method | hidden | `MusicSymbolOptions::SetRestHalf(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f668` | 44 | method | hidden | `MusicSymbolOptions::SetRestQuarter(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f694` | 44 | method | hidden | `MusicSymbolOptions::SetRestEighth(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f6c0` | 44 | method | hidden | `MusicSymbolOptions::SetRest16th(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f6ec` | 44 | method | hidden | `MusicSymbolOptions::SetRest32nd(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f718` | 44 | method | hidden | `MusicSymbolOptions::SetRest64th(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f744` | 44 | method | hidden | `MusicSymbolOptions::SetRest128th(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f770` | 44 | method | hidden | `MusicSymbolOptions::SetRestDefMeas(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f79c` | 44 | method | hidden | `MusicSymbolOptions::SetOneBarRepeat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f7c8` | 44 | method | hidden | `MusicSymbolOptions::SetTwoBarRepeat(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f7f4` | 44 | method | hidden | `MusicSymbolOptions::SetSlashBar(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f820` | 44 | method | hidden | `MusicSymbolOptions::SetQuarterSlash(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f84c` | 44 | method | hidden | `MusicSymbolOptions::SetHalfSlash(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f878` | 44 | method | hidden | `MusicSymbolOptions::SetWholeSlash(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f8a4` | 44 | method | hidden | `MusicSymbolOptions::SetDblWholeSlash(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f8d0` | 44 | method | hidden | `MusicSymbolOptions::SetTimeSigPlus(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f8fc` | 44 | method | hidden | `MusicSymbolOptions::SetTimeSigPlusParts(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f928` | 44 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCommon(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f954` | 44 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCut(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f980` | 44 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCommonParts(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f9ac` | 44 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCutParts(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6f9d8` | 44 | method | hidden | `MusicSymbolOptions::SetAugDot(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fa04` | 44 | method | hidden | `MusicSymbolOptions::SetForwardRepeatDot(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fa30` | 44 | method | hidden | `MusicSymbolOptions::SetBackRepeatDot(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fa5c` | 44 | method | hidden | `MusicSymbolOptions::SetEightVaUp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fa88` | 44 | method | hidden | `MusicSymbolOptions::SetEightVbDown(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fab4` | 44 | method | hidden | `MusicSymbolOptions::SetFifteenMaUp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fae0` | 44 | method | hidden | `MusicSymbolOptions::SetFifteenMbDown(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fb0c` | 44 | method | hidden | `MusicSymbolOptions::SetTrillChar(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fb38` | 44 | method | hidden | `MusicSymbolOptions::SetWiggleChar(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fb64` | 44 | method | hidden | `MusicSymbolOptions::SetFlagUp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fb90` | 44 | method | hidden | `MusicSymbolOptions::SetFlagDown(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fbbc` | 44 | method | hidden | `MusicSymbolOptions::SetFlag16Up(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fbe8` | 44 | method | hidden | `MusicSymbolOptions::SetFlag16Down(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fc14` | 44 | method | hidden | `MusicSymbolOptions::SetFlag2Up(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fc40` | 44 | method | hidden | `MusicSymbolOptions::SetFlag2Down(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fc6c` | 44 | method | hidden | `MusicSymbolOptions::SetFlagStraightUp(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fc98` | 44 | method | hidden | `MusicSymbolOptions::SetFlagStraightDown(MusicSymbolOptions&, MarkupElement const&)` | — | 1. `MusicSymbolOptions&`<br>2. `MarkupElement const&` |
| `0x100a6fcc4` | 5,568 | method | hidden | `MusicSymbolOptions::CreateMarkupMap()` | — | none |
| `0x100a71284` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MusicSymbolOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100a712ac` | 496 | method | hidden | `MusicSymbolOptions::CreateMusicSymbolOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x100a7149c` | 208 | method | hidden | `MusicSymbolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x100a7156c` | 3,568 | method | hidden | `MusicSymbolOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x100a7235c` | 1,676 | method | hidden | `MusicSymbolOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` |
| `0x100a729e8` | 140 | method | hidden | `MusicSymbolOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x100a72a74` | 140 | method | hidden | `MusicSymbolOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x100a72b00` | 516 | method | hidden | `FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest::run(TestResult&)` | — | 1. `TestResult&` |
| `0x100a72d04` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x100a72d38` | 108 | constructor | hidden | `FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest::FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest()` | none (constructor) | none |
| `0x100a72da4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100a72e48` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100a72eb4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MusicSymbolOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x100a72f00` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100a72f80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100a72f90` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100a72fa0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100a72fa8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100a72fb0` | 772 | static initializer | file-local | `__GLOBAL__sub_I_MusicSymbolOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b24930` | 32 | cold clone | file-local | `RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&) (.cold.1)`<br>part of `0x100a6d23c` |
| `0x100b24950` | 44 | cold clone | file-local | `FinSignal<>::operator()() const (.cold.1)`<br>part of `0x100a6d9d8` |
| `0x100b2497c` | 20 | cold clone | file-local | `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::CharGlyphInfoCache(std::__1::function<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>) (.cold.1)`<br>part of `0x100a6dcc0` |
| `0x100b24990` | 36 | cold clone | file-local | `MusicSymbolOptions::CreateMusicSymbolOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100a712ac` |
| `0x100b249b4` | 36 | cold clone | file-local | `MusicSymbolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100a7149c` |
| `0x100b249d8` | 36 | cold clone | file-local | `MusicSymbolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x100a7149c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102879fef` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RealizedInstalledFont` | most functions of `RealizedInstalledFont` are here |  | `21RealizedInstalledFont` |
| `0x10287a007` | 59 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::enable_shared_from_this<RealizedInstalledFont>` | lies between data placed in this file |  | `NSt3__123enable_shared_from_thisI21RealizedInstalledFontEE` |
| `0x10287a042` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>` | most functions of `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>` are here |  | `18CharGlyphInfoCacheIj17IRawCharGlyphInfoE` |
| `0x10287a06d` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSignal<>` | most functions of `FinSignal<>` are here |  | `9FinSignalIJEE` |
| `0x10287a07c` | 158 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN21RealizedInstalledFontC1ERKNS2` |
| `0x10287a11a` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFNS_10shared_ptrI17IRawCharGlyphI` |
| `0x10287a160` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::createEntry`) |  |
| `0x10287a161` | 69 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0` | used only by code in this file | 1 function (`std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont`) | `ZN21RealizedInstalledFontC1ERKNS_27ProtectedConstructionPara` |
| `0x10287a1a6` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>` | most functions of `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>` are here |  | `NSt3__120__shared_ptr_emplaceI16RawCharGlyphInfoNS_9allocato` |
| `0x10287a2f0` | 56 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest` are here”, pointed to range 78) |  | `53FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest` |
| `0x10287a328` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MusicSymbolOptions::CreateMarkupMap`) |  |
| `0x1029101e0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RealizedInstalledFont` | used by code in this file only | 2 functions (`RealizedInstalledFont::RealizedInstalledFont`, `RealizedInstalledFont::~RealizedInstalledFont`) | 1 group, 7 slots; see Classes |
| `0x102910228` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::enable_shared_from_this<RealizedInstalledFont>` | lies between data placed in this file |  | no base |
| `0x102910238` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RealizedInstalledFont` | most functions of `RealizedInstalledFont` are here |  | multiple or virtual bases (1): `std::__1::enable_shared_from_this<RealizedInstalledFont>` (public, offset 8) |
| `0x102910260` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>` | used by code in this file only | 2 functions (`CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::~CharGlyphInfoCache`, `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::CharGlyphInfoCache`) | 1 group, 2 slots; see Classes |
| `0x102910280` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>` | most functions of `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>` are here |  | no base |
| `0x102910290` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSignal<>` | used by code in this file only | 4 functions (`RealizedInstalledFont::RealizedInstalledFont`, `FinSignal<>::~FinSignal`, …) | 1 group, 2 slots; see Classes |
| `0x1029102b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSignal<>` | most functions of `FinSignal<>` are here |  | no base |
| `0x1029102c0` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` | used only by code in this file | 3 functions (`RealizedInstalledFont::RealizedInstalledFont`, `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont`, …) | 1 group, 9 slots; see Classes |
| `0x102910318` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` | lies between data placed in this file |  | no base |
| `0x102910328` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` (public) |
| `0x102910340` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0` | used only by code in this file | 1 function (`std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont`) | no base |
| `0x102910350` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>` | used by code in this file only | 3 functions (`RealizedInstalledFont::createNewRawCharGlyphInfo`, `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102910388` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>` | most functions of `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029103a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest` | used by code in this file only | 1 function (`FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest::FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest`) | 1 group, 3 slots; see Classes |
| `0x102b9c618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c6a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c6b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c6c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c6d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c6f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc7cb8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MusicSymbolOptionsTags::instance` | used by code in this file only | 1 function (`MusicSymbolOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7cc0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MusicSymbolOptions::markupReader` | lies between data placed in this file (other evidence, “most functions of `MusicSymbolOptions` are here”, pointed to range 148) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MusicSymbolOptions::CreateMusicSymbolOptions`, …) | zero-filled |
| `0x102bc7d08` | ≤ 24 | `__DATA,__common` | static member | hidden | `MusicSymbolOptions::m_markupMap` | used by code in this file only | 2 functions (`MusicSymbolOptions::GetMusicSymbolOptionsSetterFromTag`, `__GLOBAL__sub_I_MusicSymbolOptions.cpp`) | zero-filled |
| `0x102bc7d20` | ≤ 24 | `__DATA,__common` | static member | hidden | `MusicSymbolOptions::s_libIOItems` | used by code in this file only | 4 functions (`MusicSymbolOptions::InitializeLibIOList`, `MusicSymbolOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc7d38` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestGenerateIdentifiersFrom_glyphnames_jsonInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MusicSymbolOptions.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RealizedInstalledFont`

Vtable `0x1029101e0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: multiple or virtual bases (1): `std::__1::enable_shared_from_this<RealizedInstalledFont>` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 1 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](181-RealizedInstalledFontSMuFL.cpp.md) |
| 0 (0) | 2 | function `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 3 | function `RealizedInstalledFont::init()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 4 | function `RealizedInstalledFont::createNewRawCharGlyphInfo(unsigned int) const` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 5 | function `RealizedInstalledFont::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 6 | function `RealizedInstalledFont::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | [608](608-MusicSymbolOptions.cpp.md) |

</details>
### `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>`

Vtable `0x102910260`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::~CharGlyphInfoCache()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 1 | function `CharGlyphInfoCache<unsigned int, IRawCharGlyphInfo>::~CharGlyphInfoCache()` | [608](608-MusicSymbolOptions.cpp.md) |

</details>
### `FinSignal<>`

Vtable `0x102910290`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSignal<>::~FinSignal()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 1 | function `FinSignal<>::~FinSignal()` | [608](608-MusicSymbolOptions.cpp.md) |

</details>
### `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>`

Vtable `0x1029102c0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::~__func()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::~__func()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::__clone() const` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>*) const` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::destroy()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::destroy_deallocate()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::operator()(unsigned int&&)` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::target(std::type_info const&) const` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0, std::__1::allocator<RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)::$_0>, std::__1::shared_ptr<IRawCharGlyphInfo> (unsigned int)>::target_type() const` | [608](608-MusicSymbolOptions.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>`

Vtable `0x102910350`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>::~__shared_ptr_emplace()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RawCharGlyphInfo, std::__1::allocator<RawCharGlyphInfo>>::~__shared_ptr_emplace()` | [608](608-MusicSymbolOptions.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest`

Vtable `0x1029103a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestGenerateIdentifiersFrom_glyphnames_jsonTest::run(TestResult&)` | [608](608-MusicSymbolOptions.cpp.md) |

</details>
