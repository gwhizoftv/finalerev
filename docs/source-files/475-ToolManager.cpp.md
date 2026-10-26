# ToolManager.cpp

[Index](../SOURCE-FILES.md) · range 475 of 635 · previous: [StaffGroup.cpp](474-StaffGroup.cpp.md) · next: [FlagOptions.cpp](476-FlagOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007d06f0` |
| End (exclusive) | `0x1007d2230` |
| Bytes | 6,976 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_ToolManager.cpp` at `0x1007d2018`, 536 bytes |
| Types | static initializer 1, constructor 1, method 19, C function 5, block 1, library 1 |
| Linkage | hidden 22, file-local 6 |
| Main owners | `ftool::FinaleTool` 18, (unqualified) 6, `ftool::FinaleIsToolSupportedTest` 2, `ftool::FinaleToolManager` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 5 (296 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007d06f0` | 1,896 | method | hidden | `ftool::FinaleToolManager::GetFinaleToolFromID(ftool::FINTOOLID)` |
| `0x1007d0e58` | 92 | method | hidden | `ftool::FinaleTool::Reset()` |
| `0x1007d0eb4` | 192 | method | hidden | `ftool::FinaleTool::DoToolExit(ftool::TOOL_INIT_MODE, bool)` |
| `0x1007d0f74` | 288 | method | hidden | `ftool::FinaleTool::DoToolInit(ftool::TOOL_INIT_MODE, bool)` |
| `0x1007d1094` | 352 | method | hidden | `ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>)` |
| `0x1007d11f4` | 44 | block | file-local | `invocation function for block in ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>)` |
| `0x1007d1220` | 60 | C function | hidden | `___copy_helper_block_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE` |
| `0x1007d125c` | 52 | C function | hidden | `___destroy_helper_block_e8_40c47_ZTSN5ftool10FinaleTool21GUICallbackParametersE` |
| `0x1007d1290` | 68 | method | hidden | `ftool::FinaleTool::PrepareForDispatch(bool, bool)` |
| `0x1007d12d4` | 4 | method | hidden | `ftool::FinaleIsToolSupportedTest::run(TestResult&)` |
| `0x1007d12d8` | 4 | method | hidden | `ftool::FinaleTool::CleanupDispatch()` |
| `0x1007d12dc` | 656 | method | hidden | `ftool::FinaleTool::PublishToolUsageStartEvent(ftool::FINTOOLID)` |
| `0x1007d156c` | 432 | method | hidden | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID)` |
| `0x1007d171c` | 36 | method | hidden | `ftool::FinaleTool::DoAltToolInit()` |
| `0x1007d1740` | 36 | method | hidden | `ftool::FinaleTool::DoAltToolExit()` |
| `0x1007d1764` | 36 | method | hidden | `ftool::FinaleTool::DoActivateApp()` |
| `0x1007d1788` | 36 | method | hidden | `ftool::FinaleTool::DoDeactivateApp()` |
| `0x1007d17ac` | 36 | method | hidden | `ftool::FinaleTool::DoLayerChangeDone(short)` |
| `0x1007d17d0` | 8 | method | hidden | `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` |
| `0x1007d17d8` | 52 | method | hidden | `ftool::FinaleTool::DoMenuShowHide(bool)` |
| `0x1007d180c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007d18a8` | 892 | method | hidden | `ftool::FinaleTool::GetToolNameForTracking(ftool::FINTOOLID const&)` |
| `0x1007d1c24` | 852 | method | hidden | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID)` |
| `0x1007d1f78` | 108 | constructor | hidden | `ftool::FinaleIsToolSupportedTest::FinaleIsToolSupportedTest()` |
| `0x1007d1fe4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007d1ff4` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007d200c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007d2018` | 536 | static initializer | file-local | `__GLOBAL__sub_I_ToolManager.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19440` | 32 | cold clone | file-local | `ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>) (.cold.1)`<br>part of `0x1007d1094` |
| `0x100b19460` | 80 | cold clone | file-local | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID) (.cold.1)`<br>part of `0x1007d156c` |
| `0x100b194b0` | 52 | cold clone | file-local | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID) (.cold.2)`<br>part of `0x1007d156c` |
| `0x100b194e4` | 80 | cold clone | file-local | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID) (.cold.1)`<br>part of `0x1007d1c24` |
| `0x100b19534` | 52 | cold clone | file-local | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID) (.cold.2)`<br>part of `0x1007d1c24` |
