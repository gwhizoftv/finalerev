# MenuUtilities.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 55 of 635 · previous: [WindowUtilities.cpp](054-WindowUtilities.cpp.md) · next: [SnappyPalette.mm](056-SnappyPalette.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000e8718` |
| End (exclusive) | `0x1000eaac0` |
| Bytes | 9,128 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_MenuUtilities.cpp` at `0x1000ea87c`, 580 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 1, namespace function 3, C++ function 19, Objective-C method 25, block 1, template instantiation 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 54 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 26, file-local 28 |
| Main owners | `MenuKeyEquivalentNode` 21, (unqualified) 21, `MenuTestClassSelectors` 4, `FinaleFindCocoaMenuWithKeyEquivalentTest` 4, `ftool` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 53, return types for 29; see [record layouts](record-layouts.md) |
| Objective-C classes | [`MenuKeyEquivalentNode`](objective-c-classes.md#class-MenuKeyEquivalentNode), [`MenuTestClassSelectors`](objective-c-classes.md#class-MenuTestClassSelectors) |
| Data placed here | 35 objects: block data 1, file-local static 23, function-local static 4, global 1, guard variable 3, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 107 exact, plus at most 480 more |
| Exception tables | 3 (128 bytes) |
| Objective-C metadata | `MenuKeyEquivalentNode` 10, `MenuTestClassSelectors` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000e8718` | 68 | Objective-C method | file-local | `-[MenuKeyEquivalentNode init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e875c` | 412 | Objective-C method | file-local | `-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]` | `id` | initWithMainMenuItem: `id`<br>toolMenuItem: `id`<br>toolMenuId: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e88f8` | 52 | block | file-local | `___70-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e892c` | 200 | Objective-C method | file-local | `-[MenuKeyEquivalentNode activateToolMenuKeyCommand]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e89f4` | 200 | Objective-C method | file-local | `-[MenuKeyEquivalentNode deactivateToolMenuKeyCommand]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8abc` | 140 | Objective-C method | file-local | `-[MenuKeyEquivalentNode dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8b48` | 20 | Objective-C method | file-local | `+[MenuKeyEquivalentNode nodeWithUniqueKey:]` | `id` | nodeWithUniqueKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8b5c` | 72 | Objective-C method | file-local | `+[MenuKeyEquivalentNode addNode:]` | `void` | addNode: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8ba4` | 352 | Objective-C method | file-local | `+[MenuKeyEquivalentNode clearNodesForToolMenuId:]` | `void` | clearNodesForToolMenuId: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d04` | 60 | Objective-C method | file-local | `+[MenuKeyEquivalentNode uniqueKeyWithKeyEquivalent:modifier:toolMenuId:]` | `id` | uniqueKeyWithKeyEquivalent: `id`<br>modifier: `unsigned long long`<br>toolMenuId: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d40` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode toolMenu]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d48` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setToolMenu:]` | `void` | setToolMenu: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d50` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode theItem]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d5c` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setTheItem:]` | `void` | setTheItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d64` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode theKey]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d70` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setTheKey:]` | `void` | setTheKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d78` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode keyEquivalentModifierMask]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d80` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setKeyEquivalentModifierMask:]` | `void` | setKeyEquivalentModifierMask: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d88` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode toolMenuItem]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d94` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setToolMenuItem:]` | `void` | setToolMenuItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8d9c` | 12 | Objective-C method | file-local | `-[MenuKeyEquivalentNode uniqueKey]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8da8` | 8 | Objective-C method | file-local | `-[MenuKeyEquivalentNode setUniqueKey:]` | `void` | setUniqueKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8db0` | 48 | C++ function | hidden | `SimplifyEMENUID(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8de0` | 8 | C++ function | hidden | `GetMacMenuID(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8de8` | 8 | C++ function | hidden | `GetMacItemID(EMENU, int, short)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e8df0` | 664 | C++ function | hidden | `FSLM_AddMenu(short, short, bool, unsigned char)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9088` | 364 | C++ function | hidden | `processDuplicateMenuKeyEquivalents(NSMenu*, int)` | — | 1. `NSMenu*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e91f4` | 72 | C++ function | hidden | `FindCocoaMenuWithKeyEquivalent(NSString*, unsigned long)` | — | 1. `NSString*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e923c` | 416 | C++ function | hidden | `FindCocoaMenuWithKeyEquivalent(NSMenu*, NSString*, unsigned long)` | — | 1. `NSMenu*`<br>2. `NSString*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e93dc` | 60 | Objective-C method | file-local | `-[MenuTestClassSelectors doPlainNumber:]` | `void` | doPlainNumber: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9418` | 60 | Objective-C method | file-local | `-[MenuTestClassSelectors doControlNumber:]` | `void` | doControlNumber: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9454` | 12 | Objective-C method | file-local | `-[MenuTestClassSelectors selectorThatGotCalled]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9460` | 8 | Objective-C method | file-local | `-[MenuTestClassSelectors setSelectorThatGotCalled:]` | `void` | setSelectorThatGotCalled: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9468` | 48 | destructor | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::~FinaleFindCocoaMenuWithKeyEquivalentTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9498` | 1,192 | method | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9940` | 500 | C++ function | hidden | `removeAndCacheMenuKeyCommandIfInUse(int, NSString*, unsigned long)` | — | 1. `int`<br>2. `NSString*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9b34` | 64 | C++ function | file-local | `GetMenuKeyEquivalentArray()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9b74` | 384 | C++ function | hidden | `processMenuItemIfInUse(NSMenuItem*, int)` | — | 1. `NSMenuItem*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9cf4` | 556 | C++ function | hidden | `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | — | 1. `NSMenuItem*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000e9f20` | 320 | C++ function | hidden | `activateToolMenuKeyCommands(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea060` | 320 | C++ function | hidden | `deactivateToolMenuKeyCommands(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea1a0` | 496 | C++ function | hidden | `restoreKeyEquivalents(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea390` | 480 | C++ function | hidden | `restoreKeyEquivalent(NSString*, unsigned long)` | — | 1. `NSString*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea570` | 232 | C++ function | hidden | `FSLM_DeleteMenu(short, bool, unsigned char)` | — | 1. `short`<br>2. `bool`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea658` | 128 | template instantiation | hidden | `FinVector<short>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea6d8` | 12 | namespace function | hidden | `ftool::AddFinaleToolMenu(short, short, unsigned char)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea6e4` | 12 | namespace function | hidden | `ftool::DeleteFinaleToolMenu(short, unsigned char)` | — | 1. `short`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea6f0` | 60 | namespace function | hidden | `ftool::ShowHideToolMenu(short, unsigned char)` | — | 1. `short`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea72c` | 12 | C++ function | hidden | `AddDialogMenu(short, short, unsigned char)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea738` | 12 | C++ function | hidden | `DeleteDialogMenu(short, unsigned char)` | — | 1. `short`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea744` | 156 | C++ function | hidden | `GetEMENU(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea7e0` | 48 | destructor | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::~FinaleFindCocoaMenuWithKeyEquivalentTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea810` | 108 | constructor | hidden | `FinaleFindCocoaMenuWithKeyEquivalentTest::FinaleFindCocoaMenuWithKeyEquivalentTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |
| `0x1000ea87c` | 580 | static initializer | file-local | `__GLOBAL__sub_I_MenuUtilities.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:55` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29736` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleFindCocoaMenuWithKeyEquivalentTest` | most functions of `FinaleFindCocoaMenuWithKeyEquivalentTest` are here |  | `40FinaleFindCocoaMenuWithKeyEquivalentTest` |
| `0x1028d1660` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___70-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028d1680` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleFindCocoaMenuWithKeyEquivalentTest` | used by code in this file only | 1 function (`FinaleFindCocoaMenuWithKeyEquivalentTest::FinaleFindCocoaMenuWithKeyEquivalentTest`) | 1 group, 3 slots; see Classes |
| `0x1028d16a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleFindCocoaMenuWithKeyEquivalentTest` | most functions of `FinaleFindCocoaMenuWithKeyEquivalentTest` are here |  | single base: `Test` (public) |
| `0x102961ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961e28` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ70-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]E9onceToken` | used only by code in this file | 1 function (`-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]`): read 8 at +0x0 | zero-filled |
| `0x102961e30` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `mutableUniqueKeyDictionary` | used only by code in this file | 6 functions (`___70-[MenuKeyEquivalentNode initWithMainMenuItem:toolMenuItem:toolMenuId:]_block_invoke`, `+[MenuKeyEquivalentNode nodeWithUniqueKey:]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961e38` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gToolMenus` | used only by code in this file | 3 functions (`FSLM_AddMenu`, `FSLM_DeleteMenu`, …): write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102961e58` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)::CMD_SHFT_S` | static in `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | 1 function (`dynamicKeyEquivalentMenuItem`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961e60` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for dynamicKeyEquivalentMenuItem(NSMenuItem*, int)::CMD_SHFT_S` | static in `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | 1 function (`dynamicKeyEquivalentMenuItem`) | zero-filled |
| `0x102961e68` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)::CMD_SHFT_N` | static in `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | 1 function (`dynamicKeyEquivalentMenuItem`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961e70` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for dynamicKeyEquivalentMenuItem(NSMenuItem*, int)::CMD_SHFT_N` | static in `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | 1 function (`dynamicKeyEquivalentMenuItem`) | zero-filled |
| `0x102961e78` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)::CMD_SHFT_P` | static in `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | 1 function (`dynamicKeyEquivalentMenuItem`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961e80` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for dynamicKeyEquivalentMenuItem(NSMenuItem*, int)::CMD_SHFT_P` | static in `dynamicKeyEquivalentMenuItem(NSMenuItem*, int)` | 1 function (`dynamicKeyEquivalentMenuItem`) | zero-filled |
| `0x102961e88` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetMenuKeyEquivalentArray()::theArray` | static in `GetMenuKeyEquivalentArray()` | 1 function (`GetMenuKeyEquivalentArray`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbc020` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleFindCocoaMenuWithKeyEquivalentInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MenuUtilities.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleFindCocoaMenuWithKeyEquivalentTest`

Vtable `0x1028d1680`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleFindCocoaMenuWithKeyEquivalentTest::~FinaleFindCocoaMenuWithKeyEquivalentTest()` | [55](055-MenuUtilities.cpp.md) |
| 0 (0) | 1 | function `FinaleFindCocoaMenuWithKeyEquivalentTest::~FinaleFindCocoaMenuWithKeyEquivalentTest()` | [55](055-MenuUtilities.cpp.md) |
| 0 (0) | 2 | function `FinaleFindCocoaMenuWithKeyEquivalentTest::run(TestResult&)` | [55](055-MenuUtilities.cpp.md) |

</details>
