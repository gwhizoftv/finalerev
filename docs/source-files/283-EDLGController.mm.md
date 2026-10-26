# EDLGController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 283 of 635 · previous: [AudioClipMarkup.cpp](282-AudioClipMarkup.cpp.md) · next: [AccidentalOptions.cpp](284-AccidentalOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c6e38` |
| End (exclusive) | `0x1004d5ac0` |
| Bytes | 60,552 |
| Functions | 362 (362 names) |
| Static initializer | `__GLOBAL__sub_I_EDLGController.mm` at `0x1004d586c`, 596 bytes |
| Types | static initializer 1, destructor 2, namespace function 6, C++ function 24, Objective-C method 321, block 2, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 362 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 34, file-local 328 |
| Main owners | `MSWindowsControl` 80, `EDLGController` 62, `EDLGShapeDesignerUserPane` 37, (unqualified) 27, `EDLGScroller` 17 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 360, return types for 324; see [record layouts](record-layouts.md) |
| Objective-C classes | [`CustomFieldEditor`](objective-c-classes.md#class-CustomFieldEditor), [`EDLGController`](objective-c-classes.md#class-EDLGController), [`EDLGCursorTrackingButton`](objective-c-classes.md#class-EDLGCursorTrackingButton), [`EDLGCustomClickButton`](objective-c-classes.md#class-EDLGCustomClickButton), [`EDLGCustomImageCell`](objective-c-classes.md#class-EDLGCustomImageCell), [`EDLGCustomNotationView`](objective-c-classes.md#class-EDLGCustomNotationView), [`EDLGCustomPopUpButtonCell`](objective-c-classes.md#class-EDLGCustomPopUpButtonCell), [`EDLGCustomTabView`](objective-c-classes.md#class-EDLGCustomTabView), [`EDLGCustomTextCell`](objective-c-classes.md#class-EDLGCustomTextCell), [`EDLGCustomTextView`](objective-c-classes.md#class-EDLGCustomTextView), [`EDLGCustomToolTipButton`](objective-c-classes.md#class-EDLGCustomToolTipButton), [`EDLGCustomView`](objective-c-classes.md#class-EDLGCustomView), [`EDLGEditTextScroller`](objective-c-classes.md#class-EDLGEditTextScroller), [`EDLGLegacyScroller`](objective-c-classes.md#class-EDLGLegacyScroller), [`EDLGMomentaryLightButton`](objective-c-classes.md#class-EDLGMomentaryLightButton), [`EDLGOutlineViewTextCell`](objective-c-classes.md#class-EDLGOutlineViewTextCell), [`EDLGPanel`](objective-c-classes.md#class-EDLGPanel), [`EDLGProgressIndicator`](objective-c-classes.md#class-EDLGProgressIndicator), [`EDLGScroller`](objective-c-classes.md#class-EDLGScroller), [`EDLGSeparator`](objective-c-classes.md#class-EDLGSeparator), [`EDLGShapeDesignerUserPane`](objective-c-classes.md#class-EDLGShapeDesignerUserPane), [`EDLGShapeDesignerWindow`](objective-c-classes.md#class-EDLGShapeDesignerWindow), [`EDLGSlider`](objective-c-classes.md#class-EDLGSlider), [`EDLGSquareButton`](objective-c-classes.md#class-EDLGSquareButton), [`EDLGSquarePopUpButton`](objective-c-classes.md#class-EDLGSquarePopUpButton), [`EDLGStepper`](objective-c-classes.md#class-EDLGStepper), [`EDLGTextField`](objective-c-classes.md#class-EDLGTextField), [`EDLGToolPalette`](objective-c-classes.md#class-EDLGToolPalette), [`EDLGUserItemControl`](objective-c-classes.md#class-EDLGUserItemControl), [`EDLGWindow`](objective-c-classes.md#class-EDLGWindow), [`FCEDLGUndoManager`](objective-c-classes.md#class-FCEDLGUndoManager), [`FocusableMSWindowsControl`](objective-c-classes.md#class-FocusableMSWindowsControl), [`MSWindowsControl`](objective-c-classes.md#class-MSWindowsControl), [`NSButtonCell`](objective-c-classes.md#class-NSButtonCell), [`QDMSWindowsControl`](objective-c-classes.md#class-QDMSWindowsControl), [`TableViewThatDoesNotAcceptFirstResponder`](objective-c-classes.md#class-TableViewThatDoesNotAcceptFirstResponder) |
| Data placed here | 33 objects: block data 1, file-local static 26, global 2, typeinfo 2, typeinfo name 1, vtable 1 |
| Data bytes | 106 exact, plus at most 456 more |
| Exception tables | 33 (1,704 bytes) |
| Objective-C metadata | `MSWindowsControl` 16, `EDLGController` 13, `EDLGScroller` 11, `EDLGShapeDesignerUserPane` 8, `EDLGCustomTabView` 6, `EDLGCustomToolTipButton` 6, `EDLGPanel` 5, `EDLGWindow` 5, `EDLGToolPalette` 5, `FocusableMSWindowsControl` 5, `QDMSWindowsControl` 5, `EDLGUserItemControl` 5, `EDLGEditTextScroller` 5, `EDLGCustomTextView` 5, `EDLGSeparator` 5, `EDLGProgressIndicator` 5, `EDLGCustomNotationView` 5, `FCEDLGUndoManager` 4, `EDLGStepper` 4, `CustomFieldEditor` 4, `EDLGShapeDesignerWindow` 4, `EDLGSquareButton` 4, `EDLGCustomView` 4, `EDLGTextField` 4, `EDLGLegacyScroller` 4, `EDLGMomentaryLightButton` 4, `EDLGCustomClickButton` 4, `EDLGCursorTrackingButton` 4, `EDLGSquarePopUpButton` 4, `EDLGSlider` 4, `EDLGCustomTextCell` 4, `EDLGOutlineViewTextCell` 4, `EDLGCustomPopUpButtonCell` 4, `EDLGCustomImageCell` 4, `TableViewThatDoesNotAcceptFirstResponder` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c6e38` | 104 | Objective-C method | file-local | `-[EDLGPanel initWithContentRect:styleMask:backing:defer:]` | `id` | initWithContentRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>styleMask: `unsigned long long`<br>backing: `unsigned long long`<br>defer: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c6ea0` | 80 | Objective-C method | file-local | `-[EDLGPanel dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c6ef0` | 16 | Objective-C method | file-local | `-[EDLGPanel requestedResponderDuringDialogInit]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c6f00` | 12 | Objective-C method | file-local | `-[EDLGPanel setRequestedResponderDuringDialogInit:]` | `void` | setRequestedResponderDuringDialogInit: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c6f0c` | 68 | Objective-C method | file-local | `-[EDLGWindow initWithContentRect:styleMask:backing:defer:]` | `id` | initWithContentRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>styleMask: `unsigned long long`<br>backing: `unsigned long long`<br>defer: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c6f50` | 356 | Objective-C method | file-local | `-[EDLGWindow performKeyEquivalent:]` | `bool` | performKeyEquivalent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c70b4` | 284 | block | file-local | `___35-[EDLGWindow performKeyEquivalent:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c71d0` | 160 | Objective-C method | file-local | `-[EDLGWindow makeFirstResponder:]` | `bool` | makeFirstResponder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7270` | 52 | Objective-C method | file-local | `-[EDLGWindow setInitialFirstResponder:]` | `void` | setInitialFirstResponder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c72a4` | 80 | Objective-C method | file-local | `-[EDLGWindow dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c72f4` | 16 | Objective-C method | file-local | `-[EDLGWindow requestedResponderDuringDialogInit]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7304` | 12 | Objective-C method | file-local | `-[EDLGWindow setRequestedResponderDuringDialogInit:]` | `void` | setRequestedResponderDuringDialogInit: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7310` | 52 | Objective-C method | file-local | `+[EDLGController lastKnownKeyWindow]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7344` | 48 | Objective-C method | file-local | `+[EDLGController setLastKnownKeyWindow:]` | `void` | setLastKnownKeyWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7374` | 304 | Objective-C method | file-local | `-[EDLGController validateUserInterfaceItem:]` | `bool` | validateUserInterfaceItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c74a4` | 32 | Objective-C method | file-local | `-[EDLGController copy:]` | `void` | copy: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c74c4` | 112 | Objective-C method | file-local | `-[EDLGController genericToolEMENUIDaction:]` | `void` | genericToolEMENUIDaction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7534` | 88 | Objective-C method | file-local | `-[EDLGController onFontMenuItemSelected:]` | `void` | onFontMenuItemSelected: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c758c` | 224 | Objective-C method | file-local | `-[EDLGController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c766c` | 584 | Objective-C method | file-local | `-[EDLGController initWithWindowNibPath:owner:]` | `id` | initWithWindowNibPath: `id`<br>owner: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c78b4` | 316 | Objective-C method | file-local | `-[EDLGController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c79f0` | 1,376 | Objective-C method | file-local | `-[EDLGController cleanupControls]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7f50` | 100 | Objective-C method | file-local | `-[EDLGController listController:]` | `id` | listController: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c7fb4` | 180 | Objective-C method | file-local | `-[EDLGController setListController:forView:]` | `void` | setListController: `id`<br>forView: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8068` | 284 | Objective-C method | file-local | `-[EDLGController logAssert:]` | `void` | logAssert: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8184` | 68 | Objective-C method | file-local | `-[EDLGController showWindow]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c81c8` | 12 | Objective-C method | file-local | `-[EDLGController getNSWindow]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c81d4` | 16 | Objective-C method | file-local | `-[EDLGController getNSBundle]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c81e4` | 208 | C++ function | hidden | `isCountableView(NSView*)` | — | 1. `NSView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c82b4` | 264 | C++ function | hidden | `hasCountableSubviews(NSView*)` | — | 1. `NSView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c83bc` | 200 | Objective-C method | file-local | `-[EDLGController nestedBoxSubviewCount:]` | `int` | nestedBoxSubviewCount: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8484` | 200 | Objective-C method | file-local | `-[EDLGController nestedTabViewSubviewCount:]` | `int` | nestedTabViewSubviewCount: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c854c` | 168 | Objective-C method | file-local | `-[EDLGController nestedSubviewCount:]` | `int` | nestedSubviewCount: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c85f4` | 216 | Objective-C method | file-local | `-[EDLGController subViewCount:]` | `int` | subViewCount: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c86cc` | 484 | Objective-C method | file-local | `-[EDLGController setEDLGTimerForWindow:interval:]` | `short` | setEDLGTimerForWindow: `short`<br>interval: `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c88b0` | 240 | template instantiation | hidden | `FinVector<TIMER_INFO*>::AddItem(TIMER_INFO* const&)` | — | 1. `TIMER_INFO* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c89a0` | 460 | Objective-C method | file-local | `-[EDLGController setEDLGTimerForView:timerID:interval:]` | `short` | setEDLGTimerForView: `id`<br>timerID: `short`<br>interval: `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8b6c` | 260 | Objective-C method | file-local | `-[EDLGController killEDLGTimer:]` | `void` | killEDLGTimer: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8c70` | 188 | Objective-C method | file-local | `-[EDLGController onDialogTimer:]` | `void` | onDialogTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8d2c` | 280 | Objective-C method | file-local | `-[EDLGController keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8e44` | 124 | C++ function | file-local | `KeyCodeToVirtualKey(unsigned short, int&)` | — | 1. `unsigned short`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8ec0` | 100 | Objective-C method | file-local | `-[EDLGController popupButtonSelected:]` | `void` | popupButtonSelected: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c8f24` | 492 | Objective-C method | file-local | `-[EDLGController buttonPressed:]` | `void` | buttonPressed: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c9110` | 368 | Objective-C method | file-local | `-[EDLGController matrixAction:]` | `void` | matrixAction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c9280` | 144 | Objective-C method | file-local | `-[EDLGController edlgStepperValueChanged:]` | `void` | edlgStepperValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c9310` | 84 | Objective-C method | file-local | `-[EDLGController stepperValueChanged:]` | `void` | stepperValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c9364` | 76 | Objective-C method | file-local | `-[EDLGController sliderValueChanged:]` | `void` | sliderValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c93b0` | 76 | Objective-C method | file-local | `-[EDLGController colorWellValueChanged:]` | `void` | colorWellValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c93fc` | 4 | Objective-C method | file-local | `-[EDLGController awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c9400` | 1,460 | Objective-C method | file-local | `-[EDLGController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c99b4` | 20 | block | file-local | `___31-[EDLGController windowDidLoad]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c99c8` | 416 | Objective-C method | file-local | `-[EDLGController initializePopupMenuButton:]` | `void` | initializePopupMenuButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004c9b68` | 1,676 | Objective-C method | file-local | `-[EDLGController initSubView:]` | `void` | initSubView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca1f4` | 12 | C++ function | file-local | `radioButtonNumberPressedIMP(objc_object*, objc_selector*, objc_object*)` | — | 1. `objc_object*`<br>2. `objc_selector*`<br>3. `objc_object*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca200` | 60 | Objective-C method | file-local | `-[EDLGController applicationWillResignActive:]` | `void` | applicationWillResignActive: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca23c` | 104 | Objective-C method | file-local | `-[EDLGController applicationDidBecomeActive:]` | `void` | applicationDidBecomeActive: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca2a4` | 140 | Objective-C method | file-local | `-[EDLGController autoDismiss:]` | `void` | autoDismiss: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca330` | 524 | Objective-C method | file-local | `-[EDLGController setEnabledForExtraArea:oldSize:newSize:]` | `void` | setEnabledForExtraArea: `bool`<br>oldSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize))<br>newSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca53c` | 4 | Objective-C method | file-local | `-[EDLGController windowDidUpdate:]` | `void` | windowDidUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca540` | 40 | Objective-C method | file-local | `-[EDLGController windowDidResize:]` | `void` | windowDidResize: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca568` | 372 | Objective-C method | file-local | `-[EDLGController windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca6dc` | 92 | Objective-C method | file-local | `-[EDLGController windowDidBecomeKey:]` | `void` | windowDidBecomeKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca738` | 92 | Objective-C method | file-local | `-[EDLGController windowDidResignKey:]` | `void` | windowDidResignKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca794` | 40 | Objective-C method | file-local | `-[EDLGController send_WM_INITDIALOG]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca7bc` | 24 | Objective-C method | file-local | `-[EDLGController openHelp:]` | `void` | openHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca7d4` | 96 | Objective-C method | file-local | `-[EDLGController scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca834` | 352 | Objective-C method | file-local | `-[EDLGController boundsDidChangeNotification:]` | `void` | boundsDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca994` | 88 | Objective-C method | file-local | `-[EDLGController controlDidBecomeFirstResponder:]` | `void` | controlDidBecomeFirstResponder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ca9ec` | 1,732 | Objective-C method | file-local | `-[EDLGController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb0b0` | 340 | Objective-C method | file-local | `-[EDLGController controlTextDidBeginEditing:]` | `void` | controlTextDidBeginEditing: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb204` | 88 | Objective-C method | file-local | `-[EDLGController controlTextDidEndEditing:]` | `void` | controlTextDidEndEditing: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb25c` | 76 | Objective-C method | file-local | `-[EDLGController tabView:didSelectTabViewItem:]` | `void` | tabView: `id`<br>didSelectTabViewItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb2a8` | 268 | Objective-C method | file-local | `-[EDLGController windowWillReturnFieldEditor:toObject:]` | `id` | windowWillReturnFieldEditor: `id`<br>toObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb3b4` | 256 | C++ function | hidden | `CocoaEDLGItemExists(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb4b4` | 104 | Objective-C method | file-local | `-[EDLGController windowWillReturnUndoManager:]` | `id` | windowWillReturnUndoManager: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb51c` | 16 | Objective-C method | file-local | `-[EDLGController pDlgStuff]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb52c` | 16 | Objective-C method | file-local | `-[EDLGController setPDlgStuff:]` | `void` | setPDlgStuff: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb53c` | 16 | Objective-C method | file-local | `-[EDLGController listControllers]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb54c` | 12 | Objective-C method | file-local | `-[EDLGController setListControllers:]` | `void` | setListControllers: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb558` | 48 | Objective-C method | file-local | `-[EDLGController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb588` | 64 | destructor | hidden | `FinVector<TIMER_INFO*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb5c8` | 36 | Objective-C method | file-local | `-[EDLGController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb5ec` | 148 | Objective-C method | file-local | `-[FCEDLGUndoManager canUndo]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb680` | 148 | Objective-C method | file-local | `-[FCEDLGUndoManager canRedo]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb714` | 116 | Objective-C method | file-local | `-[FCEDLGUndoManager undo]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb788` | 116 | Objective-C method | file-local | `-[FCEDLGUndoManager redo]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb7fc` | 256 | Objective-C method | file-local | `-[FCEDLGUndoManager undoActionName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb8fc` | 256 | Objective-C method | file-local | `-[FCEDLGUndoManager redoActionName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cb9fc` | 288 | Objective-C method | file-local | `-[FCEDLGUndoManager undoMenuItemTitle]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cbb1c` | 288 | Objective-C method | file-local | `-[FCEDLGUndoManager redoMenuItemTitle]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cbc3c` | 24 | Objective-C method | file-local | `+[FCEDLGUndoManager useEDLGUndoManager]` | `struct EDTXT_FRAME_DATA *` (layout: [EDTXT_FRAME_DATA](record-layouts.md#layout-EDTXT_FRAME_DATA)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cbc54` | 148 | Objective-C method | file-local | `+[FCEDLGUndoManager useEDLGUndoManager:]` | `struct EDTXT_FRAME_DATA *` (layout: [EDTXT_FRAME_DATA](record-layouts.md#layout-EDTXT_FRAME_DATA)) | useEDLGUndoManager: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cbce8` | 52 | Objective-C method | file-local | `-[CustomFieldEditor initWithFrame:textContainer:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>textContainer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cbd1c` | 680 | Objective-C method | file-local | `-[CustomFieldEditor menuForEvent:]` | `id` | menuForEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cbfc4` | 572 | Objective-C method | file-local | `-[CustomFieldEditor handleMeasureNumber:]` | `void` | handleMeasureNumber: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc200` | 16 | Objective-C method | file-local | `-[MSWindowsControl setBordered:]` | `void` | setBordered: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc210` | 132 | Objective-C method | file-local | `-[MSWindowsControl initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc294` | 112 | Objective-C method | file-local | `-[MSWindowsControl initWithCoder:]` | `id` | initWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc304` | 76 | Objective-C method | file-local | `-[MSWindowsControl init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc350` | 280 | Objective-C method | file-local | `-[MSWindowsControl awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc468` | 8 | Objective-C method | file-local | `-[MSWindowsControl isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc470` | 736 | Objective-C method | file-local | `-[MSWindowsControl drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc750` | 28 | Objective-C method | file-local | `-[MSWindowsControl drawFocusRingMask]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc76c` | 12 | Objective-C method | file-local | `-[MSWindowsControl focusRingMaskBounds]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc778` | 288 | Objective-C method | file-local | `-[MSWindowsControl drawLayer:inContext:]` | `void` | drawLayer: `id`<br>inContext: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc898` | 244 | Objective-C method | file-local | `-[MSWindowsControl debugDrawX:]` | `void` | debugDrawX: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cc98c` | 176 | Objective-C method | file-local | `-[MSWindowsControl frameDidChangeNotification:]` | `void` | frameDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cca3c` | 284 | Objective-C method | file-local | `-[MSWindowsControl mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ccb58` | 232 | Objective-C method | file-local | `-[MSWindowsControl mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ccc40` | 288 | Objective-C method | file-local | `-[MSWindowsControl mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ccd60` | 240 | Objective-C method | file-local | `-[MSWindowsControl mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cce50` | 304 | Objective-C method | file-local | `-[MSWindowsControl mouseMoved:]` | `void` | mouseMoved: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ccf80` | 568 | Objective-C method | file-local | `-[MSWindowsControl keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd1b8` | 136 | Objective-C method | file-local | `-[MSWindowsControl keyUp:]` | `void` | keyUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd240` | 220 | Objective-C method | file-local | `-[MSWindowsControl validateUserInterfaceItem:]` | `bool` | validateUserInterfaceItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd31c` | 80 | Objective-C method | file-local | `-[MSWindowsControl selectAll:]` | `void` | selectAll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd36c` | 80 | Objective-C method | file-local | `-[MSWindowsControl cut:]` | `void` | cut: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd3bc` | 80 | Objective-C method | file-local | `-[MSWindowsControl copy:]` | `void` | copy: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd40c` | 80 | Objective-C method | file-local | `-[MSWindowsControl paste:]` | `void` | paste: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd45c` | 80 | Objective-C method | file-local | `-[MSWindowsControl hasOpenEditText]` | `struct EDTXT_FRAME_DATA *` (layout: [EDTXT_FRAME_DATA](record-layouts.md#layout-EDTXT_FRAME_DATA)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd4ac` | 316 | Objective-C method | file-local | `-[MSWindowsControl insertText:replacementRange:]` | `void` | insertText: `id`<br>replacementRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd5e8` | 52 | Objective-C method | file-local | `-[MSWindowsControl doCommandBySelector:]` | `void` | doCommandBySelector: `SEL` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd61c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveRight:]` | `void` | moveRight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd654` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveLeft:]` | `void` | moveLeft: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd68c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveUp:]` | `void` | moveUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd6c4` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveUpAndModifySelection:]` | `void` | moveUpAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd6fc` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveDown:]` | `void` | moveDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd734` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveDownAndModifySelection:]` | `void` | moveDownAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd76c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToEndOfDocument:]` | `void` | moveToEndOfDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd7a4` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToBeginningOfDocument:]` | `void` | moveToBeginningOfDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd7dc` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToEndOfDocumentAndModifySelection:]` | `void` | moveToEndOfDocumentAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd814` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToBeginningOfDocumentAndModifySelection:]` | `void` | moveToBeginningOfDocumentAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd84c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveWordRight:]` | `void` | moveWordRight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd884` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveWordLeft:]` | `void` | moveWordLeft: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd8bc` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveRightAndModifySelection:]` | `void` | moveRightAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd8f4` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveLeftAndModifySelection:]` | `void` | moveLeftAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd92c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveWordRightAndModifySelection:]` | `void` | moveWordRightAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd964` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveWordLeftAndModifySelection:]` | `void` | moveWordLeftAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd99c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToLeftEndOfLine:]` | `void` | moveToLeftEndOfLine: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cd9d4` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToRightEndOfLine:]` | `void` | moveToRightEndOfLine: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cda0c` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToLeftEndOfLineAndModifySelection:]` | `void` | moveToLeftEndOfLineAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cda44` | 56 | Objective-C method | file-local | `-[MSWindowsControl moveToRightEndOfLineAndModifySelection:]` | `void` | moveToRightEndOfLineAndModifySelection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cda7c` | 52 | Objective-C method | file-local | `-[MSWindowsControl insertTab:]` | `void` | insertTab: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdab0` | 52 | Objective-C method | file-local | `-[MSWindowsControl insertBacktab:]` | `void` | insertBacktab: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdae4` | 56 | Objective-C method | file-local | `-[MSWindowsControl insertNewline:]` | `void` | insertNewline: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdb1c` | 56 | Objective-C method | file-local | `-[MSWindowsControl insertTabIgnoringFieldEditor:]` | `void` | insertTabIgnoringFieldEditor: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdb54` | 56 | Objective-C method | file-local | `-[MSWindowsControl deleteForward:]` | `void` | deleteForward: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdb8c` | 56 | Objective-C method | file-local | `-[MSWindowsControl deleteBackward:]` | `void` | deleteBackward: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdbc4` | 476 | Objective-C method | file-local | `-[MSWindowsControl setMarkedText:selectedRange:replacementRange:]` | `void` | setMarkedText: `id`<br>selectedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>replacementRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdda0` | 148 | Objective-C method | file-local | `-[MSWindowsControl unmarkText]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cde34` | 68 | Objective-C method | file-local | `-[MSWindowsControl selectedRange]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cde78` | 20 | Objective-C method | file-local | `-[MSWindowsControl markedRange]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cde8c` | 28 | Objective-C method | file-local | `-[MSWindowsControl hasMarkedText]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdea8` | 8 | Objective-C method | file-local | `-[MSWindowsControl attributedSubstringForProposedRange:actualRange:]` | `id` | attributedSubstringForProposedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>actualRange: `struct _NSRange *` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdeb0` | 20 | Objective-C method | file-local | `-[MSWindowsControl validAttributesForMarkedText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdec4` | 240 | Objective-C method | file-local | `-[MSWindowsControl firstRectForCharacterRange:actualRange:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | firstRectForCharacterRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>actualRange: `struct _NSRange *` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cdfb4` | 168 | Objective-C method | file-local | `-[MSWindowsControl characterIndexForPoint:]` | `unsigned long long` | characterIndexForPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce05c` | 296 | Objective-C method | file-local | `-[MSWindowsControl scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce184` | 124 | Objective-C method | file-local | `-[MSWindowsControl dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce200` | 16 | Objective-C method | file-local | `-[MSWindowsControl controlDlgDisplayCallback]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce210` | 16 | Objective-C method | file-local | `-[MSWindowsControl setControlDlgDisplayCallback:]` | `void` | setControlDlgDisplayCallback: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce220` | 16 | Objective-C method | file-local | `-[MSWindowsControl controlDlgDisplayData]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce230` | 16 | Objective-C method | file-local | `-[MSWindowsControl setControlDlgDisplayData:]` | `void` | setControlDlgDisplayData: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce240` | 16 | Objective-C method | file-local | `-[MSWindowsControl controlProc]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce250` | 16 | Objective-C method | file-local | `-[MSWindowsControl setControlProc:]` | `void` | setControlProc: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce260` | 16 | Objective-C method | file-local | `-[MSWindowsControl drawContext]` | `struct CGContext *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce270` | 16 | Objective-C method | file-local | `-[MSWindowsControl setDrawContext:]` | `void` | setDrawContext: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce280` | 16 | Objective-C method | file-local | `-[MSWindowsControl drawQuartzContext]` | `struct CQuartzContext *` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce290` | 16 | Objective-C method | file-local | `-[MSWindowsControl setDrawQuartzContext:]` | `void` | setDrawQuartzContext: `struct CQuartzContext *` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce2a0` | 16 | Objective-C method | file-local | `-[MSWindowsControl oldQuartzContext]` | `struct CQuartzContext *` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce2b0` | 16 | Objective-C method | file-local | `-[MSWindowsControl setOldQuartzContext:]` | `void` | setOldQuartzContext: `struct CQuartzContext *` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce2c0` | 20 | Objective-C method | file-local | `-[MSWindowsControl acceptsMouseMovedEvents]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce2d4` | 16 | Objective-C method | file-local | `-[MSWindowsControl setAcceptsMouseMovedEvents:]` | `void` | setAcceptsMouseMovedEvents: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce2e4` | 16 | Objective-C method | file-local | `-[MSWindowsControl bordered]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce2f4` | 20 | Objective-C method | file-local | `-[MSWindowsControl setMarkedRange:]` | `void` | setMarkedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce308` | 52 | Objective-C method | file-local | `-[FocusableMSWindowsControl awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce33c` | 52 | Objective-C method | file-local | `-[FocusableMSWindowsControl dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce370` | 4 | Objective-C method | file-local | `-[FocusableMSWindowsControl setFocus:]` | `void` | setFocus: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce374` | 12 | Objective-C method | file-local | `-[FocusableMSWindowsControl acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce380` | 8 | Objective-C method | file-local | `-[FocusableMSWindowsControl canBecomeKeyView]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce388` | 288 | Objective-C method | file-local | `-[FocusableMSWindowsControl becomeFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce4a8` | 284 | Objective-C method | file-local | `-[FocusableMSWindowsControl resignFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce5c4` | 100 | Objective-C method | file-local | `-[FocusableMSWindowsControl frameDidChangeNotification:]` | `void` | frameDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce628` | 100 | Objective-C method | file-local | `-[QDMSWindowsControl awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce68c` | 128 | Objective-C method | file-local | `-[QDMSWindowsControl setEnabled:]` | `void` | setEnabled: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce70c` | 52 | Objective-C method | file-local | `-[QDMSWindowsControl dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce740` | 4 | Objective-C method | file-local | `-[QDMSWindowsControl setFocus:]` | `void` | setFocus: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce744` | 16 | Objective-C method | file-local | `-[QDMSWindowsControl acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce754` | 272 | Objective-C method | file-local | `-[QDMSWindowsControl becomeFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce864` | 272 | Objective-C method | file-local | `-[QDMSWindowsControl resignFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce974` | 92 | Objective-C method | file-local | `-[QDMSWindowsControl bounds]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ce9d0` | 92 | Objective-C method | file-local | `-[QDMSWindowsControl frame]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cea2c` | 100 | Objective-C method | file-local | `-[QDMSWindowsControl drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cea90` | 392 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow validateUserInterfaceItem:]` | `bool` | validateUserInterfaceItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec18` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow selectAll:]` | `void` | selectAll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec2c` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow cut:]` | `void` | cut: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec40` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow copy:]` | `void` | copy: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec54` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow paste:]` | `void` | paste: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec68` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow undo:]` | `void` | undo: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec7c` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow redo:]` | `void` | redo: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cec90` | 80 | Objective-C method | file-local | `-[EDLGShapeDesignerWindow sendMenuActionToDlog:]` | `void` | sendMenuActionToDlog: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cece0` | 8 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cece8` | 184 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004ceda0` | 76 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cedec` | 76 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane initWithCoder:]` | `id` | initWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cee38` | 76 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cee84` | 8 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cee8c` | 8 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane canBecomeKeyView]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cee94` | 516 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf098` | 288 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane drawLayer:inContext:]` | `void` | drawLayer: `id`<br>inContext: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf1b8` | 36 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane sendCntlMessage:wParam:lParam:]` | `long long` | sendCntlMessage: `unsigned short`<br>wParam: `long long`<br>lParam: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf1dc` | 64 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane hasOpenEditText]` | `struct ShapeDesignerControl *` (layout: [ShapeDesignerControl](record-layouts.md#layout-ShapeDesignerControl)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf21c` | 264 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf324` | 216 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf3fc` | 324 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf540` | 152 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf5d8` | 264 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane mouseMoved:]` | `void` | mouseMoved: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf6e0` | 552 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf908` | 28 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane drawFocusRingMask]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf924` | 12 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane focusRingMaskBounds]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cf930` | 316 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane insertText:replacementRange:]` | `void` | insertText: `id`<br>replacementRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfa6c` | 440 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane setMarkedText:selectedRange:replacementRange:]` | `void` | setMarkedText: `id`<br>selectedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>replacementRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfc24` | 180 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane unmarkText]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfcd8` | 68 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane selectedRange]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfd1c` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane markedRange]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfd30` | 28 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane hasMarkedText]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfd4c` | 8 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane attributedSubstringForProposedRange:actualRange:]` | `id` | attributedSubstringForProposedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>actualRange: `struct _NSRange *` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfd54` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane validAttributesForMarkedText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfd68` | 240 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane firstRectForCharacterRange:actualRange:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | firstRectForCharacterRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange))<br>actualRange: `struct _NSRange *` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cfe58` | 176 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane characterIndexForPoint:]` | `unsigned long long` | characterIndexForPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cff08` | 52 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane moveRight:]` | `void` | moveRight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cff3c` | 52 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane moveLeft:]` | `void` | moveLeft: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cff70` | 52 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane deleteForward:]` | `void` | deleteForward: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cffa4` | 52 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane deleteBackward:]` | `void` | deleteBackward: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004cffd8` | 52 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane insertNewline:]` | `void` | insertNewline: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d000c` | 16 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane pShapeDesignerControl]` | `struct ShapeDesignerControl *` (layout: [ShapeDesignerControl](record-layouts.md#layout-ShapeDesignerControl)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d001c` | 16 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane setPShapeDesignerControl:]` | `void` | setPShapeDesignerControl: `struct ShapeDesignerControl *` (layout: [ShapeDesignerControl](record-layouts.md#layout-ShapeDesignerControl)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d002c` | 20 | Objective-C method | file-local | `-[EDLGShapeDesignerUserPane setMarkedRange:]` | `void` | setMarkedRange: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d0040` | 84 | Objective-C method | file-local | `-[EDLGUserItemControl initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d0094` | 132 | Objective-C method | file-local | `-[EDLGUserItemControl awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d0118` | 8 | Objective-C method | file-local | `-[EDLGUserItemControl isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d0120` | 756 | Objective-C method | file-local | `-[EDLGUserItemControl drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d0414` | 224 | Objective-C method | file-local | `-[EDLGUserItemControl mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d04f4` | 252 | Objective-C method | file-local | `-[EDLGUserItemControl mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d05f0` | 224 | Objective-C method | file-local | `-[EDLGUserItemControl mouseMoved:]` | `void` | mouseMoved: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d06d0` | 16 | Objective-C method | file-local | `-[EDLGUserItemControl userItemProc]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d06e0` | 16 | Objective-C method | file-local | `-[EDLGUserItemControl setUserItemProc:]` | `void` | setUserItemProc: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d06f0` | 2,880 | namespace function | hidden | `edlg::createWindow(EDLG*, int, __CFString const*, bool, __CFBundle*)` | — | 1. `EDLG*` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int`<br>3. `__CFString const*`<br>4. `bool`<br>5. `__CFBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1230` | 72 | C++ function | hidden | `EDLGFindViewWithTagTEMPORARY(NSView*, int)` | — | 1. `NSView*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1278` | 364 | namespace function | hidden | `edlg::CocoaRunAppModalLoopForWindow(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d13e4` | 444 | namespace function | hidden | `edlg::CocoaQuitAppModalLoopForWindow(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d15a0` | 112 | namespace function | hidden | `edlg::CocoaSetFinDlgStuff(edlg::FINDLGSTUFF*)` | — | 1. `edlg::FINDLGSTUFF*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1610` | 116 | namespace function | hidden | `edlg::CocoaGetFinDlgStuff(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1684` | 592 | namespace function | hidden | `edlg::CocoaDisposeDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d18d4` | 924 | Objective-C method | file-local | `-[NSButtonCell(FCExtensions) buttonType]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1c70` | 172 | C++ function | hidden | `GetControlListBoxController(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1d1c` | 188 | C++ function | hidden | `FindViewWithTagTEMPORARY(NSView*, int)` | — | 1. `NSView*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1dd8` | 620 | C++ function | hidden | `CocoaGetEDLGItem(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2044` | 176 | C++ function | hidden | `CocoaSetWindowText(EDLG, char const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d20f4` | 172 | C++ function | hidden | `CocoaSetWindowText(EDLG, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d21a0` | 472 | C++ function | hidden | `CocoaSetControlProperty(ECNTL, unsigned int, unsigned int, unsigned long, void const*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `unsigned long`<br>5. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2378` | 412 | C++ function | hidden | `CocoaGetControlProperty(ECNTL, unsigned int, unsigned int, unsigned long, unsigned long*, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `unsigned long`<br>5. `unsigned long*`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2514` | 64 | Objective-C method | file-local | `-[EDLGCustomView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2554` | 12 | Objective-C method | file-local | `-[EDLGCustomView acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2560` | 8 | Objective-C method | file-local | `-[EDLGCustomView becomeFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2568` | 160 | Objective-C method | file-local | `-[EDLGCustomView mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2608` | 160 | Objective-C method | file-local | `-[EDLGCustomView mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d26a8` | 100 | Objective-C method | file-local | `-[EDLGCustomView mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d270c` | 256 | Objective-C method | file-local | `-[EDLGTextField becomeFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d280c` | 80 | C++ function | hidden | `CocoaSetWindowProperty(EDLG, unsigned int, unsigned int, unsigned long, void const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `unsigned long`<br>5. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d285c` | 468 | C++ function | hidden | `CocoaSetWindowProperty(NSWindow*, unsigned int, unsigned int, unsigned long, void const*)` | — | 1. `NSWindow*`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `unsigned long`<br>5. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2a30` | 96 | C++ function | hidden | `CocoaGetWindowProperty(EDLG, unsigned int, unsigned int, unsigned long, unsigned long*, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `unsigned long`<br>5. `unsigned long*`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2a90` | 412 | C++ function | hidden | `CocoaGetWindowProperty(NSWindow*, unsigned int, unsigned int, unsigned long, unsigned long*, void*)` | — | 1. `NSWindow*`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `unsigned long`<br>5. `unsigned long*`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2c2c` | 316 | C++ function | hidden | `CocoaRemoveWindowProperty(NSWindow*, unsigned int, unsigned int)` | — | 1. `NSWindow*`<br>2. `unsigned int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2d68` | 316 | C++ function | hidden | `CocoaRemoveControlProperty(ECNTL, unsigned int, unsigned int)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2ea4` | 244 | C++ function | hidden | `RemoveAllControlProperties(NSView*)` | — | 1. `NSView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d2f98` | 444 | C++ function | hidden | `CocoaSetEDLGTimer(NSWindow*, short, unsigned int)` | — | 1. `NSWindow*`<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3154` | 240 | C++ function | hidden | `CocoaKillEDLGTimer(NSWindow*, short)` | — | 1. `NSWindow*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3244` | 452 | C++ function | hidden | `CocoaSetEDLGTimer(NSView*, short, unsigned int)` | — | 1. `NSView*`<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3408` | 252 | C++ function | hidden | `CocoaKillEDLGTimer(NSView*, short)` | — | 1. `NSView*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3504` | 16 | Objective-C method | file-local | `-[EDLGCustomTabView setTag:]` | `void` | setTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3514` | 16 | Objective-C method | file-local | `-[EDLGCustomTabView tag]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3524` | 212 | Objective-C method | file-local | `-[EDLGCustomTabView viewWithTag:]` | `id` | viewWithTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d35f8` | 80 | Objective-C method | file-local | `-[EDLGCustomTabView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3648` | 392 | Objective-C method | file-local | `-[EDLGCustomTabView setTabEnabled:enabled:]` | `void` | setTabEnabled: `int`<br>enabled: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d37d0` | 16 | Objective-C method | file-local | `-[EDLGCustomTabView disabledItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d37e0` | 12 | Objective-C method | file-local | `-[EDLGCustomTabView setDisabledItems:]` | `void` | setDisabledItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d37ec` | 384 | Objective-C method | file-local | `-[EDLGScroller awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d396c` | 116 | Objective-C method | file-local | `-[EDLGScroller setScrollerStyle:]` | `void` | setScrollerStyle: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d39e0` | 16 | Objective-C method | file-local | `-[EDLGScroller setTag:]` | `void` | setTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d39f0` | 16 | Objective-C method | file-local | `-[EDLGScroller tag]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3a00` | 72 | Objective-C method | file-local | `-[EDLGScroller viewWithTag:]` | `id` | viewWithTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3a48` | 184 | Objective-C method | file-local | `-[EDLGScroller hitTest:]` | `id` | hitTest: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3b00` | 16 | Objective-C method | file-local | `-[EDLGScroller setEnabled:]` | `void` | setEnabled: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3b10` | 16 | Objective-C method | file-local | `-[EDLGScroller isEnabled]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3b20` | 16 | Objective-C method | file-local | `-[EDLGScroller enabled]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3b30` | 428 | Objective-C method | file-local | `-[EDLGScroller setScrollPos:]` | `void` | setScrollPos: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3cdc` | 16 | Objective-C method | file-local | `-[EDLGScroller getScrollPos]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3cec` | 224 | Objective-C method | file-local | `-[EDLGScroller currentScrollPosition]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3dcc` | 24 | Objective-C method | file-local | `-[EDLGScroller resetScrollPosition]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3de4` | 88 | Objective-C method | file-local | `-[EDLGScroller scrollType]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d3e3c` | 500 | Objective-C method | file-local | `-[EDLGScroller setScrollRange:maximum:]` | `void` | setScrollRange: `int`<br>maximum: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4030` | 36 | Objective-C method | file-local | `-[EDLGScroller getScrollRange:maximum:]` | `void` | getScrollRange: `int *`<br>maximum: `int *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4054` | 232 | Objective-C method | file-local | `-[EDLGScroller scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d413c` | 84 | Objective-C method | file-local | `-[EDLGLegacyScroller awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4190` | 112 | Objective-C method | file-local | `-[EDLGLegacyScroller setScrollerStyle:]` | `void` | setScrollerStyle: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4200` | 16 | Objective-C method | file-local | `-[EDLGEditTextScroller setLineHeight:]` | `void` | setLineHeight: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4210` | 336 | Objective-C method | file-local | `-[EDLGEditTextScroller setScrollPos:]` | `void` | setScrollPos: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4360` | 184 | Objective-C method | file-local | `-[EDLGEditTextScroller currentScrollPosition]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4418` | 396 | Objective-C method | file-local | `-[EDLGEditTextScroller setScrollRange:maximum:]` | `void` | setScrollRange: `int`<br>maximum: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d45a4` | 16 | Objective-C method | file-local | `-[EDLGCustomTextView setTag:]` | `void` | setTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d45b4` | 16 | Objective-C method | file-local | `-[EDLGCustomTextView tag]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d45c4` | 72 | Objective-C method | file-local | `-[EDLGCustomTextView viewWithTag:]` | `id` | viewWithTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d460c` | 144 | Objective-C method | file-local | `-[EDLGMomentaryLightButton mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d469c` | 136 | Objective-C method | file-local | `-[EDLGMomentaryLightButton mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4724` | 428 | Objective-C method | file-local | `-[EDLGCustomClickButton mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d48d0` | 100 | Objective-C method | file-local | `-[EDLGSquareButton updateCell:]` | `void` | updateCell: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4934` | 148 | Objective-C method | file-local | `-[EDLGCursorTrackingButton mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d49c8` | 148 | Objective-C method | file-local | `-[EDLGCursorTrackingButton mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4a5c` | 156 | Objective-C method | file-local | `-[EDLGCursorTrackingButton updateTrackingAreas]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4af8` | 248 | Objective-C method | file-local | `-[EDLGCustomToolTipButton awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4bf0` | 164 | Objective-C method | file-local | `-[EDLGCustomToolTipButton view:stringForToolTip:point:userData:]` | `id` | view: `id`<br>stringForToolTip: `long long`<br>point: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>userData: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4c94` | 100 | Objective-C method | file-local | `-[EDLGCustomToolTipButton dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4cf8` | 16 | Objective-C method | file-local | `-[EDLGCustomToolTipButton toolTipText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4d08` | 12 | Objective-C method | file-local | `-[EDLGCustomToolTipButton setToolTipText:]` | `void` | setToolTipText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4d14` | 16 | Objective-C method | file-local | `-[EDLGCustomToolTipButton extendedHelp]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4d24` | 12 | Objective-C method | file-local | `-[EDLGCustomToolTipButton setExtendedHelp:]` | `void` | setExtendedHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4d30` | 100 | Objective-C method | file-local | `-[EDLGSquarePopUpButton updateCell:]` | `void` | updateCell: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4d94` | 100 | Objective-C method | file-local | `-[EDLGSlider updateCell:]` | `void` | updateCell: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4df8` | 100 | Objective-C method | file-local | `-[EDLGStepper updateCell:]` | `void` | updateCell: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4e5c` | 16 | Objective-C method | file-local | `-[EDLGSeparator setTag:]` | `void` | setTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4e6c` | 16 | Objective-C method | file-local | `-[EDLGSeparator tag]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4e7c` | 72 | Objective-C method | file-local | `-[EDLGSeparator viewWithTag:]` | `id` | viewWithTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4ec4` | 16 | Objective-C method | file-local | `-[EDLGProgressIndicator setTag:]` | `void` | setTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4ed4` | 16 | Objective-C method | file-local | `-[EDLGProgressIndicator tag]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4ee4` | 72 | Objective-C method | file-local | `-[EDLGProgressIndicator viewWithTag:]` | `id` | viewWithTag: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4f2c` | 88 | Objective-C method | file-local | `-[EDLGCustomNotationView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4f84` | 56 | Objective-C method | file-local | `-[EDLGCustomNotationView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4fbc` | 8 | Objective-C method | file-local | `-[EDLGCustomNotationView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d4fc4` | 84 | Objective-C method | file-local | `-[EDLGCustomNotationView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5018` | 384 | Objective-C method | file-local | `-[EDLGCustomNotationView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5198` | 16 | Objective-C method | file-local | `-[EDLGCustomNotationView drawItemStruct]` | `struct DRAWITEMSTRUCT *` (layout: [DRAWITEMSTRUCT](record-layouts.md#layout-DRAWITEMSTRUCT)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d51a8` | 16 | Objective-C method | file-local | `-[EDLGCustomNotationView setDrawItemStruct:]` | `void` | setDrawItemStruct: `struct DRAWITEMSTRUCT *` (layout: [DRAWITEMSTRUCT](record-layouts.md#layout-DRAWITEMSTRUCT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d51b8` | 20 | Objective-C method | file-local | `-[EDLGCustomTextCell highlightColorWithFrame:inView:]` | `id` | highlightColorWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d51cc` | 132 | Objective-C method | file-local | `-[EDLGCustomTextCell textColor]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5250` | 212 | Objective-C method | file-local | `-[EDLGCustomTextCell drawInteriorWithFrame:inView:]` | `void` | drawInteriorWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5324` | 20 | Objective-C method | file-local | `-[EDLGOutlineViewTextCell highlightColorWithFrame:inView:]` | `id` | highlightColorWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5338` | 112 | Objective-C method | file-local | `-[EDLGOutlineViewTextCell textColor]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d53a8` | 200 | Objective-C method | file-local | `-[EDLGOutlineViewTextCell drawInteriorWithFrame:inView:]` | `void` | drawInteriorWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5470` | 240 | Objective-C method | file-local | `-[EDLGCustomPopUpButtonCell drawTitle:withFrame:inView:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | drawTitle: `id`<br>withFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5560` | 20 | Objective-C method | file-local | `-[EDLGCustomImageCell highlightColorWithFrame:inView:]` | `id` | highlightColorWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5574` | 212 | Objective-C method | file-local | `-[EDLGCustomImageCell drawInteriorWithFrame:inView:]` | `void` | drawInteriorWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5648` | 16 | Objective-C method | file-local | `-[EDLGToolPalette setUseWM_COMMAND:]` | `void` | setUseWM_COMMAND: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5658` | 16 | Objective-C method | file-local | `-[EDLGToolPalette useWM_COMMAND]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5668` | 8 | Objective-C method | file-local | `-[TableViewThatDoesNotAcceptFirstResponder acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5670` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d56b8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d56e4` | 64 | destructor | hidden | `FinVector<TIMER_INFO*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5724` | 12 | template instantiation | hidden | `FinVector<TIMER_INFO*>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d5730` | 44 | library | hidden | `std::__1::vector<TIMER_INFO*, std::__1::allocator<TIMER_INFO*>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d575c` | 272 | library | hidden | `std::__1::vector<TIMER_INFO*, std::__1::allocator<TIMER_INFO*>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d586c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_EDLGController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:283` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866db0` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TIMER_INFO*>` | most functions of `FinVector<TIMER_INFO*>` are here |  | `9FinVectorIP10TIMER_INFOE` |
| `0x1028ecab8` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32o_e23_v32?0"NSView"8Q16^B24l` | used by code in this file only | 1 function (`-[EDLGController windowDidLoad]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v32@?0@"NSView"8Q16^B24` |
| `0x1028ecae8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EDIT_TEXT_BLOCK_SESSION` | lies between data placed in this file (other evidence, “most functions of `EDIT_TEXT_BLOCK_SESSION` are here”, pointed to range 615) | 7 functions (`-[FCEDLGUndoManager canUndo]`, `-[FCEDLGUndoManager canRedo]`, …) | single base: `EDIT_TEXT_BLOCK` (public) |
| `0x1028ecb00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TIMER_INFO*>` | used by code in this file only | 4 functions (`-[EDLGController .cxx_destruct]`, `FinVector<TIMER_INFO*>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ecb28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TIMER_INFO*>` | most functions of `FinVector<TIMER_INFO*>` are here |  | no base |
| `0x102958268` | ≤ 8 | `__DATA,__data` | global | hidden | `_ID_STANDARD_DEFAULT_CONTROL_ID` | used by code in this file only | 1 function (`edlg::createWindow`): read 2 at +0x0 |  |
| `0x102b74d70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74da0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74db0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74dc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74dd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74de0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74df0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74eb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`) | zero-filled |
| `0x102b74ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDLGController.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b74ed8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `lastKnownKeyWindow` | used only by code in this file | 2 functions (`+[EDLGController lastKnownKeyWindow]`, `+[EDLGController setLastKnownKeyWindow:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b74ee0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `timerIsValid` | used only by code in this file | 4 functions (`-[EDLGController setEDLGTimerForWindow:interval:]`, `-[EDLGController setEDLGTimerForView:timerID:interval:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b74ee8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `windowProperties` | used only by code in this file | 4 functions (`edlg::CocoaDisposeDialog`, `CocoaSetWindowProperty`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b74ef0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `controlProperties` | used only by code in this file | 5 functions (`edlg::CocoaDisposeDialog`, `CocoaSetControlProperty`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc16b8` | ≤ 8 | `__DATA,__common` | global | hidden | `_assertLog` | used by code in this file only | 1 function (`-[EDLGController logAssert:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<TIMER_INFO*>`

Vtable `0x1028ecb00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TIMER_INFO*>::~FinVector()` | [283](283-EDLGController.mm.md) |
| 0 (0) | 1 | function `FinVector<TIMER_INFO*>::~FinVector()` | [283](283-EDLGController.mm.md) |
| 0 (0) | 2 | function `FinVector<TIMER_INFO*>::SetSize(int)` | [283](283-EDLGController.mm.md) |

</details>
