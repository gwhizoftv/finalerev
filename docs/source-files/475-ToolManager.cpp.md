# ToolManager.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 475 of 635 · previous: [StaffGroup.cpp](474-StaffGroup.cpp.md) · next: [FlagOptions.cpp](476-FlagOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007d06f0` |
| End (exclusive) | `0x1007d2230` |
| Bytes | 6,976 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_ToolManager.cpp` at `0x1007d2018`, 536 bytes |
| Types | static initializer 1, constructor 1, method 19, C function 5, block 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 33 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 22, file-local 6 |
| Main owners | `ftool::FinaleTool` 18, (unqualified) 6, `ftool::FinaleIsToolSupportedTest` 2, `ftool::FinaleToolManager` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 5 (296 bytes) |
| Signatures | parameter types for 23, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: block data 1, file-local static 20, qualified variable 1, static member 5, typeinfo 1, vtable 1 |
| Data bytes | 56 exact, plus at most 408 more |
| Exception tables | 5 (188 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007d06f0` | 1,896 | method | hidden | `ftool::FinaleToolManager::GetFinaleToolFromID(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d0e58` | 92 | method | hidden | `ftool::FinaleTool::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d0eb4` | 192 | method | hidden | `ftool::FinaleTool::DoToolExit(ftool::TOOL_INIT_MODE, bool)` | — | 1. `ftool::TOOL_INIT_MODE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d0f74` | 288 | method | hidden | `ftool::FinaleTool::DoToolInit(ftool::TOOL_INIT_MODE, bool)` | — | 1. `ftool::TOOL_INIT_MODE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1094` | 352 | method | hidden | `ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>)` | — | 1. `ftool::FinaleTool*`<br>2. `void*`<br>3. `std::__1::function<void (void*)>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d11f4` | 44 | block | file-local | `invocation function for block in ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>)` | `invocation function for block in` | 1. `ftool::FinaleTool*`<br>2. `void*`<br>3. `std::__1::function<void (void*)>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1220` | 60 | C function | hidden | `___copy_helper_block_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d125c` | 52 | C function | hidden | `___destroy_helper_block_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1290` | 68 | method | hidden | `ftool::FinaleTool::PrepareForDispatch(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d12d4` | 4 | method | hidden | `ftool::FinaleIsToolSupportedTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d12d8` | 4 | method | hidden | `ftool::FinaleTool::CleanupDispatch()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d12dc` | 656 | method | hidden | `ftool::FinaleTool::PublishToolUsageStartEvent(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d156c` | 432 | method | hidden | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d171c` | 36 | method | hidden | `ftool::FinaleTool::DoAltToolInit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1740` | 36 | method | hidden | `ftool::FinaleTool::DoAltToolExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1764` | 36 | method | hidden | `ftool::FinaleTool::DoActivateApp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1788` | 36 | method | hidden | `ftool::FinaleTool::DoDeactivateApp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d17ac` | 36 | method | hidden | `ftool::FinaleTool::DoLayerChangeDone(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d17d0` | 8 | method | hidden | `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | — | 1. `FINTOOLMSG`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d17d8` | 52 | method | hidden | `ftool::FinaleTool::DoMenuShowHide(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d180c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007d18a8` | 892 | method | hidden | `ftool::FinaleTool::GetToolNameForTracking(ftool::FINTOOLID const&)` | — | 1. `ftool::FINTOOLID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1c24` | 852 | method | hidden | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1f78` | 108 | constructor | hidden | `ftool::FinaleIsToolSupportedTest::FinaleIsToolSupportedTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1fe4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1ff4` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d200c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d2018` | 536 | static initializer | file-local | `__GLOBAL__sub_I_ToolManager.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:475` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19440` | 32 | cold clone | file-local | `ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>) (.cold.1)`<br>part of `0x1007d1094` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d1094; range-inference:475` |
| `0x100b19460` | 80 | cold clone | file-local | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID) (.cold.1)`<br>part of `0x1007d156c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d156c; range-inference:475` |
| `0x100b194b0` | 52 | cold clone | file-local | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID) (.cold.2)`<br>part of `0x1007d156c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d156c; range-inference:475` |
| `0x100b194e4` | 80 | cold clone | file-local | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID) (.cold.1)`<br>part of `0x1007d1c24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d1c24; range-inference:475` |
| `0x100b19534` | 52 | cold clone | file-local | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID) (.cold.2)`<br>part of `0x1007d1c24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d1c24; range-inference:475` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102900d58` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_88_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE_e8_v16?0Q8l` | used by code in this file only | 1 function (`ftool::FinaleTool::RunCallbackOnGUIThread`) | 4 pointers: +0x10 function `___copy_helper_block_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE`; +0x18 function `___destroy_helper_block_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE`; +0x20 string `v16@?0Q8`; … 1 more |
| `0x102900d88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::FinaleTool` | lies between data placed in this file (other evidence, “most functions of `ftool::FinaleTool` are here”, pointed to range 2) |  | no base |
| `0x102900d98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::FinaleIsToolSupportedTest` | used by code in this file only | 1 function (`ftool::FinaleIsToolSupportedTest::FinaleIsToolSupportedTest`) | 1 group, 3 slots; see Classes |
| `0x1029597c0` | ≤ 4 | `__DATA,__data` | static member | hidden | `ftool::FinaleTool::m_InitializedToolID` | used by code in this file only | 10 functions (`ftool::FinaleTool::DoToolExit`, `ftool::FinaleTool::DoToolInit`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029597c4` | ≤ 4 | `__DATA,__data` | static member | hidden | `ftool::FinaleTool::m_nLastStartEventToolID` | used by code in this file only | 2 functions (`ftool::FinaleTool::PublishToolUsageStartEvent`, `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b8ffc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ffd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ffe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 4 at +0x8; write 8 at +0x8 | zero-filled |
| `0x102b90008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 4 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b90048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 4 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b90098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b900a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b900b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b900c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b900d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ToolManager.cpp`, `edlg::ShapeDashBoxProc`): write 8 at +0x0; write 4 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b900e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b900f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc4eb0` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `ftool::FinaleIsToolSupportedInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ToolManager.cpp`) | zero-filled |
| `0x102bc4ec8` | ≤ 1 | `__DATA,__common` | static member | hidden | `ftool::FinaleTool::m_IsToolInitialized` | lies between data placed in this file (other evidence, “most functions of `ftool::FinaleTool` are here”, pointed to range 2) | 3 functions (`FinPlugIn::Invoke`, `ftool::FinaleTool::DoToolExit`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4ec9` | ≤ 1 | `__DATA,__common` | static member | hidden | `ftool::FinaleTool::m_bToolUsageTrackingStarted` | used by code in this file only | 2 functions (`ftool::FinaleTool::PublishToolUsageStartEvent`, `ftool::FinaleTool::PublishToolUsageStopEvent`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4eca` | ≤ 6 | `__DATA,__common` | static member | hidden | `ftool::FinaleTool::m_nLastStartEventDocID` | used by code in this file only | 2 functions (`ftool::FinaleTool::PublishToolUsageStartEvent`, `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::FinaleIsToolSupportedTest`

Vtable `0x102900d98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::FinaleIsToolSupportedTest::run(TestResult&)` | [475](475-ToolManager.cpp.md) |

</details>
