# InternalPlugins.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 104 of 635 · previous: [TGraphicMarkup.cpp](103-TGraphicMarkup.cpp.md) · next: [MKCHSTUP.CPP](105-MKCHSTUP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001cfabc` |
| End (exclusive) | `0x1001d1890` |
| Bytes | 7,636 |
| Functions | 32 (38 names) |
| Static initializer | `__GLOBAL__sub_I_InternalPlugins.cpp` at `0x1001d1590`, 768 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 2, qualified function 2, C++ function 6, template instantiation 3, library 14 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 5 |
| Main owners | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>` 9, (unqualified) 7, `FinVector<InternalPlugin>` 5, `InternalPlugin` 2, `FinaleUnloadAndReloadInternalPluginsTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 32, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 33 objects: file-local static 24, global 2, typeinfo 3, typeinfo name 1, vtable 3 |
| Data bytes | 213 exact, plus at most 472 more |
| Exception tables | 15 (688 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001cfabc` | 52 | destructor | hidden | `FinVector<InternalPlugin>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfaf0` | 128 | C++ function | hidden | `GetInternalPlugin(INTERNAL_PLUGIN_ID)` | — | 1. `INTERNAL_PLUGIN_ID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfb70` | 148 | template instantiation | hidden | `FinVector<InternalPlugin>::GetItem(int, InternalPlugin&) const` | — | 1. `int`<br>2. `InternalPlugin&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfc04` | 304 | C++ function | hidden | `InitializeInternalPlugins()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfd34` | 116 | C++ function | file-local | `PopulatePluginList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfda8` | 48 | qualified function | hidden | `InternalPlugin::DeletePluginPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfdd8` | 320 | qualified function | hidden | `InternalPlugin::Initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cff18` | 148 | template instantiation | hidden | `FinVector<InternalPlugin>::PutItem(int, InternalPlugin const&)` | — | 1. `int`<br>2. `InternalPlugin const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cffac` | 264 | C++ function | hidden | `UnloadInternalPlugins(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d00b4` | 1,324 | method | hidden | `FinaleUnloadAndReloadInternalPluginsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d05e0` | 1,316 | method | hidden | `FinalePopulatePluginListTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d0b04` | 248 | C++ function | hidden | `InvokePlugin(INTERNAL_PLUGIN_ID, PLUGIN_INVOKE_PARMS, void*)` | — | 1. `INTERNAL_PLUGIN_ID`<br>2. `PLUGIN_INVOKE_PARMS`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d0bfc` | 108 | constructor | hidden | `FinaleUnloadAndReloadInternalPluginsTest::FinaleUnloadAndReloadInternalPluginsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d0c68` | 108 | constructor | hidden | `FinalePopulatePluginListTest::FinalePopulatePluginListTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d0cd4` | 12 | template instantiation | hidden | `FinVector<InternalPlugin>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d0ce0` | 128 | C++ function | file-local | `AddPluginToList(INTERNAL_PLUGIN_ID, FinUString const&, int, bool)` | — | 1. `INTERNAL_PLUGIN_ID`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d0d60` | 140 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d0dec` | 312 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d0f24` | 100 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d0f88` | 164 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__swap_out_circular_buffer(std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>&)` | — | 1. `std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d102c` | 120 | library | hidden | `std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<InternalPlugin>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<InternalPlugin>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d10a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d10ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1118` | 80 | library | hidden | `std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1168` | 52 | destructor | hidden | `FinVector<InternalPlugin>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001d119c` | 104 | library | hidden | `std::__1::__vector_base<InternalPlugin, std::__1::allocator<InternalPlugin>>::~__vector_base()`<br>also `std::__1::__vector_base<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1204` | 128 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::vector(std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>> const&)` | — | 1. `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1284` | 80 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d12d4` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InternalPlugin*>::value, void>::type std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__construct_at_end<InternalPlugin*>(InternalPlugin*, InternalPlugin*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<InternalPlugin*>::value, void>::type` | 1. `InternalPlugin*`<br>2. `InternalPlugin*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1354` | 464 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InternalPlugin*>::value && is_constructible<InternalPlugin, std::__1::iterator_traits<InternalPlugin*>::reference>::value, void>::type std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::assign<InternalPlugin*>(InternalPlugin*, InternalPlugin*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<InternalPlugin*>::value && is_constructible<InternalPlugin, std::__1::iterator_traits<InternalPlugin*>::reference>::value, void>::type` | 1. `InternalPlugin*`<br>2. `InternalPlugin*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1524` | 108 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001d1590` | 768 | static initializer | file-local | `__GLOBAL__sub_I_InternalPlugins.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:104` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285a14e` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<InternalPlugin>` | most functions of `FinVector<InternalPlugin>` are here |  | `9FinVectorI14InternalPluginE` |
| `0x1028d8af0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleUnloadAndReloadInternalPluginsTest` | used by code in this file only | 1 function (`FinaleUnloadAndReloadInternalPluginsTest::FinaleUnloadAndReloadInternalPluginsTest`) | 1 group, 3 slots; see Classes |
| `0x1028d8b18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleUnloadAndReloadInternalPluginsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleUnloadAndReloadInternalPluginsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d8b30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalePopulatePluginListTest` | used by code in this file only | 1 function (`FinalePopulatePluginListTest::FinalePopulatePluginListTest`) | 1 group, 3 slots; see Classes |
| `0x1028d8b58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinalePopulatePluginListTest` | lies between data placed in this file (other evidence, “most functions of `FinalePopulatePluginListTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d8b70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<InternalPlugin>` | used by code in this file only | 4 functions (`FinVector<InternalPlugin>::~FinVector`, `FinalePopulatePluginListTest::run`, …) | 1 group, 3 slots; see Classes |
| `0x1028d8b98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<InternalPlugin>` | most functions of `FinVector<InternalPlugin>` are here |  | no base |
| `0x1029e6898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e68a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e68b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e68c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e68d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e68e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e68f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e69a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e69b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e69c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e69d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kSMPCheckPlugInName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`) | zero-filled |
| `0x1029e69f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kXMLPlugInName` | used only by code in this file | 4 functions (`PopulatePluginList`, `FinaleUnloadAndReloadInternalPluginsTest::run`, …) | zero-filled |
| `0x1029e6a08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kCapoChordsPlugInName` | used only by code in this file | 4 functions (`PopulatePluginList`, `FinaleUnloadAndReloadInternalPluginsTest::run`, …) | zero-filled |
| `0x1029e6a20` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `Plugins` | used only by code in this file | 9 functions (`GetInternalPlugin`, `InitializeInternalPlugins`, …): write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102bbd590` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleUnloadAndReloadInternalPluginsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`) | zero-filled |
| `0x102bbd5a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalePopulatePluginListInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_InternalPlugins.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleUnloadAndReloadInternalPluginsTest`

Vtable `0x1028d8af0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleUnloadAndReloadInternalPluginsTest::run(TestResult&)` | [104](104-InternalPlugins.cpp.md) |

</details>
### `FinalePopulatePluginListTest`

Vtable `0x1028d8b30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalePopulatePluginListTest::run(TestResult&)` | [104](104-InternalPlugins.cpp.md) |

</details>
### `FinVector<InternalPlugin>`

Vtable `0x1028d8b70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<InternalPlugin>::~FinVector()` | [104](104-InternalPlugins.cpp.md) |
| 0 (0) | 1 | function `FinVector<InternalPlugin>::~FinVector()` | [104](104-InternalPlugins.cpp.md) |
| 0 (0) | 2 | function `FinVector<InternalPlugin>::SetSize(int)` | [104](104-InternalPlugins.cpp.md) |

</details>
