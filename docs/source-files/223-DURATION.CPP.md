# DURATION.CPP

[Index](../SOURCE-FILES.md) · range 223 of 635 · previous: [DRUMMAP.CPP](222-DRUMMAP.CPP.md) · next: [CCPIROTS.CPP](224-CCPIROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003cfd24` |
| End (exclusive) | `0x1003d409c` |
| Bytes | 17,272 |
| Functions | 75 (76 names) |
| Static initializer | `__GLOBAL__sub_I_DURATION.CPP` at `0x1003d39c0`, 1,756 bytes |
| Types | static initializer 1, constructor 1, method 39, namespace function 4, C++ function 3, C function 4, library 23 |
| Linkage | hidden 56, file-local 19 |
| Main owners | `UDurationPalette` 38, (unqualified) 8, `edlg` 4, `std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>` 3, `FinaleGetSetPickupValueTest` 2 |
| Cold parts at the end of the code | 18 (648 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003cfd24` | 260 | C++ function | hidden | `GetMeasureStartEDU(short)` |
| `0x1003cfe28` | 448 | C++ function | hidden | `UpdatePlaceHolders(bool)` |
| `0x1003cffe8` | 1,016 | C++ function | hidden | `SetPickup(int)` |
| `0x1003d03e0` | 2,208 | method | hidden | `FinaleGetSetPickupValueTest::run(TestResult&)` |
| `0x1003d0c80` | 592 | namespace function | hidden | `edlg::SetPickupsDialog(EWND)` |
| `0x1003d0ed0` | 1,096 | namespace function | file-local | `edlg::SetPickupsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1003d1318` | 260 | namespace function | hidden | `edlg::SetDurationDialog(EWND, int)` |
| `0x1003d141c` | 480 | namespace function | file-local | `edlg::SetDurationBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1003d15fc` | 40 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, int, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, int>>>::~map()` |
| `0x1003d1624` | 40 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, NSImage*, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, NSImage*>>>::~map()` |
| `0x1003d164c` | 40 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~map()` |
| `0x1003d1674` | 292 | method | hidden | `UDurationPalette::LoadButtonImages()` |
| `0x1003d1798` | 288 | method | hidden | `UDurationPalette::Init(EDLG, short, short, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&)` |
| `0x1003d18b8` | 252 | library | file-local | `std::__1::vector<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>>::push_back(std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&)` |
| `0x1003d19b4` | 368 | method | hidden | `UDurationPalette::setupPaletteButtons()` |
| `0x1003d1b24` | 288 | method | hidden | `UDurationPalette::InitWithDotButton(EDLG, short, short, short, std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&)` |
| `0x1003d1c44` | 116 | method | hidden | `UDurationPalette::PreparePaletteControlArea()` |
| `0x1003d1cb8` | 108 | method | hidden | `UDurationPalette::GetDurationButtonCount() const` |
| `0x1003d1d24` | 116 | method | hidden | `UDurationPalette::GetBoundsRectForLocation(unsigned long, unsigned long)` |
| `0x1003d1d98` | 276 | method | hidden | `UDurationPalette::AddPaletteButton(Rect const&, UDurationPalette::PaletteButtonKey)` |
| `0x1003d1eac` | 80 | method | hidden | `UDurationPalette::GetBoundsRectForDotButton()` |
| `0x1003d1efc` | 196 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>> const&)` |
| `0x1003d1fc0` | 108 | method | hidden | `UDurationPalette::CalculateButtonWidth()` |
| `0x1003d202c` | 100 | method | hidden | `UDurationPalette::CalculateButtonHeight()` |
| `0x1003d2090` | 112 | method | hidden | `UDurationPalette::GetDurationButtonColumnCount() const` |
| `0x1003d2100` | 92 | method | hidden | `UDurationPalette::ConfigureNewButton(NSButton*, UDurationPalette::PaletteButtonKey)` |
| `0x1003d215c` | 312 | method | hidden | `UDurationPalette::AttachNewButtonToPaletteView(NSButton*)` |
| `0x1003d2294` | 112 | method | hidden | `UDurationPalette::ConfigureButtonControlID(NSButton*)` |
| `0x1003d2304` | 196 | method | hidden | `UDurationPalette::ConfigureNewButtonAppearance(NSButton*, UDurationPalette::PaletteButtonKey)` |
| `0x1003d23c8` | 84 | library | hidden | `std::__1::map<UDurationPalette::PaletteButtonKey, NSImage*, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, NSImage*>>>::at(UDurationPalette::PaletteButtonKey const&)` |
| `0x1003d241c` | 28 | method | hidden | `UDurationPalette::EDUToButtonKey(int) const` |
| `0x1003d2438` | 140 | method | hidden | `UDurationPalette::FindDurationButtonForEDU(int) const` |
| `0x1003d24c4` | 248 | method | hidden | `UDurationPalette::FindClosestDurationButtonForEDU(int) const` |
| `0x1003d25bc` | 84 | library | hidden | `std::__1::map<UDurationPalette::PaletteButtonKey, int, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, int>>>::at(UDurationPalette::PaletteButtonKey const&) const` |
| `0x1003d2610` | 84 | method | hidden | `UDurationPalette::SetEDUs(int)` |
| `0x1003d2664` | 212 | method | hidden | `UDurationPalette::SetPalette(UDurationPalette::PaletteButtonKey)` |
| `0x1003d2738` | 228 | method | hidden | `UDurationPalette::FindRelatedNonDottedKey(UDurationPalette::PaletteButtonKey) const` |
| `0x1003d281c` | 68 | method | hidden | `UDurationPalette::ResetSelectedButton()` |
| `0x1003d2860` | 200 | method | hidden | `UDurationPalette::GetButtonIDFromKey(UDurationPalette::PaletteButtonKey) const` |
| `0x1003d2928` | 132 | method | hidden | `UDurationPalette::GetEDUs()` |
| `0x1003d29ac` | 44 | method | hidden | `UDurationPalette::GetPalette() const` |
| `0x1003d29d8` | 216 | method | hidden | `UDurationPalette::FindRelatedDottedKey(UDurationPalette::PaletteButtonKey) const` |
| `0x1003d2ab0` | 40 | method | hidden | `UDurationPalette::SetPaletteByEDU(int)` |
| `0x1003d2ad8` | 52 | method | hidden | `UDurationPalette::OnWM_COMMAND(long, long)` |
| `0x1003d2b0c` | 412 | method | hidden | `UDurationPalette::OnEditBoxWM_COMMAND(long, long)` |
| `0x1003d2ca8` | 228 | method | hidden | `UDurationPalette::OnDotButtonWM_COMMAND()` |
| `0x1003d2d8c` | 220 | method | hidden | `UDurationPalette::OnPaletteWM_COMMAND(long, long)` |
| `0x1003d2e68` | 240 | method | hidden | `UDurationPalette::GetKeyFromButtonID(short) const` |
| `0x1003d2f58` | 344 | method | hidden | `UDurationPalette::Enable(short)` |
| `0x1003d30b0` | 156 | method | hidden | `UDurationPalette::DisablePaletteButtonFromKey(UDurationPalette::PaletteButtonKey)` |
| `0x1003d314c` | 128 | method | hidden | `UDurationPalette::Disable()` |
| `0x1003d31cc` | 88 | method | hidden | `UDurationPalette::DisableDotButton()` |
| `0x1003d3224` | 248 | method | hidden | `UDurationPalette::ImageFromIndex(short)` |
| `0x1003d331c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1003d3364` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1003d3390` | 108 | constructor | hidden | `FinaleGetSetPickupValueTest::FinaleGetSetPickupValueTest()` |
| `0x1003d33fc` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` |
| `0x1003d3478` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1003d3514` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::__emplace_hint_unique_key_args<UDurationPalette::PaletteButtonKey, std::__1::pair<UDurationPalette::PaletteButtonKey const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*, long>, UDurationPalette::PaletteButtonKey const&, std::__1::pair<UDurationPalette::PaletteButtonKey const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>> const&)` |
| `0x1003d35a4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>>>> std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::__construct_node<std::__1::pair<UDurationPalette::PaletteButtonKey const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>> const&>(std::__1::pair<UDurationPalette::PaletteButtonKey const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>> const&)` |
| `0x1003d3610` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>>>>::~unique_ptr()` |
| `0x1003d365c` | 80 | library | hidden | `std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*)`<br>also `std::__1::__tree<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::allocator<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::destroy(std::__1::__tree_node<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*)` |
| `0x1003d36ac` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, NSImage*>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, NSImage*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, NSImage*>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, NSImage*>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, NSImage*>>>::__emplace_unique_key_args<UDurationPalette::PaletteButtonKey, std::__1::piecewise_construct_t const&, std::__1::tuple<UDurationPalette::PaletteButtonKey const&>, std::__1::tuple<>>(UDurationPalette::PaletteButtonKey const&, std::__1::piecewise_construct_t const&, std::__1::tuple<UDurationPalette::PaletteButtonKey const&>&&, std::__1::tuple<>&&)` |
| `0x1003d377c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<EDLGAPIAccess, std::__1::allocator<EDLGAPIAccess>>::~__shared_ptr_emplace()` |
| `0x1003d3790` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<EDLGAPIAccess, std::__1::allocator<EDLGAPIAccess>>::~__shared_ptr_emplace()` |
| `0x1003d37b4` | 160 | library | hidden | `std::__1::vector<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>&>&)` |
| `0x1003d3854` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>&)` |
| `0x1003d38cc` | 80 | library | hidden | `std::__1::__split_buffer<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>&>::~__split_buffer()` |
| `0x1003d391c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1003d3964` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1003d3990` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003d39a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003d39b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1003d39b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1003d39c0` | 1,756 | static initializer | file-local | `__GLOBAL__sub_I_DURATION.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f198` | 36 | cold clone | file-local | `GetMeasureStartEDU(short) (.cold.1)`<br>part of `0x1003cfd24` |
| `0x100b0f1bc` | 36 | cold clone | file-local | `SetPickup(int) (.cold.1)`<br>part of `0x1003cffe8` |
| `0x100b0f1e0` | 36 | cold clone | file-local | `SetPickup(int) (.cold.2)`<br>part of `0x1003cffe8` |
| `0x100b0f204` | 36 | cold clone | file-local | `SetPickup(int) (.cold.3)`<br>part of `0x1003cffe8` |
| `0x100b0f228` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.1)`<br>part of `0x1003d03e0` |
| `0x100b0f24c` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.2)`<br>part of `0x1003d03e0` |
| `0x100b0f270` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.3)`<br>part of `0x1003d03e0` |
| `0x100b0f294` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.4)`<br>part of `0x1003d03e0` |
| `0x100b0f2b8` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.5)`<br>part of `0x1003d03e0` |
| `0x100b0f2dc` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.6)`<br>part of `0x1003d03e0` |
| `0x100b0f300` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.7)`<br>part of `0x1003d03e0` |
| `0x100b0f324` | 36 | cold clone | file-local | `FinaleGetSetPickupValueTest::run(TestResult&) (.cold.8)`<br>part of `0x1003d03e0` |
| `0x100b0f348` | 36 | cold clone | file-local | `edlg::SetPickupsDialog(EWND) (.cold.1)`<br>part of `0x1003d0c80` |
| `0x100b0f36c` | 36 | cold clone | file-local | `edlg::SetPickupsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1003d0ed0` |
| `0x100b0f390` | 36 | cold clone | file-local | `edlg::SetPickupsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1003d0ed0` |
| `0x100b0f3b4` | 36 | cold clone | file-local | `edlg::SetPickupsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1003d0ed0` |
| `0x100b0f3d8` | 36 | cold clone | file-local | `edlg::SetDurationDialog(EWND, int) (.cold.1)`<br>part of `0x1003d1318` |
| `0x100b0f3fc` | 36 | cold clone | file-local | `UDurationPalette::OnEditBoxWM_COMMAND(long, long) (.cold.1)`<br>part of `0x1003d2b0c` |
