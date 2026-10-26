# PerformanceLogger.cpp

[Index](../SOURCE-FILES.md) · range 257 of 635 · previous: [ScoreManagerTree.cpp](256-ScoreManagerTree.cpp.md) · next: [SplitMeasMarkup.cpp](258-SplitMeasMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10045080c` |
| End (exclusive) | `0x100451e3c` |
| Bytes | 5,680 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_PerformanceLogger.cpp` at `0x100451da0`, 156 bytes |
| Types | static initializer 1, method 9, namespace function 3, C function 2, library 12 |
| Linkage | hidden 19, file-local 8 |
| Main owners | `PerformanceLogger` 9, `std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>` 4, `escrb` 3, (unqualified) 3, `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>` 2 |
| Cold parts at the end of the code | 2 (112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10045080c` | 2,088 | namespace function | hidden | `escrb::nbpnos(escrb::SPLITINFO*, short, int, int)` |
| `0x100451034` | 200 | namespace function | file-local | `escrb::curhand(int, short*, short)` |
| `0x1004510fc` | 44 | namespace function | hidden | `escrb::killhands()` |
| `0x100451128` | 40 | library | file-local | `std::__1::map<PerformanceLoggerCategory, FinUString, std::__1::less<PerformanceLoggerCategory>, std::__1::allocator<std::__1::pair<PerformanceLoggerCategory const, FinUString>>>::~map()` |
| `0x100451150` | 40 | library | file-local | `std::__1::map<PerformanceLogger::SubCategoryKey, FinUString, std::__1::less<PerformanceLogger::SubCategoryKey>, std::__1::allocator<std::__1::pair<PerformanceLogger::SubCategoryKey const, FinUString>>>::~map()` |
| `0x100451178` | 156 | method | hidden | `PerformanceLogger::Log(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` |
| `0x100451214` | 1,068 | method | hidden | `PerformanceLogger::Initialize(PerformanceLogger::LoggerType, FinUString const&, FinUString const&)` |
| `0x100451640` | 240 | method | hidden | `PerformanceLogger::Deinitialize()` |
| `0x100451730` | 12 | method | hidden | `PerformanceLogger::Enable(bool)` |
| `0x10045173c` | 136 | method | hidden | `PerformanceLogger::GetCategoryLabel(PerformanceLoggerCategory)` |
| `0x1004517c4` | 116 | method | hidden | `PerformanceLogger::GetSubCategoryLabel(PerformanceLoggerCategory, int)` |
| `0x100451838` | 116 | method | hidden | `PerformanceLogger::RegisterCategoryLabel(PerformanceLoggerCategory, FinUString&)` |
| `0x1004518ac` | 132 | method | hidden | `PerformanceLogger::RegisterSubCategoryLabel(PerformanceLoggerCategory, int, FinUString&)` |
| `0x100451930` | 80 | method | hidden | `PerformanceLogger::RegisterSubCategoryLabelArray(PerformanceLoggerCategory, PerformanceLogger::SubCategoryLabelItem*, int)` |
| `0x100451980` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace()` |
| `0x100451994` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace()` |
| `0x1004519b8` | 112 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*, long> std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::find<PerformanceLogger::SubCategoryKey>(PerformanceLogger::SubCategoryKey const&)` |
| `0x100451a28` | 216 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__map_value_compare<PerformanceLoggerCategory, std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::less<PerformanceLoggerCategory>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>>>::__emplace_unique_key_args<PerformanceLoggerCategory, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>, std::__1::tuple<>>(PerformanceLoggerCategory const&, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>&&, std::__1::tuple<>&&)` |
| `0x100451b00` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__map_value_compare<PerformanceLoggerCategory, std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::less<PerformanceLoggerCategory>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>&&, std::__1::tuple<>&&)` |
| `0x100451b6c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>>>>::~unique_ptr()` |
| `0x100451bb0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::__emplace_unique_key_args<PerformanceLogger::SubCategoryKey, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>, std::__1::tuple<>>(PerformanceLogger::SubCategoryKey const&, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>&&, std::__1::tuple<>&&)` |
| `0x100451c54` | 132 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::__find_equal<PerformanceLogger::SubCategoryKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, PerformanceLogger::SubCategoryKey const&)` |
| `0x100451cd8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>&&, std::__1::tuple<>&&)` |
| `0x100451d44` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>>>>::~unique_ptr()` |
| `0x100451d88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100451d90` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100451da0` | 156 | static initializer | file-local | `__GLOBAL__sub_I_PerformanceLogger.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10948` | 56 | cold clone | file-local | `PerformanceLogger::Log(PerformanceLoggerCategory, int, PerformanceLoggerEventType) (.cold.1)`<br>part of `0x100451178` |
| `0x100b10980` | 56 | cold clone | file-local | `PerformanceLogger::Deinitialize() (.cold.1)`<br>part of `0x100451640` |
