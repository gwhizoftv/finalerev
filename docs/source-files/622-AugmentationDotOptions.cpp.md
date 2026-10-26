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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100ab5e98` | 12 | C++ function | hidden | `GetUse27_4AugDotAdjust()` |
| `0x100ab5ea4` | 12 | C++ function | hidden | `SetUse27_4AugDotAdjust(bool)` |
| `0x100ab5eb0` | 12 | C++ function | hidden | `GetShowAugDotAdjustWarning()` |
| `0x100ab5ebc` | 12 | C++ function | hidden | `SetShowAugDotAdjustWarning(bool)` |
| `0x100ab5ec8` | 288 | constructor | hidden | `AugmentationDotOptionsTags::AugmentationDotOptionsTags()` |
| `0x100ab5fe8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100ab6084` | 80 | method | hidden | `AugmentationDotOptionsTags::GetInstance()` |
| `0x100ab60d4` | 76 | constructor | hidden | `AugmentationDotOptions::AugmentationDotOptions(AugmentationDotOptions const&)` |
| `0x100ab6120` | 68 | operator | hidden | `AugmentationDotOptions::operator=(AugmentationDotOptions const&)` |
| `0x100ab6164` | 68 | method | hidden | `AugmentationDotOptions::Load()` |
| `0x100ab61a8` | 128 | method | hidden | `AugmentationDotOptions::Reset()` |
| `0x100ab6228` | 76 | method | hidden | `AugmentationDotOptions::Save() const` |
| `0x100ab6274` | 68 | method | hidden | `AugmentationDotOptions::GetAugmentationDotOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100ab62b8` | 44 | method | hidden | `AugmentationDotOptions::SetDotUpFlagOffset(AugmentationDotOptions&, MarkupElement const&)` |
| `0x100ab62e4` | 44 | method | hidden | `AugmentationDotOptions::SetDotOffset(AugmentationDotOptions&, MarkupElement const&)` |
| `0x100ab6310` | 12 | method | hidden | `AugmentationDotOptions::SetDoDotDownAdjust(AugmentationDotOptions&, MarkupElement const&)` |
| `0x100ab631c` | 44 | method | hidden | `AugmentationDotOptions::SetDotFirstOffset(AugmentationDotOptions&, MarkupElement const&)` |
| `0x100ab6348` | 44 | method | hidden | `AugmentationDotOptions::SetDotLift(AugmentationDotOptions&, MarkupElement const&)` |
| `0x100ab6374` | 12 | method | hidden | `AugmentationDotOptions::SetSkip27_4DotDownAdjust(AugmentationDotOptions&, MarkupElement const&)` |
| `0x100ab6380` | 612 | method | hidden | `AugmentationDotOptions::CreateMarkupMap()` |
| `0x100ab65e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AugmentationDotOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AugmentationDotOptions&, MarkupElement const&)>>>::~map()` |
| `0x100ab660c` | 508 | method | hidden | `AugmentationDotOptions::CreateAugmentationDotOptions(MarkupElement const&, void*)` |
| `0x100ab6808` | 196 | method | hidden | `AugmentationDotOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x100ab68cc` | 516 | method | hidden | `AugmentationDotOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100ab6ad0` | 4 | destructor | hidden | `MarkupElement::~MarkupElement()` |
| `0x100ab6ad4` | 36 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::~list()` |
| `0x100ab6af8` | 328 | method | hidden | `AugmentationDotOptions::InitializeLibIOList() const` |
| `0x100ab6c40` | 376 | method | hidden | `AugmentationDotOptions::ReadLibRecord(LIBFILE&)` |
| `0x100ab6db8` | 140 | method | hidden | `AugmentationDotOptions::WriteLibRecord(LIBFILE&) const` |
| `0x100ab6e44` | 252 | method | hidden | `AugmentationDotOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100ab6f40` | 300 | method | hidden | `AugmentationDotOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100ab706c` | 72 | destructor | hidden | `MarkupReaderForTagBase::~MarkupReaderForTagBase()` |
| `0x100ab70b4` | 96 | library | hidden | `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*)` |
| `0x100ab7114` | 164 | constructor | hidden | `MarkupElement::MarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int)` |
| `0x100ab71b8` | 20 | destructor | hidden | `MarkupElement::~MarkupElement()` |
| `0x100ab71cc` | 100 | destructor | hidden | `MarkupElement::~MarkupElement()` |
| `0x100ab7230` | 104 | library | hidden | `std::__1::__vector_base<MarkupElement, std::__1::allocator<MarkupElement>>::~__vector_base()` |
| `0x100ab7298` | 112 | library | hidden | `std::__1::__list_imp<LibIOItem, std::__1::allocator<LibIOItem>>::clear()` |
| `0x100ab7308` | 192 | constructor | hidden | `LibIOItem::LibIOItem(unsigned long, unsigned long)` |
| `0x100ab73c8` | 168 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>& std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::operator=<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), void>(LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)&&)` |
| `0x100ab7470` | 168 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>& std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::operator=<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), void>(LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)&&)` |
| `0x100ab7518` | 364 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::swap(std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>&)` |
| `0x100ab7684` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone() const` |
| `0x100ab76c0` | 28 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>*) const` |
| `0x100ab76dc` | 40 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::operator()(LIBFILE&, void*&&)` |
| `0x100ab7704` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target(std::type_info const&) const` |
| `0x100ab7740` | 12 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target_type() const` |
| `0x100ab774c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100ab7798` | 364 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::swap(std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>&)` |
| `0x100ab7904` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone() const` |
| `0x100ab7940` | 28 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>*) const` |
| `0x100ab795c` | 36 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::operator()(LIBFILE&, void const*&&)` |
| `0x100ab7980` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target(std::type_info const&) const` |
| `0x100ab79bc` | 12 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem(unsigned long, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target_type() const` |
| `0x100ab79c8` | 204 | destructor | hidden | `LibIOItem::~LibIOItem()` |
| `0x100ab7a94` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100ab7ac8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100ab7b48` | 156 | library | hidden | `void std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::assign<LibIOItem const*>(LibIOItem const*, LibIOItem const*, std::__1::enable_if<__is_cpp17_input_iterator<LibIOItem const*>::value, void>::type*)` |
| `0x100ab7be4` | 312 | library | hidden | `std::__1::__list_iterator<LibIOItem, void*> std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::insert<LibIOItem const*>(std::__1::__list_const_iterator<LibIOItem, void*>, LibIOItem const*, LibIOItem const*, std::__1::enable_if<__is_cpp17_input_iterator<LibIOItem const*>::value, void>::type*)` |
| `0x100ab7d1c` | 124 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::erase(std::__1::__list_const_iterator<LibIOItem, void*>, std::__1::__list_const_iterator<LibIOItem, void*>)` |
| `0x100ab7d98` | 148 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::operator=(std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)> const&)` |
| `0x100ab7e2c` | 148 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::operator=(std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)> const&)` |
| `0x100ab7ec0` | 96 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem const&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem const&)` |
| `0x100ab7f20` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100ab7f30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100ab7f40` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100ab7f48` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100ab7f50` | 780 | static initializer | file-local | `__GLOBAL__sub_I_AugmentationDotOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b24f90` | 36 | cold clone | file-local | `AugmentationDotOptions::CreateAugmentationDotOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100ab660c` |
| `0x100b24fb4` | 36 | cold clone | file-local | `AugmentationDotOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100ab6808` |
| `0x100b24fd8` | 36 | cold clone | file-local | `AugmentationDotOptions::ReadLibRecord(LIBFILE&) (.cold.1)`<br>part of `0x100ab6c40` |
| `0x100b24ffc` | 36 | cold clone | file-local | `AugmentationDotOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x100ab6e44` |
| `0x100b25020` | 36 | cold clone | file-local | `AugmentationDotOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100ab6f40` |
| `0x100b25044` | 20 | cold clone | file-local | `MarkupElement::MarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int) (.cold.1)`<br>part of `0x100ab7114` |
