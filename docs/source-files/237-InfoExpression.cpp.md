# InfoExpression.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 237 of 635 · previous: [VIH_HelperFunctions.cpp](236-VIH_HelperFunctions.cpp.md) · next: [ShapeDataMarkup.cpp](238-ShapeDataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100424b6c` |
| End (exclusive) | `0x10042725c` |
| Bytes | 9,968 |
| Functions | 95 (106 names) |
| Static initializer | `__GLOBAL__sub_I_InfoExpression.cpp` at `0x100427220`, 60 bytes |
| Types | static initializer 1, constructor 4, destructor 14, method 20, C++ function 4, C function 5, template instantiation 8, library 39 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 103 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 73, file-local 22 |
| Main owners | `std::__1::__function` 19, `RealizedDocumentFont` 13, `fcdlg::ExportLyricsDlg` 10, (unqualified) 10, `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` 8 |
| Cold parts at the end of the code | 8 (272 bytes) |
| Signatures | parameter types for 90, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 56 objects: file-local static 1, qualified variable 1, typeinfo 20, typeinfo name 20, vtable 14 |
| Data bytes | 3,139 exact, plus at most 33 more |
| Exception tables | 22 (588 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100424b6c` | 108 | method | hidden | `fcdlg::ExportLyricsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424bd8` | 104 | method | hidden | `fcdlg::ExportLyricsDlg::OnSaveTextFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424c40` | 56 | constructor | hidden | `fcdlg::ExportLyricsDlg::ExportLyricsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424c78` | 4 | destructor | hidden | `fcdlg::ExportLyricsDlg::~ExportLyricsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424c7c` | 20 | destructor | hidden | `fcdlg::ExportLyricsDlg::~ExportLyricsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424c90` | 280 | method | hidden | `fcdlg::ExportLyricsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424da8` | 324 | method | hidden | `fcdlg::ExportLyricsDlg::ReadAndSetDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100424eec` | 548 | method | hidden | `fcdlg::ExportLyricsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425110` | 276 | method | hidden | `fcdlg::ExportLyricsDlg::saveTextFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425224` | 312 | C++ function | hidden | `ExportLyrics(short, short, FinUString&)` | — | 1. `short`<br>2. `short`<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042535c` | 200 | method | hidden | `fcdlg::ExportLyricsDlg::RemoveHyphensAndUnderscores(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425424` | 164 | C++ function | file-local | `GetLyricByID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004254c8` | 260 | method | hidden | `RealizedDocumentFont::createRealizedDocumentFont(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | — | 1. `EFontIndex`<br>2. `std::__1::weak_ptr<DocumentFontContext> const&`<br>3. `std::__1::shared_ptr<RealizedInstalledFontManager> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004255cc` | 492 | constructor | hidden | `RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)` | none (constructor) | 1. `RealizedDocumentFont::ProtectedConstructionParams` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004257b8` | 72 | method | hidden | `RealizedDocumentFont::onFontChanged(EFontIndex)` | — | 1. `EFontIndex` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425800` | 8 | method | hidden | `RealizedDocumentFont::onRawCharGlyphInfoInvalid()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425808` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont>::~FinSlot()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042583c` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425870` | 152 | destructor | hidden | `RealizedDocumentFont::~RealizedDocumentFont()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425908` | 4 | destructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042590c` | 4 | destructor | hidden | `RealizedDocumentFont::~RealizedDocumentFont()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425910` | 20 | destructor | hidden | `RealizedDocumentFont::~RealizedDocumentFont()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425924` | 164 | method | hidden | `RealizedDocumentFont::init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004259c8` | 180 | C++ function | hidden | `void connect<RealizedDocumentFont, EFontIndex>(FinSlot<RealizedDocumentFont, EFontIndex>&, FinSignal<EFontIndex>&)` | — | 1. `FinSlot<RealizedDocumentFont, EFontIndex>&`<br>2. `FinSignal<EFontIndex>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425a7c` | 212 | method | hidden | `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` | — | 1. `SymbolID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425b50` | 168 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::getEntry(SymbolID const&)` | — | 1. `SymbolID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425bf8` | 116 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::addEntry(SymbolID const&)` | — | 1. `SymbolID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425c6c` | 52 | method | hidden | `RealizedDocumentFont::realizeInstalledFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425ca0` | 180 | C++ function | hidden | `void connect<RealizedDocumentFont>(FinSlot<RealizedDocumentFont>&, FinSignal<>&)` | — | 1. `FinSlot<RealizedDocumentFont>&`<br>2. `FinSignal<>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425d54` | 8 | method | hidden | `RealizedDocumentFont::getCodePointForSymbolID(SymbolID) const` | — | 1. `SymbolID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425d5c` | 192 | method | hidden | `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425e1c` | 512 | method | hidden | `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const` | — | 1. `SymbolID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042601c` | 84 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::clearCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426070` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004260b8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004260e4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004260f8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042611c` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426150` | 52 | destructor | hidden | `FinSlot<RealizedDocumentFont>::~FinSlot()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426184` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426188` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042618c` | 52 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone() const` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004261c0` | 24 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>*) const` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004261d8` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy()` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004261dc` | 4 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy_deallocate()` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy_deallocate()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004261e0` | 20 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::operator()(SymbolID&&)` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::operator()(SymbolID&&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004261f4` | 60 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target(std::type_info const&) const` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426230` | 12 | library | file-local | `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target_type() const` | — | 1. `RealizedDocumentFont::ProtectedConstructionParams`<br>qualifier `::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042623c` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426288` | 144 | constructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::CharGlyphInfoCache(std::__1::function<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>)` | none (constructor) | 1. `std::__1::function<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426318` | 20 | destructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042632c` | 128 | destructor | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004263ac` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::__map_value_compare<EFontIndex, std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, std::__1::less<EFontIndex>, true>, std::__1::allocator<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::__map_value_compare<MSPageLayout, std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, std::__1::less<MSPageLayout>, true>, std::__1::allocator<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<MSPageLayout, std::__1::shared_ptr<fcdlg::MusicSharingPropertyPageLayout>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__map_value_compare<SymbolID, std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::less<SymbolID>, true>, std::__1::allocator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<EFontIndex, std::__1::shared_ptr<RealizedDocumentFont>>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004263f4` | 84 | template instantiation | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::disconnect()`<br>also `FinSlot<RealizedDocumentFont>::disconnect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426448` | 420 | template instantiation | hidden | `FinSignal<>::connect(std::__1::weak_ptr<FinSignalListener<>>)`<br>also `FinSignal<EFontIndex>::connect(std::__1::weak_ptr<FinSignalListener<EFontIndex>>)` | — | 1. `std::__1::weak_ptr<FinSignalListener<>>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004265ec` | 356 | template instantiation | hidden | `FinSlot<RealizedDocumentFont, EFontIndex>::connect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426750` | 216 | library | hidden | `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*> std::__1::remove_if<std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, FinSignal<>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<>>)>(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, FinSignal<>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<>>))`<br>also `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*> std::__1::remove_if<std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*>, FinSignal<EFontIndex>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<EFontIndex>>)>(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>>*>, FinSignal<EFontIndex>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<EFontIndex>>))` | `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>` | none<br>qualifier `::'lambda'(std::__1::weak_ptr<FinSignalListener<>>)>(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>>*>, FinSignal<>::removeDisconnectedFinSlots()::'lambda'(std::__1::weak_ptr<FinSignalListener<>>))` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426828` | 188 | library | hidden | `std::__1::vector<std::__1::weak_ptr<FinSignalListener<>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<>>>>::erase(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>> const*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>> const*>)`<br>also `std::__1::vector<std::__1::weak_ptr<FinSignalListener<EFontIndex>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<EFontIndex>>>>::erase(std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>> const*>, std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<EFontIndex>> const*>)` | — | 1. `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>> const*>`<br>2. `std::__1::__wrap_iter<std::__1::weak_ptr<FinSignalListener<>> const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004268e4` | 92 | library | hidden | `std::__1::__split_buffer<std::__1::weak_ptr<FinSignalListener<>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<>>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::weak_ptr<FinSignalListener<EFontIndex>>, std::__1::allocator<std::__1::weak_ptr<FinSignalListener<EFontIndex>>>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426940` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426954` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426978` | 48 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004269a8` | 56 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone() const` | — | none<br>qualifier `::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004269e0` | 28 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone(std::__1::__function::__base<void (EFontIndex)>*) const` | — | none<br>qualifier `::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone(std::__1::__function::__base<void (EFontIndex)>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004269fc` | 36 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::operator()(EFontIndex&&)` | — | none<br>qualifier `::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::operator()(EFontIndex&&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426a20` | 60 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target(std::type_info const&) const` | — | none<br>qualifier `::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426a5c` | 12 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target_type() const` | — | none<br>qualifier `::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426a68` | 52 | library | file-local | `std::__1::shared_lock<std::__1::shared_mutex>::~shared_lock()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426a9c` | 492 | template instantiation | hidden | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::createEntry(SymbolID const&)` | — | 1. `SymbolID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426c88` | 52 | library | file-local | `std::__1::unique_lock<std::__1::shared_mutex>::~unique_lock()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426cbc` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426cf0` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__tree_node<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__map_value_compare<SymbolID, std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::less<SymbolID>, true>, std::__1::allocator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>>>::__emplace_unique_key_args<SymbolID, std::__1::piecewise_construct_t const&, std::__1::tuple<SymbolID const&>, std::__1::tuple<>>(SymbolID const&, std::__1::piecewise_construct_t const&, std::__1::tuple<SymbolID const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::__tree_node<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, std::__1::shared_ptr<IRawCharGlyphInfo>>>>::__emplace_unique_key_args<unsigned int, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>, std::__1::tuple<>>(unsigned int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned int const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, std::__1::__tree_node<std::__1::__value_type<SymbolID, std::__1::shared_ptr<ICharGlyphInfo>>, void*>*, long>, bool>` | 1. `SymbolID const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<SymbolID const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426dc0` | 356 | template instantiation | hidden | `FinSlot<RealizedDocumentFont>::connect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100426f24` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426f38` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426f5c` | 56 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone() const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426f94` | 28 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426fb0` | 32 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::operator()()` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::operator()()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100426fd0` | 60 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target(std::type_info const&) const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042700c` | 12 | library | hidden | `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target_type() const` | — | none<br>qualifier `::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100427018` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042702c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100427050` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042705c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042706c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042707c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100427084` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x10042708c` | 92 | constructor | hidden | `humanplayback::InfoExpression::InfoExpression()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004270e8` | 16 | destructor | hidden | `humanplayback::InfoExpression::~InfoExpression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004270f8` | 4 | destructor | hidden | `humanplayback::InfoExpression::~InfoExpression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004270fc` | 84 | method | hidden | `humanplayback::InfoExpression::reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100427150` | 56 | method | hidden | `humanplayback::InfoExpression::startsBefore(humanplayback::InfoExpression const&) const` | — | 1. `humanplayback::InfoExpression const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100427188` | 92 | method | hidden | `humanplayback::InfoExpression::intersects(humanplayback::InfoExpression const&) const` | — | 1. `humanplayback::InfoExpression const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004271e4` | 60 | method | hidden | `humanplayback::InfoExpression::isExactSameLocation(humanplayback::InfoExpression const&) const` | — | 1. `humanplayback::InfoExpression const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100427220` | 60 | static initializer | file-local | `__GLOBAL__sub_I_InfoExpression.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:237` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0fe94` | 24 | cold clone | file-local | `RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams) (.cold.1)`<br>part of `0x1004255cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004255cc; range-inference:237` |
| `0x100b0feac` | 32 | cold clone | file-local | `RealizedDocumentFont::init() (.cold.1)`<br>part of `0x100425924` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100425924; range-inference:237` |
| `0x100b0fecc` | 52 | cold clone | file-local | `void connect<RealizedDocumentFont, EFontIndex>(FinSlot<RealizedDocumentFont, EFontIndex>&, FinSignal<EFontIndex>&) (.cold.1)`<br>part of `0x1004259c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004259c8; range-inference:237` |
| `0x100b0ff00` | 52 | cold clone | file-local | `void connect<RealizedDocumentFont>(FinSlot<RealizedDocumentFont>&, FinSignal<>&) (.cold.1)`<br>part of `0x100425ca0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100425ca0; range-inference:237` |
| `0x100b0ff34` | 44 | cold clone | file-local | `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.1)`<br>part of `0x100425e1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100425e1c; range-inference:237` |
| `0x100b0ff60` | 20 | cold clone | file-local | `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::CharGlyphInfoCache(std::__1::function<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>) (.cold.1)`<br>part of `0x100426288` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100426288; range-inference:237` |
| `0x100b0ff74` | 24 | cold clone | file-local | `FinSlot<RealizedDocumentFont, EFontIndex>::connect() (.cold.1)`<br>part of `0x1004265ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004265ec; range-inference:237` |
| `0x100b0ff8c` | 24 | cold clone | file-local | `FinSlot<RealizedDocumentFont>::connect() (.cold.1)`<br>part of `0x100426dc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100426dc0; range-inference:237` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028648fa` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::ExportLyricsDlg` | most functions of `fcdlg::ExportLyricsDlg` are here |  | `N5fcdlg15ExportLyricsDlgE` |
| `0x102864914` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ETFFILE` | lies between data placed in this file (other evidence, “most functions of `ETFFILE` are here”, pointed to range 112) |  | `7ETFFILE` |
| `0x10286491d` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RealizedDocumentFont` | most functions of `RealizedDocumentFont` are here |  | `20RealizedDocumentFont` |
| `0x102864934` | 58 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::enable_shared_from_this<RealizedDocumentFont>` | lies between data placed in this file |  | `NSt3__123enable_shared_from_thisI20RealizedDocumentFontEE` |
| `0x10286496e` | 74 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>` are here |  | `NSt3__120__shared_ptr_emplaceI20RealizedDocumentFontNS_9allo` |
| `0x1028649b8` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSlot<RealizedDocumentFont, EFontIndex>` | most functions of `FinSlot<RealizedDocumentFont, EFontIndex>` are here |  | `7FinSlotI20RealizedDocumentFontJ10EFontIndexEE` |
| `0x1028649e7` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSlot<RealizedDocumentFont>` | most functions of `FinSlot<RealizedDocumentFont>` are here |  | `7FinSlotI20RealizedDocumentFontJEE` |
| `0x102864a0a` | 160 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN20RealizedDocumentFontC1ENS2_27` |
| `0x102864aaa` | 75 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFNS_10shared_ptrI14ICharGlyphInfo` |
| `0x102864af5` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::createEntry`) |  |
| `0x102864af6` | 66 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0` | lies between data placed in this file |  | `ZN20RealizedDocumentFontC1ENS_27ProtectedConstructionParamsE` |
| `0x102864b38` | 48 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` | most functions of `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` are here |  | `18CharGlyphInfoCacheI8SymbolID14ICharGlyphInfoE` |
| `0x102864b68` | 87 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>` | most functions of `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>` are here |  | `NSt3__120__shared_ptr_emplaceI17FinSignalListenerIJ10EFontIn` |
| `0x102864bbf` | 121 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN7FinSlotI20RealizedDocumentFont` |
| `0x102864c38` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<void (EFontIndex)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFv10EFontIndexEEE` |
| `0x102864c65` | 67 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)` | lies between data placed in this file |  | `ZN7FinSlotI20RealizedDocumentFontJ10EFontIndexEE7connectEvEU` |
| `0x102864ca8` | 75 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>` | most functions of `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>` are here |  | `NSt3__120__shared_ptr_emplaceI17FinSignalListenerIJEENS_9all` |
| `0x102864cf3` | 105 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN7FinSlotI20RealizedDocumentFont` |
| `0x102864d5c` | 53 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSlot<RealizedDocumentFont>::connect()::'lambda'()` | lies between data placed in this file |  | `ZN7FinSlotI20RealizedDocumentFontJEE7connectEvEUlvE_` |
| `0x102864d91` | 67 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>` | most functions of `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>` are here |  | `NSt3__120__shared_ptr_emplaceI13CharGlyphInfoNS_9allocatorIS` |
| `0x102864dd4` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::InfoExpression` | most functions of `humanplayback::InfoExpression` are here |  | `N13humanplayback14InfoExpressionE` |
| `0x1028e8d30` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::ExportLyricsDlg` | used by code in this file only | 1 function (`fcdlg::ExportLyricsDlg::ExportLyricsDlg`) | 1 group, 75 slots; see Classes |
| `0x1028e8f98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::ExportLyricsDlg` | most functions of `fcdlg::ExportLyricsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e8fb0` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ETFFILE` | used by code in this file only | 1 function (`fcdlg::ExportLyricsDlg::saveTextFile`) | 1 group, 15 slots; see Classes |
| `0x1028e9038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ETFFILE` | lies between data placed in this file (other evidence, “most functions of `ETFFILE` are here”, pointed to range 112) |  | single base: `ENIGMAFILE` (public) |
| `0x1028e9050` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RealizedDocumentFont` | used by code in this file only | 2 functions (`RealizedDocumentFont::RealizedDocumentFont`, `RealizedDocumentFont::~RealizedDocumentFont`) | 1 group, 8 slots; see Classes |
| `0x1028e90a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::enable_shared_from_this<RealizedDocumentFont>` | lies between data placed in this file |  | no base |
| `0x1028e90b0` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RealizedDocumentFont` | most functions of `RealizedDocumentFont` are here |  | multiple or virtual bases (1): `std::__1::enable_shared_from_this<RealizedDocumentFont>` (public, offset 8) |
| `0x1028e90d8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>` | used by code in this file only | 3 functions (`RealizedDocumentFont::createRealizedDocumentFont`, `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e9110` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>` | most functions of `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e9128` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSlot<RealizedDocumentFont, EFontIndex>` | used by code in this file only | 4 functions (`RealizedDocumentFont::RealizedDocumentFont`, `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot`, …) | 1 group, 2 slots; see Classes |
| `0x1028e9148` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSlot<RealizedDocumentFont, EFontIndex>` | most functions of `FinSlot<RealizedDocumentFont, EFontIndex>` are here |  | no base |
| `0x1028e9158` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSlot<RealizedDocumentFont>` | used by code in this file only | 4 functions (`RealizedDocumentFont::RealizedDocumentFont`, `FinSlot<RealizedDocumentFont>::~FinSlot`, …) | 1 group, 2 slots; see Classes |
| `0x1028e9178` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSlot<RealizedDocumentFont>` | most functions of `FinSlot<RealizedDocumentFont>` are here |  | no base |
| `0x1028e9188` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` | used only by code in this file | 3 functions (`RealizedDocumentFont::RealizedDocumentFont`, `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont`, …) | 1 group, 9 slots; see Classes |
| `0x1028e91e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` | lies between data placed in this file |  | no base |
| `0x1028e91f0` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` (public) |
| `0x1028e9208` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0` | used only by code in this file | 2 functions (`std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont`, `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont`) | no base |
| `0x1028e9218` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` | used by code in this file only | 2 functions (`CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::CharGlyphInfoCache`, `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache`) | 1 group, 2 slots; see Classes |
| `0x1028e9238` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` | most functions of `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>` are here |  | no base |
| `0x1028e9248` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>` | used by code in this file only | 3 functions (`FinSlot<RealizedDocumentFont, EFontIndex>::connect`, `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e9280` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>` | most functions of `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e9298` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>` | used by code in this file only | 3 functions (`FinSlot<RealizedDocumentFont, EFontIndex>::connect`, `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect`, …) | 1 group, 9 slots; see Classes |
| `0x1028e92f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<void (EFontIndex)>` | lies between data placed in this file |  | no base |
| `0x1028e9300` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (EFontIndex)>` (public) |
| `0x1028e9318` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)` | used by code in this file only | 2 functions (`std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect`, `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect`) | no base |
| `0x1028e9328` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>` | used by code in this file only | 3 functions (`FinSlot<RealizedDocumentFont>::connect`, `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e9360` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>` | most functions of `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e9378` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>` | used by code in this file only | 3 functions (`FinSlot<RealizedDocumentFont>::connect`, `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect`, …) | 1 group, 9 slots; see Classes |
| `0x1028e93d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void ()>` (public) |
| `0x1028e93e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSlot<RealizedDocumentFont>::connect()::'lambda'()` | used by code in this file only | 2 functions (`std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect`, `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect`) | no base |
| `0x1028e93f8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>` | used by code in this file only | 3 functions (`RealizedDocumentFont::createNewCharGlyphInfo`, `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028e9430` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>` | most functions of `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028e9448` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::InfoExpression` | virtual functions of `humanplayback::InfoExpression` are in this file | 6 functions (`humanplayback::InfoExpression::InfoExpression`, `humanplayback::InfoExpression::~InfoExpression`, …) | 1 group, 2 slots; see Classes |
| `0x1028e9468` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::InfoExpression` | most functions of `humanplayback::InfoExpression` are here |  | no base |
| `0x102b724e0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InfoExpression.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::ExportLyricsDlg`

Vtable `0x1028e8d30`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ExportLyricsDlg::~ExportLyricsDlg()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ExportLyricsDlg::~ExportLyricsDlg()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::ExportLyricsDlg::OnOK()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 7 | function `fcdlg::ExportLyricsDlg::OnInitDialog()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 8 | function `fcdlg::ExportLyricsDlg::OnWM_COMMAND(int, int, long, long)` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `ETFFILE`

Vtable `0x1028e8fb0`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `ENIGMAFILE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ETFFILE::~ETFFILE()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 1 | function `ETFFILE::~ETFFILE()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](035-FCBaselineView.mm.md) |

</details>
### `RealizedDocumentFont`

Vtable `0x1028e9050`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: multiple or virtual bases (1): `std::__1::enable_shared_from_this<RealizedDocumentFont>` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RealizedDocumentFont::~RealizedDocumentFont()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `RealizedDocumentFont::~RealizedDocumentFont()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | function `RealizedDocumentFont::init()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 4 | function `RealizedDocumentFont::realizeInstalledFont()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 5 | function `RealizedDocumentFont::getCodePointForSymbolID(SymbolID) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 6 | function `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 7 | function `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const` | [237](237-InfoExpression.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>`

Vtable `0x1028e90d8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RealizedDocumentFont, std::__1::allocator<RealizedDocumentFont>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinSlot<RealizedDocumentFont, EFontIndex>`

Vtable `0x1028e9128`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `FinSlot<RealizedDocumentFont, EFontIndex>::~FinSlot()` | [237](237-InfoExpression.cpp.md) |

</details>
### `FinSlot<RealizedDocumentFont>`

Vtable `0x1028e9158`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSlot<RealizedDocumentFont>::~FinSlot()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `FinSlot<RealizedDocumentFont>::~FinSlot()` | [237](237-InfoExpression.cpp.md) |

</details>
### `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>`

Vtable `0x1028e9188`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::~__func()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone() const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::__clone(std::__1::__function::__base<std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>*) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::destroy_deallocate()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::operator()(SymbolID&&)` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target(std::type_info const&) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0, std::__1::allocator<RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)::$_0>, std::__1::shared_ptr<ICharGlyphInfo> (SymbolID)>::target_type() const` | [237](237-InfoExpression.cpp.md) |

</details>
### `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>`

Vtable `0x1028e9218`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `CharGlyphInfoCache<SymbolID, ICharGlyphInfo>::~CharGlyphInfoCache()` | [237](237-InfoExpression.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>`

Vtable `0x1028e9248`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<FinSignalListener<EFontIndex>, std::__1::allocator<FinSignalListener<EFontIndex>>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::__on_zero_shared()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>`

Vtable `0x1028e9298`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (EFontIndex)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone() const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::__clone(std::__1::__function::__base<void (EFontIndex)>*) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::operator()(EFontIndex&&)` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target(std::type_info const&) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex), std::__1::allocator<FinSlot<RealizedDocumentFont, EFontIndex>::connect()::'lambda'(EFontIndex)>, void (EFontIndex)>::target_type() const` | [237](237-InfoExpression.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>`

Vtable `0x1028e9328`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<FinSignalListener<>, std::__1::allocator<FinSignalListener<>>>::__on_zero_shared()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>`

Vtable `0x1028e9378`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone() const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::__clone(std::__1::__function::__base<void ()>*) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::operator()()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target(std::type_info const&) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<FinSlot<RealizedDocumentFont>::connect()::'lambda'(), std::__1::allocator<FinSlot<RealizedDocumentFont>::connect()::'lambda'()>, void ()>::target_type() const` | [237](237-InfoExpression.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>`

Vtable `0x1028e93f8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::~__shared_ptr_emplace()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `humanplayback::InfoExpression`

Vtable `0x1028e9448`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::InfoExpression::~InfoExpression()` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 1 | function `humanplayback::InfoExpression::~InfoExpression()` | [237](237-InfoExpression.cpp.md) |

</details>
