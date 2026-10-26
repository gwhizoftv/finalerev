# FCApplication.mm

[Index](../SOURCE-FILES.md) · range 43 of 635 · previous: [Utilities.cpp](042-Utilities.cpp.md) · next: [CocoaFromCarbonUtilities.mm](044-CocoaFromCarbonUtilities.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000befe8` |
| End (exclusive) | `0x1000c0334` |
| Bytes | 4,940 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_FCApplication.mm` at `0x1000c00e4`, 592 bytes |
| Types | static initializer 1, Objective-C method 29, block 1 |
| Linkage | file-local 31 |
| Main owners | `FCApplication` 17, `NSMenu(FCExtensions)` 9, `FCToolMenu` 3, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000befe8` | 16 | Objective-C method | file-local | `-[NSMenu(FCExtensions) itemWithTag:searchSubmenus:]` |
| `0x1000beff8` | 292 | Objective-C method | file-local | `-[NSMenu(FCExtensions) itemWithTag:searchSubmenus:depthFirst:]` |
| `0x1000bf11c` | 460 | Objective-C method | file-local | `-[NSMenu(FCExtensions) findMenuItemSearchingSubmenus:withDepthFirst:usingBlock:]` |
| `0x1000bf2e8` | 244 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setTarget:doSubmenus:]` |
| `0x1000bf3dc` | 244 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setAction:doSubmenus:]` |
| `0x1000bf4d0` | 92 | Objective-C method | file-local | `-[NSMenu(FCExtensions) parentMenuItem]` |
| `0x1000bf52c` | 216 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setAllItemsEnabled:]` |
| `0x1000bf604` | 216 | Objective-C method | file-local | `-[NSMenu(FCExtensions) setAllItemsChecked:]` |
| `0x1000bf6dc` | 12 | Objective-C method | file-local | `-[NSMenu(FCExtensions) popUpMenuEnsuringDarkAquaSupportAndPositioningItem:atLocation:inView:]` |
| `0x1000bf6e8` | 356 | Objective-C method | file-local | `-[FCToolMenu performKeyEquivalent:]` |
| `0x1000bf84c` | 16 | Objective-C method | file-local | `-[FCToolMenu currentEventForKeyMatching]` |
| `0x1000bf85c` | 12 | Objective-C method | file-local | `-[FCToolMenu setCurrentEventForKeyMatching:]` |
| `0x1000bf868` | 752 | Objective-C method | file-local | `-[FCApplication init]` |
| `0x1000bfb58` | 180 | Objective-C method | file-local | `-[FCApplication dealloc]` |
| `0x1000bfc0c` | 24 | Objective-C method | file-local | `-[FCApplication isGestureInProgress]` |
| `0x1000bfc24` | 120 | Objective-C method | file-local | `-[FCApplication terminate:]` |
| `0x1000bfc9c` | 252 | Objective-C method | file-local | `-[FCApplication sendEvent:]` |
| `0x1000bfd98` | 52 | Objective-C method | file-local | `-[FCApplication validateUserInterfaceItem:]` |
| `0x1000bfdcc` | 80 | Objective-C method | file-local | `-[FCApplication mainToolPalette]` |
| `0x1000bfe1c` | 80 | Objective-C method | file-local | `-[FCApplication simpleEntryToolPalette]` |
| `0x1000bfe6c` | 80 | Objective-C method | file-local | `-[FCApplication simpleEntryRestsToolPalette]` |
| `0x1000bfebc` | 80 | Objective-C method | file-local | `-[FCApplication smartShapeToolPalette]` |
| `0x1000bff0c` | 80 | Objective-C method | file-local | `-[FCApplication specialToolPalette]` |
| `0x1000bff5c` | 148 | Objective-C method | file-local | `-[FCApplication reportException:]` |
| `0x1000bfff0` | 64 | Objective-C method | file-local | `+[FCApplication runningOnSierraOrLater]` |
| `0x1000c0030` | 112 | block | file-local | `___39+[FCApplication runningOnSierraOrLater]_block_invoke` |
| `0x1000c00a0` | 16 | Objective-C method | file-local | `-[FCApplication hiddenKeyEquivsMenu]` |
| `0x1000c00b0` | 16 | Objective-C method | file-local | `-[FCApplication setHiddenKeyEquivsMenu:]` |
| `0x1000c00c0` | 20 | Objective-C method | file-local | `-[FCApplication isRunningUnitTestsGoogle]` |
| `0x1000c00d4` | 16 | Objective-C method | file-local | `-[FCApplication setIsRunningUnitTestsGoogle:]` |
| `0x1000c00e4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FCApplication.mm` |
