# LockMeasMarkup.cpp

[Index](../SOURCE-FILES.md) · range 178 of 635 · previous: [FINLUNDO.CPP](177-FINLUNDO.CPP.md) · next: [TestResult.cpp](179-TestResult.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032d700` |
| End (exclusive) | `0x10032e060` |
| Bytes | 2,400 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_LockMeasMarkup.cpp` at `0x10032dfa8`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 6, qualified function 1, C++ function 1, library 6 |
| Linkage | hidden 13, file-local 5 |
| Main owners | `LOCKMEAS` 6, `std::__1` 4, `FCInstrumentFamily` 3, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10032d700` | 92 | constructor | hidden | `FCInstrumentFamily::FCInstrumentFamily(FCInstrumentManager&)` |
| `0x10032d75c` | 72 | destructor | hidden | `FCInstrumentFamily::~FCInstrumentFamily()` |
| `0x10032d7a4` | 4 | destructor | hidden | `FCInstrumentFamily::~FCInstrumentFamily()` |
| `0x10032d7a8` | 368 | C++ function | hidden | `DoInstFamiliesMatch(boost::uuids::uuid const&, boost::uuids::uuid const&)` |
| `0x10032d918` | 68 | method | hidden | `LOCKMEAS::GetLockMeasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10032d95c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10032d9f8` | 88 | qualified function | hidden | `LockMeasTags::GetInstance()` |
| `0x10032da50` | 44 | method | hidden | `LOCKMEAS::SetEndMeas(LOCKMEAS&, MarkupElement const&)` |
| `0x10032da7c` | 180 | method | hidden | `LOCKMEAS::CreateMarkupMap()` |
| `0x10032db30` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LOCKMEAS&, MarkupElement const&)>>>::~map()` |
| `0x10032db58` | 240 | method | hidden | `LOCKMEAS::CreateLockMeas(MarkupElement const&, void*)` |
| `0x10032dc48` | 104 | method | hidden | `LOCKMEAS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10032dcb0` | 284 | method | hidden | `LOCKMEAS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x10032ddcc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10032de70` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10032dedc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10032df28` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10032dfa8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_LockMeasMarkup.cpp` |
