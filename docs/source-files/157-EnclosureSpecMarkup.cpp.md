# EnclosureSpecMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 157 of 635 · previous: [EntryPartFieldDetailMarkup.cpp](156-EntryPartFieldDetailMarkup.cpp.md) · next: [DCDCARAT.CPP](158-DCDCARAT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002e247c` |
| End (exclusive) | `0x1002e3d64` |
| Bytes | 6,376 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_EnclosureSpecMarkup.cpp` at `0x1002e3bfc`, 360 bytes |
| Types | static initializer 1, constructor 1, method 22, C++ function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 26, file-local 5 |
| Main owners | `EnclosureSpec` 19, `std::__1` 4, (unqualified) 2, `EnclosureSpecTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 27, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 11 (592 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e247c` | 1,308 | C++ function | hidden | `cancelkey(KeySignature const&, KeySignature const&, int, int, short, bool, int, Efix32BoundRect*)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>3. `int`<br>4. `int`<br>5. `short`<br>6. `bool`<br>7. `int`<br>8. `Efix32BoundRect*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2998` | 576 | constructor | hidden | `EnclosureSpecTags::EnclosureSpecTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2bd8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e2c74` | 80 | method | hidden | `EnclosureSpecTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2cc4` | 68 | method | hidden | `EnclosureSpec::GetEnclosureSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d08` | 44 | method | hidden | `EnclosureSpec::SetXAdd(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d34` | 44 | method | hidden | `EnclosureSpec::SetYAdd(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d60` | 44 | method | hidden | `EnclosureSpec::SetXMargin(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d8c` | 44 | method | hidden | `EnclosureSpec::SetYMargin(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2db8` | 44 | method | hidden | `EnclosureSpec::SetLineWidth(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2de4` | 56 | method | hidden | `EnclosureSpec::SetSides(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e1c` | 16 | method | hidden | `EnclosureSpec::SetFixedSize(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e2c` | 16 | method | hidden | `EnclosureSpec::SetNotTall(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e3c` | 16 | method | hidden | `EnclosureSpec::SetEqualAspect(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e4c` | 16 | method | hidden | `EnclosureSpec::SetOpaque(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e5c` | 16 | method | hidden | `EnclosureSpec::SetRoundCorners(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e6c` | 44 | method | hidden | `EnclosureSpec::SetCornerRadius(EnclosureSpec&, MarkupElement const&)` | — | 1. `EnclosureSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e98` | 1,116 | method | hidden | `EnclosureSpec::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e32f4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EnclosureSpec&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e331c` | 20 | method | hidden | `EnclosureSpec::PopulateFromMarkup(MarkupElement const&)` | — | 1. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3330` | 136 | method | hidden | `EnclosureSpec::AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&, EnclosureSpec const*) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `MarkupElement&`<br>3. `EnclosureSpec const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e33b8` | 764 | method | hidden | `EnclosureSpec::AddChildElementsToMarkup(MarkupElement&, EnclosureSpec const*) const` | — | 1. `MarkupElement&`<br>2. `EnclosureSpec const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e36b4` | 76 | method | hidden | `EnclosureSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3700` | 320 | method | hidden | `EnclosureSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3840` | 240 | method | hidden | `TextExpressionEnclosure::CreateTextExpressionEnclosure(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3930` | 240 | method | hidden | `TextRepeatEnclosure::CreateTextRepeatEnclosure(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3a20` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e3ac4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e3b30` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnclosureSpec&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e3b7c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e3bfc` | 360 | static initializer | file-local | `__GLOBAL__sub_I_EnclosureSpecMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:157` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0c824` | 64 | cold clone | file-local | `cancelkey(KeySignature const&, KeySignature const&, int, int, short, bool, int, Efix32BoundRect*) (.cold.1)`<br>part of `0x1002e247c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002e247c; range-inference:157` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bbe6e0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `EnclosureSpecTags::instance` | used by code in this file only | 1 function (`EnclosureSpecTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe6e8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `EnclosureSpec::markupReaderEnclosureBase` | most functions of `EnclosureSpec` are here | 3 functions (`EnclosureSpec::PopulateFromMarkup`, `__GLOBAL__sub_I_EnclosureSpecMarkup.cpp`, …) | zero-filled |
| `0x102bbe730` | ≤ 24 | `__DATA,__common` | static member | hidden | `EnclosureSpec::m_markupMap` | used by code in this file only | 2 functions (`EnclosureSpec::GetEnclosureSpecSetterFromTag`, `__GLOBAL__sub_I_EnclosureSpecMarkup.cpp`) | zero-filled |
