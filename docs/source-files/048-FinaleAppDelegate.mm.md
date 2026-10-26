# FinaleAppDelegate.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 48 of 635 · previous: [FloatWindowHandler.cpp](047-FloatWindowHandler.cpp.md) · next: [UMUSICVIEW.CPP](049-UMUSICVIEW.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000d3d28` |
| End (exclusive) | `0x1000d6264` |
| Bytes | 9,532 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_FinaleAppDelegate.mm` at `0x1000d6014`, 592 bytes |
| Types | static initializer 1, method 2, C++ function 1, Objective-C method 48, block 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 54 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 52 |
| Main owners | `FinaleAppDelegate` 33, `FCBorderlessWindow` 5, `FCBorderlessPanel` 5, `FCPopupPanel` 3, (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 53, return types for 49; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCBorderlessKeyPanel`](objective-c-classes.md#class-FCBorderlessKeyPanel), [`FCBorderlessKeyWindow`](objective-c-classes.md#class-FCBorderlessKeyWindow), [`FCBorderlessPanel`](objective-c-classes.md#class-FCBorderlessPanel), [`FCBorderlessWindow`](objective-c-classes.md#class-FCBorderlessWindow), [`FCPopupPanel`](objective-c-classes.md#class-FCPopupPanel), [`FinaleAppDelegate`](objective-c-classes.md#class-FinaleAppDelegate) |
| Data placed here | 23 objects: block data 1, file-local static 22 |
| Data bytes | 0 exact, plus at most 392 more |
| Exception tables | 6 (468 bytes) |
| Objective-C metadata | `FinaleAppDelegate` 10, `FCBorderlessWindow` 6, `FCBorderlessPanel` 6, `FCBorderlessKeyWindow` 4, `FCBorderlessKeyPanel` 4, `FCPopupPanel` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d3d28` | 148 | Objective-C method | file-local | `-[FCBorderlessWindow initWithContentRect:styleMask:backing:defer:]` | `id` | initWithContentRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>styleMask: `unsigned long long`<br>backing: `unsigned long long`<br>defer: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3dbc` | 20 | Objective-C method | file-local | `-[FCBorderlessWindow canBecomeKeyWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3dd0` | 16 | Objective-C method | file-local | `-[FCBorderlessWindow setCanBecomeKeyWindow:]` | `void` | setCanBecomeKeyWindow: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3de0` | 20 | Objective-C method | file-local | `-[FCBorderlessWindow canBecomeMainWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3df4` | 16 | Objective-C method | file-local | `-[FCBorderlessWindow setCanBecomeMainWindow:]` | `void` | setCanBecomeMainWindow: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3e04` | 8 | Objective-C method | file-local | `-[FCBorderlessKeyWindow canBecomeKeyWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3e0c` | 148 | Objective-C method | file-local | `-[FCBorderlessPanel initWithContentRect:styleMask:backing:defer:]` | `id` | initWithContentRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>styleMask: `unsigned long long`<br>backing: `unsigned long long`<br>defer: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3ea0` | 20 | Objective-C method | file-local | `-[FCBorderlessPanel canBecomeKeyWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3eb4` | 16 | Objective-C method | file-local | `-[FCBorderlessPanel setCanBecomeKeyWindow:]` | `void` | setCanBecomeKeyWindow: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3ec4` | 20 | Objective-C method | file-local | `-[FCBorderlessPanel canBecomeMainWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3ed8` | 16 | Objective-C method | file-local | `-[FCBorderlessPanel setCanBecomeMainWindow:]` | `void` | setCanBecomeMainWindow: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3ee8` | 8 | Objective-C method | file-local | `-[FCBorderlessKeyPanel canBecomeKeyWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3ef0` | 204 | Objective-C method | file-local | `-[FCPopupPanel performKeyEquivalent:]` | `bool` | performKeyEquivalent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3fbc` | 8 | Objective-C method | file-local | `-[FCPopupPanel canBecomeKeyWindow]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d3fc4` | 180 | Objective-C method | file-local | `-[FCPopupPanel resignKeyWindow]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4078` | 92 | Objective-C method | file-local | `-[FinaleAppDelegate init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d40d4` | 172 | Objective-C method | file-local | `-[FinaleAppDelegate dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4180` | 8 | Objective-C method | file-local | `-[FinaleAppDelegate applicationShouldOpenUntitledFile:]` | `bool` | applicationShouldOpenUntitledFile: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4188` | 60 | Objective-C method | file-local | `-[FinaleAppDelegate applicationOpenUntitledFile:]` | `bool` | applicationOpenUntitledFile: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d41c4` | 8 | Objective-C method | file-local | `-[FinaleAppDelegate applicationShouldHandleReopen:hasVisibleWindows:]` | `bool` | applicationShouldHandleReopen: `id`<br>hasVisibleWindows: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d41cc` | 1,232 | Objective-C method | file-local | `-[FinaleAppDelegate applicationWillFinishLaunching:]` | `void` | applicationWillFinishLaunching: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d469c` | 616 | C++ function | file-local | `ReportUnhandledExceptionForInit(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4904` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000d49a0` | 304 | Objective-C method | file-local | `-[FinaleAppDelegate applicationDidFinishLaunching:]` | `void` | applicationDidFinishLaunching: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4ad0` | 4 | block | file-local | `___51-[FinaleAppDelegate applicationDidFinishLaunching:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4ad4` | 68 | Objective-C method | file-local | `-[FinaleAppDelegate configureSparkleUpdateBlocking]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4b18` | 32 | Objective-C method | file-local | `-[FinaleAppDelegate updaterMayCheckForUpdates:]` | `bool` | updaterMayCheckForUpdates: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4b38` | 4 | Objective-C method | file-local | `-[FinaleAppDelegate forceAutomaticSparkleUpdatesToEnableBlocking]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4b3c` | 20 | Objective-C method | file-local | `-[FinaleAppDelegate shouldBlockSparkleUpdates]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4b50` | 36 | Objective-C method | file-local | `-[FinaleAppDelegate applicationWillResignActive:]` | `void` | applicationWillResignActive: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4b74` | 36 | Objective-C method | file-local | `-[FinaleAppDelegate applicationWillBecomeActive:]` | `void` | applicationWillBecomeActive: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4b98` | 100 | Objective-C method | file-local | `-[FinaleAppDelegate windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4bfc` | 148 | Objective-C method | file-local | `-[FinaleAppDelegate application:openFile:]` | `bool` | application: `id`<br>openFile: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4c90` | 420 | Objective-C method | file-local | `-[FinaleAppDelegate application:openFiles:]` | `void` | application: `id`<br>openFiles: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4e34` | 120 | Objective-C method | file-local | `-[FinaleAppDelegate applicationShouldTerminate:]` | `unsigned long long` | applicationShouldTerminate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4eac` | 124 | Objective-C method | file-local | `-[FinaleAppDelegate applicationWillTerminate:]` | `void` | applicationWillTerminate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4f28` | 68 | Objective-C method | file-local | `-[FinaleAppDelegate onMenuChosen:]` | `void` | onMenuChosen: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4f6c` | 4 | Objective-C method | file-local | `-[FinaleAppDelegate debugEMENUIDaction:]` | `void` | debugEMENUIDaction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4f70` | 32 | Objective-C method | file-local | `-[FinaleAppDelegate pluginEMENUIDaction:]` | `void` | pluginEMENUIDaction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4f90` | 84 | Objective-C method | file-local | `-[FinaleAppDelegate menuNeedsUpdate:]` | `void` | menuNeedsUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d4fe4` | 456 | Objective-C method | file-local | `-[FinaleAppDelegate nonAutoenableMenuNeedsUpdate:windowBecomingMain:]` | `void` | nonAutoenableMenuNeedsUpdate: `id`<br>windowBecomingMain: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d51ac` | 84 | method | hidden | `ftool::FinaleTool::DoAdjustMenus(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5200` | 500 | Objective-C method | file-local | `-[FinaleAppDelegate menuHasKeyEquivalent:forEvent:target:action:]` | `bool` | menuHasKeyEquivalent: `id`<br>forEvent: `id`<br>target: `id *`<br>action: `SEL *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d53f4` | 196 | Objective-C method | file-local | `-[FinaleAppDelegate windowDidBecomeMain:]` | `void` | windowDidBecomeMain: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d54b8` | 2,608 | Objective-C method | file-local | `-[FinaleAppDelegate validateMenuItem:]` | `bool` | validateMenuItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5ee8` | 152 | Objective-C method | file-local | `-[FinaleAppDelegate onAppTimer:]` | `void` | onAppTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5f80` | 84 | method | hidden | `ftool::FinaleTool::DoTimerEvent(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5fd4` | 12 | Objective-C method | file-local | `-[FinaleAppDelegate isGoingToReopenDocs]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5fe0` | 8 | Objective-C method | file-local | `-[FinaleAppDelegate setIsGoingToReopenDocs:]` | `void` | setIsGoingToReopenDocs: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5fe8` | 12 | Objective-C method | file-local | `-[FinaleAppDelegate keyEquivForPageAndScrollViewStyleMenuItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5ff4` | 8 | Objective-C method | file-local | `-[FinaleAppDelegate setKeyEquivForPageAndScrollViewStyleMenuItems:]` | `void` | setKeyEquivForPageAndScrollViewStyleMenuItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5ffc` | 12 | Objective-C method | file-local | `-[FinaleAppDelegate defaultMenuBarHeight]` | `double` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d6008` | 12 | Objective-C method | file-local | `-[FinaleAppDelegate setDefaultMenuBarHeight:]` | `void` | setDefaultMenuBarHeight: `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d6014` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FinaleAppDelegate.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:48` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d1580` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`-[FinaleAppDelegate applicationDidFinishLaunching:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___51-[FinaleAppDelegate applicationDidFinishLaunching:]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102961520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029615a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029615b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029615c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029615d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029615e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029615f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961660` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`) | zero-filled |
| `0x102961678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinaleAppDelegate.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
