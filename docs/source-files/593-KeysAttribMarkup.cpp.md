# KeysAttribMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 593 of 635 · previous: [NamePosMarkup.cpp](592-NamePosMarkup.cpp.md) · next: [NonstandardKeySigDlg.cpp](594-NonstandardKeySigDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009fbce8` |
| End (exclusive) | `0x1009fcd2c` |
| Bytes | 4,164 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_KeysAttribMarkup.cpp` at `0x1009fcc74`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 19, operator 5, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 31, file-local 5 |
| Main owners | `scoremerger::MergerDocInfo` 14, `KEYSATTRIB` 11, `std::__1` 4, `EPAGERANGE` 2, `KeysAttribTags` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 32, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: qualified variable 2, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 79 exact, plus at most 104 more |
| Exception tables | 12 (384 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009fbce8` | 76 | constructor | hidden | `scoremerger::MergerDocInfo::MergerDocInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbd34` | 76 | constructor | hidden | `scoremerger::MergerDocInfo::MergerDocInfo(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbd80` | 48 | destructor | hidden | `scoremerger::MergerDocInfo::~MergerDocInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbdb0` | 48 | destructor | hidden | `scoremerger::MergerDocInfo::~MergerDocInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbde0` | 84 | operator | hidden | `scoremerger::MergerDocInfo::operator=(scoremerger::MergerDocInfo const&)` | — | 1. `scoremerger::MergerDocInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbe34` | 52 | operator | hidden | `scoremerger::MergerDocInfo::operator=(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbe68` | 136 | operator | hidden | `scoremerger::MergerDocInfo::operator==(scoremerger::MergerDocInfo const&)` | — | 1. `scoremerger::MergerDocInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbef0` | 136 | operator | hidden | `scoremerger::MergerDocInfo::operator==(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbf78` | 100 | method | hidden | `scoremerger::MergerDocInfo::Name() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbfdc` | 8 | method | hidden | `scoremerger::MergerDocInfo::Id() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbfe4` | 8 | method | hidden | `scoremerger::MergerDocInfo::SetId(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbfec` | 8 | method | hidden | `scoremerger::MergerDocInfo::GetFinalePath(FinPathSpec25&) const` | — | 1. `FinPathSpec25&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fbff4` | 132 | method | hidden | `scoremerger::MergerDocInfo::Open(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc078` | 104 | method | hidden | `scoremerger::MergerDocInfo::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc0e0` | 76 | method | hidden | `EPAGERANGE::Intersect(EPAGERANGE const&, EPAGERANGE const&, EPAGERANGE*)` | — | 1. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>2. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>3. `EPAGERANGE*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc12c` | 52 | operator | hidden | `EPAGERANGE::operator<(EPAGERANGE const&) const` | — | 1. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc160` | 68 | method | hidden | `KEYSATTRIB::GetKeysAttribSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc1a4` | 288 | constructor | hidden | `KeysAttribTags::KeysAttribTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc2c4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fc360` | 80 | method | hidden | `KeysAttribTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc3b0` | 44 | method | hidden | `KEYSATTRIB::SetHarmRefer(KEYSATTRIB&, MarkupElement const&)` | — | 1. `KEYSATTRIB&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc3dc` | 44 | method | hidden | `KEYSATTRIB::SetMiddleCKey(KEYSATTRIB&, MarkupElement const&)` | — | 1. `KEYSATTRIB&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc408` | 44 | method | hidden | `KEYSATTRIB::SetFontSym(KEYSATTRIB&, MarkupElement const&)` | — | 1. `KEYSATTRIB&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc434` | 44 | method | hidden | `KEYSATTRIB::SetGotoKey(KEYSATTRIB&, MarkupElement const&)` | — | 1. `KEYSATTRIB&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc460` | 44 | method | hidden | `KEYSATTRIB::SetSymbolList(KEYSATTRIB&, MarkupElement const&)` | — | 1. `KEYSATTRIB&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc48c` | 16 | method | hidden | `KEYSATTRIB::SetHasClefOctv(KEYSATTRIB&, MarkupElement const&)` | — | 1. `KEYSATTRIB&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc49c` | 612 | method | hidden | `KEYSATTRIB::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc700` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(KEYSATTRIB&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fc728` | 268 | method | hidden | `KEYSATTRIB::CreateKeysAttrib(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc834` | 88 | method | hidden | `KEYSATTRIB::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc88c` | 524 | method | hidden | `KEYSATTRIB::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fca98` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fcb3c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fcba8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KEYSATTRIB&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fcbf4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fcc74` | 184 | static initializer | file-local | `__GLOBAL__sub_I_KeysAttribMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:593` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287919e` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for scoremerger::MergerDocInfo` | most functions of `scoremerger::MergerDocInfo` are here |  | `N11scoremerger13MergerDocInfoE` |
| `0x10290ef38` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for scoremerger::MergerDocInfo` | virtual functions of `scoremerger::MergerDocInfo` are in this file | 7 functions (`std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>::push_back`, `std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>::__construct_one_at_end<scoremerger::MergerDocInfo const&>`, …) | 1 group, 2 slots; see Classes |
| `0x10290ef58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for scoremerger::MergerDocInfo` | most functions of `scoremerger::MergerDocInfo` are here |  | no base |
| `0x102bc7658` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `KEYSATTRIB::markupReader` | most functions of `KEYSATTRIB` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `KEYSATTRIB::CreateKeysAttrib`, …) | zero-filled |
| `0x102bc76a0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `KeysAttribTags::instance` | used by code in this file only | 1 function (`KeysAttribTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc76a8` | ≤ 24 | `__DATA,__common` | static member | hidden | `KEYSATTRIB::m_markupMap` | used by code in this file only | 2 functions (`KEYSATTRIB::GetKeysAttribSetterFromTag`, `__GLOBAL__sub_I_KeysAttribMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `scoremerger::MergerDocInfo`

Vtable `0x10290ef38`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `scoremerger::MergerDocInfo::~MergerDocInfo()` | [593](593-KeysAttribMarkup.cpp.md) |
| 0 (0) | 1 | function `scoremerger::MergerDocInfo::~MergerDocInfo()` | [593](593-KeysAttribMarkup.cpp.md) |

</details>
