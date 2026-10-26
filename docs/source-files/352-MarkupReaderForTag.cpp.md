# MarkupReaderForTag.cpp

[Index](../SOURCE-FILES.md) · range 352 of 635 · previous: [MergerLibraryItem.cpp](351-MergerLibraryItem.cpp.md) · next: [GETKEY.CPP](353-GETKEY.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10060e530` |
| End (exclusive) | `0x10060fe2c` |
| Bytes | 6,396 |
| Functions | 12 (14 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupReaderForTag.cpp` at `0x10060f70c`, 1,824 bytes |
| Types | static initializer 1, constructor 2, destructor 1, method 6, C function 1, library 1 |
| Linkage | hidden 9, file-local 3 |
| Main owners | `MarkupReaderForPartialShareTag` 4, `MarkupReaderForTag` 3, `MarkupReaderForTagBase` 2, (unqualified) 2, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10060e530` | 156 | method | hidden | `MarkupReaderForTagBase::PopulateMoveMap()` |
| `0x10060e5cc` | 3,564 | method | hidden | `MarkupReaderForTagBase::PopulateMoveMapsForAllTags()` |
| `0x10060f3b8` | 96 | constructor | hidden | `MarkupReaderForTag::MarkupReaderForTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&))` |
| `0x10060f418` | 100 | method | hidden | `MarkupReaderForTag::GetSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool&) const` |
| `0x10060f47c` | 112 | method | hidden | `MarkupReaderForTag::GetMoveSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool&) const` |
| `0x10060f4ec` | 96 | constructor | hidden | `MarkupReaderForPartialShareTag::MarkupReaderForPartialShareTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool))` |
| `0x10060f54c` | 112 | method | hidden | `MarkupReaderForPartialShareTag::GetSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool&) const` |
| `0x10060f5bc` | 132 | method | hidden | `MarkupReaderForPartialShareTag::GetMoveSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool&) const` |
| `0x10060f640` | 20 | destructor | hidden | `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()`<br>also `MarkupReaderForTag::~MarkupReaderForTag()`<br>also `MarkupReaderForTagBase::~MarkupReaderForTagBase()` |
| `0x10060f654` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10060f6d4` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x10060f70c` | 1,824 | static initializer | file-local | `__GLOBAL__sub_I_MarkupReaderForTag.cpp` |
