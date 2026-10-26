# InternalPlugins.cpp

[Index](../SOURCE-FILES.md) · range 104 of 635 · previous: [TGraphicMarkup.cpp](103-TGraphicMarkup.cpp.md) · next: [MKCHSTUP.CPP](105-MKCHSTUP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001cfabc` |
| End (exclusive) | `0x1001d1890` |
| Bytes | 7,636 |
| Functions | 32 (38 names) |
| Static initializer | `__GLOBAL__sub_I_InternalPlugins.cpp` at `0x1001d1590`, 768 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 2, qualified function 2, C++ function 6, template instantiation 3, library 14 |
| Linkage | hidden 27, file-local 5 |
| Main owners | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>` 9, (unqualified) 7, `FinVector<InternalPlugin>` 5, `InternalPlugin` 2, `FinaleUnloadAndReloadInternalPluginsTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001cfabc` | 52 | destructor | hidden | `FinVector<InternalPlugin>::~FinVector()` |
| `0x1001cfaf0` | 128 | C++ function | hidden | `GetInternalPlugin(INTERNAL_PLUGIN_ID)` |
| `0x1001cfb70` | 148 | template instantiation | hidden | `FinVector<InternalPlugin>::GetItem(int, InternalPlugin&) const` |
| `0x1001cfc04` | 304 | C++ function | hidden | `InitializeInternalPlugins()` |
| `0x1001cfd34` | 116 | C++ function | file-local | `PopulatePluginList()` |
| `0x1001cfda8` | 48 | qualified function | hidden | `InternalPlugin::DeletePluginPtr()` |
| `0x1001cfdd8` | 320 | qualified function | hidden | `InternalPlugin::Initialize()` |
| `0x1001cff18` | 148 | template instantiation | hidden | `FinVector<InternalPlugin>::PutItem(int, InternalPlugin const&)` |
| `0x1001cffac` | 264 | C++ function | hidden | `UnloadInternalPlugins(EWND)` |
| `0x1001d00b4` | 1,324 | method | hidden | `FinaleUnloadAndReloadInternalPluginsTest::run(TestResult&)` |
| `0x1001d05e0` | 1,316 | method | hidden | `FinalePopulatePluginListTest::run(TestResult&)` |
| `0x1001d0b04` | 248 | C++ function | hidden | `InvokePlugin(INTERNAL_PLUGIN_ID, PLUGIN_INVOKE_PARMS, void*)` |
| `0x1001d0bfc` | 108 | constructor | hidden | `FinaleUnloadAndReloadInternalPluginsTest::FinaleUnloadAndReloadInternalPluginsTest()` |
| `0x1001d0c68` | 108 | constructor | hidden | `FinalePopulatePluginListTest::FinalePopulatePluginListTest()` |
| `0x1001d0cd4` | 12 | template instantiation | hidden | `FinVector<InternalPlugin>::SetSize(int)` |
| `0x1001d0ce0` | 128 | C++ function | file-local | `AddPluginToList(INTERNAL_PLUGIN_ID, FinUString const&, int, bool)` |
| `0x1001d0d60` | 140 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::resize(unsigned long)` |
| `0x1001d0dec` | 312 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__append(unsigned long)` |
| `0x1001d0f24` | 100 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__construct_at_end(unsigned long)` |
| `0x1001d0f88` | 164 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__swap_out_circular_buffer(std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>&)` |
| `0x1001d102c` | 120 | library | hidden | `std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<InternalPlugin>&)` |
| `0x1001d10a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001d10ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001d1118` | 80 | library | hidden | `std::__1::__split_buffer<InternalPlugin, std::__1::allocator<InternalPlugin>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>::~__split_buffer()` |
| `0x1001d1168` | 52 | destructor | hidden | `FinVector<InternalPlugin>::~FinVector()` |
| `0x1001d119c` | 104 | library | hidden | `std::__1::__vector_base<InternalPlugin, std::__1::allocator<InternalPlugin>>::~__vector_base()`<br>also `std::__1::__vector_base<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::~__vector_base()` |
| `0x1001d1204` | 128 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::vector(std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>> const&)` |
| `0x1001d1284` | 80 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__vallocate(unsigned long)`<br>also `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::__vallocate(unsigned long)` |
| `0x1001d12d4` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InternalPlugin*>::value, void>::type std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__construct_at_end<InternalPlugin*>(InternalPlugin*, InternalPlugin*, unsigned long)` |
| `0x1001d1354` | 464 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InternalPlugin*>::value && is_constructible<InternalPlugin, std::__1::iterator_traits<InternalPlugin*>::reference>::value, void>::type std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::assign<InternalPlugin*>(InternalPlugin*, InternalPlugin*)` |
| `0x1001d1524` | 108 | library | hidden | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>::__vdeallocate()` |
| `0x1001d1590` | 768 | static initializer | file-local | `__GLOBAL__sub_I_InternalPlugins.cpp` |
