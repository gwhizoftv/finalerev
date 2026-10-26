# PercussionConversion.CPP

[Index](../SOURCE-FILES.md) · range 470 of 635 · previous: [PercussionMIDIMenus.CPP](469-PercussionMIDIMenus.CPP.md) · next: [FinaleLaunchDialog.cpp](471-FinaleLaunchDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007c6b78` |
| End (exclusive) | `0x1007c97c0` |
| Bytes | 11,336 |
| Functions | 66 (67 names) |
| Static initializer | `__GLOBAL__sub_I_PercussionConversion.CPP` at `0x1007c9514`, 684 bytes |
| Types | static initializer 1, destructor 10, method 12, operator 1, namespace function 10, C++ function 1, C function 4, template instantiation 5, library 22 |
| Linkage | hidden 59, file-local 7 |
| Main owners | `ftool` 10, `RestsDocumentFont` 7, `FCNoteTypeConverter` 7, (unqualified) 6, `FinVector<InstMeasRange>` 5 |
| Cold parts at the end of the code | 10 (360 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007c6b78` | 48 | namespace function | hidden | `ftool::IsSimpleTool(ftool::FINTOOLID)` |
| `0x1007c6ba8` | 16 | namespace function | hidden | `ftool::IsSimpleNoteTool(ftool::FINTOOLID)` |
| `0x1007c6bb8` | 16 | namespace function | hidden | `ftool::IsSimpleRestTool(ftool::FINTOOLID)` |
| `0x1007c6bc8` | 56 | namespace function | hidden | `ftool::IsSmartTool(ftool::FINTOOLID)` |
| `0x1007c6c00` | 16 | namespace function | hidden | `ftool::IsSpecialTool(ftool::FINTOOLID)` |
| `0x1007c6c10` | 100 | namespace function | hidden | `ftool::GetToolParent(ftool::FINTOOLID)` |
| `0x1007c6c74` | 108 | namespace function | hidden | `ftool::IsToolAllowedForCurrentVoicing(ftool::FINTOOLID)` |
| `0x1007c6ce0` | 100 | namespace function | hidden | `ftool::UpdateToolSuspendState(FINTOOLMSG, ftool::TOOL_INIT_MODE)` |
| `0x1007c6d44` | 12 | namespace function | hidden | `ftool::ClearInitSuspendState()` |
| `0x1007c6d50` | 20 | namespace function | hidden | `ftool::IsToolSuspended()` |
| `0x1007c6d64` | 252 | method | hidden | `RestsDocumentFont::createRestsDocumentFont(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` |
| `0x1007c6e60` | 4 | method | hidden | `RestsDocumentFont::init()` |
| `0x1007c6e64` | 512 | method | hidden | `RestsDocumentFont::realizeInstalledFont()` |
| `0x1007c7064` | 392 | method | hidden | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const` |
| `0x1007c71ec` | 1,700 | method | hidden | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const` |
| `0x1007c7890` | 4 | destructor | hidden | `RestsDocumentFont::~RestsDocumentFont()` |
| `0x1007c7894` | 20 | destructor | hidden | `RestsDocumentFont::~RestsDocumentFont()` |
| `0x1007c78a8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace()` |
| `0x1007c78bc` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace()` |
| `0x1007c78e0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007c78f0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007c7900` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007c7908` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007c7910` | 52 | destructor | hidden | `FinVector<OldToNewCmper>::~FinVector()` |
| `0x1007c7944` | 52 | destructor | hidden | `FinVector<NewLibInputMIDIMap>::~FinVector()` |
| `0x1007c7978` | 464 | method | hidden | `FCNoteTypeConverter::WarnAboutTypesNotFound(FinVector<unsigned short> const&) const` |
| `0x1007c7b48` | 348 | method | hidden | `FCNoteTypeConverter::UpdateDrumLibNoteTypes(PercussionTransposeInfo&, bool)` |
| `0x1007c7ca4` | 160 | method | hidden | `FCNoteTypeConverter::UpdateNoteTypeForNewMidiMap(PercussionNoteInfo&, FinVector<unsigned short>&, PercussionTransposeInfo&)` |
| `0x1007c7d44` | 216 | method | hidden | `FCNoteTypeConverter::UpdateOutputMIDIMaps()` |
| `0x1007c7e1c` | 192 | method | hidden | `FCNoteTypeConverter::DoConversion(unsigned short, int, int, bool)` |
| `0x1007c7edc` | 996 | method | hidden | `FCNoteTypeConverter::ApplyTransposition(PercussionTransposeInfo const&)` |
| `0x1007c82c0` | 84 | method | hidden | `FCNoteTypeConverter::UpdateLayoutPMMRef()` |
| `0x1007c8314` | 172 | operator | hidden | `FinVector<InstMeasRange>::operator[](int)` |
| `0x1007c83c0` | 336 | template instantiation | hidden | `FinVector<InstMeasRange>::AddItem(InstMeasRange const&)` |
| `0x1007c8510` | 52 | destructor | hidden | `FinVector<InstMeasRange>::~FinVector()` |
| `0x1007c8544` | 444 | C++ function | hidden | `SetMIDINotesToMatchOutputPercMap(short)` |
| `0x1007c8700` | 52 | destructor | hidden | `FinVector<PercussionMIDIMapItem>::~FinVector()` |
| `0x1007c8734` | 52 | destructor | hidden | `FinVector<PercussionMIDIMapItem>::~FinVector()` |
| `0x1007c8768` | 12 | template instantiation | hidden | `FinVector<PercussionMIDIMapItem>::SetSize(int)` |
| `0x1007c8774` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007c87bc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007c87e8` | 124 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::resize(unsigned long)` |
| `0x1007c8864` | 300 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__append(unsigned long)` |
| `0x1007c8990` | 92 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__construct_at_end(unsigned long)` |
| `0x1007c89ec` | 172 | library | hidden | `std::__1::vector<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::__swap_out_circular_buffer(std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>&)` |
| `0x1007c8a98` | 120 | library | hidden | `std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<NewLibInputMIDIMap>&)`<br>also `std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<OldToNewCmper>&)` |
| `0x1007c8b10` | 124 | library | hidden | `std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>::~__split_buffer()` |
| `0x1007c8b8c` | 172 | library | hidden | `std::__1::vector<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::__swap_out_circular_buffer(std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>&)` |
| `0x1007c8c38` | 108 | library | hidden | `std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>::~__split_buffer()` |
| `0x1007c8ca4` | 52 | destructor | hidden | `FinVector<OldToNewCmper>::~FinVector()` |
| `0x1007c8cd8` | 12 | template instantiation | hidden | `FinVector<OldToNewCmper>::SetSize(int)` |
| `0x1007c8ce4` | 164 | library | hidden | `std::__1::vector<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::resize(unsigned long)` |
| `0x1007c8d88` | 328 | library | hidden | `std::__1::vector<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::__append(unsigned long)` |
| `0x1007c8ed0` | 128 | library | hidden | `std::__1::__vector_base<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::~__vector_base()` |
| `0x1007c8f50` | 52 | destructor | hidden | `FinVector<NewLibInputMIDIMap>::~FinVector()` |
| `0x1007c8f84` | 12 | template instantiation | hidden | `FinVector<NewLibInputMIDIMap>::SetSize(int)` |
| `0x1007c8f90` | 156 | library | hidden | `std::__1::vector<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::resize(unsigned long)` |
| `0x1007c902c` | 328 | library | hidden | `std::__1::vector<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::__append(unsigned long)` |
| `0x1007c9174` | 120 | library | hidden | `std::__1::__vector_base<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::~__vector_base()` |
| `0x1007c91ec` | 52 | destructor | hidden | `FinVector<InstMeasRange>::~FinVector()` |
| `0x1007c9220` | 12 | template instantiation | hidden | `FinVector<InstMeasRange>::SetSize(int)` |
| `0x1007c922c` | 140 | library | hidden | `std::__1::vector<InstMeasRange, std::__1::allocator<InstMeasRange>>::resize(unsigned long)` |
| `0x1007c92b8` | 320 | library | hidden | `std::__1::vector<InstMeasRange, std::__1::allocator<InstMeasRange>>::__append(unsigned long)` |
| `0x1007c93f8` | 164 | library | hidden | `std::__1::vector<InstMeasRange, std::__1::allocator<InstMeasRange>>::__swap_out_circular_buffer(std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>&)` |
| `0x1007c949c` | 120 | library | hidden | `std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<InstMeasRange>&)` |
| `0x1007c9514` | 684 | static initializer | file-local | `__GLOBAL__sub_I_PercussionConversion.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19198` | 36 | cold clone | file-local | `RestsDocumentFont::realizeInstalledFont() (.cold.1)`<br>part of `0x1007c6e64` |
| `0x100b191bc` | 36 | cold clone | file-local | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const (.cold.1)`<br>part of `0x1007c7064` |
| `0x100b191e0` | 36 | cold clone | file-local | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const (.cold.2)`<br>part of `0x1007c7064` |
| `0x100b19204` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.1)`<br>part of `0x1007c71ec` |
| `0x100b19228` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.2)`<br>part of `0x1007c71ec` |
| `0x100b1924c` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.3)`<br>part of `0x1007c71ec` |
| `0x100b19270` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.4)`<br>part of `0x1007c71ec` |
| `0x100b19294` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.5)`<br>part of `0x1007c71ec` |
| `0x100b192b8` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.6)`<br>part of `0x1007c71ec` |
| `0x100b192dc` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.7)`<br>part of `0x1007c71ec` |
