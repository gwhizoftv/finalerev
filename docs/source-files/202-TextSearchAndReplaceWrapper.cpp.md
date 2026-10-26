# TextSearchAndReplaceWrapper.cpp

[Index](../SOURCE-FILES.md) · range 202 of 635 · previous: [FrozenSplitMarkup.cpp](201-FrozenSplitMarkup.cpp.md) · next: [FrameAttsMarkup.cpp](203-FrameAttsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003662cc` |
| End (exclusive) | `0x1003677cc` |
| Bytes | 5,376 |
| Functions | 56 (56 names) |
| Static initializer | `__GLOBAL__sub_I_TextSearchAndReplaceWrapper.cpp` at `0x10036775c`, 112 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 48, library 1 |
| Linkage | hidden 54, file-local 2 |
| Main owners | `textsearchandreplace::TextSearchAndReplaceWrapper` 51, `ProcessObservable` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003662cc` | 168 | constructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::TextSearchAndReplaceWrapper()` |
| `0x100366374` | 92 | destructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` |
| `0x1003663d0` | 4 | destructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` |
| `0x1003663d4` | 20 | destructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` |
| `0x1003663e8` | 80 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetInstance()` |
| `0x100366438` | 52 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::DestroyInstance()` |
| `0x10036646c` | 968 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::Process()` |
| `0x100366834` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MultiDocumentIsSet() const` |
| `0x100366840` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1003668dc` | 244 | method | hidden | `ProcessObservable::NotifyObservers(UniversalString const&)` |
| `0x1003669d0` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::IsProcessing() const` |
| `0x1003669d8` | 84 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchString(FinUString const&)` |
| `0x100366a2c` | 84 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetReplaceString(FinUString const&)` |
| `0x100366a80` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetSearchString() const` |
| `0x100366a88` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetReplaceString() const` |
| `0x100366a90` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetSearchStyle()` |
| `0x100366a98` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetReplaceStyle()` |
| `0x100366aa0` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::OptionFlag() const` |
| `0x100366aa8` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetUpperOptionFlagBits() const` |
| `0x100366ab4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetUseSearchStyle(bool)` |
| `0x100366ad4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetUseReplaceStyle(bool)` |
| `0x100366af4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchEverywhere(bool)` |
| `0x100366b14` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchExpressions(bool)` |
| `0x100366b34` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchLyrics(bool)` |
| `0x100366b54` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchTextBlocks(bool)` |
| `0x100366b74` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchFileInfo(bool)` |
| `0x100366b94` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchSmartShapes(bool)` |
| `0x100366bb4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchGroupNames(bool)` |
| `0x100366bd4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchStaffNames(bool)` |
| `0x100366bf4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchStyleNames(bool)` |
| `0x100366c14` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchRepeatTexts(bool)` |
| `0x100366c34` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchArticulations(bool)` |
| `0x100366c54` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetMultiDocument(bool)` |
| `0x100366c74` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetMatchCase(bool)` |
| `0x100366c94` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetWholeWord(bool)` |
| `0x100366cb4` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::UseSearchStyleIsSet() const` |
| `0x100366cc0` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::UseReplaceStyleIsSet() const` |
| `0x100366ccc` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchEverywhereIsSet() const` |
| `0x100366cd8` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchExpressionsIsSet() const` |
| `0x100366ce4` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchLyricsIsSet() const` |
| `0x100366cf0` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchTextBlocksIsSet() const` |
| `0x100366cfc` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchFileInfoIsSet() const` |
| `0x100366d08` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchSmartShapesIsSet() const` |
| `0x100366d14` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchGroupNamesIsSet() const` |
| `0x100366d20` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchStaffNamesIsSet() const` |
| `0x100366d2c` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchStyleNamesIsSet() const` |
| `0x100366d38` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchRepeatTextsIsSet() const` |
| `0x100366d44` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchArticulationsIsSet() const` |
| `0x100366d50` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MatchCaseIsSet() const` |
| `0x100366d5c` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::WholeWordIsSet() const` |
| `0x100366d68` | 88 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplaySearchStyle() const` |
| `0x100366dc0` | 2,260 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplayStringFromStyles(UniversalString const&) const` |
| `0x100367694` | 88 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplayReplaceStyle() const` |
| `0x1003676ec` | 56 | destructor | hidden | `ProcessObservable::~ProcessObservable()` |
| `0x100367724` | 56 | destructor | hidden | `ProcessObservable::~ProcessObservable()` |
| `0x10036775c` | 112 | static initializer | file-local | `__GLOBAL__sub_I_TextSearchAndReplaceWrapper.cpp` |
