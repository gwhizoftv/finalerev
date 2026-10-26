# DocumentFontContextMap.cpp

[Index](../SOURCE-FILES.md) · range 609 of 635 · previous: [MusicSymbolOptions.cpp](608-MusicSymbolOptions.cpp.md) · next: [TabAlterMarkup.cpp](610-TabAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a732b4` |
| End (exclusive) | `0x100a73ba8` |
| Bytes | 2,292 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_DocumentFontContextMap.cpp` at `0x100a73b7c`, 44 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 6, library 4 |
| Linkage | hidden 13, file-local 2 |
| Main owners | `fcdlg::FCMusicSpacingPartsDlg` 8, `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>` 3, `DocumentFontContextMap` 2, `std::__1::map<short, std::__1::shared_ptr<IDocumentFontContext>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<IDocumentFontContext>>>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 2 (128 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a732b4` | 176 | constructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::FCMusicSpacingPartsDlg(EWND)` |
| `0x100a73364` | 4 | constructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::FCMusicSpacingPartsDlg(EWND)` |
| `0x100a73368` | 48 | destructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg()` |
| `0x100a73398` | 52 | destructor | hidden | `fcdlg::FCMusicSpacingPartsDlg::~FCMusicSpacingPartsDlg()` |
| `0x100a733cc` | 80 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100a7341c` | 216 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::OnInitDialog()` |
| `0x100a734f4` | 888 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::OnOK()` |
| `0x100a7386c` | 4 | method | hidden | `fcdlg::FCMusicSpacingPartsDlg::DoDataExchange(void*)` |
| `0x100a73870` | 40 | library | file-local | `std::__1::map<short, std::__1::shared_ptr<IDocumentFontContext>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<IDocumentFontContext>>>>::~map()` |
| `0x100a73898` | 236 | method | hidden | `DocumentFontContextMap::createContext(short)` |
| `0x100a73984` | 44 | method | hidden | `DocumentFontContextMap::deleteContext(short)` |
| `0x100a739b0` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x100a73a80` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::__erase_unique<short>(short const&)` |
| `0x100a73ae0` | 156 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, void*>*, long>)` |
| `0x100a73b7c` | 44 | static initializer | file-local | `__GLOBAL__sub_I_DocumentFontContextMap.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b249fc` | 64 | cold clone | file-local | `fcdlg::FCMusicSpacingPartsDlg::OnOK() (.cold.1)`<br>part of `0x100a734f4` |
| `0x100b24a3c` | 64 | cold clone | file-local | `DocumentFontContextMap::createContext(short) (.cold.1)`<br>part of `0x100a73898` |
