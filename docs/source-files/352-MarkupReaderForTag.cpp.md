# MarkupReaderForTag.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 352 of 635 · previous: [MergerLibraryItem.cpp](351-MergerLibraryItem.cpp.md) · next: [GETKEY.CPP](353-GETKEY.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10060e530` |
| End (exclusive) | `0x10060fe2c` |
| Bytes | 6,396 |
| Functions | 12 (14 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupReaderForTag.cpp` at `0x10060f70c`, 1,824 bytes |
| Types | static initializer 1, constructor 2, destructor 1, method 6, C function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 12 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 9, file-local 3 |
| Main owners | `MarkupReaderForPartialShareTag` 4, `MarkupReaderForTag` 3, `MarkupReaderForTagBase` 2, (unqualified) 2, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 11, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 24, vtable 2 |
| Data bytes | 64 exact, plus at most 1,080 more |
| Exception tables | 1 (24 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10060e530` | 156 | method | hidden | `MarkupReaderForTagBase::PopulateMoveMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060e5cc` | 3,564 | method | hidden | `MarkupReaderForTagBase::PopulateMoveMapsForAllTags()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f3b8` | 96 | constructor | hidden | `MarkupReaderForTag::MarkupReaderForTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&))` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f418` | 100 | method | hidden | `MarkupReaderForTag::GetSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f47c` | 112 | method | hidden | `MarkupReaderForTag::GetMoveSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f4ec` | 96 | constructor | hidden | `MarkupReaderForPartialShareTag::MarkupReaderForPartialShareTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool))` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f54c` | 112 | method | hidden | `MarkupReaderForPartialShareTag::GetSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool`<br>3. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f5bc` | 132 | method | hidden | `MarkupReaderForPartialShareTag::GetMoveSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool`<br>3. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f640` | 20 | destructor | hidden | `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()`<br>also `MarkupReaderForTag::~MarkupReaderForTag()`<br>also `MarkupReaderForTagBase::~MarkupReaderForTagBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f654` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060f6d4` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f70c` | 1,824 | static initializer | file-local | `__GLOBAL__sub_I_MarkupReaderForTag.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:352` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028f3fe0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupReaderForTag` | used by code in this file only | 1 function (`MarkupReaderForTag::MarkupReaderForTag`) | 1 group, 2 slots; see Classes |
| `0x1028f4000` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupReaderForPartialShareTag` | used by code in this file only | 1 function (`MarkupReaderForPartialShareTag::MarkupReaderForPartialShareTag`) | 1 group, 2 slots; see Classes |
| `0x102b7a648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a6a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a6b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a6c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a6d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a6f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7a798` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_MarkupReaderForTag.cpp`) | zero-filled |
| `0x102b7aa48` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`) | zero-filled |
| `0x102b7aa68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForTag.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MarkupReaderForTag`

Vtable `0x1028f3fe0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkupReaderForTagBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [269](269-ArticAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [352](352-MarkupReaderForTag.cpp.md) |

</details>
### `MarkupReaderForPartialShareTag`

Vtable `0x1028f4000`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkupReaderForTagBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [269](269-ArticAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [352](352-MarkupReaderForTag.cpp.md) |

</details>
