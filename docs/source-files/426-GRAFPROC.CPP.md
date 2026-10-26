# GRAFPROC.CPP

[Index](../SOURCE-FILES.md) · range 426 of 635 · previous: [VSTAUSetupDlg.cpp](425-VSTAUSetupDlg.cpp.md) · next: [FDLGUTIL.CPP](427-FDLGUTIL.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100714a10` |
| End (exclusive) | `0x10071b42c` |
| Bytes | 27,164 |
| Functions | 67 (69 names) |
| Static initializer | `__GLOBAL__sub_I_GRAFPROC.CPP` at `0x10071b3e4`, 72 bytes |
| Types | static initializer 1, constructor 5, destructor 3, method 17, namespace function 14, C++ function 3, C function 4, template instantiation 11, library 9 |
| Linkage | hidden 49, file-local 18 |
| Main owners | `ftool::lyric_tool` 14, `PERFDATA` 10, (unqualified) 8, `XMLWriteTemplate<SoundmapPriorityWriter>` 8, `XMLParseTemplate<SoundmapPriorityParser>` 6 |
| Cold parts at the end of the code | 12 (460 bytes) |
| Data placed here | 4 objects: file-local static 4 |
| Data bytes | 0 exact, plus at most 60 more |
| Exception tables | 23 (1,480 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100714a10` | 2,944 | method | hidden | `LTGRAF::FlipTie(short, short, short, EKeySig const&, short, short)` |
| `0x100715590` | 880 | C++ function | file-local | `flip_tie(TENTRY*, TENTRY*, short, EKeySig const&, short, short)` |
| `0x100715900` | 224 | method | hidden | `TENTRY::DeleteNote(short, EKeySig const&)` |
| `0x1007159e0` | 392 | method | hidden | `TENTRY::UnfloatFloatingRest(short, short, short, EKeySig const&, StaffSpec const*, short, bool)` |
| `0x100715b68` | 192 | C++ function | file-local | `GetControllerEntry(int, HENTRY*)` |
| `0x100715c28` | 140 | C++ function | file-local | `GetControlledEntry(HENTRY const*, HENTRY*)` |
| `0x100715cb4` | 1,544 | method | hidden | `edraw::StaffSystemInfo::DrawTimeSigStack(short, int, int, bool, bool, bool*, bool, bool, MSPEC const&, MSPEC const&)` |
| `0x1007162bc` | 1,368 | namespace function | hidden | `ftool::lyric_tool::LY_ContextMenu(DeprecatedSelectionHandle&, EWND, EHPOINT const&, bool)` |
| `0x100716814` | 80 | namespace function | file-local | `ftool::lyric_tool::LyricSel_CountLyricHandles(bool)` |
| `0x100716864` | 168 | namespace function | file-local | `ftool::lyric_tool::DoAlignJustifySettingsMatch(DeprecatedSelectionHandle const&, bool, bool, LY_JUSTIFY, LY_ALIGN, bool*)` |
| `0x10071690c` | 208 | namespace function | file-local | `ftool::lyric_tool::GetLyricsLinkState()` |
| `0x1007169dc` | 212 | namespace function | hidden | `ftool::lyric_tool::DisplayLyricContextMenu(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&, ftool::lyric_tool::LyricMode&)` |
| `0x100716ab0` | 172 | namespace function | hidden | `ftool::lyric_tool::DoLyricContextMenu(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&, ftool::lyric_tool::LyricMode&)` |
| `0x100716b5c` | 936 | namespace function | hidden | `ftool::lyric_tool::ApplyLyricContextMenuCommand(int, DeprecatedSelectionHandle const&)` |
| `0x100716f04` | 172 | namespace function | file-local | `ftool::lyric_tool::LYAdjust_DoAlignment(DeprecatedSelectionHandle const&, LY_ALIGN)` |
| `0x100716fb0` | 172 | namespace function | file-local | `ftool::lyric_tool::LYAdjust_DoJustification(DeprecatedSelectionHandle const&, LY_JUSTIFY)` |
| `0x10071705c` | 236 | namespace function | file-local | `ftool::lyric_tool::LinkLyric(int)` |
| `0x100717148` | 2,912 | namespace function | hidden | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&)` |
| `0x100717ca8` | 1,244 | namespace function | hidden | `ftool::lyric_tool::EnableLyricTextMenuItems(EMENU)` |
| `0x100718184` | 2,812 | namespace function | hidden | `ftool::lyric_tool::EnableLyricMenuItems(EMENU)` |
| `0x100718c80` | 300 | namespace function | hidden | `ftool::lyric_tool::LyricMenuGetState(int, MenuState&)` |
| `0x100718dac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100718dbc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100718dcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100718dd4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100718ddc` | 116 | constructor | hidden | `XMLParseTemplate<SoundmapPriorityParser>::XMLParseTemplate()` |
| `0x100718e50` | 44 | destructor | hidden | `XMLParseTemplate<SoundmapPriorityParser>::~XMLParseTemplate()` |
| `0x100718e7c` | 48 | constructor | hidden | `SoundmapPriorityParser::SoundmapPriorityParser(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>&)` |
| `0x100718eac` | 76 | destructor | hidden | `SoundmapPriorityParser::~SoundmapPriorityParser()` |
| `0x100718ef8` | 4 | destructor | hidden | `SoundmapPriorityParser::~SoundmapPriorityParser()` |
| `0x100718efc` | 520 | method | hidden | `SoundmapPriorityParser::StartElement(char const*, char const**)` |
| `0x100719104` | 176 | method | hidden | `SoundmapPriorityParser::EndElement(char const*)` |
| `0x1007191b4` | 104 | constructor | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::XMLWriteTemplate()` |
| `0x10071921c` | 36 | constructor | hidden | `SoundmapPriorityWriter::SoundmapPriorityWriter(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>> const&)` |
| `0x100719240` | 776 | method | hidden | `SoundmapPriorityWriter::StartDocument()` |
| `0x100719548` | 784 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::StartElementBlock(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x100719858` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007198f4` | 288 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::MakeAttributeString(char const*, int)` |
| `0x100719a14` | 456 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::AddToAttributeString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100719bdc` | 720 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::WriteStringElement(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` |
| `0x100719eac` | 676 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::EndElementBlock()` |
| `0x10071a150` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10071a198` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10071a1c4` | 40 | template instantiation | hidden | `XMLParseTemplate<SoundmapPriorityParser>::staticStartElementHandler_(void*, char const*, char const**)` |
| `0x10071a1ec` | 40 | template instantiation | hidden | `XMLParseTemplate<SoundmapPriorityParser>::staticEndElementHandler_(void*, char const*)` |
| `0x10071a214` | 36 | template instantiation | hidden | `XMLParseTemplate<SoundmapPriorityParser>::staticCharacterHandler_(void*, char const*, int)` |
| `0x10071a238` | 4 | template instantiation | hidden | `XMLParseTemplate<SoundmapPriorityParser>::staticDefaultHandler_(void*, char const*, int)` |
| `0x10071a23c` | 232 | library | file-local | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream()` |
| `0x10071a324` | 184 | library | hidden | `std::__1::deque<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::push_back(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&&)` |
| `0x10071a3dc` | 808 | library | hidden | `std::__1::deque<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__add_back_capacity()` |
| `0x10071a704` | 292 | library | hidden | `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>&>::push_back(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*&&)`<br>also `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>>::push_back(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*&&)` |
| `0x10071a828` | 296 | library | hidden | `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>&>::push_front(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* const&)`<br>also `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>>::push_front(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*&&)` |
| `0x10071a950` | 312 | template instantiation | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> XMLWriteTemplate<SoundmapPriorityWriter>::to_String<int>(int const&)` |
| `0x10071aa88` | 100 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::MakeAttributeString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10071aaec` | 176 | library | hidden | `std::__1::deque<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::pop_back()` |
| `0x10071ab9c` | 1,712 | method | hidden | `eplay::FinalePlayback::grafileproc(TENTRY const*, short, eplay::PLAYDELTA const*, short, short, short, short, int, eplay::PLAYRESTART&, eplay::PLAYMODE, int, int, unsigned short, EKeySig const&, MeasRange const&)` |
| `0x10071b24c` | 16 | method | hidden | `PERFDATA::LoadPerfData(int, short)` |
| `0x10071b25c` | 56 | constructor | hidden | `PERFDATA::PERFDATA(int, short)` |
| `0x10071b294` | 16 | method | hidden | `PERFDATA::LoadPerfDataIncident(int, short)` |
| `0x10071b2a4` | 60 | method | hidden | `PERFDATA::SavePerfData(int, short) const` |
| `0x10071b2e0` | 20 | method | hidden | `PERFDATA::DeletePerfData(int)` |
| `0x10071b2f4` | 16 | method | hidden | `PERFDATA::DeletePerfData(int, short)` |
| `0x10071b304` | 16 | method | hidden | `PERFDATA::ExistPerfData(int)` |
| `0x10071b314` | 16 | method | hidden | `PERFDATA::ExistPerfDataIncident(int, short)` |
| `0x10071b324` | 80 | method | hidden | `PERFDATA::Sweep(int, short&)` |
| `0x10071b374` | 112 | method | hidden | `PERFDATA::SweepAll(int&, short&)` |
| `0x10071b3e4` | 72 | static initializer | file-local | `__GLOBAL__sub_I_GRAFPROC.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b17c74` | 64 | cold clone | file-local | `LTGRAF::FlipTie(short, short, short, EKeySig const&, short, short) (.cold.1)`<br>part of `0x100714a10` |
| `0x100b17cb4` | 36 | cold clone | file-local | `ftool::lyric_tool::LY_ContextMenu(DeprecatedSelectionHandle&, EWND, EHPOINT const&, bool) (.cold.1)`<br>part of `0x1007162bc` |
| `0x100b17cd8` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x100717148` |
| `0x100b17cfc` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x100717148` |
| `0x100b17d20` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.3)`<br>part of `0x100717148` |
| `0x100b17d44` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.4)`<br>part of `0x100717148` |
| `0x100b17d68` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.5)`<br>part of `0x100717148` |
| `0x100b17d8c` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.6)`<br>part of `0x100717148` |
| `0x100b17db0` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.7)`<br>part of `0x100717148` |
| `0x100b17dd4` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.8)`<br>part of `0x100717148` |
| `0x100b17df8` | 36 | cold clone | file-local | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&) (.cold.9)`<br>part of `0x100717148` |
| `0x100b17e1c` | 36 | cold clone | file-local | `ftool::lyric_tool::EnableLyricMenuItems(EMENU) (.cold.1)`<br>part of `0x100718184` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ec0c` | ≤ 17 | `__TEXT,__const` | file-local static | file-local | `kSoundmapPriorityElement` | used only by code in this file | 3 functions (`SoundmapPriorityParser::StartElement`, `SoundmapPriorityParser::EndElement`, …) |  |
| `0x10286ec1d` | ≤ 9 | `__TEXT,__const` | file-local static | file-local | `kSoundmapPluginIDAttribute` | used only by code in this file | 2 functions (`SoundmapPriorityParser::StartElement`, `SoundmapPriorityWriter::StartDocument`) |  |
| `0x10286ec26` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kSoundmapLibraryIDAttribute` | used only by code in this file | 2 functions (`SoundmapPriorityParser::StartElement`, `SoundmapPriorityWriter::StartDocument`) |  |
| `0x102b8c3f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAFPROC.CPP`) | zero-filled |
