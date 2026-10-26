# StaffTool.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 633 of 635 · previous: [HP_Options_Dynamics.cpp](632-HP_Options_Dynamics.cpp.md) · next: [PageSpecMarkup.cpp](634-PageSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad379c` |
| End (exclusive) | `0x100ad7694` |
| Bytes | 16,120 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_StaffTool.cpp` at `0x100ad7440`, 596 bytes |
| Types | static initializer 1, destructor 2, method 26, C function 4, template instantiation 3, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 50 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 39, file-local 7 |
| Main owners | `ftool::StaffTool` 26, `std::__1` 7, `FinVector<STYLEINFO>` 5, (unqualified) 5, `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>` 2 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 42, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, typeinfo 2, typeinfo name 2, vtable 1 |
| Data bytes | 122 exact, plus at most 360 more |
| Exception tables | 17 (868 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad379c` | 212 | method | hidden | `ftool::StaffTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad3870` | 124 | method | hidden | `ftool::StaffTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad38ec` | 960 | method | hidden | `ftool::StaffTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad3cac` | 396 | method | hidden | `ftool::StaffTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad3e38` | 1,544 | method | hidden | `ftool::StaffTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4440` | 308 | template instantiation | hidden | `FinVector<STYLEINFO>::AddItem(STYLEINFO const&)` | — | 1. `STYLEINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4574` | 108 | template instantiation | hidden | `FinVector<STYLEINFO>::Sort(int (*)(STYLEINFO const*, STYLEINFO const*), int, int)` | — | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad45e0` | 52 | destructor | hidden | `FinVector<STYLEINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4614` | 40 | method | hidden | `ftool::StaffTool::DoViewPercHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad463c` | 168 | method | hidden | `ftool::StaffTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad46e4` | 176 | method | hidden | `ftool::StaffTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4794` | 8 | method | hidden | `ftool::StaffTool::DoPostUpdateInactiveHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad479c` | 104 | method | hidden | `ftool::StaffTool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4804` | 40 | method | hidden | `ftool::StaffTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad482c` | 44 | method | hidden | `ftool::StaffTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4858` | 1,772 | method | hidden | `ftool::StaffTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad4f44` | 2,828 | method | hidden | `ftool::StaffTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5a50` | 440 | method | hidden | `ftool::StaffTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5c08` | 12 | method | hidden | `ftool::StaffTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5c14` | 272 | method | hidden | `ftool::StaffTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5d24` | 248 | method | hidden | `ftool::StaffTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5e1c` | 160 | method | hidden | `ftool::StaffTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5ebc` | 92 | method | hidden | `ftool::StaffTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5f18` | 64 | method | hidden | `ftool::StaffTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5f58` | 52 | method | hidden | `ftool::StaffTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5f8c` | 96 | method | hidden | `ftool::StaffTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad5fec` | 128 | method | hidden | `ftool::StaffTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad606c` | 84 | method | hidden | `ftool::StaffTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad60c0` | 264 | method | hidden | `ftool::StaffTool::DoPaletteDoubleClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad61c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad6210` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad623c` | 52 | destructor | hidden | `FinVector<STYLEINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad6270` | 12 | template instantiation | hidden | `FinVector<STYLEINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad627c` | 124 | library | hidden | `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad62f8` | 340 | library | hidden | `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad644c` | 1,404 | library | hidden | `void std::__1::__sort<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | `void` | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>3. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>qualifier `::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad69c8` | 652 | library | hidden | `unsigned int std::__1::__sort3<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | `unsigned int` | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>3. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>qualifier `::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad6c54` | 460 | library | hidden | `unsigned int std::__1::__sort4<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | `unsigned int` | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>3. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>qualifier `::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad6e20` | 584 | library | hidden | `unsigned int std::__1::__sort5<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | `unsigned int` | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>3. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>qualifier `::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad7068` | 316 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | `void` | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>3. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>qualifier `::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad71a4` | 620 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | `bool` | 1. `int (*)(STYLEINFO const*, STYLEINFO const*)`<br>2. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>3. `std::__1::__wrap_iter<STYLEINFO*> const&`<br>qualifier `::'lambda'(STYLEINFO const&, STYLEINFO const&)&, STYLEINFO*>(STYLEINFO*, STYLEINFO*, FinVector<STYLEINFO>::SortWithIterators(int (*)(STYLEINFO const*, STYLEINFO const*), std::__1::__wrap_iter<STYLEINFO*> const&, std::__1::__wrap_iter<STYLEINFO*> const&)::'lambda'(STYLEINFO const&, STYLEINFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad7410` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad7420` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad7430` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad7438` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |
| `0x100ad7440` | 596 | static initializer | file-local | `__GLOBAL__sub_I_StaffTool.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:633` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b2560c` | 36 | cold clone | file-local | `ftool::StaffTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&) (.cold.1)`<br>part of `0x100ad5a50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad5a50; range-inference:633` |
| `0x100b25630` | 36 | cold clone | file-local | `ftool::StaffTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&) (.cold.2)`<br>part of `0x100ad5a50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad5a50; range-inference:633` |
| `0x100b25654` | 36 | cold clone | file-local | `ftool::StaffTool::DoPaletteDoubleClickHandler(unsigned int) (.cold.1)`<br>part of `0x100ad60c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad60c0; range-inference:633` |
| `0x100b25678` | 36 | cold clone | file-local | `ftool::StaffTool::DoPaletteDoubleClickHandler(unsigned int) (.cold.2)`<br>part of `0x100ad60c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad60c0; range-inference:633` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287b131` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::StaffTool` | most functions of `ftool::StaffTool` are here |  | `N5ftool9StaffToolE` |
| `0x10287b144` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<STYLEINFO>` | most functions of `FinVector<STYLEINFO>` are here |  | `9FinVectorI9STYLEINFOE` |
| `0x102914928` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::StaffTool` | most functions of `ftool::StaffTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x102914940` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<STYLEINFO>` | virtual functions of `FinVector<STYLEINFO>` are in this file | 4 functions (`edlg::SelectStaffStyleDialog`, `ftool::StaffTool::DoRightMouseUpHandler`, …) | 1 group, 3 slots; see Classes |
| `0x102914968` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<STYLEINFO>` | most functions of `FinVector<STYLEINFO>` are here |  | no base |
| `0x102b9dc98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`) | zero-filled |
| `0x102b9dcb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dcc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dcd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dcf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dd90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dda0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ddb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ddc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ddd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dde0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ddf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffTool.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<STYLEINFO>`

Vtable `0x102914940`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<STYLEINFO>::~FinVector()` | [633](633-StaffTool.cpp.md) |
| 0 (0) | 1 | function `FinVector<STYLEINFO>::~FinVector()` | [633](633-StaffTool.cpp.md) |
| 0 (0) | 2 | function `FinVector<STYLEINFO>::SetSize(int)` | [633](633-StaffTool.cpp.md) |

</details>
