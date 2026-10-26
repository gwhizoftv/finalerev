# ChordOptions.cpp

[Index](../SOURCE-FILES.md) · range 117 of 635 · previous: [FilePath.cpp](116-FilePath.cpp.md) · next: [GState.cpp](118-GState.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001fb818` |
| End (exclusive) | `0x1002009e4` |
| Bytes | 20,940 |
| Functions | 117 (117 names) |
| Static initializer | `__GLOBAL__sub_I_ChordOptions.cpp` at `0x100200494`, 1,360 bytes |
| Types | static initializer 1, constructor 3, method 37, operator 1, C function 4, Objective-C method 49, template instantiation 2, library 20 |
| Linkage | hidden 54, file-local 63 |
| Main owners | `ChordOptions` 35, `FCInstrumentBrowserController` 33, `FCInstrumentBrowserNode` 15, `std::__1` 5, (unqualified) 5 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Data placed here | 44 objects: file-local static 21, function-local static 12, qualified variable 3, static member 8 |
| Data bytes | 0 exact, plus at most 950 more |
| Exception tables | 25 (740 bytes) |
| Objective-C metadata | `FCInstrumentBrowserController` 13, `FCInstrumentBrowserNode` 9, `FCInstrumentBrowserView` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001fb818` | 96 | Objective-C method | file-local | `-[FCInstrumentBrowserNode init]` |
| `0x1001fb878` | 380 | Objective-C method | file-local | `+[FCInstrumentBrowserNode nodeWithFilter:filteredByInstrument:allowUnknown:addToArray:]` |
| `0x1001fb9f4` | 604 | Objective-C method | file-local | `+[FCInstrumentBrowserNode nodeWithFamily:filteredByInstrument:allowUnknown:]` |
| `0x1001fbc50` | 152 | Objective-C method | file-local | `+[FCInstrumentBrowserNode nodeWithInstrument:]` |
| `0x1001fbce8` | 100 | Objective-C method | file-local | `-[FCInstrumentBrowserNode dealloc]` |
| `0x1001fbd4c` | 16 | Objective-C method | file-local | `-[FCInstrumentBrowserNode isFamily]` |
| `0x1001fbd5c` | 32 | Objective-C method | file-local | `-[FCInstrumentBrowserNode isFilter]` |
| `0x1001fbd7c` | 16 | Objective-C method | file-local | `-[FCInstrumentBrowserNode getDisplayName]` |
| `0x1001fbd8c` | 128 | Objective-C method | file-local | `-[FCInstrumentBrowserNode setDisplayName:]` |
| `0x1001fbe0c` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserNode family]` |
| `0x1001fbe14` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserNode instrument]` |
| `0x1001fbe1c` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserNode children]` |
| `0x1001fbe28` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserNode setChildren:]` |
| `0x1001fbe30` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserNode allowUnknown]` |
| `0x1001fbe3c` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserNode setAllowUnknown:]` |
| `0x1001fbe44` | 160 | Objective-C method | file-local | `-[FCInstrumentBrowserView keyDown:]` |
| `0x1001fbee4` | 84 | Objective-C method | file-local | `-[FCInstrumentBrowserController init]` |
| `0x1001fbf38` | 52 | Objective-C method | file-local | `-[FCInstrumentBrowserController initWithCoder:]` |
| `0x1001fbf6c` | 140 | Objective-C method | file-local | `-[FCInstrumentBrowserController dealloc]` |
| `0x1001fbff8` | 64 | Objective-C method | file-local | `-[FCInstrumentBrowserController awakeFromNib]` |
| `0x1001fc038` | 504 | Objective-C method | file-local | `-[FCInstrumentBrowserController nodeClicked:]` |
| `0x1001fc230` | 16 | Objective-C method | file-local | `-[FCInstrumentBrowserController reloadData]` |
| `0x1001fc240` | 548 | Objective-C method | file-local | `-[FCInstrumentBrowserController filterByInstrument:]` |
| `0x1001fc464` | 172 | Objective-C method | file-local | `-[FCInstrumentBrowserController _parentNodeForColumn:inBrowser:]` |
| `0x1001fc510` | 284 | Objective-C method | file-local | `-[FCInstrumentBrowserController _selectMostRecentFamily]` |
| `0x1001fc62c` | 332 | Objective-C method | file-local | `-[FCInstrumentBrowserController _saveMostRecentFamily]` |
| `0x1001fc778` | 68 | Objective-C method | file-local | `-[FCInstrumentBrowserController browser:numberOfChildrenOfItem:]` |
| `0x1001fc7bc` | 84 | Objective-C method | file-local | `-[FCInstrumentBrowserController browser:child:ofItem:]` |
| `0x1001fc810` | 76 | Objective-C method | file-local | `-[FCInstrumentBrowserController browser:isLeafItem:]` |
| `0x1001fc85c` | 16 | Objective-C method | file-local | `-[FCInstrumentBrowserController browser:objectValueForItem:]` |
| `0x1001fc86c` | 280 | Objective-C method | file-local | `-[FCInstrumentBrowserController selectInstrument:inFamily:]` |
| `0x1001fc984` | 592 | Objective-C method | file-local | `-[FCInstrumentBrowserController _findInstrumentToSelect:inFamily:usingFilterIndex:]` |
| `0x1001fcbd4` | 188 | Objective-C method | file-local | `-[FCInstrumentBrowserController selectedInstrument]` |
| `0x1001fcc90` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController delegate]` |
| `0x1001fcc98` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setDelegate:]` |
| `0x1001fcca0` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController browser]` |
| `0x1001fcca8` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setBrowser:]` |
| `0x1001fccb0` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserController root]` |
| `0x1001fccbc` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setRoot:]` |
| `0x1001fccc4` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserController isNodeSelected]` |
| `0x1001fccd0` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setIsNodeSelected:]` |
| `0x1001fccd8` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserController recentIndexPath]` |
| `0x1001fcce4` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setRecentIndexPath:]` |
| `0x1001fccec` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserController allowUnknown]` |
| `0x1001fccf8` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setAllowUnknown:]` |
| `0x1001fcd00` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController clickedControlCell]` |
| `0x1001fcd08` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setClickedControlCell:]` |
| `0x1001fcd10` | 12 | Objective-C method | file-local | `-[FCInstrumentBrowserController popover]` |
| `0x1001fcd1c` | 8 | Objective-C method | file-local | `-[FCInstrumentBrowserController setPopover:]` |
| `0x1001fcd24` | 144 | library | hidden | `std::__1::vector<FCInstrumentFilter*, std::__1::allocator<FCInstrumentFilter*>>::vector(std::__1::vector<FCInstrumentFilter*, std::__1::allocator<FCInstrumentFilter*>> const&)` |
| `0x1001fcdb4` | 732 | constructor | hidden | `ChordOptionsTags::ChordOptionsTags()` |
| `0x1001fd090` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001fd12c` | 80 | method | hidden | `ChordOptionsTags::GetInstance()` |
| `0x1001fd17c` | 156 | method | hidden | `ChordAlignmentMarkup::CreateMarkupMap()` |
| `0x1001fd218` | 40 | library | file-local | `std::__1::map<FinString, ChordAlign, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordAlign>>>::~map()` |
| `0x1001fd240` | 328 | template instantiation | hidden | `ChordAlign const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ChordAlign, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordAlign>>>, ChordAlign, FinString>(std::__1::map<FinString, ChordAlign, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordAlign>>> const&, ChordAlign const&, FinString const&)` |
| `0x1001fd388` | 56 | method | hidden | `ChordAlignmentMarkup::GetMarkupTextFromChordAlignment(ChordAlign, bool)` |
| `0x1001fd3c0` | 420 | method | hidden | `ChordStyleMarkup::CreateMarkupMap()` |
| `0x1001fd564` | 40 | library | file-local | `std::__1::map<FinString, CHORD_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CHORD_STYLE>>>::~map()` |
| `0x1001fd58c` | 328 | template instantiation | hidden | `CHORD_STYLE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, CHORD_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CHORD_STYLE>>>, CHORD_STYLE, FinString>(std::__1::map<FinString, CHORD_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CHORD_STYLE>>> const&, CHORD_STYLE const&, FinString const&)` |
| `0x1001fd6d4` | 152 | method | hidden | `ChordStyleMarkup::GetMarkupTextFromChordStyle(CHORD_STYLE, bool)` |
| `0x1001fd76c` | 400 | constructor | hidden | `ChordOptions::ChordOptions(ChordOptions const&)` |
| `0x1001fd8fc` | 120 | method | hidden | `ChordOptions::SetFretPercent(double)` |
| `0x1001fd974` | 24 | method | hidden | `ChordOptions::GetFretPercent() const` |
| `0x1001fd98c` | 120 | method | hidden | `ChordOptions::SetChordPercent(double)` |
| `0x1001fda04` | 40 | method | hidden | `ChordOptions::GetChordPercent() const` |
| `0x1001fda2c` | 4 | constructor | hidden | `ChordOptions::ChordOptions(ChordOptions const&)` |
| `0x1001fda30` | 388 | operator | hidden | `ChordOptions::operator=(ChordOptions const&)` |
| `0x1001fdbb4` | 68 | method | hidden | `ChordOptions::GetChordOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1001fdbf8` | 164 | method | hidden | `ChordOptions::SetFretPercent(ChordOptions&, MarkupElement const&)` |
| `0x1001fdc9c` | 164 | method | hidden | `ChordOptions::SetChordPercent(ChordOptions&, MarkupElement const&)` |
| `0x1001fdd40` | 44 | method | hidden | `ChordOptions::SetChordSharpLift(ChordOptions&, MarkupElement const&)` |
| `0x1001fdd6c` | 44 | method | hidden | `ChordOptions::SetChordFlatLift(ChordOptions&, MarkupElement const&)` |
| `0x1001fdd98` | 44 | method | hidden | `ChordOptions::SetChordNaturalLift(ChordOptions&, MarkupElement const&)` |
| `0x1001fddc4` | 44 | method | hidden | `ChordOptions::SetFretStyleID(ChordOptions&, MarkupElement const&)` |
| `0x1001fddf0` | 44 | method | hidden | `ChordOptions::SetFretInstID(ChordOptions&, MarkupElement const&)` |
| `0x1001fde1c` | 112 | method | hidden | `ChordOptions::SetChordAlignment(ChordOptions&, MarkupElement const&)` |
| `0x1001fde8c` | 112 | method | hidden | `ChordOptions::SetChordStyle(ChordOptions&, MarkupElement const&)` |
| `0x1001fdefc` | 12 | method | hidden | `ChordOptions::SetShowFretboards(ChordOptions&, MarkupElement const&)` |
| `0x1001fdf08` | 12 | method | hidden | `ChordOptions::SetUseFretFont(ChordOptions&, MarkupElement const&)` |
| `0x1001fdf14` | 12 | method | hidden | `ChordOptions::SetMultiFretItemsPerStr(ChordOptions&, MarkupElement const&)` |
| `0x1001fdf20` | 12 | method | hidden | `ChordOptions::SetItalicizeCapoChords(ChordOptions&, MarkupElement const&)` |
| `0x1001fdf2c` | 12 | method | hidden | `ChordOptions::SetUseSimpleChordSpelling(ChordOptions&, MarkupElement const&)` |
| `0x1001fdf38` | 12 | method | hidden | `ChordOptions::SetChordPlayback(ChordOptions&, MarkupElement const&)` |
| `0x1001fdf44` | 740 | method | hidden | `ChordOptions::CreateMarkupMap()` |
| `0x1001fe228` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ChordOptions&, MarkupElement const&)>>>::~map()` |
| `0x1001fe250` | 556 | method | hidden | `ChordOptions::CreateChordOptions(MarkupElement const&, void*)` |
| `0x1001fe47c` | 72 | method | hidden | `ChordOptions::Load()` |
| `0x1001fe4c4` | 208 | method | hidden | `ChordOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1001fe594` | 580 | method | hidden | `ChordOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1001fe7d8` | 128 | method | hidden | `ChordOptions::Reset()` |
| `0x1001fe858` | 80 | method | hidden | `ChordOptions::Save() const` |
| `0x1001fe8a8` | 548 | method | hidden | `ChordOptions::InitializeLibIOList() const` |
| `0x1001feacc` | 140 | method | hidden | `ChordOptions::ReadLibRecord(LIBFILE&)` |
| `0x1001feb58` | 140 | method | hidden | `ChordOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1001febe4` | 632 | method | hidden | `ChordOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1001fee5c` | 936 | method | hidden | `ChordOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1001ff204` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1001ff238` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ChordAlign>, std::__1::__tree_node<std::__1::__value_type<FinString, ChordAlign>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, ChordAlign>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordAlign>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordAlign>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1001ff2dc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, ChordAlign>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordAlign>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordAlign>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1001ff658` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ChordAlign>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ChordAlign>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, ChordAlign>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordAlign>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordAlign>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1001ff6c4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ChordAlign>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ChordAlign>, void*>>>>::~unique_ptr()` |
| `0x1001ff708` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ChordAlign>, std::__1::__tree_node<std::__1::__value_type<FinString, ChordAlign>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, ChordAlign>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordAlign>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordAlign>>>::find<FinString>(FinString const&) const` |
| `0x1001ffa60` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1001ffae0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, CHORD_STYLE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CHORD_STYLE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1001ffb84` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CHORD_STYLE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1001fff00` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CHORD_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CHORD_STYLE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CHORD_STYLE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1001fff6c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CHORD_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CHORD_STYLE>, void*>>>>::~unique_ptr()` |
| `0x1001fffb0` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, CHORD_STYLE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CHORD_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CHORD_STYLE>>>::find<FinString>(FinString const&) const` |
| `0x100200308` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1002003ac` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100200418` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100200464` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100200474` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100200484` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10020048c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100200494` | 1,360 | static initializer | file-local | `__GLOBAL__sub_I_ChordOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0aad4` | 36 | cold clone | file-local | `ChordOptions::CreateChordOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1001fe250` |
| `0x100b0aaf8` | 36 | cold clone | file-local | `ChordOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1001fe4c4` |
| `0x100b0ab1c` | 36 | cold clone | file-local | `ChordOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1001fe4c4` |
| `0x100b0ab40` | 36 | cold clone | file-local | `ChordOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1001febe4` |
| `0x100b0ab64` | 36 | cold clone | file-local | `ChordOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.2)`<br>part of `0x1001febe4` |
| `0x100b0ab88` | 36 | cold clone | file-local | `ChordOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1001fee5c` |
| `0x100b0abac` | 36 | cold clone | file-local | `ChordOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1001fee5c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b132` | ≤ 2 | `__TEXT,__const` | static member | hidden | `ChordOptions::s_kDefaultRootAdd` | most functions of `ChordOptions` are here | 2 functions (`ChordAssign::chordcalc`, `ChordAssign::GetFingerboardID`): read 2 at +0x0 |  |
| `0x10285b134` | ≤ 8 | `__TEXT,__const` | static member | hidden | `ChordOptions::s_kDefaultAltBassAdd` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 159) | 1 function (`ChordAssign::chordcalc`): read 2 at +0x0 |  |
| `0x10285b13c` | ≤ 4 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`ChordAlignmentMarkup::CreateMarkupMap`, `ChordStyleMarkup::CreateMarkupMap`, …) |  |
| `0x1029e79e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e79f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7b38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordAlignmentLeft` | used only by code in this file | 3 functions (`ChordAlignmentMarkup::CreateMarkupMap`, `ChordAlignmentMarkup::GetMarkupTextFromChordAlignment`, …) | zero-filled |
| `0x1029e7b58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordAlignmentCenter` | used only by code in this file | 3 functions (`ChordAlignmentMarkup::CreateMarkupMap`, `ChordAlignmentMarkup::GetMarkupTextFromChordAlignment`, …) | zero-filled |
| `0x1029e7b78` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleNormal` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7b98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleRoman` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7bb8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleNashvilleA` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7bd8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleGerman` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7bf8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleSolfeggio` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7c18` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleEuropean` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7c38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleScandinavian` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7c58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChordStyleNashvilleB` | used only by code in this file | 3 functions (`ChordStyleMarkup::CreateMarkupMap`, `ChordStyleMarkup::GetMarkupTextFromChordStyle`, …) | zero-filled |
| `0x1029e7c78` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundFretPercent` | used only by code in this file | 2 functions (`ChordOptions::SetFretPercent`, `ChordOptions::CreateChordOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e7c79` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundChordPercent` | used only by code in this file | 2 functions (`ChordOptions::SetChordPercent`, `ChordOptions::CreateChordOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbd998` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ChordOptionsTags::instance` | used by code in this file only | 1 function (`ChordOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbd9a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordAlignmentMarkup::m_markupMap` | used by code in this file only | 2 functions (`ChordOptions::SetChordAlignment`, `__GLOBAL__sub_I_ChordOptions.cpp`) | zero-filled |
| `0x102bbd9b8` | ≤ 48 | `__DATA,__common` | static member | hidden | `ChordAlignmentMarkup::m_markupEnumReader` | most functions of `ChordAlignmentMarkup` are here | 3 functions (`ChordOptions::SetChordAlignment`, `__GLOBAL__sub_I_ChordOptions.cpp`, …) | zero-filled |
| `0x102bbd9e8` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordStyleMarkup::m_markupMap` | used by code in this file only | 2 functions (`ChordOptions::SetChordStyle`, `__GLOBAL__sub_I_ChordOptions.cpp`) | zero-filled |
| `0x102bbda00` | ≤ 48 | `__DATA,__common` | static member | hidden | `ChordStyleMarkup::m_markupEnumReader` | most functions of `ChordStyleMarkup` are here | 3 functions (`ChordOptions::SetChordStyle`, `__GLOBAL__sub_I_ChordOptions.cpp`, …) | zero-filled |
| `0x102bbda30` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ChordOptions::markupReader` | most functions of `ChordOptions` are here | 3 functions (`ChordOptions::CreateChordOptions`, `__GLOBAL__sub_I_ChordOptions.cpp`, …) | zero-filled |
| `0x102bbda78` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordOptions::m_markupMap` | used by code in this file only | 2 functions (`ChordOptions::GetChordOptionsSetterFromTag`, `__GLOBAL__sub_I_ChordOptions.cpp`) | zero-filled |
| `0x102bbda90` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordOptions::s_libIOItems` | used by code in this file only | 4 functions (`ChordOptions::InitializeLibIOList`, `ChordOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
