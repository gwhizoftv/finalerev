# MenuUtilities.cpp

[Index](../SOURCE-FILES.md) · range 55 of 635 · previous: [WindowUtilities.cpp](054-WindowUtilities.cpp.md) · next: [SnappyPalette.mm](056-SnappyPalette.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000e8718` |
| End (exclusive) | `0x1000eaac0` |
| Bytes | 9,128 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_MenuUtilities.cpp` at `0x1000ea87c`, 580 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 1, namespace function 3, C++ function 19, Objective-C method 25, block 1, template instantiation 1 |
| Linkage | hidden 26, file-local 28 |
| Main owners | `MenuKeyEquivalentNode` 21, (unqualified) 21, `MenuTestClassSelectors` 4, `FinaleFindCocoaMenuWithKeyEquivalentTest` 4, `ftool` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000e8718` | 68 | Objective-C method | file-local | `-[MenuKeyEquivalentNode init]` |
| `0x1000e875c` | 412 | Objective-C method | file-local | `-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]` |
| `0x1000e88f8` | 52 | block | file-local | `___70-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]_block_invoke` |
| `0x1000e892c` | 200 | Objective-C method | file-local | `-[MenuKeyEquivalentNode activateToolMenuKeyCommand]` |
| `0x1000e89f4` | 200 | Objective-C method | file-local | `-[MenuKeyEquivalentNode deactivateToolMenuKeyCommand]` |
| `0x1000e8abc` | 140 | Objective-C method | file-local | `-[MenuKeyEquivalentNode dealloc]` |
| `0x1000e8b48` | 20 | Objective-C method | file-local | `+[MenuKeyEquivalentNode nodeWithUniqueKey:]` |
| `0x1000e8b5c` | 72 | Objective-C method | file-local | `+[MenuKeyEquivalentNode addNode:]` |
| `0x1000e8ba4` | 352 | Objective-C method | file-local | `+[MenuKeyEquivalentNode clearNodesForToolMenuId:]` |
| `0x1000e8d04` | 60 | Objective-C method | file-local | `+[MenuKeyEquivalentNode uniqueKeyWithKeyEquivalent:modifier:toolMenuId:]` |
| `0x1000e8d40` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode toolMenu]` |
| `0x1000e8d48` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setToolMenu:]` |
| `0x1000e8d50` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode theItem]` |
| `0x1000e8d5c` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setTheItem:]` |
| `0x1000e8d64` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode theKey]` |
| `0x1000e8d70` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setTheKey:]` |
| `0x1000e8d78` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode keyEquivalentModifierMask]` |
| `0x1000e8d80` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setKeyEquivalentModifierMask:]` |
| `0x1000e8d88` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode toolMenuItem]` |
| `0x1000e8d94` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setToolMenuItem:]` |
| `0x1000e8d9c` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode uniqueKey]` |
| `0x1000e8da8` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setUniqueKey:]` |
| `0x1000e8db0` | 48 | C++ function | hidden | `SimplifyEMENUID(int&)` |
| `0x1000e8de0` | 8 | C++ function | hidden | `GetMacMenuID(int, short)` |
| `0x1000e8de8` | 8 | C++ function | hidden | `GetMacItemID(EMENU, int, short)` |
| `0x1000e8df0` | 664 | C++ function | hidden | `FSLM_AddMenu(short, short, bool, unsigned char)` |
| `0x1000e9088` | 364 | C++ function | hidden | `processDuplicateMenuKeyEquivalents(NSMenu*, int)` |
| `0x1000e91f4` | 72 | C++ function | hidden | `FindCocoaMenuWithKeyEquivalent(NSString*, unsigned long)` |
| `0x1000e923c` | 416 | C++ function | hidden | `FindCocoaMenuWithKeyEquivalent(NSMenu*, NSString*, unsigned long)` |
| `0x1000e93dc` | 60 | Objective-C method | file-local | `-[MenuTestClassSelectors doPlainNumber:]` |
| `0x1000e9418` | 60 | Objective-C method | file-local | `-[MenuTestClassSelectors doControlNumber:]` |
| `0x1000e9454` | 12 | Objective-C method | file-local | `-[MenuTestClassSelectors selectorThatGotCalled]` |
| `0x1000e9460` | 8 | Objective-C method | file-local | `-[MenuTestClassSelectors setSelectorThatGotCalled:]` |
| `0x1000e9468` | 48 | destructor | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::~FinaleFindCocoaMenuWithKeyEquivalentTest()` |
| `0x1000e9498` | 1,192 | method | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::run(TestResult&)` |
| `0x1000e9940` | 500 | C++ function | hidden | `removeAndCacheMenuKeyCommandIfInUse(int, NSString*, unsigned long)` |
| `0x1000e9b34` | 64 | C++ function | file-local | `GetMenuKeyEquivalentArray()` |
| `0x1000e9b74` | 384 | C++ function | hidden | `processMenuItemIfInUse(NSMenuItem*, int)` |
| `0x1000e9cf4` | 556 | C++ function | hidden | `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` |
| `0x1000e9f20` | 320 | C++ function | hidden | `activateToolMenuKeyCommands(int)` |
| `0x1000ea060` | 320 | C++ function | hidden | `deactivateToolMenuKeyCommands(int)` |
| `0x1000ea1a0` | 496 | C++ function | hidden | `restoreKeyEquivalents(int)` |
| `0x1000ea390` | 480 | C++ function | hidden | `restoreKeyEquivalent(NSString*, unsigned long)` |
| `0x1000ea570` | 232 | C++ function | hidden | `FSLM_DeleteMenu(short, bool, unsigned char)` |
| `0x1000ea658` | 128 | template instantiation | hidden | `FinVector<short>::DeleteItems(int, int)` |
| `0x1000ea6d8` | 12 | namespace function | hidden | `ftool::AddFinaleToolMenu(short, short, unsigned char)` |
| `0x1000ea6e4` | 12 | namespace function | hidden | `ftool::DeleteFinaleToolMenu(short, unsigned char)` |
| `0x1000ea6f0` | 60 | namespace function | hidden | `ftool::ShowHideToolMenu(short, unsigned char)` |
| `0x1000ea72c` | 12 | C++ function | hidden | `AddDialogMenu(short, short, unsigned char)` |
| `0x1000ea738` | 12 | C++ function | hidden | `DeleteDialogMenu(short, unsigned char)` |
| `0x1000ea744` | 156 | C++ function | hidden | `GetEMENU(short)` |
| `0x1000ea7e0` | 48 | destructor | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::~FinaleFindCocoaMenuWithKeyEquivalentTest()` |
| `0x1000ea810` | 108 | constructor | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::FinaleFindCocoaMenuWithKeyEquivalentTest()` |
| `0x1000ea87c` | 580 | static initializer | file-local | `__GLOBAL__sub_I_MenuUtilities.cpp` |
