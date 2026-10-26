# InfoExpression.cpp

[Index](../SOURCE-FILES.md) · range 237 of 635 · previous: [VIH_HelperFunctions.cpp](236-VIH_HelperFunctions.cpp.md) · next: [ShapeDataMarkup.cpp](238-ShapeDataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100424b6c` |
| End (exclusive) | `0x10042725c` |
| Bytes | 9,968 |
| Functions | 95 (106 names) |
| Static initializer | `__GLOBAL__sub_I_InfoExpression.cpp` at `0x100427220`, 60 bytes |
| Types | static initializer 1, constructor 4, destructor 14, method 20, C++ function 4, C function 5, template instantiation 8, library 39 |
| Linkage | hidden 73, file-local 22 |
| Main owners | `std::__1::__function` 19, `RealizedDocumentFont` 13, `fcdlg::ExportLyricsDlg` 10, (unqualified) 10, `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` 8 |
| Cold parts at the end of the code | 8 (272 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100424b6c` | 108 | method | hidden | `fcdlg::ExportLyricsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100424bd8` | 104 | method | hidden | `fcdlg::ExportLyricsDlg::OnSaveTextFile()` |
| `0x100424c40` | 56 | constructor | hidden | `fcdlg::ExportLyricsDlg::ExportLyricsDlg(EWND)` |
| `0x100424c78` | 4 | destructor | hidden | `fcdlg::ExportLyricsDlg::~ExportLyricsDlg()` |
| `0x100424c7c` | 20 | destructor | hidden | `fcdlg::ExportLyricsDlg::~ExportLyricsDlg()` |
| `0x100424c90` | 280 | method | hidden | `fcdlg::ExportLyricsDlg::OnInitDialog()` |
| `0x100424da8` | 324 | method | hidden | `fcdlg::ExportLyricsDlg::ReadAndSetDialog()` |
| `0x100424eec` | 548 | method | hidden | `fcdlg::ExportLyricsDlg::OnOK()` |
| `0x100425110` | 276 | method | hidden | `fcdlg::ExportLyricsDlg::saveTextFile()` |
| `0x100425224` | 312 | C++ function | hidden | `ExportLyrics(short, short, FinUString&)` |
| `0x10042535c` | 200 | method | hidden | `fcdlg::ExportLyricsDlg::RemoveHyphensAndUnderscores(FinUString&)` |
| `0x100425424` | 164 | C++ function | file-local | `GetLyricByID(short, short)` |
| `0x1004254c8` | 260 | method | hidden | `RealizedDocumentFont::createRealizedDocumentFont(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` |
| `0x1004255cc` | 492 | constructor | hidden | `RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)` |
| `0x1004257b8` | 72 | method | hidden | `RealizedDocumentFont::onFontChanged(EFontIndex)` |
| `0x100425800` | 8 | method | hidden | `RealizedDocumentFont::onRawCharGlyphInfoInvalid()` |
| `0x100425808` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont>::~FinSlot()` |
| `0x10042583c` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot()` |
| `0x100425870` | 152 | destructor | hidden | `RealizedDocumentFont::~RealizedDocumentFont()` |
| `0x100425908` | 4 | destructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` |
| `0x10042590c` | 4 | destructor | hidden | `RealizedDocumentFont::~RealizedDocumentFont()` |
| `0x100425910` | 20 | destructor | hidden | `RealizedDocumentFont::~RealizedDocumentFont()` |
| `0x100425924` | 164 | method | hidden | `RealizedDocumentFont::init()` |
| `0x1004259c8` | 180 | C++ function | hidden | `void connect<RealizedDocumentFont, EFontIndex>(FinSlot<RealizedDocumentFont, EFontIndex>&, FinSignal<EFontIndex>&)` |
| `0x100425a7c` | 212 | method | hidden | `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` |
| `0x100425b50` | 168 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::getEntry(SymbolID const&)` |
| `0x100425bf8` | 116 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::addEntry(SymbolID const&)` |
| `0x100425c6c` | 52 | method | hidden | `RealizedDocumentFont::realizeInstalledFont()` |
| `0x100425ca0` | 180 | C++ function | hidden | `void connect<RealizedDocumentFont>(FinSlot<RealizedDocumentFont>&, FinSignal<>&)` |
| `0x100425d54` | 8 | method | hidden | `RealizedDocumentFont::getCodePointForSymbolID(SymbolID) const` |
| `0x100425d5c` | 192 | method | hidden | `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` |
| `0x100425e1c` | 512 | method | hidden | `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const` |
| `0x10042601c` | 84 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::clearCache()` |
| `0x100426070` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1004260b8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1004260e4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace()` |
| `0x1004260f8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace()` |
| `0x10042611c` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot()` |
| `0x100426150` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont>::~FinSlot()` |
| `0x100426184` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` |
| `0x100426188` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` |
| `0x10042618c` | 52 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone() const` |
| `0x1004261c0` | 24 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>*) const` |
| `0x1004261d8` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy()` |
| `0x1004261dc` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy_deallocate()` |
| `0x1004261e0` | 20 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::operator()(SymbolID&&)` |
| `0x1004261f4` | 60 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target(std::type_info const&) const` |
| `0x100426230` | 12 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target_type() const` |
| `0x10042623c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100426288` | 144 | constructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::CharGlyphInfoCache(std::__1::function<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>)` |
| `0x100426318` | 20 | destructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` |
| `0x10042632c` | 128 | destructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` |
| `0x1004263ac` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__map_value_compare<MSPageLayout, std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::less<MSPageLayout>, true>, std::__1::allocator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__map_value_compare<SymbolID, std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::less<SymbolID>, true>, std::__1::allocator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, void*>*)` |
| `0x1004263f4` | 84 | template instantiation | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::disconnect()`<br>also `FinSlot<RealizedDocumentFont>::disconnect()` |
| `0x100426448` | 420 | template instantiation | hidden | `FinSignal<>::connect(std::__1::weak_ptr<FinSignalListener<>>)`<br>also `FinSignal<EFontIndex>::connect(std::__1::weak_ptr<FinSignalListener<EFontIndex>>)` |
| `0x1004265ec` | 356 | template instantiation | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::connect()` |
| `0x100426750` | 216 | library | hidden | `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*> std::__1::remove_if<std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, FinSignal<>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<>>)>(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, FinSignal<>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<>>))`<br>also `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*> std::__1::remove_if<std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*>, FinSignal<EFontIndex>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<EFontIndex>>)>(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*>, FinSignal<EFontIndex>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<EFontIndex>>))` |
| `0x100426828` | 188 | library | hidden | `std::__1::vector<std::__1::weak_ptr<FinSignalListener<>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<>>>>::erase(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>> const*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>> const*>)`<br>also `std::__1::vector<std::__1::weak_ptr<FinSignalListener<EFontIndex>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<EFontIndex>>>>::erase(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>> const*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>> const*>)` |
| `0x1004268e4` | 92 | library | hidden | `std::__1::__split_buffer<std::__1::weak_ptr<FinSignalListener<>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<>>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::weak_ptr<FinSignalListener<EFontIndex>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<EFontIndex>>>&>::~__split_buffer()` |
| `0x100426940` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace()` |
| `0x100426954` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace()` |
| `0x100426978` | 48 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::__on_zero_shared()` |
| `0x1004269a8` | 56 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone() const` |
| `0x1004269e0` | 28 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone(std::__1::__function::__base<void (EFontIndex)>*) const` |
| `0x1004269fc` | 36 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::operator()(EFontIndex&&)` |
| `0x100426a20` | 60 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target(std::type_info const&) const` |
| `0x100426a5c` | 12 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target_type() const` |
| `0x100426a68` | 52 | library | file-local | `std::__1::shared_lock<std::__1::shared_mutex>::~shared_lock()` |
| `0x100426a9c` | 492 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::createEntry(SymbolID const&)` |
| `0x100426c88` | 52 | library | file-local | `std::__1::unique_lock<std::__1::shared_mutex>::~unique_lock()` |
| `0x100426cbc` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100426cf0` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__tree_node<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__map_value_compare<SymbolID, std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::less<SymbolID>, true>, std::__1::allocator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>>>::__emplace_unique_key_args<SymbolID, std::__1::piecewise_construct_t const&, std::__1::tuple<SymbolID const&>, std::__1::tuple<>>(SymbolID const&, std::__1::piecewise_construct_t const&, std::__1::tuple<SymbolID const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::__tree_node<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)` |
| `0x100426dc0` | 356 | template instantiation | hidden | `FinSlot<RealizedDocumentFont>::connect()` |
| `0x100426f24` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace()` |
| `0x100426f38` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace()` |
| `0x100426f5c` | 56 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone() const` |
| `0x100426f94` | 28 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` |
| `0x100426fb0` | 32 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::operator()()` |
| `0x100426fd0` | 60 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target(std::type_info const&) const` |
| `0x10042700c` | 12 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target_type() const` |
| `0x100427018` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace()` |
| `0x10042702c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace()` |
| `0x100427050` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10042705c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10042706c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10042707c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100427084` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10042708c` | 92 | constructor | hidden | `humanplayback::InfoExpression::InfoExpression()` |
| `0x1004270e8` | 16 | destructor | hidden | `humanplayback::InfoExpression::~InfoExpression()` |
| `0x1004270f8` | 4 | destructor | hidden | `humanplayback::InfoExpression::~InfoExpression()` |
| `0x1004270fc` | 84 | method | hidden | `humanplayback::InfoExpression::reset()` |
| `0x100427150` | 56 | method | hidden | `humanplayback::InfoExpression::startsBefore(humanplayback::InfoExpression const&) const` |
| `0x100427188` | 92 | method | hidden | `humanplayback::InfoExpression::intersects(humanplayback::InfoExpression const&) const` |
| `0x1004271e4` | 60 | method | hidden | `humanplayback::InfoExpression::isExactSameLocation(humanplayback::InfoExpression const&) const` |
| `0x100427220` | 60 | static initializer | file-local | `__GLOBAL__sub_I_InfoExpression.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0fe94` | 24 | cold clone | file-local | `RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams) (.cold.1)`<br>part of `0x1004255cc` |
| `0x100b0feac` | 32 | cold clone | file-local | `RealizedDocumentFont::init() (.cold.1)`<br>part of `0x100425924` |
| `0x100b0fecc` | 52 | cold clone | file-local | `void connect<RealizedDocumentFont, EFontIndex>(FinSlot<RealizedDocumentFont, EFontIndex>&, FinSignal<EFontIndex>&) (.cold.1)`<br>part of `0x1004259c8` |
| `0x100b0ff00` | 52 | cold clone | file-local | `void connect<RealizedDocumentFont>(FinSlot<RealizedDocumentFont>&, FinSignal<>&) (.cold.1)`<br>part of `0x100425ca0` |
| `0x100b0ff34` | 44 | cold clone | file-local | `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.1)`<br>part of `0x100425e1c` |
| `0x100b0ff60` | 20 | cold clone | file-local | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::CharGlyphInfoCache(std::__1::function<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>) (.cold.1)`<br>part of `0x100426288` |
| `0x100b0ff74` | 24 | cold clone | file-local | `FinSlot<RealizedDocumentFont, EFontIndex>::connect() (.cold.1)`<br>part of `0x1004265ec` |
| `0x100b0ff8c` | 24 | cold clone | file-local | `FinSlot<RealizedDocumentFont>::connect() (.cold.1)`<br>part of `0x100426dc0` |
