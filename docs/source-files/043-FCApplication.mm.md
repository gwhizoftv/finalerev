# FCApplication.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 43 of 635 · previous: [Utilities.cpp](042-Utilities.cpp.md) · next: [CocoaFromCarbonUtilities.mm](044-CocoaFromCarbonUtilities.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000befe8` |
| End (exclusive) | `0x1000c0334` |
| Bytes | 4,940 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_FCApplication.mm` at `0x1000c00e4`, 592 bytes |
| Types | static initializer 1, Objective-C method 29, block 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | file-local 31 |
| Main owners | `FCApplication` 17, `NSMenu(FCExtensions)` 9, `FCToolMenu` 3, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 30, return types for 30; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCApplication`](objective-c-classes.md#class-FCApplication), [`FCToolMenu`](objective-c-classes.md#class-FCToolMenu), [`NSMenu`](objective-c-classes.md#class-NSMenu) |
| Data placed here | 25 objects: block data 1, file-local static 24 |
| Data bytes | 0 exact, plus at most 408 more |
| Exception tables | 1 (20 bytes) |
| Objective-C metadata | `FCApplication` 12, `FCToolMenu` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000befe8` | 16 | Objective-C method | file-local | `-[NSMenu(FCExtensions) itemWithTag:searchSubmenus:]` | `id` | itemWithTag: `long long`<br>searchSubmenus: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000beff8` | 292 | Objective-C method | file-local | `-[NSMenu(FCExtensions) itemWithTag:searchSubmenus:depthFirst:]` | `id` | itemWithTag: `long long`<br>searchSubmenus: `bool`<br>depthFirst: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf11c` | 460 | Objective-C method | file-local | `-[NSMenu(FCExtensions) findMenuItemSearchingSubmenus:withDepthFirst:usingBlock:]` | `id` | findMenuItemSearchingSubmenus: `bool`<br>withDepthFirst: `bool`<br>usingBlock: `block` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf2e8` | 244 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setTarget:doSubmenus:]` | `void` | setTarget: `id`<br>doSubmenus: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf3dc` | 244 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setAction:doSubmenus:]` | `void` | setAction: `SEL`<br>doSubmenus: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf4d0` | 92 | Objective-C method | file-local | `-[NSMenu(FCExtensions) parentMenuItem]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf52c` | 216 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setAllItemsEnabled:]` | `void` | setAllItemsEnabled: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf604` | 216 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setAllItemsChecked:]` | `void` | setAllItemsChecked: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf6dc` | 12 | Objective-C method | file-local | `-[NSMenu(FCExtensions) popUpMenuEnsuringDarkAquaSupportAndPositioningItem:atLocation:inView:]` | `bool` | popUpMenuEnsuringDarkAquaSupportAndPositioningItem: `id`<br>atLocation: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf6e8` | 356 | Objective-C method | file-local | `-[FCToolMenu performKeyEquivalent:]` | `bool` | performKeyEquivalent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf84c` | 16 | Objective-C method | file-local | `-[FCToolMenu currentEventForKeyMatching]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf85c` | 12 | Objective-C method | file-local | `-[FCToolMenu setCurrentEventForKeyMatching:]` | `void` | setCurrentEventForKeyMatching: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bf868` | 752 | Objective-C method | file-local | `-[FCApplication init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfb58` | 180 | Objective-C method | file-local | `-[FCApplication dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfc0c` | 24 | Objective-C method | file-local | `-[FCApplication isGestureInProgress]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfc24` | 120 | Objective-C method | file-local | `-[FCApplication terminate:]` | `void` | terminate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfc9c` | 252 | Objective-C method | file-local | `-[FCApplication sendEvent:]` | `void` | sendEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfd98` | 52 | Objective-C method | file-local | `-[FCApplication validateUserInterfaceItem:]` | `bool` | validateUserInterfaceItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfdcc` | 80 | Objective-C method | file-local | `-[FCApplication mainToolPalette]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfe1c` | 80 | Objective-C method | file-local | `-[FCApplication simpleEntryToolPalette]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfe6c` | 80 | Objective-C method | file-local | `-[FCApplication simpleEntryRestsToolPalette]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfebc` | 80 | Objective-C method | file-local | `-[FCApplication smartShapeToolPalette]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bff0c` | 80 | Objective-C method | file-local | `-[FCApplication specialToolPalette]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bff5c` | 148 | Objective-C method | file-local | `-[FCApplication reportException:]` | `void` | reportException: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000bfff0` | 64 | Objective-C method | file-local | `+[FCApplication runningOnSierraOrLater]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000c0030` | 112 | block | file-local | `___39+[FCApplication runningOnSierraOrLater]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000c00a0` | 16 | Objective-C method | file-local | `-[FCApplication hiddenKeyEquivsMenu]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000c00b0` | 16 | Objective-C method | file-local | `-[FCApplication setHiddenKeyEquivsMenu:]` | `void` | setHiddenKeyEquivsMenu: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000c00c0` | 20 | Objective-C method | file-local | `-[FCApplication isRunningUnitTestsGoogle]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000c00d4` | 16 | Objective-C method | file-local | `-[FCApplication setIsRunningUnitTestsGoogle:]` | `void` | setIsRunningUnitTestsGoogle: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |
| `0x1000c00e4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FCApplication.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:43` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d0c30` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`+[FCApplication runningOnSierraOrLater]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___39+[FCApplication runningOnSierraOrLater]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102960d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 2 functions (`___39+[FCApplication runningOnSierraOrLater]_block_invoke`, `__GLOBAL__sub_I_FCApplication.mm`): read 4 at +0x0; write 8 at +0x0; read 4 at +0x4; read 4 at +0x8; write 4 at +0x8 | zero-filled |
| `0x102960dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960e48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`) | zero-filled |
| `0x102960e60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCApplication.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102960e70` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ39+[FCApplication runningOnSierraOrLater]E22runningOnSierraOrLater` | used only by code in this file | 2 functions (`+[FCApplication runningOnSierraOrLater]`, `___39+[FCApplication runningOnSierraOrLater]_block_invoke`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102960e78` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ39+[FCApplication runningOnSierraOrLater]E9onceToken` | used only by code in this file | 1 function (`+[FCApplication runningOnSierraOrLater]`): read 8 at +0x0 | zero-filled |
