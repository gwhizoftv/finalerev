# AudioSetupMacDlg.cpp

[Index](../SOURCE-FILES.md) · range 8 of 635 · previous: [DOPROGRAMOPTIONS.CPP](007-DOPROGRAMOPTIONS.CPP.md) · next: [FINFOCUS.CPP](009-FINFOCUS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100019e00` |
| End (exclusive) | `0x10001cd04` |
| Bytes | 12,036 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_AudioSetupMacDlg.cpp` at `0x10001cb04`, 512 bytes |
| Types | static initializer 1, C++ function 11, Objective-C method 19, library 1 |
| Linkage | hidden 8, file-local 24 |
| Main owners | (unqualified) 12, `FCFinaleUndoManager` 10, `NSFont(FCExtensions)` 3, `NSScreen(FCExtensions)` 3, `NSView(FCExtensions)` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100019e00` | 144 | Objective-C method | file-local | `-[FCFinaleUndoManager canUndo]` |
| `0x100019e90` | 144 | Objective-C method | file-local | `-[FCFinaleUndoManager canRedo]` |
| `0x100019f20` | 96 | Objective-C method | file-local | `-[FCFinaleUndoManager undo]` |
| `0x100019f80` | 96 | Objective-C method | file-local | `-[FCFinaleUndoManager redo]` |
| `0x100019fe0` | 248 | Objective-C method | file-local | `-[FCFinaleUndoManager undoActionName]` |
| `0x10001a0d8` | 248 | Objective-C method | file-local | `-[FCFinaleUndoManager redoActionName]` |
| `0x10001a1d0` | 224 | Objective-C method | file-local | `-[FCFinaleUndoManager undoMenuItemTitle]` |
| `0x10001a2b0` | 224 | Objective-C method | file-local | `-[FCFinaleUndoManager redoMenuItemTitle]` |
| `0x10001a390` | 68 | Objective-C method | file-local | `-[FCFinaleUndoManager useFinaleUndoManager]` |
| `0x10001a3d4` | 152 | Objective-C method | file-local | `+[FCFinaleUndoManager firstResponderShouldHandleUndoViaCocoa:]` |
| `0x10001a46c` | 316 | Objective-C method | file-local | `-[NSFont(FCExtensions) italicFont]` |
| `0x10001a5a8` | 344 | Objective-C method | file-local | `-[NSFont(FCExtensions) unitalicFont]` |
| `0x10001a700` | 696 | Objective-C method | file-local | `-[NSFont(FCExtensions) isItalic]` |
| `0x10001a9b8` | 160 | C++ function | hidden | `FSLM_GetCurrentKeyModifiers()` |
| `0x10001aa58` | 52 | C++ function | hidden | `NSModifiersToEventModifiers(unsigned long)` |
| `0x10001aa8c` | 24 | C++ function | hidden | `CmdKeyIsDown()` |
| `0x10001aaa4` | 24 | C++ function | hidden | `ShiftKeyIsDown()` |
| `0x10001aabc` | 124 | C++ function | hidden | `ForceMacEvent()` |
| `0x10001ab38` | 352 | Objective-C method | file-local | `+[NSScreen(FCExtensions) screenThatContainsPoint:]` |
| `0x10001ac98` | 544 | Objective-C method | file-local | `-[NSScreen(FCExtensions) visibleFrameInsideSnappedPalettes]` |
| `0x10001aeb8` | 148 | Objective-C method | file-local | `-[NSScreen(FCExtensions) visibleFrameQD]` |
| `0x10001af4c` | 372 | Objective-C method | file-local | `-[NSView(FCExtensions) allSubviews]` |
| `0x10001b0c0` | 528 | Objective-C method | file-local | `-[NSView(FCExtensions) addOverlayWindowForRect:withContentViewClass:]` |
| `0x10001b2d0` | 84 | Objective-C method | file-local | `-[NSView(FCExtensions) viewOrLayerNeedsDisplay]` |
| `0x10001b324` | 168 | C++ function | hidden | `AudioSetupDlgSetup()` |
| `0x10001b3cc` | 3,752 | C++ function | file-local | `AudioSetupDlgSetupProc(EDLG, unsigned int, long, long, void*)` |
| `0x10001c274` | 1,028 | C++ function | hidden | `DrawLevelMeter(EHRECT&, int, bool, bool)` |
| `0x10001c678` | 740 | C++ function | file-local | `UpdateDevicePopup(EDLG)` |
| `0x10001c95c` | 48 | C++ function | file-local | `DrawLevelMeterProc(EDLG, short, EHRECT)` |
| `0x10001c98c` | 272 | C++ function | file-local | `UpdateSampleRateLabel(EDLG)` |
| `0x10001ca9c` | 104 | library | hidden | `std::__1::__vector_base<FinUString, std::__1::allocator<FinUString>>::~__vector_base()` |
| `0x10001cb04` | 512 | static initializer | file-local | `__GLOBAL__sub_I_AudioSetupMacDlg.cpp` |
