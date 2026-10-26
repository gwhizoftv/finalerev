# AugmentationDotOptions.cpp

[Index](../SOURCE-FILES.md) · range 622 of 635 · previous: [DYEXPASG.CPP](621-DYEXPASG.CPP.md) · next: [SETUPWIZ.CPP](623-SETUPWIZ.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100ab5e98` |
| End (exclusive) | `0x100ab825c` |
| Bytes | 9,156 |
| Functions | 68 (68 names) |
| Static initializer | `__GLOBAL__sub_I_AugmentationDotOptions.cpp` at `0x100ab7f50`, 780 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 20, operator 1, C++ function 4, C function 4, library 29 |
| Linkage | hidden 57, file-local 11 |
| Main owners | `AugmentationDotOptions` 21, `std::__1::__function` 10, (unqualified) 9, `std::__1` 8, `MarkupElement` 4 |
| Cold parts at the end of the code | 6 (200 bytes) |
| Signatures | parameter types for 57, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 41 objects: file-local static 23, qualified variable 3, static member 5, typeinfo 7, vtable 3 |
| Data bytes | 336 exact, plus at most 475 more |
| Exception tables | 17 (652 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100ab5e98` | 12 | C++ function | hidden | `GetUse27_4AugDotAdjust()` | — | none |
| `0x100ab5ea4` | 12 | C++ function | hidden | `SetUse27_4AugDotAdjust(bool)` | — | 1. `bool` |
| `0x100ab5eb0` | 12 | C++ function | hidden | `GetShowAugDotAdjustWarning()` | — | none |
| `0x100ab5ebc` | 12 | C++ function | hidden | `SetShowAugDotAdjustWarning(bool)` | — | 1. `bool` |
| `0x100ab5ec8` | 288 | constructor | hidden | `AugmentationDotOptionsTags::AugmentationDotOptionsTags()` | none (constructor) | none |
| `0x100ab5fe8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100ab6084` | 80 | method | hidden | `AugmentationDotOptionsTags::GetInstance()` | — | none |
| `0x100ab60d4` | 76 | constructor | hidden | `AugmentationDotOptions::AugmentationDotOptions(AugmentationDotOptions const&)` | none (constructor) | 1. `AugmentationDotOptions const&` |
| `0x100ab6120` | 68 | operator | hidden | `AugmentationDotOptions::operator=(AugmentationDotOptions const&)` | — | 1. `AugmentationDotOptions const&` |
| `0x100ab6164` | 68 | method | hidden | `AugmentationDotOptions::Load()` | — | none |
| `0x100ab61a8` | 128 | method | hidden | `AugmentationDotOptions::Reset()` | — | none |
| `0x100ab6228` | 76 | method | hidden | `AugmentationDotOptions::Save() const` | — | none<br>qualifier `const` |
| `0x100ab6274` | 68 | method | hidden | `AugmentationDotOptions::GetAugmentationDotOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100ab62b8` | 44 | method | hidden | `AugmentationDotOptions::SetDotUpFlagOffset(AugmentationDotOptions&, MarkupElement const&)` | — | 1. `AugmentationDotOptions&`<br>2. `MarkupElement const&` |
| `0x100ab62e4` | 44 | method | hidden | `AugmentationDotOptions::SetDotOffset(AugmentationDotOptions&, MarkupElement const&)` | — | 1. `AugmentationDotOptions&`<br>2. `MarkupElement const&` |
| `0x100ab6310` | 12 | method | hidden | `AugmentationDotOptions::SetDoDotDownAdjust(AugmentationDotOptions&, MarkupElement const&)` | — | 1. `AugmentationDotOptions&`<br>2. `MarkupElement const&` |
| `0x100ab631c` | 44 | method | hidden | `AugmentationDotOptions::SetDotFirstOffset(AugmentationDotOptions&, MarkupElement const&)` | — | 1. `AugmentationDotOptions&`<br>2. `MarkupElement const&` |
| `0x100ab6348` | 44 | method | hidden | `AugmentationDotOptions::SetDotLift(AugmentationDotOptions&, MarkupElement const&)` | — | 1. `AugmentationDotOptions&`<br>2. `MarkupElement const&` |
| `0x100ab6374` | 12 | method | hidden | `AugmentationDotOptions::SetSkip27_4DotDownAdjust(AugmentationDotOptions&, MarkupElement const&)` | — | 1. `AugmentationDotOptions&`<br>2. `MarkupElement const&` |
| `0x100ab6380` | 612 | method | hidden | `AugmentationDotOptions::CreateMarkupMap()` | — | none |
| `0x100ab65e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AugmentationDotOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AugmentationDotOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100ab660c` | 508 | method | hidden | `AugmentationDotOptions::CreateAugmentationDotOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x100ab6808` | 196 | method | hidden | `AugmentationDotOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x100ab68cc` | 516 | method | hidden | `AugmentationDotOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x100ab6ad0` | 4 | destructor | hidden | `MarkupElement::~MarkupElement()` | none (destructor) | none |
| `0x100ab6ad4` | 36 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::~list()` | — | none |
| `0x100ab6af8` | 328 | method | hidden | `AugmentationDotOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` |
| `0x100ab6c40` | 376 | method | hidden | `AugmentationDotOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x100ab6db8` | 140 | method | hidden | `AugmentationDotOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x100ab6e44` | 252 | method | hidden | `AugmentationDotOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100ab6f40` | 300 | method | hidden | `AugmentationDotOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100ab706c` | 72 | destructor | hidden | `MarkupReaderForTagBase::~MarkupReaderForTagBase()` | none (destructor) | none |
| `0x100ab70b4` | 96 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*` |
| `0x100ab7114` | 164 | constructor | hidden | `MarkupElement::MarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `int` |
| `0x100ab71b8` | 20 | destructor | hidden | `MarkupElement::~MarkupElement()` | none (destructor) | none |
| `0x100ab71cc` | 100 | destructor | hidden | `MarkupElement::~MarkupElement()` | none (destructor) | none |
| `0x100ab7230` | 104 | library | hidden | `std::__1::__vector_base<MarkupElement, std::__1::allocator<MarkupElement>>::~__vector_base()` | — | none |
| `0x100ab7298` | 112 | library | hidden | `std::__1::__list_imp<LibIOItem, std::__1::allocator<LibIOItem>>::clear()` | — | none |
| `0x100ab7308` | 192 | constructor | hidden | `LibIOItem::LibIOItem(unsigned long, unsigned long)` | none (constructor) | 1. `unsigned long`<br>2. `unsigned long` |
| `0x100ab73c8` | 168 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>& std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::operator=<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), void>(LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)&&)` | — | — |
| `0x100ab7470` | 168 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>& std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::operator=<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), void>(LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)&&)` | — | — |
| `0x100ab7518` | 364 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::swap(std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>&)` | — | — |
| `0x100ab7684` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone() const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone() const` |
| `0x100ab76c0` | 28 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>*) const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>*) const` |
| `0x100ab76dc` | 40 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::operator()(LIBFILE&, void*&&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::operator()(LIBFILE&, void*&&)` |
| `0x100ab7704` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target(std::type_info const&) const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target(std::type_info const&) const` |
| `0x100ab7740` | 12 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target_type() const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target_type() const` |
| `0x100ab774c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` |
| `0x100ab7798` | 364 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::swap(std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>&)` | — | — |
| `0x100ab7904` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone() const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone() const` |
| `0x100ab7940` | 28 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>*) const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>*) const` |
| `0x100ab795c` | 36 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::operator()(LIBFILE&, void const*&&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::operator()(LIBFILE&, void const*&&)` |
| `0x100ab7980` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target(std::type_info const&) const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target(std::type_info const&) const` |
| `0x100ab79bc` | 12 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target_type() const` | — | 1. `unsigned long`<br>2. `unsigned long`<br>qualifier `::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target_type() const` |
| `0x100ab79c8` | 204 | destructor | hidden | `LibIOItem::~LibIOItem()` | none (destructor) | none |
| `0x100ab7a94` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x100ab7ac8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100ab7b48` | 156 | library | hidden | `void std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::assign<LibIOItem const*>(LibIOItem const*, LibIOItem const*, std::__1::enable_if<__is_cpp17_input_iterator<LibIOItem const*>::value, void>::type*)` | `void` | 1. `LibIOItem const*`<br>2. `LibIOItem const*`<br>3. `std::__1::enable_if<__is_cpp17_input_iterator<LibIOItem const*>::value, void>::type*` |
| `0x100ab7be4` | 312 | library | hidden | `std::__1::__list_iterator<LibIOItem, void*> std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::insert<LibIOItem const*>(std::__1::__list_const_iterator<LibIOItem, void*>, LibIOItem const*, LibIOItem const*, std::__1::enable_if<__is_cpp17_input_iterator<LibIOItem const*>::value, void>::type*)` | `std::__1::__list_iterator<LibIOItem, void*>` | 1. `std::__1::__list_const_iterator<LibIOItem, void*>`<br>2. `LibIOItem const*`<br>3. `LibIOItem const*`<br>4. `std::__1::enable_if<__is_cpp17_input_iterator<LibIOItem const*>::value, void>::type*` |
| `0x100ab7d1c` | 124 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::erase(std::__1::__list_const_iterator<LibIOItem, void*>, std::__1::__list_const_iterator<LibIOItem, void*>)` | — | 1. `std::__1::__list_const_iterator<LibIOItem, void*>`<br>2. `std::__1::__list_const_iterator<LibIOItem, void*>` |
| `0x100ab7d98` | 148 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::operator=(std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)> const&)` | — | — |
| `0x100ab7e2c` | 148 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::operator=(std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)> const&)` | — | — |
| `0x100ab7ec0` | 96 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem const&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem const&)` | `void` | 1. `std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&`<br>2. `LibIOItem*`<br>3. `LibIOItem const&` |
| `0x100ab7f20` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100ab7f30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100ab7f40` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100ab7f48` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100ab7f50` | 780 | static initializer | file-local | `__GLOBAL__sub_I_AugmentationDotOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b24f90` | 36 | cold clone | file-local | `AugmentationDotOptions::CreateAugmentationDotOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100ab660c` |
| `0x100b24fb4` | 36 | cold clone | file-local | `AugmentationDotOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100ab6808` |
| `0x100b24fd8` | 36 | cold clone | file-local | `AugmentationDotOptions::ReadLibRecord(LIBFILE&) (.cold.1)`<br>part of `0x100ab6c40` |
| `0x100b24ffc` | 36 | cold clone | file-local | `AugmentationDotOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x100ab6e44` |
| `0x100b25020` | 36 | cold clone | file-local | `AugmentationDotOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100ab6f40` |
| `0x100b25044` | 20 | cold clone | file-local | `MarkupElement::MarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int) (.cold.1)`<br>part of `0x100ab7114` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287aaf8` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`AugmentationDotOptions::CreateMarkupMap`) |  |
| `0x102912f60` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupElement` | virtual functions of `MarkupElement` are in this file | 5 functions (`MarkupElement::MarkupElement`, `MarkupElement::MarkupElement`, …) | 1 group, 2 slots; see Classes |
| `0x102912f80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MarkupElement` | lies between data placed in this file (other evidence, “most functions of `MarkupElement` are here”, pointed to range 518) |  | no base |
| `0x102912f90` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>` | used by code in this file only | 3 functions (`std::__1::function<ENIGMA_ERROR`, `std::__1::__function::__func<LibIOItem::LibIOItem`, …) | 1 group, 9 slots; see Classes |
| `0x102912fe8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>` | lies between data placed in this file |  | no base |
| `0x102912ff8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>` (public) |
| `0x102913010` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)` | used by code in this file only | 2 functions (`std::__1::__function::__func<LibIOItem::LibIOItem`, `std::__1::__function::__func<LibIOItem::LibIOItem`) | no base |
| `0x102913020` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>` | used by code in this file only | 3 functions (`std::__1::function<ENIGMA_ERROR`, `std::__1::__function::__func<LibIOItem::LibIOItem`, …) | 1 group, 9 slots; see Classes |
| `0x102913078` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>` | lies between data placed in this file |  | no base |
| `0x102913088` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>` (public) |
| `0x1029130a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)` | used by code in this file only | 2 functions (`std::__1::__function::__func<LibIOItem::LibIOItem`, `std::__1::__function::__func<LibIOItem::LibIOItem`) | no base |
| `0x10295b794` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gUse27_4AugDotAdjustFix` | used only by code in this file | 2 functions (`GetUse27_4AugDotAdjust`, `SetUse27_4AugDotAdjust`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295b795` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gShowAugDotAdjustWarning` | used only by code in this file | 2 functions (`GetShowAugDotAdjustWarning`, `SetShowAugDotAdjustWarning`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b9d118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d1a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d1b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d1c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AugmentationDotOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc7f28` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `AugmentationDotOptionsTags::instance` | used by code in this file only | 1 function (`AugmentationDotOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7f30` | ≤ 2 | `__DATA,__common` | static member | hidden | `AugmentationDotOptions::s_kDefaultDotUpFlagOffset` | used by code in this file only | 2 functions (`AugmentationDotOptions::Reset`, `__GLOBAL__sub_I_AugmentationDotOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc7f32` | ≤ 2 | `__DATA,__common` | static member | hidden | `AugmentationDotOptions::s_kDefaultDotOffset` | most functions of `AugmentationDotOptions` are here | 3 functions (`MeasNumbRegion::FX_LoadEData`, `AugmentationDotOptions::Reset`, …): read 2 at +0x0; read 16 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc7f34` | ≤ 4 | `__DATA,__common` | static member | hidden | `AugmentationDotOptions::s_kDefaultDotFirstOffset` | used by code in this file only | 2 functions (`AugmentationDotOptions::Reset`, `__GLOBAL__sub_I_AugmentationDotOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc7f38` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `AugmentationDotOptions::markupReader` | most functions of `AugmentationDotOptions` are here | 5 functions (`edlg::AudioClipAttributesBoxProc`, `MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, …): write 16 at +0x0; read 16 at +0xa; read 16 at +0x1a; write 16 at +0x28; read 16 at +0x2a; read 16 at +0x36; … | zero-filled |
| `0x102bc7f80` | ≤ 24 | `__DATA,__common` | static member | hidden | `AugmentationDotOptions::m_markupMap` | most functions of `AugmentationDotOptions` are here | 3 functions (`edlg::AudioClipAttributesBoxProc`, `AugmentationDotOptions::GetAugmentationDotOptionsSetterFromTag`, …): write 16 at +0x8 | zero-filled |
| `0x102bc7f98` | ≤ 24 | `__DATA,__common` | static member | hidden | `AugmentationDotOptions::s_libIOItems` | used by code in this file only | 4 functions (`AugmentationDotOptions::InitializeLibIOList`, `AugmentationDotOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MarkupElement`

Vtable `0x102912f60`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupElement::~MarkupElement()` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 1 | function `MarkupElement::~MarkupElement()` | [622](622-AugmentationDotOptions.cpp.md) |

</details>
### `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>`

Vtable `0x102912f90`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone() const` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>*) const` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::operator()(LIBFILE&, void*&&)` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target(std::type_info const&) const` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target_type() const` | [622](622-AugmentationDotOptions.cpp.md) |

</details>
### `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>`

Vtable `0x102913020`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone() const` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>*) const` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::operator()(LIBFILE&, void const*&&)` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target(std::type_info const&) const` | [622](622-AugmentationDotOptions.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target_type() const` | [622](622-AugmentationDotOptions.cpp.md) |

</details>
