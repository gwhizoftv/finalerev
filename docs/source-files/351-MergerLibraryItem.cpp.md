# MergerLibraryItem.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 351 of 635 · previous: [LinkedPartsTables.cpp](350-LinkedPartsTables.cpp.md) · next: [MarkupReaderForTag.cpp](352-MarkupReaderForTag.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10060d6dc` |
| End (exclusive) | `0x10060e530` |
| Bytes | 3,668 |
| Functions | 37 (42 names) |
| Static initializer | `__GLOBAL__sub_I_MergerLibraryItem.cpp` at `0x10060e4f4`, 60 bytes |
| Types | static initializer 1, constructor 5, destructor 7, method 9, operator 2, template instantiation 1, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 34, file-local 3 |
| Main owners | `scoremerger::MergerLibraryItem` 12, `CHAR_LIST` 9, `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>` 7, `FinVector<char>` 3, `std::__1::__split_buffer<DataBlock, std::__1::allocator<DataBlock>&>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 37, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 10 objects: file-local static 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 228 exact, plus at most 32 more |
| Exception tables | 5 (112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10060d6dc` | 20 | constructor | hidden | `CHAR_LIST::CHAR_LIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d6f0` | 64 | destructor | hidden | `CHAR_LIST::~CHAR_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d730` | 64 | destructor | hidden | `CHAR_LIST::~CHAR_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d770` | 72 | method | hidden | `CHAR_LIST::NullTerminate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d7b8` | 64 | method | hidden | `CHAR_LIST::IsNullTerminated() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d7f8` | 220 | template instantiation | hidden | `FinVector<char>::AddItem(char const&)`<br>also `FinVector<unsigned char>::AddItem(unsigned char const&)` | — | 1. `char const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d8d4` | 52 | method | hidden | `CHAR_LIST::AppendText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d908` | 96 | method | hidden | `CHAR_LIST::AppendText(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d968` | 36 | method | hidden | `CHAR_LIST::AppendChar(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d98c` | 52 | operator | hidden | `CHAR_LIST::operator+=(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d9c0` | 64 | destructor | hidden | `FinVector<char>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060da00` | 64 | destructor | hidden | `FinVector<char>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060da40` | 120 | constructor | hidden | `scoremerger::MergerLibraryItem::MergerLibraryItem(unsigned int)` | none (constructor) | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dab8` | 140 | library | hidden | `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060db44` | 4 | constructor | hidden | `scoremerger::MergerLibraryItem::MergerLibraryItem(unsigned int)` | none (constructor) | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060db48` | 120 | constructor | hidden | `scoremerger::MergerLibraryItem::MergerLibraryItem(scoremerger::MergerLibraryItem const&)` | none (constructor) | 1. `scoremerger::MergerLibraryItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dbc0` | 4 | constructor | hidden | `scoremerger::MergerLibraryItem::MergerLibraryItem(scoremerger::MergerLibraryItem const&)` | none (constructor) | 1. `scoremerger::MergerLibraryItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dbc4` | 108 | destructor | hidden | `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dc30` | 4 | destructor | hidden | `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dc34` | 20 | destructor | hidden | `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dc48` | 120 | operator | hidden | `scoremerger::MergerLibraryItem::operator=(scoremerger::MergerLibraryItem const&)` | — | 1. `scoremerger::MergerLibraryItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dcc0` | 8 | method | hidden | `scoremerger::MergerLibraryItem::getBlockNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dcc8` | 132 | method | hidden | `scoremerger::MergerLibraryItem::reinit(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dd4c` | 32 | method | hidden | `scoremerger::MergerLibraryItem::increaseDataBlockNum(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dd6c` | 248 | method | hidden | `scoremerger::MergerLibraryItem::computeGlobalCheckSum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060de64` | 104 | library | hidden | `std::__1::__vector_base<DataBlock, std::__1::allocator<DataBlock>>::~__vector_base()`<br>also `std::__1::__vector_base<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060decc` | 340 | library | hidden | `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e020` | 144 | library | hidden | `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::__swap_out_circular_buffer(std::__1::__split_buffer<DataBlock, std::__1::allocator<DataBlock>&>&)` | — | 1. `std::__1::__split_buffer<DataBlock, std::__1::allocator<DataBlock>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e0b0` | 120 | library | hidden | `std::__1::__split_buffer<DataBlock, std::__1::allocator<DataBlock>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DataBlock>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<DataBlock>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e128` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e170` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e19c` | 84 | library | hidden | `std::__1::__split_buffer<DataBlock, std::__1::allocator<DataBlock>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e1f0` | 168 | library | hidden | `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::vector(std::__1::vector<DataBlock, std::__1::allocator<DataBlock>> const&)` | — | 1. `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e298` | 80 | library | hidden | `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::__vallocate(unsigned long)`<br>also `std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e2e8` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<DataBlock*>::value && is_constructible<DataBlock, std::__1::iterator_traits<DataBlock*>::reference>::value, void>::type std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::assign<DataBlock*>(DataBlock*, DataBlock*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<DataBlock*>::value && is_constructible<DataBlock, std::__1::iterator_traits<DataBlock*>::reference>::value, void>::type` | 1. `DataBlock*`<br>2. `DataBlock*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e488` | 108 | library | hidden | `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>::__vdeallocate()`<br>also `std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10060e4f4` | 60 | static initializer | file-local | `__GLOBAL__sub_I_MergerLibraryItem.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:351` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b6b9` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CHAR_LIST` | most functions of `CHAR_LIST` are here |  | `9CHAR_LIST` |
| `0x10286b6c4` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<char>` | lies between data placed in this file (other evidence, “most functions of `FinVector<char>` are here”, pointed to range 90) |  | `9FinVectorIcE` |
| `0x10286b6d2` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for scoremerger::MergerLibraryItem` | most functions of `scoremerger::MergerLibraryItem` are here |  | `N11scoremerger17MergerLibraryItemE` |
| `0x1028f3f38` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CHAR_LIST` | used by code in this file only | 1 function (`CHAR_LIST::CHAR_LIST`) | 1 group, 3 slots; see Classes |
| `0x1028f3f60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<char>` | lies between data placed in this file (other evidence, “most functions of `FinVector<char>` are here”, pointed to range 90) |  | no base |
| `0x1028f3f70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CHAR_LIST` | most functions of `CHAR_LIST` are here |  | single base: `FinVector<char>` (public) |
| `0x1028f3f88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<char>` | used by code in this file only | 4 functions (`CHAR_LIST::~CHAR_LIST`, `CHAR_LIST::~CHAR_LIST`, …) | 1 group, 3 slots; see Classes |
| `0x1028f3fb0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for scoremerger::MergerLibraryItem` | used by code in this file only | 3 functions (`scoremerger::MergerLibraryItem::MergerLibraryItem`, `scoremerger::MergerLibraryItem::MergerLibraryItem`, …) | 1 group, 2 slots; see Classes |
| `0x1028f3fd0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for scoremerger::MergerLibraryItem` | most functions of `scoremerger::MergerLibraryItem` are here |  | no base |
| `0x102b7a628` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibraryItem.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CHAR_LIST`

Vtable `0x1028f3f38`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CHAR_LIST::~CHAR_LIST()` | [351](351-MergerLibraryItem.cpp.md) |
| 0 (0) | 1 | function `CHAR_LIST::~CHAR_LIST()` | [351](351-MergerLibraryItem.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<char>`

Vtable `0x1028f3f88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<char>::~FinVector()` | [351](351-MergerLibraryItem.cpp.md) |
| 0 (0) | 1 | function `FinVector<char>::~FinVector()` | [351](351-MergerLibraryItem.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `scoremerger::MergerLibraryItem`

Vtable `0x1028f3fb0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | [351](351-MergerLibraryItem.cpp.md) |
| 0 (0) | 1 | function `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | [351](351-MergerLibraryItem.cpp.md) |

</details>
