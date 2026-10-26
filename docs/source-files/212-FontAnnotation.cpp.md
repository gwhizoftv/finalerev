# FontAnnotation.cpp

[Index](../SOURCE-FILES.md) · range 212 of 635 · previous: [SetupWizardTemplate.cpp](211-SetupWizardTemplate.cpp.md) · next: [MappingsMarkup.cpp](213-MappingsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100394348` |
| End (exclusive) | `0x10039f3d4` |
| Bytes | 45,196 |
| Functions | 101 (105 names) |
| Static initializer | `__GLOBAL__sub_I_FontAnnotation.cpp` at `0x10039f058`, 892 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 12, method 52, qualified function 2, C++ function 6, C function 1, library 26 |
| Linkage | hidden 89, file-local 12 |
| Main owners | `FontAnnotation` 35, `FontAnnotationList` 17, (unqualified) 9, `std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>` 7, `std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>` 6 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100394348` | 40 | library | file-local | `std::__1::map<unsigned int, CharAnnotationElement, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, CharAnnotationElement>>>::~map()` |
| `0x100394370` | 40 | library | file-local | `std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>>::~map()` |
| `0x100394398` | 68 | qualified function | hidden | `CharAnnotationSerializedData::ReverseBytes()` |
| `0x1003943dc` | 28 | constructor | hidden | `CharAnnotation::CharAnnotation()` |
| `0x1003943f8` | 304 | method | hidden | `CharAnnotation::Scale(int)` |
| `0x100394528` | 84 | qualified function | hidden | `Efix32RECT::ScaleEnigmaRect(double)` |
| `0x10039457c` | 528 | method | hidden | `CharAnnotation::AutoAnnotateChar(unsigned int, EFONTSTATS const&)` |
| `0x10039478c` | 156 | method | hidden | `CharAnnotation::GetBoundingRect(double const&, EFONTSTATS const&) const` |
| `0x100394828` | 280 | C++ function | hidden | `operator==(CharAnnotation const&, CharAnnotation const&)` |
| `0x100394940` | 252 | constructor | hidden | `FontAnnotation::FontAnnotation()` |
| `0x100394a3c` | 4 | constructor | hidden | `FontAnnotation::FontAnnotation()` |
| `0x100394a40` | 276 | constructor | hidden | `FontAnnotation::FontAnnotation(short)` |
| `0x100394b54` | 4 | constructor | hidden | `FontAnnotation::FontAnnotation(short)` |
| `0x100394b58` | 224 | constructor | hidden | `FontAnnotation::FontAnnotation(FinUString const&)` |
| `0x100394c38` | 4 | constructor | hidden | `FontAnnotation::FontAnnotation(FinUString const&)` |
| `0x100394c3c` | 92 | method | hidden | `FontAnnotation::SetFontNameInternal(FinUString const&, FontOffsetsOverride const&)` |
| `0x100394c98` | 212 | method | hidden | `FontAnnotation::applyOffsetOverrides(unsigned int, CharAnnotation&) const` |
| `0x100394d6c` | 128 | method | hidden | `FontAnnotation::GetCharAnnotation(unsigned int, CharAnnotation&) const` |
| `0x100394dec` | 264 | method | hidden | `FontAnnotation::SetCharAnnotation(unsigned int, CharAnnotation const&)` |
| `0x100394ef4` | 96 | method | hidden | `FontAnnotation::GetStemConnect(unsigned int, STEMCONNECT&) const` |
| `0x100394f54` | 148 | method | hidden | `FontAnnotation::SetStemConnect(unsigned int, STEMCONNECT const&)` |
| `0x100394fe8` | 128 | method | hidden | `FontAnnotation::GetCharForCanonicalOptionalCharType(SMuFL::CanonicalOptionalCharType) const` |
| `0x100395068` | 96 | method | hidden | `FontAnnotation::GetFontID(short) const` |
| `0x1003950c8` | 16 | method | hidden | `FontAnnotation::GetFile(ENIGMAFILE&) const` |
| `0x1003950d8` | 40 | method | hidden | `FontAnnotation::SetFile(ENIGMAFILE const&)` |
| `0x100395100` | 532 | method | hidden | `FontAnnotation::DoAutoAnnotateAll(unsigned short, bool)` |
| `0x100395314` | 484 | method | hidden | `FontAnnotation::DoAutoAnnotateMissingSMuFLMetadata(unsigned short, bool)` |
| `0x1003954f8` | 804 | method | hidden | `FontAnnotation::DoAutoAnnotateAllFromSMuFLMetadata()` |
| `0x10039581c` | 272 | method | hidden | `FontAnnotation::DoAutoAnnotateAllFromSMuFLMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&, FinUString const&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&)` |
| `0x10039592c` | 328 | method | hidden | `FontAnnotation::CreateFontAnnotationFromGlyphBBoxes(std::__1::vector<EFontManager::GlyphBBoxes, std::__1::allocator<EFontManager::GlyphBBoxes>> const&)` |
| `0x100395a74` | 780 | method | hidden | `FontAnnotation::CreateStemConnectMapFromSMuFL(std::__1::vector<EFontManager::GlyphWithAnchorsStemInfo, std::__1::allocator<EFontManager::GlyphWithAnchorsStemInfo>> const&)` |
| `0x100395d80` | 628 | method | hidden | `FontAnnotation::SetAllCanonicalOptionalCharType(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&)` |
| `0x100395ff4` | 456 | method | hidden | `FontAnnotation::GetCharAdvWidths()` |
| `0x1003961bc` | 212 | method | hidden | `FontAnnotation::Dump()` |
| `0x100396290` | 248 | method | hidden | `FontAnnotation::DumpCharacterAdvWidths()` |
| `0x100396388` | 504 | method | hidden | `FontAnnotation::EmulateFromFromAnnotation(FontAnnotation const&, std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>> const&, short, short)` |
| `0x100396580` | 168 | method | hidden | `FontAnnotation::GetEFONTSTATS(unsigned short, EFONTSTATS&)` |
| `0x100396628` | 164 | method | hidden | `FontAnnotation::SkipChunk(EF_SEGMENT&, int)` |
| `0x1003966cc` | 1,980 | method | hidden | `FontAnnotation::ReadFile(bool)` |
| `0x100396e88` | 224 | method | hidden | `FontAnnotation::GetSaveAsFileName(EWND)` |
| `0x100396f68` | 980 | method | hidden | `FontAnnotation::WriteFile()` |
| `0x10039733c` | 288 | C++ function | hidden | `operator==(FontAnnotation const&, FontAnnotation const&)` |
| `0x10039745c` | 24 | C++ function | hidden | `operator!=(FontAnnotation const&, FontAnnotation const&)` |
| `0x100397474` | 340 | method | hidden | `FontAnnotationList::GetFontAnnotation(short, FontAnnotation&)` |
| `0x1003975c8` | 292 | method | hidden | `FontAnnotationList::SetFontAnnotation(FontAnnotation const&)` |
| `0x1003976ec` | 252 | library | file-local | `std::__1::vector<FontAnnotation, std::__1::allocator<FontAnnotation>>::push_back(FontAnnotation const&)` |
| `0x1003977e8` | 488 | method | hidden | `FontAnnotationList::FindListOffset(FinUString const&)` |
| `0x1003979d0` | 392 | method | hidden | `FontAnnotationList::AppendAutoAnnotatedFontAnnotation(FinUString const&)` |
| `0x100397b58` | 188 | method | hidden | `FontAnnotationList::AppendEmptyFontAnnotation(FinUString const&)` |
| `0x100397c14` | 124 | method | hidden | `FontAnnotationList::FindListOffset(short)` |
| `0x100397c90` | 148 | method | hidden | `FontAnnotationList::GetCharAnnotation_Private(int, unsigned int, CharAnnotation&)` |
| `0x100397d24` | 76 | method | hidden | `FontAnnotationList::GetCharAnnotation(short, unsigned int, CharAnnotation&, int)` |
| `0x100397d70` | 76 | method | hidden | `FontAnnotationList::GetStemConnect(short, unsigned int, STEMCONNECT&, int)` |
| `0x100397dbc` | 76 | method | hidden | `FontAnnotationList::GetStemConnect_Private(int, unsigned int, STEMCONNECT&)` |
| `0x100397e08` | 60 | method | hidden | `FontAnnotationList::GetCanonicalOptionalCharType(short, unsigned int, int)` |
| `0x100397e44` | 128 | method | hidden | `FontAnnotationList::GetCanonicalOptionalCharType_Private(int, unsigned int)` |
| `0x100397ec4` | 60 | method | hidden | `FontAnnotationList::GetCharForCanonicalOptionalCharType(short, SMuFL::CanonicalOptionalCharType, int)` |
| `0x100397f00` | 72 | method | hidden | `FontAnnotationList::GetCharForCanonicalOptionalCharType_Private(int, SMuFL::CanonicalOptionalCharType)` |
| `0x100397f48` | 204 | method | hidden | `FontAnnotationList::ValidateFontAnnotation()` |
| `0x100398014` | 208 | method | hidden | `FontAnnotationList::FontAnnotationFileExists(short) const` |
| `0x1003980e4` | 136 | method | hidden | `FontAnnotationList::LoadFiles()` |
| `0x10039816c` | 12 | C++ function | hidden | `GetAutoAnnotateWithActualPathBounds()` |
| `0x100398178` | 12 | C++ function | hidden | `SetAutoAnnotateWithActualPathBounds(bool)` |
| `0x100398184` | 880 | C++ function | hidden | `GetTextBoundsCoreText(unsigned int, EHRECT&, FinUString const&, double, bool)` |
| `0x1003984f4` | 140 | method | hidden | `FontAnnotation::GetMaestroFontAnnotationFromTestData()` |
| `0x100398580` | 392 | method | hidden | `FontAnnotation::GetMaestroCharWidthsFromTestData()` |
| `0x100398708` | 408 | method | hidden | `FinaleTestThatGetReplacementFontIDForMissingMusicFontWorksTest::run(TestResult&)` |
| `0x1003988a0` | 1,128 | method | hidden | `FinaleTestThatMaestroCharAnnotationMapStillMatchesTest::run(TestResult&)` |
| `0x100398d08` | 2,404 | method | hidden | `FinaleTestThatMaestroCharWidthsStillMatchTest::run(TestResult&)` |
| `0x10039966c` | 1,060 | method | hidden | `FinaleTestThatMaestroEFONTSTATSMatchTest::run(TestResult&)` |
| `0x100399a90` | 468 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long>)` |
| `0x100399c64` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::_DetachedTreeCache::__advance()` |
| `0x100399cc4` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::_DetachedTreeCache::~_DetachedTreeCache()` |
| `0x100399d18` | 136 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::__emplace_multi<std::__1::pair<unsigned int const, STEMCONNECT> const&>(std::__1::pair<unsigned int const, STEMCONNECT> const&)` |
| `0x100399da0` | 116 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::__construct_node<std::__1::pair<unsigned int const, STEMCONNECT> const&>(std::__1::pair<unsigned int const, STEMCONNECT> const&)` |
| `0x100399e14` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100399e5c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100399e88` | 108 | constructor | hidden | `FinaleTestThatGetReplacementFontIDForMissingMusicFontWorksTest::FinaleTestThatGetReplacementFontIDForMissingMusicFontWorksTest()` |
| `0x100399ef4` | 108 | constructor | hidden | `FinaleTestThatMaestroCharAnnotationMapStillMatchesTest::FinaleTestThatMaestroCharAnnotationMapStillMatchesTest()` |
| `0x100399f60` | 108 | constructor | hidden | `FinaleTestThatMaestroCharWidthsStillMatchTest::FinaleTestThatMaestroCharWidthsStillMatchTest()` |
| `0x100399fcc` | 108 | constructor | hidden | `FinaleTestThatMaestroEFONTSTATSMatchTest::FinaleTestThatMaestroEFONTSTATSMatchTest()` |
| `0x10039a038` | 156 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__emplace_hint_unique_key_args<unsigned int, std::__1::pair<unsigned int const, CharAnnotationElement> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, unsigned int const&, std::__1::pair<unsigned int const, CharAnnotationElement> const&)` |
| `0x10039a0d4` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__find_equal<unsigned int>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned int, double>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, double>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, double>>>::__find_equal<unsigned int>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, double>, std::__1::__tree_node<std::__1::__value_type<unsigned int, double>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned int const&)` |
| `0x10039a214` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__find_equal<unsigned int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned int, double>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, double>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, double>>>::__find_equal<unsigned int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned int const&)` |
| `0x10039a27c` | 240 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__emplace_unique_key_args<unsigned int, std::__1::pair<unsigned int, CharAnnotationElement>>(unsigned int const&, std::__1::pair<unsigned int, CharAnnotationElement>&&)` |
| `0x10039a36c` | 192 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::__emplace_unique_key_args<unsigned int, std::__1::pair<unsigned int, STEMCONNECT>>(unsigned int const&, std::__1::pair<unsigned int, STEMCONNECT>&&)` |
| `0x10039a42c` | 116 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::__construct_node<std::__1::pair<unsigned int, STEMCONNECT>>(std::__1::pair<unsigned int, STEMCONNECT>&&)` |
| `0x10039a4a0` | 204 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, int>, std::__1::__tree_node<std::__1::__value_type<unsigned int, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, int>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, int>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, int>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, int>, std::__1::__tree_node<std::__1::__value_type<unsigned int, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, int>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, int>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, int>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int&&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int&&>&&, std::__1::tuple<>&&)` |
| `0x10039a56c` | 236 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int&&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int&&>&&, std::__1::tuple<>&&)` |
| `0x10039a658` | 516 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long>)` |
| `0x10039a85c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::_DetachedTreeCache::__advance()` |
| `0x10039a8bc` | 180 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::__emplace_multi<std::__1::pair<unsigned int const, CharAnnotationElement> const&>(std::__1::pair<unsigned int const, CharAnnotationElement> const&)` |
| `0x10039a970` | 436 | constructor | hidden | `FontAnnotation::FontAnnotation(FontAnnotation const&)` |
| `0x10039ab24` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::__emplace_hint_unique_key_args<unsigned int, std::__1::pair<unsigned int const, STEMCONNECT> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*, long>, unsigned int const&, std::__1::pair<unsigned int const, STEMCONNECT> const&)` |
| `0x10039aba4` | 144 | library | hidden | `std::__1::vector<FontAnnotation, std::__1::allocator<FontAnnotation>>::__swap_out_circular_buffer(std::__1::__split_buffer<FontAnnotation, std::__1::allocator<FontAnnotation>&>&)` |
| `0x10039ac34` | 120 | library | hidden | `std::__1::__split_buffer<FontAnnotation, std::__1::allocator<FontAnnotation>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FontAnnotation>&)` |
| `0x10039acac` | 76 | library | hidden | `std::__1::__split_buffer<FontAnnotation, std::__1::allocator<FontAnnotation>&>::~__split_buffer()` |
| `0x10039acf8` | 64 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<FontAnnotation>>::destroy<FontAnnotation, void>(std::__1::allocator<FontAnnotation>&, FontAnnotation*)` |
| `0x10039ad38` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10039ad48` | 17,168 | global variable initializer | file-local | `___cxx_global_var_init.21` |
| `0x10039f058` | 892 | static initializer | file-local | `__GLOBAL__sub_I_FontAnnotation.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0e7fc` | 52 | cold clone | file-local | `FontAnnotationList::FindListOffset(FinUString const&) (.cold.1)`<br>part of `0x1003977e8` |
| `0x100b0e830` | 52 | cold clone | file-local | `FontAnnotationList::ValidateFontAnnotation() (.cold.1)`<br>part of `0x100397f48` |
