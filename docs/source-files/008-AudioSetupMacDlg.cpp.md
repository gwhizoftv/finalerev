# AudioSetupMacDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 8 of 635 · previous: [DOPROGRAMOPTIONS.CPP](007-DOPROGRAMOPTIONS.CPP.md) · next: [FINFOCUS.CPP](009-FINFOCUS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100019e00` |
| End (exclusive) | `0x10001cd04` |
| Bytes | 12,036 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_AudioSetupMacDlg.cpp` at `0x10001cb04`, 512 bytes |
| Types | static initializer 1, C++ function 11, Objective-C method 19, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 8, file-local 24 |
| Main owners | (unqualified) 12, `FCFinaleUndoManager` 10, `NSFont(FCExtensions)` 3, `NSScreen(FCExtensions)` 3, `NSView(FCExtensions)` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 32, return types for 20; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCFinaleUndoManager`](objective-c-classes.md#class-FCFinaleUndoManager), [`NSFont`](objective-c-classes.md#class-NSFont), [`NSScreen`](objective-c-classes.md#class-NSScreen), [`NSView`](objective-c-classes.md#class-NSView) |
| Data placed here | 23 objects: file-local static 21, global 1, qualified variable 1 |
| Data bytes | 0 exact, plus at most 852 more |
| Exception tables | 10 (552 bytes) |
| Objective-C metadata | `FCFinaleUndoManager` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100019e00` | 144 | Objective-C method | file-local | `-[FCFinaleUndoManager canUndo]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x100019e90` | 144 | Objective-C method | file-local | `-[FCFinaleUndoManager canRedo]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x100019f20` | 96 | Objective-C method | file-local | `-[FCFinaleUndoManager undo]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x100019f80` | 96 | Objective-C method | file-local | `-[FCFinaleUndoManager redo]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x100019fe0` | 248 | Objective-C method | file-local | `-[FCFinaleUndoManager undoActionName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a0d8` | 248 | Objective-C method | file-local | `-[FCFinaleUndoManager redoActionName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a1d0` | 224 | Objective-C method | file-local | `-[FCFinaleUndoManager undoMenuItemTitle]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a2b0` | 224 | Objective-C method | file-local | `-[FCFinaleUndoManager redoMenuItemTitle]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a390` | 68 | Objective-C method | file-local | `-[FCFinaleUndoManager useFinaleUndoManager]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a3d4` | 152 | Objective-C method | file-local | `+[FCFinaleUndoManager firstResponderShouldHandleUndoViaCocoa:]` | `bool` | firstResponderShouldHandleUndoViaCocoa: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a46c` | 316 | Objective-C method | file-local | `-[NSFont(FCExtensions) italicFont]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a5a8` | 344 | Objective-C method | file-local | `-[NSFont(FCExtensions) unitalicFont]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a700` | 696 | Objective-C method | file-local | `-[NSFont(FCExtensions) isItalic]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001a9b8` | 160 | C++ function | hidden | `FSLM_GetCurrentKeyModifiers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001aa58` | 52 | C++ function | hidden | `NSModifiersToEventModifiers(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001aa8c` | 24 | C++ function | hidden | `CmdKeyIsDown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001aaa4` | 24 | C++ function | hidden | `ShiftKeyIsDown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001aabc` | 124 | C++ function | hidden | `ForceMacEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001ab38` | 352 | Objective-C method | file-local | `+[NSScreen(FCExtensions) screenThatContainsPoint:]` | `id` | screenThatContainsPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001ac98` | 544 | Objective-C method | file-local | `-[NSScreen(FCExtensions) visibleFrameInsideSnappedPalettes]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001aeb8` | 148 | Objective-C method | file-local | `-[NSScreen(FCExtensions) visibleFrameQD]` | `struct Rect` (layout: [Rect](record-layouts.md#layout-Rect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001af4c` | 372 | Objective-C method | file-local | `-[NSView(FCExtensions) allSubviews]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001b0c0` | 528 | Objective-C method | file-local | `-[NSView(FCExtensions) addOverlayWindowForRect:withContentViewClass:]` | `id` | addOverlayWindowForRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>withContentViewClass: `Class` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001b2d0` | 84 | Objective-C method | file-local | `-[NSView(FCExtensions) viewOrLayerNeedsDisplay]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001b324` | 168 | C++ function | hidden | `AudioSetupDlgSetup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001b3cc` | 3,752 | C++ function | file-local | `AudioSetupDlgSetupProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001c274` | 1,028 | C++ function | hidden | `DrawLevelMeter(EHRECT&, int, bool, bool)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `int`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001c678` | 740 | C++ function | file-local | `UpdateDevicePopup(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001c95c` | 48 | C++ function | file-local | `DrawLevelMeterProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001c98c` | 272 | C++ function | file-local | `UpdateSampleRateLabel(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |
| `0x10001ca9c` | 104 | library | hidden | `std::__1::__vector_base<FinUString, std::__1::allocator<FinUString>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10001cb04` | 512 | static initializer | file-local | `__GLOBAL__sub_I_AudioSetupMacDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295c0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c1a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c1b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c1c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c1e8` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c1f4` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioSetupMacDlg.cpp`) | zero-filled |
| `0x10295c1f8` | ≤ 528 | `__DATA,__bss` | file-local static | file-local | `restoreSettings` | used only by code in this file | 2 functions (`AudioSetupDlgSetupProc`, `__GLOBAL__sub_I_AudioSetupMacDlg.cpp`): read 8 at +0x200 | zero-filled |
| `0x102bbb5c0` | ≤ 4 | `__DATA,__common` | global | hidden | `_Audio_Setup_Num_Devices` | used by code in this file only | 2 functions (`AudioSetupDlgSetup`, `AudioSetupDlgSetupProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
