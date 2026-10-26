# TPrintSettings.cpp

[Index](../SOURCE-FILES.md) · range 398 of 635 · previous: [Inserts.cpp](397-Inserts.cpp.md) · next: [KILLPLAY.CPP](399-KILLPLAY.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006b7fc0` |
| End (exclusive) | `0x1006bd9bc` |
| Bytes | 23,036 |
| Functions | 96 (101 names) |
| Static initializer | `__GLOBAL__sub_I_TPrintSettings.cpp` at `0x1006bd938`, 132 bytes |
| Types | static initializer 1, constructor 2, method 24, library 69 |
| Linkage | hidden 74, file-local 22 |
| Main owners | `std::__1::basic_regex<char, std::__1::regex_traits<char>>` 35, `TPrintSettings::PrintJobPages` 22, `std::__1` 15, `std::__1::__function` 10, `TPrintSettings` 3 |
| Cold parts at the end of the code | 2 (148 bytes) |
| Data placed here | 10 objects: static member 2, typeinfo 6, vtable 2 |
| Data bytes | 224 exact, plus at most 160 more |
| Exception tables | 30 (868 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006b7fc0` | 112 | method | hidden | `TPrintSettings::setPageRangeString(char const*, unsigned long)` |
| `0x1006b8030` | 328 | method | hidden | `TPrintSettings::SetFinPrintSettings(FinPrintSettings&) const` |
| `0x1006b8178` | 116 | method | hidden | `TPrintSettings::setRegFileName(unsigned short const*, unsigned long)` |
| `0x1006b81ec` | 32 | method | hidden | `TPrintSettings::PageDetails::isEndOfPaper() const` |
| `0x1006b820c` | 72 | method | hidden | `TPrintSettings::PrintJobPages::paperCount() const` |
| `0x1006b8254` | 180 | constructor | hidden | `TPrintSettings::PrintJobPages::PrintJobPages(TPrintSettings const*, short, PrinterPaperDims const&)` |
| `0x1006b8308` | 284 | method | hidden | `TPrintSettings::PrintJobPages::determinePagesToPrint(TPrintSettings const*, short)` |
| `0x1006b8424` | 136 | method | hidden | `TPrintSettings::PrintJobPages::assignPagesToPaper(TPrintSettings const*, PrinterPaperDims const&)` |
| `0x1006b84ac` | 4 | constructor | hidden | `TPrintSettings::PrintJobPages::PrintJobPages(TPrintSettings const*, short, PrinterPaperDims const&)` |
| `0x1006b84b0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006b854c` | 308 | method | hidden | `TPrintSettings::PrintJobPages::parseUserPageList(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x1006b8680` | 532 | method | hidden | `TPrintSettings::PrintJobPages::addPageRange(short, short)` |
| `0x1006b8894` | 148 | method | hidden | `TPrintSettings::PrintJobPages::removeOddPages()` |
| `0x1006b8928` | 104 | method | hidden | `TPrintSettings::PrintJobPages::removeEvenPages()` |
| `0x1006b8990` | 104 | method | hidden | `TPrintSettings::PrintJobPages::removeOutOfRangePages(short)` |
| `0x1006b89f8` | 548 | method | hidden | `TPrintSettings::PrintJobPages::getValidatedString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006b8c1c` | 344 | method | hidden | `TPrintSettings::PrintJobPages::removeNextToken(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x1006b8d74` | 468 | method | hidden | `TPrintSettings::PrintJobPages::parseUserPageListToken(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x1006b8f48` | 224 | method | hidden | `TPrintSettings::PrintJobPages::stringContainsInvalidChars(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006b9028` | 520 | method | hidden | `TPrintSettings::PrintJobPages::stringContainsNonDelimitedNumbers(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006b9230` | 328 | method | hidden | `TPrintSettings::PrintJobPages::removeWhiteSpace(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006b9378` | 160 | method | hidden | `TPrintSettings::PrintJobPages::addNUpAssignments(unsigned char)` |
| `0x1006b9418` | 332 | method | hidden | `TPrintSettings::PrintJobPages::addTiledAssignments(double, PrinterPaperDims const&)` |
| `0x1006b9564` | 84 | method | hidden | `TPrintSettings::PrintJobPages::reversePrintOrder()` |
| `0x1006b95b8` | 188 | method | hidden | `TPrintSettings::PrintJobPages::getTileDimsForPage(short, double, PrinterPaperDims const&)` |
| `0x1006b9674` | 560 | library | hidden | `std::__1::vector<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>>::insert(std::__1::__wrap_iter<TPrintSettings::PageDetails const*>, unsigned long, TPrintSettings::PageDetails const&)` |
| `0x1006b98a4` | 404 | method | hidden | `TPrintSettings::PrintJobPages::reverseNUpPrintOrder()` |
| `0x1006b9a38` | 120 | method | hidden | `TPrintSettings::PrintJobPages::reverseTiledPrintOrder()` |
| `0x1006b9ab0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006b9af8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006b9b24` | 56 | library | hidden | `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::__clone() const` |
| `0x1006b9b5c` | 28 | library | hidden | `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::__clone(std::__1::__function::__base<short ()>*) const` |
| `0x1006b9b78` | 8 | library | hidden | `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::operator()()`<br>also `std::__1::__function::__func<void (*)(), std::__1::allocator<void (*)()>, void ()>::operator()()` |
| `0x1006b9b80` | 60 | library | hidden | `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::target(std::type_info const&) const` |
| `0x1006b9bbc` | 12 | library | hidden | `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::target_type() const` |
| `0x1006b9bc8` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1006b9c14` | 56 | library | hidden | `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::__clone() const` |
| `0x1006b9c4c` | 28 | library | hidden | `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::__clone(std::__1::__function::__base<void (short, double&, double&)>*) const` |
| `0x1006b9c68` | 20 | library | hidden | `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::operator()(short&&, double&, double&)` |
| `0x1006b9c7c` | 60 | library | hidden | `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::target(std::type_info const&) const` |
| `0x1006b9cb8` | 12 | library | hidden | `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::target_type() const` |
| `0x1006b9cc4` | 472 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006b9e9c` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)17>()` |
| `0x1006b9ee8` | 292 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ecma_exp<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba00c` | 296 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_basic_reg_exp<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba134` | 160 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_extended_reg_exp<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba1d4` | 320 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_grep<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba314` | 320 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_egrep<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba454` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)14>()` |
| `0x1006ba4a0` | 136 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_term<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba528` | 728 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_assertion<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba800` | 472 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_atom<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006ba9d8` | 776 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ERE_dupl_symbol<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::__owns_one_state<char>*, unsigned int, unsigned int)` |
| `0x1006bace0` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)6>()` |
| `0x1006bad2c` | 168 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_atom_escape<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006badd4` | 272 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_bracket_expression<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006baee4` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)11>()` |
| `0x1006baf30` | 112 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_pattern_character<char const*>(char const*, char const*)`<br>also `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_pattern_character<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bafa0` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)3>()` |
| `0x1006bafec` | 180 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_decimal_escape<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bb0a0` | 204 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_character_class_escape<char const*>(char const*, char const*)`<br>also `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_character_class_escape<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bb16c` | 704 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_character_escape<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1006bb42c` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)4>()` |
| `0x1006bb478` | 488 | library | file-local | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::__add_char(char)` |
| `0x1006bb660` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)5>()` |
| `0x1006bb6ac` | 1,968 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_expression_term<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` |
| `0x1006bbe5c` | 776 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_equivalence_class<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` |
| `0x1006bc164` | 192 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_character_class<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` |
| `0x1006bc224` | 236 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_collating_symbol<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` |
| `0x1006bc310` | 724 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_class_escape<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, std::__1::__bracket_expression<char, std::__1::regex_traits<char>>*)` |
| `0x1006bc5e4` | 472 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_awk_escape<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1006bc7bc` | 336 | library | file-local | `std::__1::__bracket_expression<char, std::__1::regex_traits<char>>::__add_digraph(char, char)` |
| `0x1006bc90c` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)1>()` |
| `0x1006bc958` | 540 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::regex_traits<char>::__lookup_collatename<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, char) const` |
| `0x1006bcb74` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)2>()` |
| `0x1006bcbc0` | 284 | library | hidden | `unsigned int std::__1::regex_traits<char>::__lookup_classname<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, bool, char) const` |
| `0x1006bccdc` | 420 | library | file-local | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::push_back(std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>&&)` |
| `0x1006bce80` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)9>()` |
| `0x1006bcecc` | 156 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_DUP_COUNT<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, int&)` |
| `0x1006bcf68` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)8>()` |
| `0x1006bcfb4` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)7>()` |
| `0x1006bd000` | 72 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_RE_expression<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd048` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)15>()` |
| `0x1006bd094` | 124 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_simple_RE<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd110` | 252 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_nondupl_RE<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd20c` | 440 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_RE_dupl_symbol<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>, std::__1::__owns_one_state<char>*, unsigned int, unsigned int)` |
| `0x1006bd3c4` | 172 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_one_char_or_coll_elem_RE<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd470` | 108 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ORD_CHAR<char const*>(char const*, char const*)`<br>also `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ORD_CHAR<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd4dc` | 120 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_QUOTED_CHAR<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd554` | 92 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ERE_branch<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd5b0` | 352 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ERE_expression<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd710` | 172 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_one_char_or_coll_elem_ERE<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd7bc` | 136 | library | hidden | `char const* std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ORD_CHAR_ERE<char const*>(char const*, char const*)`<br>also `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_ORD_CHAR_ERE<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd844` | 192 | library | hidden | `std::__1::__wrap_iter<char const*> std::__1::basic_regex<char, std::__1::regex_traits<char>>::__parse_QUOTED_CHAR_ERE<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>)` |
| `0x1006bd904` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1006bd938` | 132 | static initializer | file-local | `__GLOBAL__sub_I_TPrintSettings.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b16f20` | 84 | cold clone | file-local | `TPrintSettings::PrintJobPages::stringContainsNonDelimitedNumbers(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.1)`<br>part of `0x1006b9028` |
| `0x100b16f74` | 64 | cold clone | file-local | `TPrintSettings::PrintJobPages::stringContainsNonDelimitedNumbers(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.2)`<br>part of `0x1006b9028` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028f9e90` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>` | used by code in this file only | 3 functions (`std::__1::__function::__func<short`, `std::__1::__function::__func<short`, …) | 1 group, 9 slots; see Classes |
| `0x1028f9ee8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<short ()>` (public) |
| `0x1028f9f00` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for short ()` | lies between data placed in this file |  | function_type_info |
| `0x1028f9f10` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for short (*)()` | used by code in this file only | 2 functions (`std::__1::__function::__func<short`, `std::__1::__function::__func<short`) | pointer |
| `0x1028f9f30` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>` | used by code in this file only | 3 functions (`std::__1::__function::__func<void`, `std::__1::__function::__func<void`, …) | 1 group, 9 slots; see Classes |
| `0x1028f9f88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (short, double&, double&)>` (public) |
| `0x1028f9fa0` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for void (short, double&, double&)` | lies between data placed in this file |  | function_type_info |
| `0x1028f9fb0` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for void (*)(short, double&, double&)` | used by code in this file only | 2 functions (`std::__1::__function::__func<void`, `std::__1::__function::__func<void`) | pointer |
| `0x102bc39f8` | ≤ 32 | `__DATA,__common` | static member | hidden | `TPrintSettings::s_getNumPagesForPartFunc` | most functions of `TPrintSettings` are here | 3 functions (`TPrintSettings::getJobPages`, `-[FinCocoaPrintView setupViewForTestingWithInfo:usingImageSize:withPagesPerSheet:]`, …): write 16 at +0x0; read 8 at +0x18; write 8 at +0x18 | zero-filled |
| `0x102bc3a18` | ≤ 32 | `__DATA,__common` | static member | hidden | `TPrintSettings::s_getPageSizeInPoints` | most functions of `TPrintSettings` are here | 3 functions (`TPrintSettingsTest::setMockPageSizes`, `TPrintSettings::PrintJobPages::getTileDimsForPage`, …): write 16 at +0x0; read 8 at +0x18; write 8 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>`

Vtable `0x1028f9e90`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<short ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::__clone() const` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::__clone(std::__1::__function::__base<short ()>*) const` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::operator()()` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::target(std::type_info const&) const` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<short (*)(), std::__1::allocator<short (*)()>, short ()>::target_type() const` | [398](398-TPrintSettings.cpp.md) |

</details>
### `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>`

Vtable `0x1028f9f30`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (short, double&, double&)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::__clone() const` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::__clone(std::__1::__function::__base<void (short, double&, double&)>*) const` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::operator()(short&&, double&, double&)` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::target(std::type_info const&) const` | [398](398-TPrintSettings.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<void (*)(short, double&, double&), std::__1::allocator<void (*)(short, double&, double&)>, void (short, double&, double&)>::target_type() const` | [398](398-TPrintSettings.cpp.md) |

</details>
