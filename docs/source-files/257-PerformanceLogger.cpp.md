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
| Signatures | parameter types for 25, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 11 objects: qualified variable 2, static member 6, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 157 exact, plus at most 336 more |
| Exception tables | 5 (112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10045080c` | 2,088 | namespace function | hidden | `escrb::nbpnos(escrb::SPLITINFO*, short, int, int)` | — | 1. `escrb::SPLITINFO*`<br>2. `short`<br>3. `int`<br>4. `int` |
| `0x100451034` | 200 | namespace function | file-local | `escrb::curhand(int, short*, short)` | — | 1. `int`<br>2. `short*`<br>3. `short` |
| `0x1004510fc` | 44 | namespace function | hidden | `escrb::killhands()` | — | none |
| `0x100451128` | 40 | library | file-local | `std::__1::map<PerformanceLoggerCategory, FinUString, std::__1::less<PerformanceLoggerCategory>, std::__1::allocator<std::__1::pair<PerformanceLoggerCategory const, FinUString>>>::~map()` | — | none |
| `0x100451150` | 40 | library | file-local | `std::__1::map<PerformanceLogger::SubCategoryKey, FinUString, std::__1::less<PerformanceLogger::SubCategoryKey>, std::__1::allocator<std::__1::pair<PerformanceLogger::SubCategoryKey const, FinUString>>>::~map()` | — | none |
| `0x100451178` | 156 | method | hidden | `PerformanceLogger::Log(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | — | 1. `PerformanceLoggerCategory`<br>2. `int`<br>3. `PerformanceLoggerEventType` |
| `0x100451214` | 1,068 | method | hidden | `PerformanceLogger::Initialize(PerformanceLogger::LoggerType, FinUString const&, FinUString const&)` | — | 1. `PerformanceLogger::LoggerType`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x100451640` | 240 | method | hidden | `PerformanceLogger::Deinitialize()` | — | none |
| `0x100451730` | 12 | method | hidden | `PerformanceLogger::Enable(bool)` | — | 1. `bool` |
| `0x10045173c` | 136 | method | hidden | `PerformanceLogger::GetCategoryLabel(PerformanceLoggerCategory)` | — | 1. `PerformanceLoggerCategory` |
| `0x1004517c4` | 116 | method | hidden | `PerformanceLogger::GetSubCategoryLabel(PerformanceLoggerCategory, int)` | — | 1. `PerformanceLoggerCategory`<br>2. `int` |
| `0x100451838` | 116 | method | hidden | `PerformanceLogger::RegisterCategoryLabel(PerformanceLoggerCategory, FinUString&)` | — | 1. `PerformanceLoggerCategory`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x1004518ac` | 132 | method | hidden | `PerformanceLogger::RegisterSubCategoryLabel(PerformanceLoggerCategory, int, FinUString&)` | — | 1. `PerformanceLoggerCategory`<br>2. `int`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x100451930` | 80 | method | hidden | `PerformanceLogger::RegisterSubCategoryLabelArray(PerformanceLoggerCategory, PerformanceLogger::SubCategoryLabelItem*, int)` | — | 1. `PerformanceLoggerCategory`<br>2. `PerformanceLogger::SubCategoryLabelItem*`<br>3. `int` |
| `0x100451980` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace()` | — | none |
| `0x100451994` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace()` | — | none |
| `0x1004519b8` | 112 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*, long> std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::find<PerformanceLogger::SubCategoryKey>(PerformanceLogger::SubCategoryKey const&)` | `std::__1::__tree_iterator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `PerformanceLogger::SubCategoryKey const&` |
| `0x100451a28` | 216 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__map_value_compare<PerformanceLoggerCategory, std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::less<PerformanceLoggerCategory>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>>>::__emplace_unique_key_args<PerformanceLoggerCategory, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>, std::__1::tuple<>>(PerformanceLoggerCategory const&, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `PerformanceLoggerCategory const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<PerformanceLoggerCategory const&>&&`<br>4. `std::__1::tuple<>&&` |
| `0x100451b00` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__map_value_compare<PerformanceLoggerCategory, std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::less<PerformanceLoggerCategory>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLoggerCategory const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<PerformanceLoggerCategory const&>&&`<br>3. `std::__1::tuple<>&&` |
| `0x100451b6c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>>>>::~unique_ptr()` | — | none |
| `0x100451bb0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::__emplace_unique_key_args<PerformanceLogger::SubCategoryKey, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>, std::__1::tuple<>>(PerformanceLogger::SubCategoryKey const&, std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `PerformanceLogger::SubCategoryKey const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<PerformanceLogger::SubCategoryKey const&>&&`<br>4. `std::__1::tuple<>&&` |
| `0x100451c54` | 132 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::__find_equal<PerformanceLogger::SubCategoryKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, PerformanceLogger::SubCategoryKey const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `PerformanceLogger::SubCategoryKey const&` |
| `0x100451cd8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<PerformanceLogger::SubCategoryKey const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<PerformanceLogger::SubCategoryKey const&>&&`<br>3. `std::__1::tuple<>&&` |
| `0x100451d44` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>>>>::~unique_ptr()` | — | none |
| `0x100451d88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100451d90` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100451da0` | 156 | static initializer | file-local | `__GLOBAL__sub_I_PerformanceLogger.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b10948` | 56 | cold clone | file-local | `PerformanceLogger::Log(PerformanceLoggerCategory, int, PerformanceLoggerEventType) (.cold.1)`<br>part of `0x100451178` |
| `0x100b10980` | 56 | cold clone | file-local | `PerformanceLogger::Deinitialize() (.cold.1)`<br>part of `0x100451640` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028659b7` | 77 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>` | most functions of `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>` are here |  | `NSt3__120__shared_ptr_emplaceI23StreamPerformanceLoggerNS_9a` |
| `0x1028ea500` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>` | used by code in this file only | 3 functions (`PerformanceLogger::Initialize`, `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028ea538` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>` | most functions of `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102957db0` | ≤ 64 | `__DATA,__data` | static member | hidden | `PerformanceLogger::s_labelMutex` | used by code in this file only | 5 functions (`PerformanceLogger::GetCategoryLabel`, `PerformanceLogger::GetSubCategoryLabel`, …) |  |
| `0x102b73458` | ≤ 96 | `__DATA,__bss` | qualified variable | file-local | `escrb::rh` | used only by code in this file | 3 functions (`escrb::nbpnos`, `escrb::curhand`, …): read 4 at +0x0; read 4 at +0x4 | zero-filled |
| `0x102b734b8` | ≤ 96 | `__DATA,__bss` | qualified variable | file-local | `escrb::lh` | used only by code in this file | 3 functions (`escrb::nbpnos`, `escrb::curhand`, …): read 4 at +0x0; read 4 at +0x4 | zero-filled |
| `0x102bc0df8` | ≤ 16 | `__DATA,__common` | static member | hidden | `PerformanceLogger::s_helper` | used by code in this file only | 4 functions (`PerformanceLogger::Log`, `PerformanceLogger::Initialize`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |
| `0x102bc0e08` | ≤ 24 | `__DATA,__common` | static member | hidden | `PerformanceLogger::s_categoryLabelMap` | used by code in this file only | 3 functions (`PerformanceLogger::GetCategoryLabel`, `PerformanceLogger::RegisterCategoryLabel`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x102bc0e20` | ≤ 24 | `__DATA,__common` | static member | hidden | `PerformanceLogger::s_subCategoryMap` | used by code in this file only | 3 functions (`PerformanceLogger::GetSubCategoryLabel`, `PerformanceLogger::RegisterSubCategoryLabel`, …): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102bc0e38` | ≤ 1 | `__DATA,__common` | static member | hidden | `PerformanceLogger::s_globalEnable` | most functions of `PerformanceLogger` are here | 29 functions (`ToolAccess::SetCurrentTool`, `OpenCocoaDocument`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc0e39` | ≤ 15 | `__DATA,__common` | static member | hidden | `PerformanceLogger::s_categoryEnable` | most functions of `PerformanceLogger` are here | 29 functions (`ToolAccess::SetCurrentTool`, `OpenCocoaDocument`, …): read 1 at +0x1; read 1 at +0x2; read 1 at +0x3; read 1 at +0x4; read 1 at +0x5; read 1 at +0x6; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>`

Vtable `0x1028ea500`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace()` | [257](257-PerformanceLogger.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<StreamPerformanceLogger, std::__1::allocator<StreamPerformanceLogger>>::~__shared_ptr_emplace()` | [257](257-PerformanceLogger.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
