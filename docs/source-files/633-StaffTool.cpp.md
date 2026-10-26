# StaffTool.cpp

[Index](../SOURCE-FILES.md) · range 633 of 635 · previous: [HP_Options_Dynamics.cpp](632-HP_Options_Dynamics.cpp.md) · next: [PageSpecMarkup.cpp](634-PageSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad379c` |
| End (exclusive) | `0x100ad7694` |
| Bytes | 16,120 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_StaffTool.cpp` at `0x100ad7440`, 596 bytes |
| Types | static initializer 1, destructor 2, method 26, C function 4, template instantiation 3, library 10 |
| Linkage | hidden 39, file-local 7 |
| Main owners | `ftool::StaffTool` 26, `std::__1` 7, `FinVector<STYLEINFO>` 5, (unqualified) 5, `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>` 2 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100ad379c` | 212 | method | hidden | `ftool::StaffTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100ad3870` | 124 | method | hidden | `ftool::StaffTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100ad38ec` | 960 | method | hidden | `ftool::StaffTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100ad3cac` | 396 | method | hidden | `ftool::StaffTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100ad3e38` | 1,544 | method | hidden | `ftool::StaffTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100ad4440` | 308 | template instantiation | hidden | `FinVector<STYLEINFO>::AddItem(STYLEINFO const&)` |
| `0x100ad4574` | 108 | template instantiation | hidden | `FinVector<STYLEINFO>::Sort(int (*)(STYLEINFO const*, STYLEINFO const*), int, int)` |
| `0x100ad45e0` | 52 | destructor | hidden | `FinVector<STYLEINFO>::~FinVector()` |
| `0x100ad4614` | 40 | method | hidden | `ftool::StaffTool::DoViewPercHandler(short)` |
| `0x100ad463c` | 168 | method | hidden | `ftool::StaffTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x100ad46e4` | 176 | method | hidden | `ftool::StaffTool::DoPostUpdateHandler()` |
| `0x100ad4794` | 8 | method | hidden | `ftool::StaffTool::DoPostUpdateInactiveHandler()` |
| `0x100ad479c` | 104 | method | hidden | `ftool::StaffTool::DoSelectAllHandler()` |
| `0x100ad4804` | 40 | method | hidden | `ftool::StaffTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100ad482c` | 44 | method | hidden | `ftool::StaffTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100ad4858` | 1,772 | method | hidden | `ftool::StaffTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x100ad4f44` | 2,828 | method | hidden | `ftool::StaffTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x100ad5a50` | 440 | method | hidden | `ftool::StaffTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x100ad5c08` | 12 | method | hidden | `ftool::StaffTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100ad5c14` | 272 | method | hidden | `ftool::StaffTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100ad5d24` | 248 | method | hidden | `ftool::StaffTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x100ad5e1c` | 160 | method | hidden | `ftool::StaffTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x100ad5ebc` | 92 | method | hidden | `ftool::StaffTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100ad5f18` | 64 | method | hidden | `ftool::StaffTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x100ad5f58` | 52 | method | hidden | `ftool::StaffTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x100ad5f8c` | 96 | method | hidden | `ftool::StaffTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100ad5fec` | 128 | method | hidden | `ftool::StaffTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100ad606c` | 84 | method | hidden | `ftool::StaffTool::DoPaletteClickHandler(unsigned int)` |
| `0x100ad60c0` | 264 | method | hidden | `ftool::StaffTool::DoPaletteDoubleClickHandler(unsigned int)` |
| `0x100ad61c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100ad6210` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100ad623c` | 52 | destructor | hidden | `FinVector<STYLEINFO>::~FinVector()` |
| `0x100ad6270` | 12 | template instantiation | hidden | `FinVector<STYLEINFO>::SetSize(int)` |
| `0x100ad627c` | 124 | library | hidden | `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>::resize(unsigned long)` |
| `0x100ad62f8` | 340 | library | hidden | `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>::__append(unsigned long)` |
| `0x100ad644c` | 1,404 | library | hidden | `void std::__1::__sort<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` |
| `0x100ad69c8` | 652 | library | hidden | `unsigned int std::__1::__sort3<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` |
| `0x100ad6c54` | 460 | library | hidden | `unsigned int std::__1::__sort4<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` |
| `0x100ad6e20` | 584 | library | hidden | `unsigned int std::__1::__sort5<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` |
| `0x100ad7068` | 316 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` |
| `0x100ad71a4` | 620 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` |
| `0x100ad7410` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100ad7420` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100ad7430` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100ad7438` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100ad7440` | 596 | static initializer | file-local | `__GLOBAL__sub_I_StaffTool.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b2560c` | 36 | cold clone | file-local | `ftool::StaffTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&) (.cold.1)`<br>part of `0x100ad5a50` |
| `0x100b25630` | 36 | cold clone | file-local | `ftool::StaffTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&) (.cold.2)`<br>part of `0x100ad5a50` |
| `0x100b25654` | 36 | cold clone | file-local | `ftool::StaffTool::DoPaletteDoubleClickHandler(unsigned int) (.cold.1)`<br>part of `0x100ad60c0` |
| `0x100b25678` | 36 | cold clone | file-local | `ftool::StaffTool::DoPaletteDoubleClickHandler(unsigned int) (.cold.2)`<br>part of `0x100ad60c0` |
