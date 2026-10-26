# TextSearchAndReplaceWrapper.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 202 of 635 · previous: [FrozenSplitMarkup.cpp](201-FrozenSplitMarkup.cpp.md) · next: [FrameAttsMarkup.cpp](203-FrameAttsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003662cc` |
| End (exclusive) | `0x1003677cc` |
| Bytes | 5,376 |
| Functions | 56 (56 names) |
| Static initializer | `__GLOBAL__sub_I_TextSearchAndReplaceWrapper.cpp` at `0x10036775c`, 112 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 48, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 56 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 54, file-local 2 |
| Main owners | `textsearchandreplace::TextSearchAndReplaceWrapper` 51, `ProcessObservable` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 56, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: file-local static 2, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 178 exact, plus at most 64 more |
| Exception tables | 9 (648 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003662cc` | 168 | constructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::TextSearchAndReplaceWrapper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366374` | 92 | destructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003663d0` | 4 | destructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003663d4` | 20 | destructor | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003663e8` | 80 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366438` | 52 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x10036646c` | 968 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::Process()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366834` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MultiDocumentIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366840` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003668dc` | 244 | method | hidden | `ProcessObservable::NotifyObservers(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003669d0` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::IsProcessing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003669d8` | 84 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a2c` | 84 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetReplaceString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a80` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetSearchString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a88` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetReplaceString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a90` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetSearchStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a98` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetReplaceStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366aa0` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::OptionFlag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366aa8` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::GetUpperOptionFlagBits() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ab4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetUseSearchStyle(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ad4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetUseReplaceStyle(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366af4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchEverywhere(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b14` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchExpressions(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b34` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchLyrics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b54` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchTextBlocks(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b74` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchFileInfo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b94` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchSmartShapes(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366bb4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchGroupNames(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366bd4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchStaffNames(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366bf4` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchStyleNames(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c14` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchRepeatTexts(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c34` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchArticulations(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c54` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetMultiDocument(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c74` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetMatchCase(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c94` | 32 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SetWholeWord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cb4` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::UseSearchStyleIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cc0` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::UseReplaceStyleIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ccc` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchEverywhereIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cd8` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchExpressionsIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ce4` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchLyricsIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cf0` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchTextBlocksIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cfc` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchFileInfoIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d08` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchSmartShapesIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d14` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchGroupNamesIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d20` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchStaffNamesIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d2c` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchStyleNamesIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d38` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchRepeatTextsIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d44` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchArticulationsIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d50` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MatchCaseIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d5c` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::WholeWordIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d68` | 88 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplaySearchStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366dc0` | 2,260 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplayStringFromStyles(UniversalString const&) const` | — | 1. `UniversalString const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100367694` | 88 | method | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplayReplaceStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003676ec` | 56 | destructor | hidden | `ProcessObservable::~ProcessObservable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100367724` | 56 | destructor | hidden | `ProcessObservable::~ProcessObservable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x10036775c` | 112 | static initializer | file-local | `__GLOBAL__sub_I_TextSearchAndReplaceWrapper.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:202` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861843` | 54 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for textsearchandreplace::TextSearchAndReplaceWrapper` | most functions of `textsearchandreplace::TextSearchAndReplaceWrapper` are here |  | `N20textsearchandreplace27TextSearchAndReplaceWrapperE` |
| `0x102861879` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ProcessObservable` | most functions of `ProcessObservable` are here |  | `17ProcessObservable` |
| `0x1028e4560` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for textsearchandreplace::TextSearchAndReplaceWrapper` | used by code in this file only | 2 functions (`textsearchandreplace::TextSearchAndReplaceWrapper::TextSearchAndReplaceWrapper`, `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper`) | 1 group, 2 slots; see Classes |
| `0x1028e4580` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ProcessObservable` | most functions of `ProcessObservable` are here |  | no base |
| `0x1028e4590` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for textsearchandreplace::TextSearchAndReplaceWrapper` | most functions of `textsearchandreplace::TextSearchAndReplaceWrapper` are here |  | single base: `ProcessObservable` (public) |
| `0x1028e45a8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ProcessObservable` | used by code in this file only | 4 functions (`textsearchandreplace::TextSearchAndReplaceWrapper::TextSearchAndReplaceWrapper`, `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper`, …) | 1 group, 2 slots; see Classes |
| `0x1029ef570` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextSearchAndReplaceWrapper.cpp`) | zero-filled |
| `0x1029ef590` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextSearchAndReplaceWrapper.cpp`) | zero-filled |
| `0x102bbfa78` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `textsearchandreplace::TextSearchAndReplaceWrapper::instance_` | used by code in this file only | 2 functions (`textsearchandreplace::TextSearchAndReplaceWrapper::GetInstance`, `textsearchandreplace::TextSearchAndReplaceWrapper::DestroyInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `textsearchandreplace::TextSearchAndReplaceWrapper`

Vtable `0x1028e4560`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `ProcessObservable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | [202](202-TextSearchAndReplaceWrapper.cpp.md) |
| 0 (0) | 1 | function `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | [202](202-TextSearchAndReplaceWrapper.cpp.md) |

</details>
### `ProcessObservable`

Vtable `0x1028e45a8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ProcessObservable::~ProcessObservable()` | [202](202-TextSearchAndReplaceWrapper.cpp.md) |
| 0 (0) | 1 | function `ProcessObservable::~ProcessObservable()` | [202](202-TextSearchAndReplaceWrapper.cpp.md) |

</details>
