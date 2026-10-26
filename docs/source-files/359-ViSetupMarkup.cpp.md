# ViSetupMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 359 of 635 · previous: [SymbolSelectDialog.cpp](358-SymbolSelectDialog.cpp.md) · next: [StemOptions.cpp](360-StemOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100628ec4` |
| End (exclusive) | `0x100629e18` |
| Bytes | 3,924 |
| Functions | 38 (38 names) |
| Static initializer | `__GLOBAL__sub_I_ViSetupMarkup.cpp` at `0x100629d60`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 18, qualified function 2, C++ function 4, template instantiation 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 38 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 32, file-local 6 |
| Main owners | `ahLibFConv::ahThread` 9, `VISETUP` 7, (unqualified) 5, `ahLibFConv::ahThread_Condition` 4, `std::__1` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 34, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 1, qualified variable 2, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 83 exact, plus at most 136 more |
| Exception tables | 11 (260 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100628ec4` | 12 | constructor | hidden | `ahLibFConv::ahThread::ahThread()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628ed0` | 48 | destructor | hidden | `ahLibFConv::ahThread::~ahThread()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628f00` | 108 | method | hidden | `ahLibFConv::ahThread::WaitForExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628f6c` | 48 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahThread_OpaqueThreadData>(ahLibFConv::ahThread_OpaqueThreadData*&)` | `void` | 1. `ahLibFConv::ahThread_OpaqueThreadData*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628f9c` | 4 | destructor | hidden | `ahLibFConv::ahThread::~ahThread()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100628fa0` | 184 | method | hidden | `ahLibFConv::ahThread::Create(int (*)(void*), void*)` | — | 1. `int (*)(void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629058` | 416 | qualified function | hidden | `ahLibFConv::ahThread_PrivateCreateThread(ahLibFConv::ahThread_OpaqueThreadData*, int)` | — | 1. `ahLibFConv::ahThread_OpaqueThreadData*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006291f8` | 40 | method | hidden | `ahLibFConv::ahThread::Create(int (*)(void*), int, void*)` | — | 1. `int (*)(void*)`<br>2. `int`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629220` | 48 | method | hidden | `ahLibFConv::ahThread::SetSignal(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629250` | 48 | method | hidden | `ahLibFConv::ahThread::WaitForSignal(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629280` | 32 | method | hidden | `ahLibFConv::ahThread::IsThreadTerminating() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006292a0` | 200 | constructor | hidden | `ahLibFConv::ahThread_OpaqueThreadData::ahThread_OpaqueThreadData(int (*)(void*), void*, _opaque_pthread_t*)` | none (constructor) | 1. `int (*)(void*)`<br>2. `void*`<br>3. `_opaque_pthread_t*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629368` | 100 | method | hidden | `ahLibFConv::ahThread_Condition::Initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006293cc` | 68 | method | hidden | `ahLibFConv::ahThread_Condition::Destroy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629410` | 68 | qualified function | file-local | `ahLibFConv::ahThread_PrivateEntry(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629454` | 80 | method | hidden | `ahLibFConv::ahThread_Condition::Signal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006294a4` | 148 | method | hidden | `ahLibFConv::ahThread_Condition::WaitFor(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629538` | 84 | destructor | hidden | `ahLibFConv::ahThread_OpaqueThreadData::~ahThread_OpaqueThreadData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x10062958c` | 8 | C++ function | hidden | `GetLowestViewPercent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629594` | 8 | C++ function | hidden | `GetHighestViewPercent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x10062959c` | 48 | C++ function | hidden | `GetNextHigherViewPercent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006295cc` | 48 | C++ function | hidden | `GetNextLowerViewPercent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006295fc` | 88 | constructor | hidden | `ViSetupTags::ViSetupTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629654` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006296f0` | 80 | method | hidden | `ViSetupTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629740` | 68 | method | hidden | `VISETUP::GetViSetupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629784` | 12 | method | hidden | `VISETUP::SetUseState(VISETUP&, MarkupElement const&)` | — | 1. `VISETUP&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629790` | 12 | method | hidden | `VISETUP::SetReverbState(VISETUP&, MarkupElement const&)` | — | 1. `VISETUP&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x10062979c` | 276 | method | hidden | `VISETUP::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006298b0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(VISETUP&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006298d8` | 268 | method | hidden | `VISETUP::CreateViSetup(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x1006299e4` | 88 | method | hidden | `VISETUP::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629a3c` | 328 | method | hidden | `VISETUP::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |
| `0x100629b84` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100629c28` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100629c94` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100629ce0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100629d60` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ViSetupMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:359` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286beae` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahThread_Condition` | most functions of `ahLibFConv::ahThread_Condition` are here |  | `N10ahLibFConv18ahThread_ConditionE` |
| `0x10286bed2` | ≤ 32 | `__TEXT,__const` | file-local static | file-local | `g_nViewPercentIncrements` | used only by code in this file | 2 functions (`GetNextHigherViewPercent`, `GetNextLowerViewPercent`) |  |
| `0x1028f4e70` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahThread_Condition` | used by code in this file only | 1 function (`ahLibFConv::ahThread_OpaqueThreadData::ahThread_OpaqueThreadData`) | 1 group, 2 slots; see Classes |
| `0x1028f4e90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahThread_Condition` | most functions of `ahLibFConv::ahThread_Condition` are here |  | no base |
| `0x102bc2fe8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ViSetupTags::instance` | used by code in this file only | 1 function (`ViSetupTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2ff0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `VISETUP::markupReader` | most functions of `VISETUP` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `VISETUP::CreateViSetup`, …) | zero-filled |
| `0x102bc3038` | ≤ 24 | `__DATA,__common` | static member | hidden | `VISETUP::m_markupMap` | used by code in this file only | 2 functions (`VISETUP::GetViSetupSetterFromTag`, `__GLOBAL__sub_I_ViSetupMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ahLibFConv::ahThread_Condition`

Vtable `0x1028f4e70`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
