# TIROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 291 of 635 · previous: [LyricsMarkup.cpp](290-LyricsMarkup.cpp.md) · next: [FrameSpecMarkup.cpp](292-FrameSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004eac9c` |
| End (exclusive) | `0x1004efa40` |
| Bytes | 19,876 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_TIROTS.CPP` at `0x1004ef81c`, 548 bytes |
| Types | static initializer 1, constructor 4, destructor 4, method 28, namespace function 3, C++ function 7, C function 1, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 57 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 44, file-local 10 |
| Main owners | `EOFFSCREEN` 18, `ftool::TimeSignatureTool` 10, (unqualified) 9, `escrb::ScrbList` 6, `FinVector<SaveMeasDur>` 4 |
| Cold parts at the end of the code | 3 (180 bytes) |
| Signatures | parameter types for 53, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, typeinfo 2, typeinfo name 2, vtable 1 |
| Data bytes | 134 exact, plus at most 344 more |
| Exception tables | 16 (972 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004eac9c` | 64 | constructor | hidden | `EOFFSCREEN::EOFFSCREEN(EDC, int, int, EOFFSCREEN_DEPTH, bool)` | none (constructor) | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `int`<br>3. `int`<br>4. `EOFFSCREEN_DEPTH`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eacdc` | 68 | constructor | hidden | `EOFFSCREEN::EOFFSCREEN(EDC, int, int, int, int, EOFFSCREEN_DEPTH)` | none (constructor) | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `EOFFSCREEN_DEPTH` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ead20` | 228 | method | hidden | `EOFFSCREEN::InitCGBitmapContext(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eae04` | 64 | constructor | hidden | `EOFFSCREEN::EOFFSCREEN(int, int, bool)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eae44` | 80 | method | hidden | `EOFFSCREEN::CopyImage(EOFFSCREEN&) const` | — | 1. `EOFFSCREEN&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eae94` | 88 | constructor | hidden | `EOFFSCREEN::EOFFSCREEN(EOFFSCREEN const&)` | none (constructor) | 1. `EOFFSCREEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaeec` | 68 | destructor | hidden | `EOFFSCREEN::~EOFFSCREEN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaf30` | 4 | destructor | hidden | `EOFFSCREEN::~EOFFSCREEN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaf34` | 16 | method | hidden | `EOFFSCREEN::IsValid()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaf44` | 388 | method | hidden | `EOFFSCREEN::BeginDrawing(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb0c8` | 124 | method | hidden | `EOFFSCREEN::EndDrawing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb144` | 128 | method | hidden | `EOFFSCREEN::CopyImage(EDC, EHRECT const&) const` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb1c4` | 68 | method | hidden | `EOFFSCREEN::CopyImage(EDC, int, int, int, int) const` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb208` | 184 | method | hidden | `EOFFSCREEN::CopyImage(EDC, EHRECT const&, EHPOINT const&) const` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb2c0` | 172 | method | hidden | `EOFFSCREEN::CopyImage(EOFFSCREEN&, EHRECT const&) const` | — | 1. `EOFFSCREEN&`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb36c` | 56 | method | hidden | `EOFFSCREEN::GetDrawingContext() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb3a4` | 72 | method | hidden | `EOFFSCREEN::SetupEnigmaPaint(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb3ec` | 32 | method | hidden | `EOFFSCREEN::FinishEnigmaPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb40c` | 708 | C++ function | hidden | `EraseActivePage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb6d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb6e0` | 104 | method | hidden | `escrb::ScrbList::QuantizeFloat(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb748` | 892 | method | hidden | `escrb::ScrbList::fq_resolveBeats(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ebac4` | 3,612 | method | hidden | `escrb::ScrbList::fq_scan(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ec8e0` | 356 | method | hidden | `escrb::ScrbList::fq_resolveNotes(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eca44` | 932 | method | hidden | `escrb::ScrbList::fq_resolveRests(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ecde8` | 224 | method | hidden | `escrb::ScrbList::NextIsRest(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ecec8` | 24 | namespace function | file-local | `escrb::fqScanCmpProc(int const*, int const*)` | — | 1. `int const*`<br>2. `int const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ecee0` | 2,224 | namespace function | hidden | `escrb::fq_tuplize(TGRAF&, short, short, short)` | — | 1. `TGRAF&`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ed790` | 736 | namespace function | file-local | `escrb::fq_intupl(escrb::FQ_BEATS const&, escrb::FQ_BEATS const&, LTGRAF&, short, short, short, short)` | — | 1. `escrb::FQ_BEATS const&`<br>2. `escrb::FQ_BEATS const&`<br>3. `LTGRAF&`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eda70` | 48 | method | hidden | `ftool::TimeSignatureTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004edaa0` | 704 | C++ function | file-local | `Ti_BuildHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004edd60` | 32 | method | hidden | `ftool::TimeSignatureTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004edd80` | 28 | method | hidden | `ftool::TimeSignatureTool::DoUpdateBeginHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004edd9c` | 28 | method | hidden | `ftool::TimeSignatureTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eddb8` | 256 | method | hidden | `ftool::TimeSignatureTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004edeb8` | 808 | C++ function | file-local | `Ti_SelectItemTask(DeprecatedSelectionHandle, unsigned short)` | — | 1. `DeprecatedSelectionHandle`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ee1e0` | 64 | method | hidden | `ftool::TimeSignatureTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ee220` | 192 | C++ function | file-local | `DoTimeSigContextMenu(EWND, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ee2e0` | 196 | method | hidden | `ftool::TimeSignatureTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ee3a4` | 1,100 | C++ function | hidden | `DoTi_ContextMenuCommand(int, edraw::IMTRACKER const&)` | — | 1. `int`<br>2. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ee7f0` | 628 | method | hidden | `ftool::TimeSignatureTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eea64` | 152 | C++ function | file-local | `GetMeasureTimeSig(short, TIMESIG&, TIMESIG&)` | — | 1. `short`<br>2. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>3. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eeafc` | 2,132 | C++ function | hidden | `SetTimeSignature(TIMESIG&, TIMESIG&, FINREGION const&)` | — | 1. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>3. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef350` | 212 | method | hidden | `ftool::TimeSignatureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef424` | 184 | method | hidden | `ftool::TimeSignatureTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef4dc` | 252 | template instantiation | hidden | `FinVector<SaveMeasDur>::AddItem(SaveMeasDur const&)` | — | 1. `SaveMeasDur const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef5d8` | 64 | destructor | hidden | `FinVector<SaveMeasDur>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef618` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004ef660` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004ef68c` | 64 | destructor | hidden | `FinVector<SaveMeasDur>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef6cc` | 12 | template instantiation | hidden | `FinVector<SaveMeasDur>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ef6d8` | 44 | library | hidden | `std::__1::vector<SaveMeasDur, std::__1::allocator<SaveMeasDur>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004ef704` | 280 | library | hidden | `std::__1::vector<SaveMeasDur, std::__1::allocator<SaveMeasDur>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004ef81c` | 548 | static initializer | file-local | `__GLOBAL__sub_I_TIROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:291` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12580` | 52 | cold clone | file-local | `EraseActivePage() (.cold.1)`<br>part of `0x1004eb40c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004eb40c; range-inference:291` |
| `0x100b125b4` | 64 | cold clone | file-local | `escrb::fq_intupl(escrb::FQ_BEATS const&, escrb::FQ_BEATS const&, LTGRAF&, short, short, short, short) (.cold.1)`<br>part of `0x1004ed790` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004ed790; range-inference:291` |
| `0x100b125f4` | 64 | cold clone | file-local | `SetTimeSignature(TIMESIG&, TIMESIG&, FINREGION const&) (.cold.1)`<br>part of `0x1004eeafc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004eeafc; range-inference:291` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028671a4` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::TimeSignatureTool` | most functions of `ftool::TimeSignatureTool` are here |  | `N5ftool17TimeSignatureToolE` |
| `0x1028671c0` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SaveMeasDur>` | most functions of `FinVector<SaveMeasDur>` are here |  | `9FinVectorI11SaveMeasDurE` |
| `0x1028edce0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::TimeSignatureTool` | most functions of `ftool::TimeSignatureTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x1028edcf8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SaveMeasDur>` | used by code in this file only | 3 functions (`SetTimeSignature`, `FinVector<SaveMeasDur>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028edd20` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SaveMeasDur>` | most functions of `FinVector<SaveMeasDur>` are here |  | no base |
| `0x102b75758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b757a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b757b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b757c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b757d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b757e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b757f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75898` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIROTS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<SaveMeasDur>`

Vtable `0x1028edcf8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SaveMeasDur>::~FinVector()` | [291](291-TIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SaveMeasDur>::~FinVector()` | [291](291-TIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SaveMeasDur>::SetSize(int)` | [291](291-TIROTS.CPP.md) |

</details>
