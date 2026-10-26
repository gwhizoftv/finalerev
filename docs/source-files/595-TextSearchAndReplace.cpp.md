# TextSearchAndReplace.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 595 of 635 · previous: [NonstandardKeySigDlg.cpp](594-NonstandardKeySigDlg.cpp.md) · next: [NumericGlobalHandler.cpp](596-NumericGlobalHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a03630` |
| End (exclusive) | `0x100a054a8` |
| Bytes | 7,800 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_TextSearchAndReplace.cpp` at `0x100a05438`, 112 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 11, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 17, file-local 3 |
| Main owners | `textsearchandreplace::TextSearchAndReplace` 15, `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 20, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 240 exact, plus at most 56 more |
| Exception tables | 7 (416 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a03630` | 88 | constructor | hidden | `textsearchandreplace::TextSearchAndReplace::TextSearchAndReplace(textsearchandreplace::TextSearchAndReplaceWrapper&)` | none (constructor) | 1. `textsearchandreplace::TextSearchAndReplaceWrapper&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03688` | 4 | constructor | hidden | `textsearchandreplace::TextSearchAndReplace::TextSearchAndReplace(textsearchandreplace::TextSearchAndReplaceWrapper&)` | none (constructor) | 1. `textsearchandreplace::TextSearchAndReplaceWrapper&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0368c` | 64 | destructor | hidden | `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a036cc` | 64 | destructor | hidden | `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0370c` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::SetSearchString(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03714` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::SetReplaceString(UniversalString const&)` | — | 1. `UniversalString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0371c` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetSearchString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03728` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetReplaceString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03734` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetSearchStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a0373c` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetReplaceStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03744` | 308 | method | hidden | `textsearchandreplace::TextSearchAndReplace::CheckFontZero(UniversalString&) const` | — | 1. `UniversalString&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03878` | 216 | method | hidden | `textsearchandreplace::TextSearchAndReplace::ReplaceWordInEnigmaText(UniversalString&) const` | — | 1. `UniversalString&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03950` | 344 | method | hidden | `textsearchandreplace::TextSearchAndReplace::ReplaceInRawText(short, unsigned int) const` | — | 1. `short`<br>2. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03aa8` | 308 | method | hidden | `textsearchandreplace::TextSearchAndReplace::Process(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a03bdc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a03c78` | 5,932 | method | hidden | `textsearchandreplace::TextSearchAndReplace::SearchAndReplace()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |
| `0x100a053a4` | 92 | library | file-local | `std::__1::shared_ptr<StringStyle> std::__1::make_shared<StringStyle, void>()` | `std::__1::shared_ptr<StringStyle>` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a05400` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a05414` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a05438` | 112 | static initializer | file-local | `__GLOBAL__sub_I_TextSearchAndReplace.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:595` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102879258` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for textsearchandreplace::TextSearchAndReplace` | most functions of `textsearchandreplace::TextSearchAndReplace` are here |  | `N20textsearchandreplace20TextSearchAndReplaceE` |
| `0x102879287` | 65 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` | most functions of `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` are here |  | `NSt3__120__shared_ptr_emplaceI11StringStyleNS_9allocatorIS1_` |
| `0x10290ef68` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for textsearchandreplace::TextSearchAndReplace` | used by code in this file only | 3 functions (`textsearchandreplace::TextSearchAndReplace::TextSearchAndReplace`, `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace`, …) | 1 group, 2 slots; see Classes |
| `0x10290ef88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for textsearchandreplace::TextSearchAndReplace` | most functions of `textsearchandreplace::TextSearchAndReplace` are here |  | no base |
| `0x10290ef98` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` | used by code in this file only | 3 functions (`std::__1::make_shared<StringStyle, void>`, `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x10290efd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` | most functions of `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102b9b4c0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextSearchAndReplace.cpp`) | zero-filled |
| `0x102b9b4e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextSearchAndReplace.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `textsearchandreplace::TextSearchAndReplace`

Vtable `0x10290ef68`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | [595](595-TextSearchAndReplace.cpp.md) |
| 0 (0) | 1 | function `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` | [595](595-TextSearchAndReplace.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>`

Vtable `0x10290ef98`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace()` | [595](595-TextSearchAndReplace.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace()` | [595](595-TextSearchAndReplace.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
