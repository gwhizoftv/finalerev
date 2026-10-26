# DrawFinView.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 131 of 635 · previous: [Technique.cpp](130-Technique.cpp.md) · next: [VirtualInstrumentHost.cpp](132-VirtualInstrumentHost.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10024d808` |
| End (exclusive) | `0x100252698` |
| Bytes | 20,112 |
| Functions | 41 (45 names) |
| Static initializer | `__GLOBAL__sub_I_DrawFinView.cpp` at `0x100252444`, 596 bytes |
| Types | static initializer 1, destructor 2, method 3, C++ function 19, C function 5, template instantiation 1, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 53 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 14 |
| Main owners | (unqualified) 25, `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>` 4, `FinVector<edraw::Page_Object>` 3, `ftool::FinaleTool` 2, `edraw::Page_Table` 1 |
| Cold parts at the end of the code | 12 (520 bytes) |
| Signatures | parameter types for 36, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 22, typeinfo 1, vtable 1 |
| Data bytes | 56 exact, plus at most 360 more |
| Exception tables | 17 (1,444 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10024d808` | 532 | C++ function | hidden | `GetDrawFinViewType(std::__1::shared_ptr<FinaleMusicView>)` | — | 1. `std::__1::shared_ptr<FinaleMusicView>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024da1c` | 3,512 | C++ function | hidden | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints)` | — | 1. `std::__1::shared_ptr<FinaleMusicView>`<br>2. `DrawFinViewConstraints` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024e7d4` | 288 | C++ function | file-local | `CalcPageRangeInRect(std::__1::shared_ptr<FinaleMusicView>, EHRECT const&)` | — | 1. `std::__1::shared_ptr<FinaleMusicView>`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024e8f4` | 204 | C++ function | file-local | `DrawFinView_VisibleFullDraw(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>)` | — | 1. `unsigned short&`<br>2. `bool`<br>3. `std::__1::shared_ptr<FinaleMusicView>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024e9c0` | 728 | C++ function | file-local | `DrawPageViewStyle_SinglePageCaching(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>, EPAGERANGE const&, bool)` | — | 1. `unsigned short&`<br>2. `bool`<br>3. `std::__1::shared_ptr<FinaleMusicView>`<br>4. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024ec98` | 2,444 | method | hidden | `edraw::Page_Table::InitPageTable(HPOINT*, HPOINT*, bool, EHRECT const*)` | — | 1. `HPOINT*`<br>2. `HPOINT*`<br>3. `bool`<br>4. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024f624` | 812 | C++ function | hidden | `FinViewGetHardPageRect(short, short, EHRECT&)` | — | 1. `short`<br>2. `short`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024f950` | 364 | C++ function | hidden | `CalcPageViewStyleSize(short, short, ViewStyle, HPOINT&, HPOINT*)` | — | 1. `short`<br>2. `short`<br>3. `ViewStyle` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle))<br>4. `HPOINT&`<br>5. `HPOINT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024fabc` | 908 | C++ function | hidden | `CalcFitInPageViewStylePercent(short, EHRECT const&, short&, bool, bool)` | — | 1. `short`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `short&`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10024fe48` | 580 | C++ function | hidden | `DrawFinViewForGraphicExport(PartExtractMode, short, EHRECT const&)` | — | 1. `PartExtractMode`<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10025008c` | 412 | C++ function | hidden | `SlowCalcHardPageRect(short, EHRECT&)` | — | 1. `short`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100250228` | 764 | C++ function | hidden | `PageOffsetOfPage(short, HPOINT*, HPOINT*)` | — | 1. `short`<br>2. `HPOINT*`<br>3. `HPOINT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100250524` | 2,268 | C++ function | hidden | `PageOffsetToPage(HPOINT const&, HPOINT*)` | — | 1. `HPOINT const&`<br>2. `HPOINT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100250e00` | 244 | C++ function | hidden | `GlobalPointToPagePoint(EHPOINT const&, short&, EPOINT&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `short&`<br>3. `EPOINT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100250ef4` | 440 | C++ function | hidden | `PagePointToGlobalPoint(short, EPOINT const&, EHPOINT&)` | — | 1. `short`<br>2. `EPOINT const&`<br>3. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x1002510ac` | 56 | C++ function | hidden | `IsFirstDraw()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x1002510e4` | 44 | C++ function | hidden | `GetDrawCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251110` | 44 | C++ function | hidden | `GetLastTileDrawCount()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10025113c` | 100 | library | file-local | `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002511a0` | 2,848 | C++ function | file-local | `DrawFinViewGuts(unsigned short, bool, bool&, bool, EPAGERANGE*, bool, std::__1::shared_ptr<FinaleMusicView>)` | — | 1. `unsigned short`<br>2. `bool`<br>3. `bool&`<br>4. `bool`<br>5. `EPAGERANGE*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>6. `bool`<br>7. `std::__1::shared_ptr<FinaleMusicView>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251cc0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100251d08` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100251d34` | 312 | C++ function | file-local | `DrawPaperForScrollViewStyles(std::__1::shared_ptr<FinaleMusicView const>, EHRECT)` | — | 1. `std::__1::shared_ptr<FinaleMusicView const>`<br>2. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251e6c` | 76 | method | hidden | `ftool::FinaleTool::DoBuildPrepare()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251eb8` | 76 | method | hidden | `ftool::FinaleTool::DoBuildDone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251f04` | 52 | destructor | hidden | `FinVector<edraw::Page_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251f38` | 52 | destructor | hidden | `FinVector<edraw::Page_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251f6c` | 12 | template instantiation | hidden | `FinVector<edraw::Page_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251f78` | 104 | library | hidden | `std::__1::__vector_base<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100251fe0` | 148 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252074` | 376 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002521ec` | 124 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252268` | 204 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252334` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Page_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Page_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002523b0` | 84 | library | hidden | `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252404` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100252414` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100252424` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10025242c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100252434` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100252444` | 596 | static initializer | file-local | `__GLOBAL__sub_I_DrawFinView.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:131` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0b6d8` | 36 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.1)`<br>part of `0x10024da1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024da1c; range-inference:131` |
| `0x100b0b6fc` | 112 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.2)`<br>part of `0x10024da1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024da1c; range-inference:131` |
| `0x100b0b76c` | 36 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.3)`<br>part of `0x10024da1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024da1c; range-inference:131` |
| `0x100b0b790` | 36 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.4)`<br>part of `0x10024da1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024da1c; range-inference:131` |
| `0x100b0b7b4` | 48 | cold clone | file-local | `DrawFinView_VisibleFullDraw(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>) (.cold.1)`<br>part of `0x10024e8f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024e8f4; range-inference:131` |
| `0x100b0b7e4` | 36 | cold clone | file-local | `DrawPageViewStyle_SinglePageCaching(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>, EPAGERANGE const&, bool) (.cold.1)`<br>part of `0x10024e9c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024e9c0; range-inference:131` |
| `0x100b0b808` | 36 | cold clone | file-local | `FinViewGetHardPageRect(short, short, EHRECT&) (.cold.1)`<br>part of `0x10024f624` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024f624; range-inference:131` |
| `0x100b0b82c` | 36 | cold clone | file-local | `CalcFitInPageViewStylePercent(short, EHRECT const&, short&, bool, bool) (.cold.1)`<br>part of `0x10024fabc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024fabc; range-inference:131` |
| `0x100b0b850` | 36 | cold clone | file-local | `DrawFinViewForGraphicExport(PartExtractMode, short, EHRECT const&) (.cold.1)`<br>part of `0x10024fe48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10024fe48; range-inference:131` |
| `0x100b0b874` | 36 | cold clone | file-local | `DrawFinViewGuts(unsigned short, bool, bool&, bool, EPAGERANGE*, bool, std::__1::shared_ptr<FinaleMusicView>) (.cold.1)`<br>part of `0x1002511a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002511a0; range-inference:131` |
| `0x100b0b898` | 36 | cold clone | file-local | `DrawFinViewGuts(unsigned short, bool, bool&, bool, EPAGERANGE*, bool, std::__1::shared_ptr<FinaleMusicView>) (.cold.2)`<br>part of `0x1002511a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002511a0; range-inference:131` |
| `0x100b0b8bc` | 36 | cold clone | file-local | `DrawPaperForScrollViewStyles(std::__1::shared_ptr<FinaleMusicView const>, EHRECT) (.cold.1)`<br>part of `0x100251d34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100251d34; range-inference:131` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028db188` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Page_Object>` | virtual functions of `FinVector<edraw::Page_Object>` are in this file | 12 functions (`CalcPageRangeInRect`, `CalcPageViewStyleSize`, …) | 1 group, 3 slots; see Classes |
| `0x1028db1b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Page_Object>` | most functions of `FinVector<edraw::Page_Object>` are here |  | no base |
| `0x1029e9c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e9d98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DrawFinView.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<edraw::Page_Object>`

Vtable `0x1028db188`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Page_Object>::~FinVector()` | [131](131-DrawFinView.cpp.md) |
| 0 (0) | 1 | function `FinVector<edraw::Page_Object>::~FinVector()` | [131](131-DrawFinView.cpp.md) |
| 0 (0) | 2 | function `FinVector<edraw::Page_Object>::SetSize(int)` | [131](131-DrawFinView.cpp.md) |

</details>
