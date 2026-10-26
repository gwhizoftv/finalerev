# RepeatEndingTextMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 407 of 635 · previous: [RepeatEndingStartMarkup.cpp](406-RepeatEndingStartMarkup.cpp.md) · next: [HP_DataFetcher_Artic.cpp](408-HP_DataFetcher_Artic.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006dc0fc` |
| End (exclusive) | `0x1006ddce4` |
| Bytes | 7,144 |
| Functions | 52 (52 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatEndingTextMarkup.cpp` at `0x1006ddc2c`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 6, method 27, namespace function 1, qualified function 1, C++ function 2, library 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 52 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 43, file-local 9 |
| Main owners | `fcdlg::FCOpenOptionsPage` 18, `MemoryBufferHelperBase` 12, `std::__1` 6, `RepeatEndingText` 6, (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 46, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: function-local static 1, qualified variable 2, static member 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 991 exact, plus at most 112 more |
| Exception tables | 15 (340 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006dc0fc` | 68 | constructor | hidden | `MemoryBufferHelperBase::MemoryBufferHelperBase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc140` | 92 | destructor | hidden | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc19c` | 4 | destructor | hidden | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc1a0` | 4 | destructor | hidden | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc1a4` | 780 | method | hidden | `MemoryBufferHelperBase::writeToStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, MemoryBufferHelperBase::LogData&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `MemoryBufferHelperBase::LogData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc4b0` | 156 | method | hidden | `MemoryBufferHelperBase::Startup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc54c` | 384 | method | hidden | `MemoryBufferHelperBase::Allocate(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc6cc` | 64 | method | hidden | `MemoryBufferHelperBase::WriterThread(MemoryBufferHelperBase*)` | — | 1. `MemoryBufferHelperBase*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc70c` | 76 | method | hidden | `MemoryBufferHelperBase::Shutdown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc758` | 136 | method | hidden | `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | — | 1. `PerformanceLoggerCategory`<br>2. `int`<br>3. `PerformanceLoggerEventType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc7e0` | 84 | method | hidden | `MemoryBufferHelperBase::WaitForSignal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc834` | 208 | method | hidden | `MemoryBufferHelperBase::UpdateLogStream()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc904` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dc94c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dc978` | 196 | library | hidden | `std::__1::thread::thread<void (&)(MemoryBufferHelperBase*), MemoryBufferHelperBase*, void>(void (&)(MemoryBufferHelperBase*), MemoryBufferHelperBase*&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dca3c` | 108 | library | file-local | `void* std::__1::__thread_proxy<std::__1::tuple<std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>, void (*)(MemoryBufferHelperBase*), MemoryBufferHelperBase*>>(void*)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dcaa8` | 52 | library | file-local | `std::__1::unique_ptr<std::__1::__thread_struct, std::__1::default_delete<std::__1::__thread_struct>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dcadc` | 136 | constructor | hidden | `fcdlg::FCOpenOptionsPage::FCOpenOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcb64` | 216 | method | hidden | `fcdlg::FCOpenOptionsPage::LoadOpenOptionsSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcc3c` | 4 | constructor | hidden | `fcdlg::FCOpenOptionsPage::FCOpenOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcc40` | 56 | destructor | hidden | `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcc78` | 4 | destructor | hidden | `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcc7c` | 20 | destructor | hidden | `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcc90` | 4 | method | hidden | `fcdlg::FCOpenOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcc94` | 204 | method | hidden | `fcdlg::FCOpenOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcd60` | 68 | method | hidden | `fcdlg::FCOpenOptionsPage::OnRadioClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dcda4` | 112 | method | hidden | `fcdlg::FCOpenOptionsPage::OnCleanFileDataClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dce14` | 60 | method | hidden | `fcdlg::FCOpenOptionsPage::OnHiddenMusicRadioClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dce50` | 60 | method | hidden | `fcdlg::FCOpenOptionsPage::OnEnhanceArticRadioClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dce8c` | 424 | method | hidden | `fcdlg::FCOpenOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd034` | 236 | method | hidden | `fcdlg::FCOpenOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd120` | 24 | C++ function | hidden | `SetOpenDisableHumanPlayback(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd138` | 544 | method | hidden | `fcdlg::FCOpenOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd358` | 8 | method | hidden | `fcdlg::FCOpenOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd360` | 4 | method | hidden | `fcdlg::FCOpenOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd364` | 16 | C++ function | hidden | `GetOpenDisableHumanPlayback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd374` | 32 | method | hidden | `fcdlg::FCOpenOptionsPage::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd394` | 304 | namespace function | hidden | `escrb::kserch(LTGRAF const&, short, short)` | — | 1. `LTGRAF const&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd4c4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dd560` | 88 | qualified function | hidden | `RepeatEndingTextTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd5b8` | 68 | method | hidden | `RepeatEndingText::GetRepeatEndingTextSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd5fc` | 108 | method | hidden | `RepeatEndingText::SetRptText(RepeatEndingText&, MarkupElement const&)` | — | 1. `RepeatEndingText&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd668` | 180 | method | hidden | `RepeatEndingText::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd71c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(RepeatEndingText&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006dd744` | 384 | method | hidden | `RepeatEndingText::CreateRepeatEndingText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd8c4` | 140 | method | hidden | `RepeatEndingText::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd950` | 256 | method | hidden | `RepeatEndingText::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dda50` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ddad0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ddb74` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ddbe0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatEndingText&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ddc2c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_RepeatEndingTextMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:407` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286df32` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MemoryBufferHelperBase` | most functions of `MemoryBufferHelperBase` are here |  | `22MemoryBufferHelperBase` |
| `0x10286df4b` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PerformanceLoggerHelper` | lies between data placed in this file (other evidence, “most functions of `PerformanceLoggerHelper` are here”, pointed to range 635) |  | `23PerformanceLoggerHelper` |
| `0x10286df87` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCOpenOptionsPage` | most functions of `fcdlg::FCOpenOptionsPage` are here |  | `N5fcdlg17FCOpenOptionsPageE` |
| `0x1028fa7d8` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MemoryBufferHelperBase` | used by code in this file only | 2 functions (`MemoryBufferHelperBase::MemoryBufferHelperBase`, `MemoryBufferHelperBase::~MemoryBufferHelperBase`) | 1 group, 9 slots; see Classes |
| `0x1028fa830` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PerformanceLoggerHelper` | lies between data placed in this file (other evidence, “most functions of `PerformanceLoggerHelper` are here”, pointed to range 635) |  | no base |
| `0x1028fa840` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MemoryBufferHelperBase` | most functions of `MemoryBufferHelperBase` are here |  | single base: `PerformanceLoggerHelper` (public) |
| `0x1028fa858` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PerformanceLoggerHelper` | used by code in this file only | 1 function (`MemoryBufferHelperBase::~MemoryBufferHelperBase`) | 1 group, 5 slots; see Classes |
| `0x1028fa890` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCOpenOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCOpenOptionsPage::FCOpenOptionsPage`, `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028fab50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCOpenOptionsPage` | most functions of `fcdlg::FCOpenOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b7f4e0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundRepeatText` | used only by code in this file | 2 functions (`RepeatEndingText::SetRptText`, `RepeatEndingText::CreateRepeatEndingText`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3c40` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `RepeatEndingTextTags::instance` | used by code in this file only | 1 function (`RepeatEndingTextTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3c48` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `RepeatEndingText::markupReader` | most functions of `RepeatEndingText` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `RepeatEndingText::CreateRepeatEndingText`, …) | zero-filled |
| `0x102bc3c90` | ≤ 24 | `__DATA,__common` | static member | hidden | `RepeatEndingText::m_markupMap` | used by code in this file only | 2 functions (`RepeatEndingText::GetRepeatEndingTextSetterFromTag`, `__GLOBAL__sub_I_RepeatEndingTextMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MemoryBufferHelperBase`

Vtable `0x1028fa7d8`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `PerformanceLoggerHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 1 | function `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 2 | function `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 3 | function `MemoryBufferHelperBase::Startup()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 4 | function `MemoryBufferHelperBase::Shutdown()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `PerformanceLoggerHelper`

Vtable `0x1028fa858`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |

</details>
### `fcdlg::FCOpenOptionsPage`

Vtable `0x1028fa890`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCOpenOptionsPage::~FCOpenOptionsPage()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCOpenOptionsPage::OnOK()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCOpenOptionsPage::OnInitDialog()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCOpenOptionsPage::OnWM_COMMAND(int, int, long, long)` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCOpenOptionsPage::DoDataExchange(void*)` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCOpenOptionsPage::OnKillActive()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCOpenOptionsPage::OnSetActive()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCOpenOptionsPage::LoadSettings()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCOpenOptionsPage::OnValueModified()` | [407](407-RepeatEndingTextMarkup.cpp.md) |

</details>
