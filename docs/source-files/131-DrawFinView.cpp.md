# DrawFinView.cpp

[Index](../SOURCE-FILES.md) · range 131 of 635 · previous: [Technique.cpp](130-Technique.cpp.md) · next: [VirtualInstrumentHost.cpp](132-VirtualInstrumentHost.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10024d808` |
| End (exclusive) | `0x100252698` |
| Bytes | 20,112 |
| Functions | 41 (45 names) |
| Static initializer | `__GLOBAL__sub_I_DrawFinView.cpp` at `0x100252444`, 596 bytes |
| Types | static initializer 1, destructor 2, method 3, C++ function 19, C function 5, template instantiation 1, library 10 |
| Linkage | hidden 27, file-local 14 |
| Main owners | (unqualified) 25, `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>` 4, `FinVector<edraw::Page_Object>` 3, `ftool::FinaleTool` 2, `edraw::Page_Table` 1 |
| Cold parts at the end of the code | 12 (520 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10024d808` | 532 | C++ function | hidden | `GetDrawFinViewType(std::__1::shared_ptr<FinaleMusicView>)` |
| `0x10024da1c` | 3,512 | C++ function | hidden | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints)` |
| `0x10024e7d4` | 288 | C++ function | file-local | `CalcPageRangeInRect(std::__1::shared_ptr<FinaleMusicView>, EHRECT const&)` |
| `0x10024e8f4` | 204 | C++ function | file-local | `DrawFinView_VisibleFullDraw(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>)` |
| `0x10024e9c0` | 728 | C++ function | file-local | `DrawPageViewStyle_SinglePageCaching(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>, EPAGERANGE const&, bool)` |
| `0x10024ec98` | 2,444 | method | hidden | `edraw::Page_Table::InitPageTable(HPOINT*, HPOINT*, bool, EHRECT const*)` |
| `0x10024f624` | 812 | C++ function | hidden | `FinViewGetHardPageRect(short, short, EHRECT&)` |
| `0x10024f950` | 364 | C++ function | hidden | `CalcPageViewStyleSize(short, short, ViewStyle, HPOINT&, HPOINT*)` |
| `0x10024fabc` | 908 | C++ function | hidden | `CalcFitInPageViewStylePercent(short, EHRECT const&, short&, bool, bool)` |
| `0x10024fe48` | 580 | C++ function | hidden | `DrawFinViewForGraphicExport(PartExtractMode, short, EHRECT const&)` |
| `0x10025008c` | 412 | C++ function | hidden | `SlowCalcHardPageRect(short, EHRECT&)` |
| `0x100250228` | 764 | C++ function | hidden | `PageOffsetOfPage(short, HPOINT*, HPOINT*)` |
| `0x100250524` | 2,268 | C++ function | hidden | `PageOffsetToPage(HPOINT const&, HPOINT*)` |
| `0x100250e00` | 244 | C++ function | hidden | `GlobalPointToPagePoint(EHPOINT const&, short&, EPOINT&)` |
| `0x100250ef4` | 440 | C++ function | hidden | `PagePointToGlobalPoint(short, EPOINT const&, EHPOINT&)` |
| `0x1002510ac` | 56 | C++ function | hidden | `IsFirstDraw()` |
| `0x1002510e4` | 44 | C++ function | hidden | `GetDrawCount()` |
| `0x100251110` | 44 | C++ function | hidden | `GetLastTileDrawCount()` |
| `0x10025113c` | 100 | library | file-local | `std::__1::vector<edraw::HiddenStaffLine, std::__1::allocator<edraw::HiddenStaffLine>>::clear()` |
| `0x1002511a0` | 2,848 | C++ function | file-local | `DrawFinViewGuts(unsigned short, bool, bool&, bool, EPAGERANGE*, bool, std::__1::shared_ptr<FinaleMusicView>)` |
| `0x100251cc0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100251d08` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100251d34` | 312 | C++ function | file-local | `DrawPaperForScrollViewStyles(std::__1::shared_ptr<FinaleMusicView const>, EHRECT)` |
| `0x100251e6c` | 76 | method | hidden | `ftool::FinaleTool::DoBuildPrepare()` |
| `0x100251eb8` | 76 | method | hidden | `ftool::FinaleTool::DoBuildDone()` |
| `0x100251f04` | 52 | destructor | hidden | `FinVector<edraw::Page_Object>::~FinVector()` |
| `0x100251f38` | 52 | destructor | hidden | `FinVector<edraw::Page_Object>::~FinVector()` |
| `0x100251f6c` | 12 | template instantiation | hidden | `FinVector<edraw::Page_Object>::SetSize(int)` |
| `0x100251f78` | 104 | library | hidden | `std::__1::__vector_base<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>>::~__vector_base()` |
| `0x100251fe0` | 148 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::resize(unsigned long)` |
| `0x100252074` | 376 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__append(unsigned long)` |
| `0x1002521ec` | 124 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__construct_at_end(unsigned long)` |
| `0x100252268` | 204 | library | hidden | `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>&)` |
| `0x100252334` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Page_Object>&)` |
| `0x1002523b0` | 84 | library | hidden | `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>&>::~__split_buffer()` |
| `0x100252404` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100252414` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100252424` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10025242c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100252434` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100252444` | 596 | static initializer | file-local | `__GLOBAL__sub_I_DrawFinView.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0b6d8` | 36 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.1)`<br>part of `0x10024da1c` |
| `0x100b0b6fc` | 112 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.2)`<br>part of `0x10024da1c` |
| `0x100b0b76c` | 36 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.3)`<br>part of `0x10024da1c` |
| `0x100b0b790` | 36 | cold clone | file-local | `DrawFinView(std::__1::shared_ptr<FinaleMusicView>, DrawFinViewConstraints) (.cold.4)`<br>part of `0x10024da1c` |
| `0x100b0b7b4` | 48 | cold clone | file-local | `DrawFinView_VisibleFullDraw(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>) (.cold.1)`<br>part of `0x10024e8f4` |
| `0x100b0b7e4` | 36 | cold clone | file-local | `DrawPageViewStyle_SinglePageCaching(unsigned short&, bool, std::__1::shared_ptr<FinaleMusicView>, EPAGERANGE const&, bool) (.cold.1)`<br>part of `0x10024e9c0` |
| `0x100b0b808` | 36 | cold clone | file-local | `FinViewGetHardPageRect(short, short, EHRECT&) (.cold.1)`<br>part of `0x10024f624` |
| `0x100b0b82c` | 36 | cold clone | file-local | `CalcFitInPageViewStylePercent(short, EHRECT const&, short&, bool, bool) (.cold.1)`<br>part of `0x10024fabc` |
| `0x100b0b850` | 36 | cold clone | file-local | `DrawFinViewForGraphicExport(PartExtractMode, short, EHRECT const&) (.cold.1)`<br>part of `0x10024fe48` |
| `0x100b0b874` | 36 | cold clone | file-local | `DrawFinViewGuts(unsigned short, bool, bool&, bool, EPAGERANGE*, bool, std::__1::shared_ptr<FinaleMusicView>) (.cold.1)`<br>part of `0x1002511a0` |
| `0x100b0b898` | 36 | cold clone | file-local | `DrawFinViewGuts(unsigned short, bool, bool&, bool, EPAGERANGE*, bool, std::__1::shared_ptr<FinaleMusicView>) (.cold.2)`<br>part of `0x1002511a0` |
| `0x100b0b8bc` | 36 | cold clone | file-local | `DrawPaperForScrollViewStyles(std::__1::shared_ptr<FinaleMusicView const>, EHRECT) (.cold.1)`<br>part of `0x100251d34` |
