# PercussionConversion.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 470 of 635 · previous: [PercussionMIDIMenus.CPP](469-PercussionMIDIMenus.CPP.md) · next: [FinaleLaunchDialog.cpp](471-FinaleLaunchDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007c6b78` |
| End (exclusive) | `0x1007c97c0` |
| Bytes | 11,336 |
| Functions | 66 (67 names) |
| Static initializer | `__GLOBAL__sub_I_PercussionConversion.CPP` at `0x1007c9514`, 684 bytes |
| Types | static initializer 1, destructor 10, method 12, operator 1, namespace function 10, C++ function 1, C function 4, template instantiation 5, library 22 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 76 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 59, file-local 7 |
| Main owners | `ftool` 10, `RestsDocumentFont` 7, `FCNoteTypeConverter` 7, (unqualified) 6, `FinVector<InstMeasRange>` 5 |
| Cold parts at the end of the code | 10 (360 bytes) |
| Signatures | parameter types for 62, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 49 objects: file-local static 24, function-local static 1, guard variable 1, qualified variable 2, typeinfo 7, typeinfo name 7, vtable 7 |
| Data bytes | 688 exact, plus at most 464 more |
| Exception tables | 16 (708 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c6b78` | 48 | namespace function | hidden | `ftool::IsSimpleTool(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6ba8` | 16 | namespace function | hidden | `ftool::IsSimpleNoteTool(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6bb8` | 16 | namespace function | hidden | `ftool::IsSimpleRestTool(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6bc8` | 56 | namespace function | hidden | `ftool::IsSmartTool(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6c00` | 16 | namespace function | hidden | `ftool::IsSpecialTool(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6c10` | 100 | namespace function | hidden | `ftool::GetToolParent(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6c74` | 108 | namespace function | hidden | `ftool::IsToolAllowedForCurrentVoicing(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6ce0` | 100 | namespace function | hidden | `ftool::UpdateToolSuspendState(FINTOOLMSG, ftool::TOOL_INIT_MODE)` | — | 1. `FINTOOLMSG`<br>2. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6d44` | 12 | namespace function | hidden | `ftool::ClearInitSuspendState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6d50` | 20 | namespace function | hidden | `ftool::IsToolSuspended()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6d64` | 252 | method | hidden | `RestsDocumentFont::createRestsDocumentFont(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | — | 1. `EFontIndex`<br>2. `std::__1::weak_ptr<DocumentFontContext> const&`<br>3. `std::__1::shared_ptr<RealizedInstalledFontManager> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6e60` | 4 | method | hidden | `RestsDocumentFont::init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6e64` | 512 | method | hidden | `RestsDocumentFont::realizeInstalledFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7064` | 392 | method | hidden | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const` | — | 1. `SymbolID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c71ec` | 1,700 | method | hidden | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const` | — | 1. `SymbolID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7890` | 4 | destructor | hidden | `RestsDocumentFont::~RestsDocumentFont()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7894` | 20 | destructor | hidden | `RestsDocumentFont::~RestsDocumentFont()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c78a8` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c78bc` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c78e0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c78f0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7900` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7908` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7910` | 52 | destructor | hidden | `FinVector<OldToNewCmper>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7944` | 52 | destructor | hidden | `FinVector<NewLibInputMIDIMap>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7978` | 464 | method | hidden | `FCNoteTypeConverter::WarnAboutTypesNotFound(FinVector<unsigned short> const&) const` | — | 1. `FinVector<unsigned short> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7b48` | 348 | method | hidden | `FCNoteTypeConverter::UpdateDrumLibNoteTypes(PercussionTransposeInfo&, bool)` | — | 1. `PercussionTransposeInfo&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7ca4` | 160 | method | hidden | `FCNoteTypeConverter::UpdateNoteTypeForNewMidiMap(PercussionNoteInfo&, FinVector<unsigned short>&, PercussionTransposeInfo&)` | — | 1. `PercussionNoteInfo&`<br>2. `FinVector<unsigned short>&`<br>3. `PercussionTransposeInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7d44` | 216 | method | hidden | `FCNoteTypeConverter::UpdateOutputMIDIMaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7e1c` | 192 | method | hidden | `FCNoteTypeConverter::DoConversion(unsigned short, int, int, bool)` | — | 1. `unsigned short`<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7edc` | 996 | method | hidden | `FCNoteTypeConverter::ApplyTransposition(PercussionTransposeInfo const&)` | — | 1. `PercussionTransposeInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c82c0` | 84 | method | hidden | `FCNoteTypeConverter::UpdateLayoutPMMRef()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8314` | 172 | operator | hidden | `FinVector<InstMeasRange>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c83c0` | 336 | template instantiation | hidden | `FinVector<InstMeasRange>::AddItem(InstMeasRange const&)` | — | 1. `InstMeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8510` | 52 | destructor | hidden | `FinVector<InstMeasRange>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8544` | 444 | C++ function | hidden | `SetMIDINotesToMatchOutputPercMap(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8700` | 52 | destructor | hidden | `FinVector<PercussionMIDIMapItem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8734` | 52 | destructor | hidden | `FinVector<PercussionMIDIMapItem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8768` | 12 | template instantiation | hidden | `FinVector<PercussionMIDIMapItem>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8774` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c87bc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c87e8` | 124 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8864` | 300 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8990` | 92 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c89ec` | 172 | library | hidden | `std::__1::vector<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::__swap_out_circular_buffer(std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>&)` | — | 1. `std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8a98` | 120 | library | hidden | `std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<NewLibInputMIDIMap>&)`<br>also `std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<OldToNewCmper>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<NewLibInputMIDIMap>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8b10` | 124 | library | hidden | `std::__1::__split_buffer<OldToNewCmper, std::__1::allocator<OldToNewCmper>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8b8c` | 172 | library | hidden | `std::__1::vector<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::__swap_out_circular_buffer(std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>&)` | — | 1. `std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8c38` | 108 | library | hidden | `std::__1::__split_buffer<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8ca4` | 52 | destructor | hidden | `FinVector<OldToNewCmper>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8cd8` | 12 | template instantiation | hidden | `FinVector<OldToNewCmper>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8ce4` | 164 | library | hidden | `std::__1::vector<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8d88` | 328 | library | hidden | `std::__1::vector<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8ed0` | 128 | library | hidden | `std::__1::__vector_base<OldToNewCmper, std::__1::allocator<OldToNewCmper>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c8f50` | 52 | destructor | hidden | `FinVector<NewLibInputMIDIMap>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8f84` | 12 | template instantiation | hidden | `FinVector<NewLibInputMIDIMap>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c8f90` | 156 | library | hidden | `std::__1::vector<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c902c` | 328 | library | hidden | `std::__1::vector<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c9174` | 120 | library | hidden | `std::__1::__vector_base<NewLibInputMIDIMap, std::__1::allocator<NewLibInputMIDIMap>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c91ec` | 52 | destructor | hidden | `FinVector<InstMeasRange>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c9220` | 12 | template instantiation | hidden | `FinVector<InstMeasRange>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c922c` | 140 | library | hidden | `std::__1::vector<InstMeasRange, std::__1::allocator<InstMeasRange>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c92b8` | 320 | library | hidden | `std::__1::vector<InstMeasRange, std::__1::allocator<InstMeasRange>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c93f8` | 164 | library | hidden | `std::__1::vector<InstMeasRange, std::__1::allocator<InstMeasRange>>::__swap_out_circular_buffer(std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>&)` | — | 1. `std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c949c` | 120 | library | hidden | `std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<InstMeasRange>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<InstMeasRange>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007c9514` | 684 | static initializer | file-local | `__GLOBAL__sub_I_PercussionConversion.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:470` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19198` | 36 | cold clone | file-local | `RestsDocumentFont::realizeInstalledFont() (.cold.1)`<br>part of `0x1007c6e64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c6e64; range-inference:470` |
| `0x100b191bc` | 36 | cold clone | file-local | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const (.cold.1)`<br>part of `0x1007c7064` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c7064; range-inference:470` |
| `0x100b191e0` | 36 | cold clone | file-local | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const (.cold.2)`<br>part of `0x1007c7064` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c7064; range-inference:470` |
| `0x100b19204` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.1)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |
| `0x100b19228` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.2)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |
| `0x100b1924c` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.3)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |
| `0x100b19270` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.4)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |
| `0x100b19294` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.5)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |
| `0x100b192b8` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.6)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |
| `0x100b192dc` | 36 | cold clone | file-local | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const (.cold.7)`<br>part of `0x1007c71ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007c71ec; range-inference:470` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870d77` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RestsDocumentFont` | most functions of `RestsDocumentFont` are here |  | `17RestsDocumentFont` |
| `0x102870d8b` | 71 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>` | most functions of `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>` are here |  | `NSt3__120__shared_ptr_emplaceI17RestsDocumentFontNS_9allocat` |
| `0x102870dd2` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PercussionMIDIMapItem>` | most functions of `FinVector<PercussionMIDIMapItem>` are here |  | `9FinVectorI21PercussionMIDIMapItemE` |
| `0x102870df6` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstMeasRange` | lies between data placed in this file (other evidence, “most functions of `InstMeasRange` are here”, pointed to range 72) |  | `13InstMeasRange` |
| `0x102870e06` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<OldToNewCmper>` | most functions of `FinVector<OldToNewCmper>` are here |  | `9FinVectorI13OldToNewCmperE` |
| `0x102870e22` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<NewLibInputMIDIMap>` | most functions of `FinVector<NewLibInputMIDIMap>` are here |  | `9FinVectorI18NewLibInputMIDIMapE` |
| `0x102870e43` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<InstMeasRange>` | most functions of `FinVector<InstMeasRange>` are here |  | `9FinVectorI13InstMeasRangeE` |
| `0x102900878` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RestsDocumentFont` | used by code in this file only | 1 function (`RestsDocumentFont::createRestsDocumentFont`) | 1 group, 8 slots; see Classes |
| `0x1029008c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RestsDocumentFont` | most functions of `RestsDocumentFont` are here |  | single base: `RealizedDocumentFont` (public) |
| `0x1029008e0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>` | used by code in this file only | 3 functions (`RestsDocumentFont::createRestsDocumentFont`, `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102900918` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>` | most functions of `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102900930` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PercussionMIDIMapItem>` | used by code in this file only | 7 functions (`FinVector<PercussionMIDIMapItem>::~FinVector`, `FinVector<PercussionMIDIMapItem>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102900958` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PercussionMIDIMapItem>` | most functions of `FinVector<PercussionMIDIMapItem>` are here |  | no base |
| `0x102900968` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstMeasRange` | used by code in this file only | 5 functions (`FCNoteTypeConverter::ApplyTransposition`, `FinVector<InstMeasRange>::operator[]`, …) | 1 group, 2 slots; see Classes |
| `0x102900988` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstMeasRange` | lies between data placed in this file (other evidence, “most functions of `InstMeasRange` are here”, pointed to range 72) |  | no base |
| `0x102900998` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<OldToNewCmper>` | used by code in this file only | 3 functions (`FinVector<OldToNewCmper>::~FinVector`, `FinVector<OldToNewCmper>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029009c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<OldToNewCmper>` | most functions of `FinVector<OldToNewCmper>` are here |  | no base |
| `0x1029009d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<NewLibInputMIDIMap>` | used by code in this file only | 3 functions (`FinVector<NewLibInputMIDIMap>::~FinVector`, `FinVector<NewLibInputMIDIMap>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029009f8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<NewLibInputMIDIMap>` | most functions of `FinVector<NewLibInputMIDIMap>` are here |  | no base |
| `0x102900a08` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<InstMeasRange>` | used by code in this file only | 3 functions (`FCNoteTypeConverter::ApplyTransposition`, `FinVector<InstMeasRange>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102900a30` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<InstMeasRange>` | most functions of `FinVector<InstMeasRange>` are here |  | no base |
| `0x1029597a0` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<InstMeasRange>::operator[](int)::dummy` | static in `FinVector<InstMeasRange>::operator[](int)` | 1 function (`FinVector<InstMeasRange>::operator[]`): write 16 at +0x0; write 8 at +0x8; write 8 at +0xe |  |
| `0x1029597b8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<InstMeasRange>::operator[](int)::dummy` | static in `FinVector<InstMeasRange>::operator[](int)` | 1 function (`FinVector<InstMeasRange>::operator[]`) |  |
| `0x102b8fa00` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::g_SuspendCount` | used only by code in this file | 1 function (`ftool::UpdateToolSuspendState`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8fa04` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::g_SuspendState` | used only by code in this file | 3 functions (`ftool::UpdateToolSuspendState`, `ftool::ClearInitSuspendState`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8fa08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fa98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8faa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8faf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fb08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fb18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fb28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fb38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fb48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8fb58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`) | zero-filled |
| `0x102b8fb70` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `OldToNewCmperList` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 16 at +0x0; write 16 at +0x10 | zero-filled |
| `0x102b8fb90` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `InputMIDIMaps` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercussionConversion.CPP`): write 16 at +0x0; write 16 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `RestsDocumentFont`

Vtable `0x102900878`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `RealizedDocumentFont` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RestsDocumentFont::~RestsDocumentFont()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 1 | function `RestsDocumentFont::~RestsDocumentFont()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 2 | function `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 3 | function `RestsDocumentFont::init()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 4 | function `RestsDocumentFont::realizeInstalledFont()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 5 | function `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 6 | function `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` | [237](237-InfoExpression.cpp.md) |
| 0 (0) | 7 | function `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const` | [470](470-PercussionConversion.CPP.md) |

</details>
### `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>`

Vtable `0x1029008e0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<RestsDocumentFont, std::__1::allocator<RestsDocumentFont>>::~__shared_ptr_emplace()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<PercussionMIDIMapItem>`

Vtable `0x102900930`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PercussionMIDIMapItem>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 1 | function `FinVector<PercussionMIDIMapItem>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 2 | function `FinVector<PercussionMIDIMapItem>::SetSize(int)` | [470](470-PercussionConversion.CPP.md) |

</details>
### `InstMeasRange`

Vtable `0x102900968`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<OldToNewCmper>`

Vtable `0x102900998`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<OldToNewCmper>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 1 | function `FinVector<OldToNewCmper>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 2 | function `FinVector<OldToNewCmper>::SetSize(int)` | [470](470-PercussionConversion.CPP.md) |

</details>
### `FinVector<NewLibInputMIDIMap>`

Vtable `0x1029009d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<NewLibInputMIDIMap>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 1 | function `FinVector<NewLibInputMIDIMap>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 2 | function `FinVector<NewLibInputMIDIMap>::SetSize(int)` | [470](470-PercussionConversion.CPP.md) |

</details>
### `FinVector<InstMeasRange>`

Vtable `0x102900a08`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<InstMeasRange>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 1 | function `FinVector<InstMeasRange>::~FinVector()` | [470](470-PercussionConversion.CPP.md) |
| 0 (0) | 2 | function `FinVector<InstMeasRange>::SetSize(int)` | [470](470-PercussionConversion.CPP.md) |

</details>
