# Objective-C classes

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md#signatures-and-layouts) · [record layouts](record-layouts.md)

Each class with methods or instance variables in Finale's binary: its superclass, the ranges holding its methods, its instance variables with their recorded offsets and sizes, and its properties.

## Classes

<a id="class-AUEditWindowCocoaController"></a>

## `AUEditWindowCocoaController`

Superclass `NSWindowController`. 7 methods, in ranges [12](012-AUEditWindowCocoaController.mm.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `isInstrument` |
| 9 | 1 | `bool` | `isMaster` |
| 12 | 4 | `unknown` | `bank` |
| 16 | 4 | `unknown` | `insert` |
| 24 | 8 | `unknown` | `nibName` |
| 32 | 8 | `NSToolbar *` | `auEditToolbar` |
| 40 | 8 | `NSPopUpButton *` | `presetPopUpButton` |
| 48 | 8 | `unknown` | `auEditWindow` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-CallCaretTimerWrapper"></a>

## `CallCaretTimerWrapper`

Superclass [`NSObject`](#class-NSObject). 1 methods, in ranges [9](009-FINFOCUS.CPP.md) (1).
<a id="class-CallStopPlayWrapper"></a>

## `CallStopPlayWrapper`

Superclass [`NSObject`](#class-NSObject). 1 methods, in ranges [494](494-PBCNTLS.CPP.md) (1).
<a id="class-CAMusicViewLayer"></a>

## `CAMusicViewLayer`

Superclass `CALayer`. 9 methods, in ranges [64](064-CAMusicViewLayer.mm.md) (9).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `MusicWindowController *` | `_controller` |
| 16 | 8 | `MusicDocument *` | `_musicDocument` |
| 24 | 8 | `unsigned long long` | `_pageThisLayerWillDisplay` |

| Property | Type | Attributes |
| --- | --- | --- |
| `controller` | `MusicWindowController *` | ivar _controller |
| `musicDocument` | `MusicDocument *` | ivar _musicDocument |
| `pageThisLayerWillDisplay` | `unsigned long long` | ivar _pageThisLayerWillDisplay |
<a id="class-CaretOverlayWindowContentView"></a>

## `CaretOverlayWindowContentView`

Superclass [`NSView`](#class-NSView). 5 methods, in ranges [9](009-FINFOCUS.CPP.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `unknown` | `overlaidView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `overlaidView` | `NSView *` | ivar overlaidView |
<a id="class-ChangeInstrumentsController"></a>

## `ChangeInstrumentsController`

Superclass `NSWindowController`. 10 methods, in ranges [167](167-ChangeInstrumentsController.mm.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `FCInstrumentBrowserController *` | `instrumentBrowser` |
| 16 | 8 | `NSBrowser *` | `browser` |
| 24 | 8 | `long long` | `result` |

| Property | Type | Attributes |
| --- | --- | --- |
| `instrumentBrowser` | `FCInstrumentBrowserController *` | ivar instrumentBrowser |
| `result` | `long long` | ivar result |
<a id="class-CustomFieldEditor"></a>

## `CustomFieldEditor`

Superclass `NSTextView`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).
<a id="class-DragRectOverlayContentView"></a>

## `DragRectOverlayContentView`

Superclass [`NSView`](#class-NSView). 4 methods, in ranges [459](459-SELECTRO.CPP.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 32 | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | `draggedBox` |

| Property | Type | Attributes |
| --- | --- | --- |
| `draggedBox` | `struct CGRect` | ivar draggedBox |
<a id="class-EDLGAutoLayoutCapableController"></a>

## `EDLGAutoLayoutCapableController`

Superclass [`EDLGController`](#class-EDLGController). 1 methods, in ranges [46](046-ENIGMAMIDI.CPP.md) (1).
<a id="class-EDLGController"></a>

## `EDLGController`

Superclass `NSWindowController`. 62 methods, in ranges [283](283-EDLGController.mm.md) (62).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `void *` | `pDlgStuff` |
| 16 | 8 | `CustomFieldEditor *` | `myCustomFieldEditor` |
| 24 | 8 | `NSMutableDictionary *` | `listControllers` |
| 32 | 32 | `struct FinVector<TIMER_INFO *>` | `timerList` |
| 64 | 8 | `NSMutableDictionary *` | `lastValidTextFieldValues` |
| 72 | 8 | `NSUndoManager *` | `nsUndoManager` |
| 80 | 8 | `FCEDLGUndoManager *` | `edlgUndoManager` |
| 88 | 8 | `NSBundle *` | `bundle` |

| Property | Type | Attributes |
| --- | --- | --- |
| `pDlgStuff` | `void *` | ivar pDlgStuff |
| `listControllers` | `NSMutableDictionary *` | strong, nonatomic, ivar listControllers |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-EDLGCursorTrackingButton"></a>

## `EDLGCursorTrackingButton`

Superclass `NSButton`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).
<a id="class-EDLGCustomClickButton"></a>

## `EDLGCustomClickButton`

Superclass `NSButton`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGCustomImageCell"></a>

## `EDLGCustomImageCell`

Superclass `NSImageCell`. 2 methods, in ranges [283](283-EDLGController.mm.md) (2).
<a id="class-EDLGCustomNotationView"></a>

## `EDLGCustomNotationView`

Superclass [`NSView`](#class-NSView). 7 methods, in ranges [283](283-EDLGController.mm.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `struct DRAWITEMSTRUCT *` (layout: [DRAWITEMSTRUCT](record-layouts.md#layout-DRAWITEMSTRUCT)) | `drawItemStruct` |

| Property | Type | Attributes |
| --- | --- | --- |
| `drawItemStruct` | `struct DRAWITEMSTRUCT *` | ivar drawItemStruct |
<a id="class-EDLGCustomPopUpButtonCell"></a>

## `EDLGCustomPopUpButtonCell`

Superclass `NSPopUpButtonCell`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGCustomTabView"></a>

## `EDLGCustomTabView`

Superclass `NSTabView`. 7 methods, in ranges [283](283-EDLGController.mm.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSMutableDictionary *` | `disabledItems` |
| 16 | 8 | `long long` | `viewTag` |

| Property | Type | Attributes |
| --- | --- | --- |
| `disabledItems` | `NSMutableDictionary *` | strong, nonatomic, ivar disabledItems |
<a id="class-EDLGCustomTextCell"></a>

## `EDLGCustomTextCell`

Superclass `NSTextFieldCell`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).
<a id="class-EDLGCustomTextView"></a>

## `EDLGCustomTextView`

Superclass `NSTextView`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `long long` | `viewTag` |
<a id="class-EDLGCustomToolTipButton"></a>

## `EDLGCustomToolTipButton`

Superclass [`EDLGSquareButton`](#class-EDLGSquareButton). 7 methods, in ranges [283](283-EDLGController.mm.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSString *` | `toolTipText` |
| 16 | 8 | `NSString *` | `extendedHelp` |

| Property | Type | Attributes |
| --- | --- | --- |
| `toolTipText` | `NSString *` | strong, nonatomic, ivar toolTipText |
| `extendedHelp` | `NSString *` | strong, nonatomic, ivar extendedHelp |
<a id="class-EDLGCustomView"></a>

## `EDLGCustomView`

Superclass `NSControl`. 6 methods, in ranges [283](283-EDLGController.mm.md) (6).

| Property | Type | Attributes |
| --- | --- | --- |
| `tag` | `long long` | dynamic |
<a id="class-EDLGEditTextScroller"></a>

## `EDLGEditTextScroller`

Superclass [`EDLGScroller`](#class-EDLGScroller). 4 methods, in ranges [283](283-EDLGController.mm.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 40 | 4 | `int` | `lineHeight` |
<a id="class-EDLGLegacyScroller"></a>

## `EDLGLegacyScroller`

Superclass [`EDLGScroller`](#class-EDLGScroller). 2 methods, in ranges [283](283-EDLGController.mm.md) (2).
<a id="class-EDLGMomentaryLightButton"></a>

## `EDLGMomentaryLightButton`

Superclass `NSButton`. 2 methods, in ranges [283](283-EDLGController.mm.md) (2).
<a id="class-EDLGOutlineViewTextCell"></a>

## `EDLGOutlineViewTextCell`

Superclass `NSTextFieldCell`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).
<a id="class-EDLGPanel"></a>

## `EDLGPanel`

Superclass `NSPanel`. 4 methods, in ranges [283](283-EDLGController.mm.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSResponder *` | `requestedResponderDuringDialogInit` |

| Property | Type | Attributes |
| --- | --- | --- |
| `requestedResponderDuringDialogInit` | `NSResponder *` | strong, ivar requestedResponderDuringDialogInit |
<a id="class-EDLGProgressIndicator"></a>

## `EDLGProgressIndicator`

Superclass `NSProgressIndicator`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `long long` | `viewTag` |
<a id="class-EDLGScroller"></a>

## `EDLGScroller`

Superclass [`NSScrollView`](#class-NSScrollView). 17 methods, in ranges [283](283-EDLGController.mm.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `long long` | `viewTag` |
| 16 | 4 | `int` | `scrollMinimum` |
| 20 | 4 | `int` | `scrollMaximum` |
| 24 | 1 | `bool` | `isVertical` |
| 28 | 4 | `float` | `scrollSize` |
| 32 | 4 | `int` | `currentScrollPos` |
| 36 | 1 | `bool` | `enabled` |
<a id="class-EDLGSeparator"></a>

## `EDLGSeparator`

Superclass `NSBox`. 3 methods, in ranges [283](283-EDLGController.mm.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `long long` | `viewTag` |
<a id="class-EDLGShapeDesignerUserPane"></a>

## `EDLGShapeDesignerUserPane`

Superclass `NSControl`. 37 methods, in ranges [283](283-EDLGController.mm.md) (37).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `struct ShapeDesignerControl *` (layout: [ShapeDesignerControl](record-layouts.md#layout-ShapeDesignerControl)) | `pShapeDesignerControl` |
| 16 | 1 | `bool` | `mouseInside` |
| 24 | 16 | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | `markedRange` |

| Property | Type | Attributes |
| --- | --- | --- |
| `pShapeDesignerControl` | `struct ShapeDesignerControl *` | ivar pShapeDesignerControl |
| `markedRange` | `struct _NSRange` | nonatomic, ivar markedRange |
<a id="class-EDLGShapeDesignerWindow"></a>

## `EDLGShapeDesignerWindow`

Superclass [`EDLGWindow`](#class-EDLGWindow). 8 methods, in ranges [283](283-EDLGController.mm.md) (8).
<a id="class-EDLGSlider"></a>

## `EDLGSlider`

Superclass `NSSlider`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGSquareButton"></a>

## `EDLGSquareButton`

Superclass `NSButton`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGSquarePopUpButton"></a>

## `EDLGSquarePopUpButton`

Superclass `NSPopUpButton`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGStepper"></a>

## `EDLGStepper`

Superclass `NSStepper`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGTextField"></a>

## `EDLGTextField`

Superclass `NSTextField`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-EDLGToolPalette"></a>

## `EDLGToolPalette`

Superclass `NSMatrix`. 2 methods, in ranges [283](283-EDLGController.mm.md) (2).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `useWM_COMMAND` |
<a id="class-EDLGUserItemControl"></a>

## `EDLGUserItemControl`

Superclass `NSControl`. 9 methods, in ranges [283](283-EDLGController.mm.md) (9).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `function pointer` | `userItemProc` |

| Property | Type | Attributes |
| --- | --- | --- |
| `tag` | `long long` | dynamic |
| `userItemProc` | `function pointer` | ivar userItemProc |
<a id="class-EDLGWindow"></a>

## `EDLGWindow`

Superclass [`NSWindow`](#class-NSWindow). 7 methods, in ranges [283](283-EDLGController.mm.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSResponder *` | `requestedResponderDuringDialogInit` |

| Property | Type | Attributes |
| --- | --- | --- |
| `requestedResponderDuringDialogInit` | `NSResponder *` | strong, ivar requestedResponderDuringDialogInit |
<a id="class-FCAddMeasureDlgController"></a>

## `FCAddMeasureDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 10 methods, in ranges [50](050-SSDRVRSYS.CPP.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `measureTextField` |
| 24 | 8 | `NSString *` | `lastValidNumberOfMeasures` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidNumberOfMeasures` | `NSString *` | strong, nonatomic, ivar lastValidNumberOfMeasures |
<a id="class-FCApplication"></a>

## `FCApplication`

Superclass `NSApplication`. 17 methods, in ranges [43](043-FCApplication.mm.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSMenu *` | `hiddenKeyEquivsMenu` |
| 16 | 8 | `long long` | `gestureInProgress` |
| 24 | 8 | `MainToolPaletteWindowController *` | `mainToolPalette` |
| 32 | 8 | `SimpleToolPaletteWindowController *` | `simpleEntryToolPalette` |
| 40 | 8 | `SimpleToolRestPaletteWindowController *` | `simpleEntryRestsToolPalette` |
| 48 | 8 | `SmartShapeToolPaletteWindowController *` | `smartShapeToolPalette` |
| 56 | 8 | `SpecialToolPaletteWindowController *` | `specialToolPalette` |
| 64 | 1 | `bool` | `isRunningUnitTestsGoogle` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hiddenKeyEquivsMenu` | `NSMenu *` | ivar hiddenKeyEquivsMenu |
| `mainToolPalette` | `MainToolPaletteWindowController *` | readonly, strong, nonatomic |
| `simpleEntryToolPalette` | `SimpleToolPaletteWindowController *` | readonly, strong, nonatomic |
| `simpleEntryRestsToolPalette` | `SimpleToolRestPaletteWindowController *` | readonly, strong, nonatomic |
| `smartShapeToolPalette` | `SmartShapeToolPaletteWindowController *` | readonly, strong, nonatomic |
| `specialToolPalette` | `SpecialToolPaletteWindowController *` | readonly, strong, nonatomic |
| `isRunningUnitTestsGoogle` | `bool` | ivar isRunningUnitTestsGoogle |
<a id="class-FCBaselineView"></a>

## `FCBaselineView`

Superclass `NSControl`. 24 methods, in ranges [35](035-FCBaselineView.mm.md) (24).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 32 | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | `minBox` |
| 40 | 128 | `struct CGRect[4]` (layout: [CGRect](record-layouts.md#layout-CGRect)) | `triangleBoxes` |
| 168 | 8 | `NSImage *` | `triangleImage` |
| 176 | 8 | `NSImage *` | `hoverTriangleImage` |
| 184 | 8 | `NSImage *` | `pressedTriangleImage` |
| 192 | 4 | `int` | `activeTriangleIndex` |
| 196 | 4 | `int` | `activeTriangleState` |
| 200 | 8 | `struct BASELINE_WINDOW *` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW)) | `portableWind` |
| 208 | 8 | `MusView *` | `musView` |
| 216 | 8 | `NSTrackingArea *` | `trackingArea` |

| Property | Type | Attributes |
| --- | --- | --- |
| `portableWind` | `struct BASELINE_WINDOW *` | ivar portableWind |
| `musView` | `MusView *` | ivar musView |
<a id="class-FCBeatChartDlgController"></a>

## `FCBeatChartDlgController`

Superclass `NSViewController`. 9 methods, in ranges [337](337-PLAYDISK.CPP.md) (9).

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCBeatChartView"></a>

## `FCBeatChartView`

Superclass [`NSView`](#class-NSView). 28 methods, in ranges [337](337-PLAYDISK.CPP.md) (28).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `function pointer` | `beatChartDlgCallBack` |
| 16 | 1 | `bool` | `inRect` |
| 20 | 16 | `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | `rectInDoc` |
| 36 | 4 | `int` | `type` |

| Property | Type | Attributes |
| --- | --- | --- |
| `beatChartDlgCallBack` | `function pointer` | ivar beatChartDlgCallBack |
| `rectInDoc` | `struct EHRECT` | ivar rectInDoc |
| `type` | `int` | ivar type |
<a id="class-FCBorderlessKeyPanel"></a>

## `FCBorderlessKeyPanel`

Superclass [`FCBorderlessPanel`](#class-FCBorderlessPanel). 1 methods, in ranges [48](048-FinaleAppDelegate.mm.md) (1).
<a id="class-FCBorderlessKeyWindow"></a>

## `FCBorderlessKeyWindow`

Superclass [`FCBorderlessWindow`](#class-FCBorderlessWindow). 1 methods, in ranges [48](048-FinaleAppDelegate.mm.md) (1).
<a id="class-FCBorderlessPanel"></a>

## `FCBorderlessPanel`

Superclass `NSPanel`. 5 methods, in ranges [48](048-FinaleAppDelegate.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_bCanBecomeKey` |
| 9 | 1 | `bool` | `_bCanBecomeMain` |

| Property | Type | Attributes |
| --- | --- | --- |
| `canBecomeKeyWindow` | `bool` | ivar _bCanBecomeKey |
| `canBecomeMainWindow` | `bool` | ivar _bCanBecomeMain |
<a id="class-FCBorderlessWindow"></a>

## `FCBorderlessWindow`

Superclass [`NSWindow`](#class-NSWindow). 5 methods, in ranges [48](048-FinaleAppDelegate.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_bCanBecomeKey` |
| 9 | 1 | `bool` | `_bCanBecomeMain` |

| Property | Type | Attributes |
| --- | --- | --- |
| `canBecomeKeyWindow` | `bool` | ivar _bCanBecomeKey |
| `canBecomeMainWindow` | `bool` | ivar _bCanBecomeMain |
<a id="class-FCCarbonMenuCell"></a>

## `FCCarbonMenuCell`

Superclass [`NSButtonCell`](#class-NSButtonCell). 18 methods, in ranges [411](411-FCCarbonMenuCell.mm.md) (18).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `struct FIN_PATCH` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | `finPatch` |
| 16 | 8 | `long long` | `virtualChannel` |
| 24 | 2 | `short` | `playbackRoute` |
<a id="class-FCChangeNoteSizeDlgController"></a>

## `FCChangeNoteSizeDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 10 methods, in ranges [296](296-DRAWPAGE.CPP.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `percentageField` |
| 24 | 8 | `short *` | `percentage` |
| 32 | 8 | `NSString *` | `lastValidPercentageValue` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidPercentageValue` | `NSString *` | strong, nonatomic, ivar lastValidPercentageValue |
<a id="class-FCChooseClefPopupCell"></a>

## `FCChooseClefPopupCell`

Superclass `NSPopUpButtonCell`. 1 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (1).
<a id="class-FCChooseInstrumentPopupCell"></a>

## `FCChooseInstrumentPopupCell`

Superclass `NSPopUpButtonCell`. 8 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `id` | `delegate` |
| 16 | 8 | `FCInstrumentBrowserController *` | `instrumentBrowserController` |

| Property | Type | Attributes |
| --- | --- | --- |
| `delegate` | `id` | ivar delegate |
| `instrumentBrowserController` | `FCInstrumentBrowserController *` | ivar instrumentBrowserController |
<a id="class-FCCocoaContextMenuListener"></a>

## `FCCocoaContextMenuListener`

Superclass [`NSObject`](#class-NSObject). 10 methods, in ranges [13](013-MusicWindowController.mm.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `long long` | `selectedItemTag` |
| 16 | 1 | `bool` | `selectedItemIsHelp` |
| 17 | 1 | `bool` | `selectedItemIsFont` |

| Property | Type | Attributes |
| --- | --- | --- |
| `selectedItemTag` | `long long` | ivar selectedItemTag |
| `selectedItemIsHelp` | `bool` | ivar selectedItemIsHelp |
| `selectedItemIsFont` | `bool` | ivar selectedItemIsFont |
<a id="class-FCCocoaFileSaver"></a>

## `FCCocoaFileSaver`

Superclass [`NSObject`](#class-NSObject). 5 methods, in ranges [63](063-MusicDocument.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 2 | `short` | `err` |

| Property | Type | Attributes |
| --- | --- | --- |
| `err` | `short` | ivar err |
<a id="class-FCContextMenuIDTranslator"></a>

## `FCContextMenuIDTranslator`

Superclass [`NSObject`](#class-NSObject). 2 methods, in ranges [328](328-ScoreManagerController.cpp.md) (2).
<a id="class-FCCoreMIDIDeviceInfo"></a>

## `FCCoreMIDIDeviceInfo`

Superclass [`NSObject`](#class-NSObject). 3 methods, in ranges [18](018-CMSERVC.cpp.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 20 | `struct CoreMIDIDeviceInfo` (layout: [CoreMIDIDeviceInfo](record-layouts.md#layout-CoreMIDIDeviceInfo)) | `_coreMIDIDeviceInfo` |

| Property | Type | Attributes |
| --- | --- | --- |
| `coreMIDIDeviceInfo` | `struct CoreMIDIDeviceInfo` | ivar _coreMIDIDeviceInfo |
<a id="class-FCDurationPaletteView"></a>

## `FCDurationPaletteView`

Superclass [`NSView`](#class-NSView). 47 methods, in ranges [36](036-juce_audio_formats.mm.md) (47).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `maxNotesInPalette` |
| 12 | 4 | `int` | `nBaseID` |
| 16 | 4 | `int` | `nMaxID` |
| 20 | 4 | `int` | `nBaseDotID` |
| 24 | 4 | `int` | `nMaxDotID` |
| 32 | 8 | `NSButton *` | `chosenButton` |
| 40 | 1 | `bool` | `selectNearestEDU` |
| 44 | 4 | `int` | `nTotalColumnCount` |
| 48 | 4 | `int` | `nTotalButtonCount` |
| 52 | 4 | `int` | `buttonWidth` |
| 56 | 4 | `int` | `buttonHeight` |
| 60 | 4 | `int` | `buttonWidthOffset` |
| 64 | 4 | `int` | `buttonHeightOffset` |
| 72 | 8 | `NSMutableArray *` | `buttonPaletteArray` |
| 80 | 4 | `int` | `nFirstControlEDU` |
| 84 | 1 | `bool` | `isStandardMode` |
| 88 | 4 | `int` | `dummyPlaceholderID` |
| 96 | 8 | `FCDurationPaletteViewDelegate *` | `delegate` |

| Property | Type | Attributes |
| --- | --- | --- |
| `maxNotesInPalette` | `int` | nonatomic, ivar maxNotesInPalette |
| `nBaseID` | `int` | nonatomic, ivar nBaseID |
| `nMaxID` | `int` | nonatomic, ivar nMaxID |
| `nBaseDotID` | `int` | nonatomic, ivar nBaseDotID |
| `nMaxDotID` | `int` | nonatomic, ivar nMaxDotID |
| `chosenButton` | `NSButton *` | strong, nonatomic, ivar chosenButton |
| `selectNearestEDU` | `bool` | nonatomic, ivar selectNearestEDU |
| `nTotalColumnCount` | `int` | nonatomic, ivar nTotalColumnCount |
| `nTotalButtonCount` | `int` | nonatomic, ivar nTotalButtonCount |
| `buttonWidth` | `int` | nonatomic, ivar buttonWidth |
| `buttonHeight` | `int` | nonatomic, ivar buttonHeight |
| `buttonWidthOffset` | `int` | nonatomic, ivar buttonWidthOffset |
| `buttonHeightOffset` | `int` | nonatomic, ivar buttonHeightOffset |
| `buttonPaletteArray` | `NSMutableArray *` | strong, nonatomic, ivar buttonPaletteArray |
| `nFirstControlEDU` | `int` | nonatomic, ivar nFirstControlEDU |
| `isStandardMode` | `bool` | nonatomic, ivar isStandardMode |
| `dummyPlaceholderID` | `int` | nonatomic, ivar dummyPlaceholderID |
| `delegate` | `FCDurationPaletteViewDelegate *` | strong, nonatomic, ivar delegate |
<a id="class-FCEditFilterDlgController"></a>

## `FCEditFilterDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 31 methods, in ranges [26](026-MCPreferences.mm.md) (31).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSView *` | `rootView` |
| 24 | 8 | `NSMatrix *` | `copyClefsRadioGroup` |
| 32 | 8 | `NSTextField *` | `checkBoxLabel` |
| 40 | 8 | `struct MMMITMData *` (layout: [MMMITMData](record-layouts.md#layout-MMMITMData)) | `scoreItemsData` |
| 48 | 8 | `NSMutableDictionary *` | `checkBoxGroups` |

| Property | Type | Attributes |
| --- | --- | --- |
| `checkBoxGroups` | `NSMutableDictionary *` | strong, nonatomic, ivar checkBoxGroups |
<a id="class-FCEDLGUndoManager"></a>

## `FCEDLGUndoManager`

Superclass `NSUndoManager`. 10 methods, in ranges [283](283-EDLGController.mm.md) (10).
<a id="class-FCEnigmaImage"></a>

## `FCEnigmaImage`

Superclass [`NSImage`](#class-NSImage). 15 methods, in ranges [53](053-FCMultiMeasureRestDlgController.mm.md) (15).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_renderedImage` |
| 9 | 1 | `bool` | `_forPreview` |
| 10 | 2 | `short` | `_myPageNumber` |
| 12 | 2 | `short` | `_myPartID` |
| 16 | 8 | `MusicDocument *` | `_myDocument` |

| Property | Type | Attributes |
| --- | --- | --- |
| `myPartID` | `short` | ivar _myPartID |
| `myPageNumber` | `short` | readonly, ivar _myPageNumber |
| `myDocument` | `MusicDocument *` | readonly, ivar _myDocument |
| `renderedImage` | `bool` | getter=hasImageBeenRendered, ivar _renderedImage |
| `image` | `FCEnigmaImage *` | readonly |
| `forPreview` | `bool` | ivar _forPreview |
<a id="class-FCExplodeMusicDlgController"></a>

## `FCExplodeMusicDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 26 methods, in ranges [63](063-MusicDocument.mm.md) (26).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `numberOfSplitsField` |
| 24 | 8 | `NSButton *` | `onePerSplitButton` |
| 32 | 8 | `NSButton *` | `useClefsButton` |
| 40 | 8 | `NSTextField *` | `clefsTextField` |
| 48 | 8 | `NSMatrix *` | `explodeDirectionGroup` |
| 56 | 8 | `NSMatrix *` | `extraNotesGroup` |
| 64 | 8 | `NSTextField *` | `distributeField` |
| 72 | 8 | `NSMatrix *` | `playMusicIntoGroup` |
| 80 | 8 | `NSPopUpButton *` | `existingStavePopup` |
| 88 | 8 | `NSStepper *` | `existingStaveStepper` |
| 96 | 8 | `NSButton *` | `okButton` |
| 104 | 1 | `bool` | `wantsWhere` |
| 112 | 8 | `NSString *` | `lastValidNumberOfSplitsField` |
| 120 | 8 | `NSString *` | `lastValidClefsTextField` |
| 128 | 8 | `NSString *` | `lastValidDistributeField` |
| 136 | 8 | `NSMutableArray *` | `instrumentPopupValues` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidNumberOfSplitsField` | `NSString *` | strong, nonatomic, ivar lastValidNumberOfSplitsField |
| `lastValidClefsTextField` | `NSString *` | strong, nonatomic, ivar lastValidClefsTextField |
| `lastValidDistributeField` | `NSString *` | strong, nonatomic, ivar lastValidDistributeField |
| `instrumentPopupValues` | `NSMutableArray *` | strong, nonatomic, ivar instrumentPopupValues |
| `wantsWhere` | `bool` | nonatomic, ivar wantsWhere |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCFileDialogTypeInfoObject"></a>

## `FCFileDialogTypeInfoObject`

Superclass [`NSObject`](#class-NSObject). 17 methods, in ranges [68](068-GRAPHICS.CPP.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_actionTypeIsSave` |
| 10 | 2 | `short` | `_dlgPromptLo` |
| 12 | 2 | `short` | `_dlgPromptHi` |
| 16 | 8 | `unsigned long long` | `_fileTypeID` |
| 24 | 8 | `NSArray *` | `_utiArray` |

| Property | Type | Attributes |
| --- | --- | --- |
| `actionTypeIsSave` | `bool` | ivar _actionTypeIsSave |
| `fileTypeID` | `unsigned long long` | ivar _fileTypeID |
| `utiArray` | `NSArray *` | strong, ivar _utiArray |
| `dlgPromptLo` | `short` | ivar _dlgPromptLo |
| `dlgPromptHi` | `short` | ivar _dlgPromptHi |
<a id="class-FCFileDialogTypesCollection"></a>

## `FCFileDialogTypesCollection`

Superclass [`NSObject`](#class-NSObject). 6 methods, in ranges [68](068-GRAPHICS.CPP.md) (6).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSDictionary *` | `_fileDialogTypeObjectCollection` |

| Property | Type | Attributes |
| --- | --- | --- |
| `fileDialogTypeObjectCollection` | `NSDictionary *` | strong, ivar _fileDialogTypeObjectCollection |
<a id="class-FCFinaleDlgController"></a>

## `FCFinaleDlgController`

Superclass [`MMFinaleBaseModalDialogController`](#class-MMFinaleBaseModalDialogController). 45 methods, in ranges [476](476-FlagOptions.cpp.md) (45).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `CustomFieldEditor *` | `myCustomFieldEditor` |
<a id="class-FCFinaleDlgWindow"></a>

## `FCFinaleDlgWindow`

Superclass [`NSWindow`](#class-NSWindow). 1 methods, in ranges [476](476-FlagOptions.cpp.md) (1).
<a id="class-FCFinaleUndoManager"></a>

## `FCFinaleUndoManager`

Superclass `NSUndoManager`. 10 methods, in ranges [8](008-AudioSetupMacDlg.cpp.md) (10).
<a id="class-FCFinPatch"></a>

## `FCFinPatch`

Superclass [`NSObject`](#class-NSObject). 4 methods, in ranges [18](018-CMSERVC.cpp.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `struct FIN_PATCH` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | `_finPatch` |

| Property | Type | Attributes |
| --- | --- | --- |
| `finPatch` | `struct FIN_PATCH` | ivar _finPatch |
<a id="class-FCFitMeasureDlgController"></a>

## `FCFitMeasureDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 22 methods, in ranges [62](062-INITAPP.CPP.md) (22).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSButtonCell *` | `actionOptionCell1` |
| 24 | 8 | `NSTextField *` | `numberOfMeasuresLockTextField` |
| 32 | 8 | `NSButton *` | `checkBoxButton` |
| 40 | 8 | `NSButtonCell *` | `actionOptionCell2` |
| 48 | 8 | `NSButtonCell *` | `actionOptionCell3` |
| 56 | 8 | `NSPopUpButton *` | `changeScorePopUp` |
| 64 | 8 | `NSButton *` | `changeScoreButton` |
| 72 | 8 | `NSMatrix *` | `changeMatrix` |
| 80 | 8 | `NSTextField *` | `changeBeginTextField` |
| 88 | 8 | `NSTextField *` | `changeEndTextField` |
| 96 | 8 | `NSButton *` | `okButton` |
| 104 | 8 | `NSMutableArray *` | `changeScorePopupValues` |
| 112 | 8 | `FCPartSelectionControls *` | `selPartControl` |
| 120 | 8 | `NSString *` | `lastValidLockLayoutMeasureNumber` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidLockLayoutMeasureNumber` | `NSString *` | strong, nonatomic, ivar lastValidLockLayoutMeasureNumber |
| `changeScorePopupValues` | `NSMutableArray *` | strong, nonatomic, ivar changeScorePopupValues |
| `selPartControl` | `FCPartSelectionControls *` | strong, nonatomic, ivar selPartControl |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCHelpButton"></a>

## `FCHelpButton`

Superclass `NSButton`. 4 methods, in ranges [62](062-INITAPP.CPP.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `_helpID` |

| Property | Type | Attributes |
| --- | --- | --- |
| `helpID` | `int` | ivar _helpID |
<a id="class-FCIconUtilities"></a>

## `FCIconUtilities`

Superclass [`NSObject`](#class-NSObject). 3 methods, in ranges [30](030-MusicDocumentManager.cpp.md) (3).
<a id="class-FCInstrumentBrowserController"></a>

## `FCInstrumentBrowserController`

Superclass [`NSObject`](#class-NSObject). 33 methods, in ranges [117](117-ChordOptions.cpp.md) (33).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `id` | `delegate` |
| 16 | 8 | `NSBrowser *` | `browser` |
| 24 | 8 | `FCInstrumentBrowserNode *` | `root` |
| 32 | 8 | `id` | `clickedControlCell` |
| 40 | 8 | `NSPopover *` | `popover` |
| 48 | 8 | `NSIndexPath *` | `recentIndexPath` |
| 56 | 1 | `bool` | `isNodeSelected` |
| 57 | 1 | `bool` | `allowUnknown` |

| Property | Type | Attributes |
| --- | --- | --- |
| `recentIndexPath` | `NSIndexPath *` | strong, ivar recentIndexPath |
| `delegate` | `id` | ivar delegate |
| `browser` | `NSBrowser *` | ivar browser |
| `root` | `FCInstrumentBrowserNode *` | strong, ivar root |
| `clickedControlCell` | `id` | ivar clickedControlCell |
| `popover` | `NSPopover *` | strong, ivar popover |
| `isNodeSelected` | `bool` | ivar isNodeSelected |
| `allowUnknown` | `bool` | ivar allowUnknown |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCInstrumentBrowserNode"></a>

## `FCInstrumentBrowserNode`

Superclass [`NSObject`](#class-NSObject). 15 methods, in ranges [117](117-ChordOptions.cpp.md) (15).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `void *` | `family` |
| 16 | 8 | `struct FCInstrumentData *` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | `instrument` |
| 24 | 8 | `NSString *` | `displayName` |
| 32 | 8 | `NSArray *` | `children` |
| 40 | 1 | `bool` | `allowUnknown` |

| Property | Type | Attributes |
| --- | --- | --- |
| `family` | `void *` | readonly, ivar family |
| `instrument` | `struct FCInstrumentData *` | readonly, ivar instrument |
| `isFamily` | `bool` | readonly, dynamic |
| `isFilter` | `bool` | readonly, dynamic |
| `allowUnknown` | `bool` | ivar allowUnknown |
| `displayName` | `NSString *` | strong, getter=getDisplayName, setter=setDisplayName: |
| `children` | `NSArray *` | copy, ivar children |
<a id="class-FCInstrumentBrowserView"></a>

## `FCInstrumentBrowserView`

Superclass `NSBrowser`. 1 methods, in ranges [117](117-ChordOptions.cpp.md) (1).
<a id="class-FCIntervalTransposeDlgController"></a>

## `FCIntervalTransposeDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 19 methods, in ranges [41](041-MissingFontAnnotationFileHandler.cpp.md) (19).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `intervalTextField` |
| 24 | 8 | `NSTextField *` | `alterationLabel` |
| 32 | 8 | `NSTextField *` | `alterationTextField` |
| 40 | 8 | `NSButton *` | `okButton` |
| 48 | 8 | `NSString *` | `lastValidIntervalValue` |
| 56 | 8 | `NSString *` | `lastValidAlterationValue` |
| 64 | 1 | `bool` | `isAlterationEnabled` |
| 66 | 2 | `short` | `intervalValue` |
| 68 | 2 | `short` | `alterationValue` |

| Property | Type | Attributes |
| --- | --- | --- |
| `isAlterationEnabled` | `bool` | nonatomic, ivar isAlterationEnabled |
| `intervalValue` | `short` | nonatomic, ivar intervalValue |
| `alterationValue` | `short` | nonatomic, ivar alterationValue |
| `lastValidIntervalValue` | `NSString *` | strong, nonatomic, ivar lastValidIntervalValue |
| `lastValidAlterationValue` | `NSString *` | strong, nonatomic, ivar lastValidAlterationValue |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCKeyboardShortsDlgController"></a>

## `FCKeyboardShortsDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 34 methods, in ranges [62](062-INITAPP.CPP.md) (34).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSPopUpButton *` | `modePopup` |
| 24 | 8 | `NSTableView *` | `shortsTable` |
| 32 | 8 | `NSPopUpButton *` | `namePopup` |
| 40 | 8 | `NSTextField *` | `tableName` |
| 48 | 32 | `struct FinVector<FCCommandTable>` | `tables` |
| 80 | 4 | `int` | `currTableIdx` |
| 84 | 12 | `struct FCCommandShortcut` (layout: [FCCommandShortcut](record-layouts.md#layout-FCCommandShortcut)) | `addEditShortcut` |
| 96 | 8 | `NSMutableArray *` | `namePopupItems` |
| 104 | 8 | `NSMutableArray *` | `modePopupItems` |
| 112 | 8 | `NSMutableArray *` | `selectedTableItems` |
| 120 | 1 | `bool` | `keyShortsModified` |

| Property | Type | Attributes |
| --- | --- | --- |
| `namePopupItems` | `NSMutableArray *` | strong, nonatomic, ivar namePopupItems |
| `modePopupItems` | `NSMutableArray *` | strong, nonatomic, ivar modePopupItems |
| `selectedTableItems` | `NSMutableArray *` | strong, nonatomic, ivar selectedTableItems |
| `keyShortsModified` | `bool` | nonatomic, ivar keyShortsModified |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCKeyEditView"></a>

## `FCKeyEditView`

Superclass [`NSView`](#class-NSView). 10 methods, in ranges [62](062-INITAPP.CPP.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `currentKey` |

| Property | Type | Attributes |
| --- | --- | --- |
| `currentKey` | `int` | nonatomic, ivar currentKey |
<a id="class-FCLengthFormatter"></a>

## `FCLengthFormatter`

Superclass `NSFormatter`. 9 methods, in ranges [56](056-SnappyPalette.mm.md) (9).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `maxLength` |

| Property | Type | Attributes |
| --- | --- | --- |
| `maxLength` | `int` | ivar maxLength |
<a id="class-FCListBoxController"></a>

## `FCListBoxController`

Superclass [`NSObject`](#class-NSObject). 88 methods, in ranges [35](035-FCBaselineView.mm.md) (88).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `function pointer` | `tableItemDataCallback` |
| 16 | 8 | `function pointer` | `editTableItemDataCallback` |
| 24 | 8 | `void *` | `dlgStuff` |
| 32 | 8 | `NSTableView *` | `listBox` |
| 40 | 32 | `struct FinVector<TableRow>` | `listData` |
| 72 | 4 | `int` | `defaultRowHeight` |
| 80 | 8 | `unsigned long long` | `uniqueID` |
| 88 | 8 | `struct UDlgTable *` (layout: [UDlgTable](record-layouts.md#layout-UDlgTable)) | `dlgTable` |
| 96 | 8 | `NSTableColumn *` | `lastColumn` |
| 104 | 1 | `bool` | `sortDescending` |
| 108 | 4 | `int` | `sortableColumn` |
| 112 | 8 | `NSMutableArray *` | `sortedRecordIDArray` |

| Property | Type | Attributes |
| --- | --- | --- |
| `tableItemDataCallback` | `function pointer` | ivar tableItemDataCallback |
| `editTableItemDataCallback` | `function pointer` | ivar editTableItemDataCallback |
| `dlgStuff` | `void *` | ivar dlgStuff |
| `listBox` | `NSTableView *` | strong, nonatomic, ivar listBox |
| `lastColumn` | `NSTableColumn *` | strong, nonatomic, ivar lastColumn |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCListenDlgController"></a>

## `FCListenDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 7 methods, in ranges [25](025-midi_rots.cpp.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSButton *` | `cancelButton` |
| 24 | 8 | `struct NOTE_LISTEN_DATA *` (layout: [NOTE_LISTEN_DATA](record-layouts.md#layout-NOTE_LISTEN_DATA)) | `listenData` |
| 32 | 8 | `NSTimer *` | `callbackTimer` |
<a id="class-FCMacDocumentController"></a>

## `FCMacDocumentController`

Superclass `NSDocumentController`. 42 methods, in ranges [20](020-FCMacDocumentController.mm.md) (42).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `unsigned char` | `openAsTemplate` |
| 9 | 1 | `unsigned char` | `useConversionMsg` |
| 10 | 1 | `unsigned char` | `olderDocsUntitled` |
| 16 | 8 | `MusicDocument *` | `activeButNotFrontDoc` |
| 24 | 8 | `MusicWindowController *` | `currentWindowController` |
| 32 | 1 | `bool` | `onReviewDocuments` |
| 33 | 1 | `bool` | `inDocumentOpen` |
| 34 | 1 | `unsigned char` | `addToRecentFiles` |
| 35 | 1 | `unsigned char` | `hideDialogs` |

| Property | Type | Attributes |
| --- | --- | --- |
| `openAsTemplate` | `unsigned char` | ivar openAsTemplate |
| `useConversionMsg` | `unsigned char` | ivar useConversionMsg |
| `olderDocsUntitled` | `unsigned char` | ivar olderDocsUntitled |
| `addToRecentFiles` | `unsigned char` | ivar addToRecentFiles |
| `hideDialogs` | `unsigned char` | ivar hideDialogs |
| `activeButNotFrontDoc` | `MusicDocument *` | ivar activeButNotFrontDoc |
| `currentWindowController` | `MusicWindowController *` | ivar currentWindowController |
| `onReviewDocuments` | `bool` | readonly, ivar onReviewDocuments |
| `inDocumentOpen` | `bool` | ivar inDocumentOpen |
<a id="class-FCMeasNumBar"></a>

## `FCMeasNumBar`

Superclass `NSControl`. 7 methods, in ranges [28](028-FINDLG.CPP.md) (7).
<a id="class-FCMeasureAttributesDlgController"></a>

## `FCMeasureAttributesDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 40 methods, in ranges [567](567-FCMeasureAttributesDlgController.mm.md) (40).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSPopUpButton *` | `positionNotesPopup` |
| 24 | 8 | `NSPopUpButton *` | `showKeyPopup` |
| 32 | 8 | `NSPopUpButton *` | `showTimePopup` |
| 40 | 8 | `NSTextField *` | `widthTextField` |
| 48 | 8 | `NSTextField *` | `addWidthTextField` |
| 56 | 8 | `NSTextField *` | `startMeasureField` |
| 64 | 8 | `NSTextField *` | `endMeasureField` |
| 72 | 8 | `NSTextField *` | `changeMeasureField` |
| 80 | 8 | `NSTextField *` | `extraSpaceBeginField` |
| 88 | 8 | `NSTextField *` | `extraSpaceEndField` |
| 96 | 8 | `NSStepper *` | `measureNumberStepper` |
| 104 | 8 | `struct MSATT_DATA *` (layout: [MSATT_DATA](record-layouts.md#layout-MSATT_DATA)) | `measureAttData` |
| 112 | 8 | `NSString *` | `lastValidWidth` |
| 120 | 8 | `NSString *` | `lastValidAddWidth` |
| 128 | 8 | `NSString *` | `lastValidChangeMeasure` |
| 136 | 8 | `NSString *` | `lastValidBeginExtraSpace` |
| 144 | 8 | `NSString *` | `lastValidEndExtraSpace` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidWidth` | `NSString *` | strong, nonatomic, ivar lastValidWidth |
| `lastValidAddWidth` | `NSString *` | strong, nonatomic, ivar lastValidAddWidth |
| `lastValidChangeMeasure` | `NSString *` | strong, nonatomic, ivar lastValidChangeMeasure |
| `lastValidBeginExtraSpace` | `NSString *` | strong, nonatomic, ivar lastValidBeginExtraSpace |
| `lastValidEndExtraSpace` | `NSString *` | strong, nonatomic, ivar lastValidEndExtraSpace |
<a id="class-FCMeasureNumberFormatter"></a>

## `FCMeasureNumberFormatter`

Superclass `NSNumberFormatter`. 5 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 128 | 4 | `int` | `measNumType` |

| Property | Type | Attributes |
| --- | --- | --- |
| `measNumType` | `int` | ivar measNumType |
<a id="class-FCMenuItemNumPadView"></a>

## `FCMenuItemNumPadView`

Superclass [`NSView`](#class-NSView). 21 methods, in ranges [63](063-MusicDocument.mm.md) (21).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `mouseIsInside` |
| 9 | 1 | `bool` | `forceHiliteOff` |
<a id="class-FCMidiModifiersDlgController"></a>

## `FCMidiModifiersDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 17 methods, in ranges [45](045-Test_ScoreManagerInstrumentsController.cpp.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `keyTableName` |
| 24 | 8 | `struct SPEEDYMIDIKEYTABLE *` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | `keyTable` |
| 32 | 32 | `struct FinVector<SPEEDYMIDIKEYTABLE>` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | `speedyKeyTables` |
| 64 | 8 | `NSMutableDictionary *` | `lastValidMidiModifierValues` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidMidiModifierValues` | `NSMutableDictionary *` | strong, nonatomic, ivar lastValidMidiModifierValues |
<a id="class-FCMixerDialView"></a>

## `FCMixerDialView`

Superclass `NSControl`. 23 methods, in ranges [15](015-FCMixerWindowController.mm.md) (23).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 2 | `unsigned short` | `fTickMarkCount` |
| 10 | 2 | `short` | `fStaffIndex` |
| 12 | 2 | `short` | `fLayerNum` |
| 14 | 2 | `short` | `fOn` |
| 16 | 4 | `int` | `fLookAndFeel` |
| 24 | 8 | `function pointer` | `fControlProc` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCMixerMeterView"></a>

## `FCMixerMeterView`

Superclass `NSControl`. 14 methods, in ranges [15](015-FCMixerWindowController.mm.md) (14).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 2 | `short` | `fPlaybackRoute` |
| 10 | 2 | `short` | `fStaffIndex` |
| 12 | 2 | `short` | `fChannel` |
| 16 | 8 | `id *` | `_fImages` |
| 24 | 4 | `unsigned int` | `_fMeterImageClientRefCount` |
| 28 | 4 | `int` | `_currentLevel` |
| 32 | 4 | `int` | `fLastValueDrawn` |
| 36 | 4 | `int` | `fLastCompositeVelocity` |
| 40 | 4 | `int` | `fLastMidiKeyStateEditID` |
| 44 | 2 | `short` | `_fDocID` |

| Property | Type | Attributes |
| --- | --- | --- |
| `fDocID` | `short` | ivar _fDocID |
<a id="class-FCMixerPatchCell"></a>

## `FCMixerPatchCell`

Superclass [`FCCarbonMenuCell`](#class-FCCarbonMenuCell). 1 methods, in ranges [15](015-FCMixerWindowController.mm.md) (1).
<a id="class-FCMixerPopupButtonCell"></a>

## `FCMixerPopupButtonCell`

Superclass `NSPopUpButtonCell`. 1 methods, in ranges [15](015-FCMixerWindowController.mm.md) (1).
<a id="class-FCMixerSliderView"></a>

## `FCMixerSliderView`

Superclass `NSControl`. 21 methods, in ranges [15](015-FCMixerWindowController.mm.md) (21).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `fIsHorizontal` |
| 10 | 2 | `short` | `fOn` |
| 12 | 2 | `short` | `fStaffIndex` |
| 14 | 2 | `short` | `fLayerNum` |
| 16 | 8 | `function pointer` | `fControlProc` |
| 24 | 2 | `short` | `maxValue` |
| 26 | 2 | `short` | `minValue` |

| Property | Type | Attributes |
| --- | --- | --- |
| `maxValue` | `short` | nonatomic, ivar maxValue |
| `minValue` | `short` | nonatomic, ivar minValue |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCMixerWindowController"></a>

## `FCMixerWindowController`

Superclass `NSWindowController`. 17 methods, in ranges [15](015-FCMixerWindowController.mm.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSTimer *` | `_meterTimer` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCMultiMeasureRestDlgController"></a>

## `FCMultiMeasureRestDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 32 methods, in ranges [53](053-FCMultiMeasureRestDlgController.mm.md) (32).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `shapeEdit` |
| 24 | 8 | `NSTextField *` | `adjustStartPoint` |
| 32 | 8 | `NSTextField *` | `adjustEndPoint` |
| 40 | 8 | `NSTextField *` | `adjustNumberHorizontal` |
| 48 | 8 | `NSTextField *` | `adjustNumberVertical` |
| 56 | 8 | `NSTextField *` | `startMeasureNumber` |
| 64 | 8 | `NSTextField *` | `measureWidth` |
| 72 | 8 | `NSTextField *` | `useSymbolMeasure` |
| 80 | 8 | `NSTextField *` | `symbolSpace` |
| 88 | 8 | `NSButton *` | `useSymbolCheck` |
| 96 | 8 | `NSButton *` | `stretchHorizontallyCheck` |
| 104 | 8 | `NSTextField *` | `symbolSpaceLabel` |
| 112 | 8 | `NSTextField *` | `measuresLabel` |
| 120 | 8 | `struct MULTIMEASREST *` (layout: [MULTIMEASREST](record-layouts.md#layout-MULTIMEASREST)) | `multiMeasureRestData` |
| 128 | 8 | `NSString *` | `lastValidShapeNumber` |
| 136 | 8 | `NSString *` | `lastValidAdjustStartPoint` |
| 144 | 8 | `NSString *` | `lastValidAdjustEndPoint` |
| 152 | 8 | `NSString *` | `lastValidNumberHorizontal` |
| 160 | 8 | `NSString *` | `lastValidNumberVertical` |
| 168 | 8 | `NSString *` | `lastValidNumberStart` |
| 176 | 8 | `NSString *` | `lastValidMeasureWidth` |
| 184 | 8 | `NSString *` | `lastValidMeasureCount` |
| 192 | 8 | `NSString *` | `lastValidSymbolSpace` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidShapeNumber` | `NSString *` | strong, nonatomic, ivar lastValidShapeNumber |
| `lastValidAdjustStartPoint` | `NSString *` | strong, nonatomic, ivar lastValidAdjustStartPoint |
| `lastValidAdjustEndPoint` | `NSString *` | strong, nonatomic, ivar lastValidAdjustEndPoint |
| `lastValidNumberHorizontal` | `NSString *` | strong, nonatomic, ivar lastValidNumberHorizontal |
| `lastValidNumberVertical` | `NSString *` | strong, nonatomic, ivar lastValidNumberVertical |
| `lastValidNumberStart` | `NSString *` | strong, nonatomic, ivar lastValidNumberStart |
| `lastValidMeasureWidth` | `NSString *` | strong, nonatomic, ivar lastValidMeasureWidth |
| `lastValidMeasureCount` | `NSString *` | strong, nonatomic, ivar lastValidMeasureCount |
| `lastValidSymbolSpace` | `NSString *` | strong, nonatomic, ivar lastValidSymbolSpace |
<a id="class-FCOneBasedNumberFormatter"></a>

## `FCOneBasedNumberFormatter`

Superclass `NSNumberFormatter`. 3 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (3).
<a id="class-FCOutlineView"></a>

## `FCOutlineView`

Superclass [`NSOutlineView`](#class-NSOutlineView). 6 methods, in ranges [25](025-midi_rots.cpp.md) (6).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSTimer *` | `dragTimer` |

| Property | Type | Attributes |
| --- | --- | --- |
| `delegate` | `FCOutlineViewDelegate><FCTableViewDelegate *` | weak, dynamic |
<a id="class-FCOutlineViewController"></a>

## `FCOutlineViewController`

Superclass [`FCListBoxController`](#class-FCListBoxController). 20 methods, in ranges [13](013-MusicWindowController.mm.md) (20).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 120 | 8 | `NSMutableDictionary *` | `itemData` |

| Property | Type | Attributes |
| --- | --- | --- |
| `itemData` | `NSMutableDictionary *` | strong, nonatomic, ivar itemData |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCPageFormatDlgController"></a>

## `FCPageFormatDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 70 methods, in ranges [64](064-CAMusicViewLayer.mm.md) (70).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSPopUpButton *` | `pageSizePopup` |
| 24 | 8 | `NSTextField *` | `pageWidth` |
| 32 | 8 | `NSTextField *` | `pageHeight` |
| 40 | 8 | `NSMatrix *` | `orientationGroup` |
| 48 | 8 | `NSTextField *` | `pageScale` |
| 56 | 8 | `NSTextField *` | `staffHeight` |
| 64 | 8 | `NSTextField *` | `systemScale` |
| 72 | 8 | `NSTextField *` | `resultingSystemScale` |
| 80 | 8 | `NSTextField *` | `systemTopMargin` |
| 88 | 8 | `NSTextField *` | `systemBottomMargin` |
| 96 | 8 | `NSTextField *` | `systemLeftMargin` |
| 104 | 8 | `NSTextField *` | `systemRightMargin` |
| 112 | 8 | `NSTextField *` | `systemDistance` |
| 120 | 8 | `NSButton *` | `firstStaffSystemMargins` |
| 128 | 8 | `NSTextField *` | `firstStaffTopMargin` |
| 136 | 8 | `NSTextField *` | `firstStaffLeftMargin` |
| 144 | 8 | `NSTextField *` | `firstStaffTopDistance` |
| 152 | 8 | `NSButton *` | `facingPages` |
| 160 | 8 | `NSTextField *` | `leftPageTopMargin` |
| 168 | 8 | `NSTextField *` | `leftPageBottomMargin` |
| 176 | 8 | `NSTextField *` | `leftPageLeftMargin` |
| 184 | 8 | `NSTextField *` | `leftPageRightMargin` |
| 192 | 8 | `NSTextField *` | `rightPageTopMargin` |
| 200 | 8 | `NSTextField *` | `rightPageBottomMargin` |
| 208 | 8 | `NSTextField *` | `rightPageLeftMargin` |
| 216 | 8 | `NSTextField *` | `rightPageRightMargin` |
| 224 | 8 | `NSButton *` | `firstPageTopMarginCheck` |
| 232 | 8 | `NSTextField *` | `firstPageTopMargin` |
| 240 | 8 | `NSPopUpButton *` | `unitPopup` |
| 248 | 8 | `long long` | `m_nNumStandardSizes` |
| 256 | 8 | `int[2] *` | `m_pSizeTable` |
| 264 | 54 | `struct PAGEFORMAT` (layout: [PAGEFORMAT](record-layouts.md#layout-PAGEFORMAT)) | `m_pPageFormat` |
| 320 | 4 | `int` | `m_nUnitsPopupIndex` |
| 324 | 4 | `int` | `m_nUndoStrID` |
| 328 | 1 | `bool` | `m_isScore` |
| 336 | 8 | `NSString *` | `lastValidPageWidth` |
| 344 | 8 | `NSString *` | `lastValidPageHeight` |
| 352 | 8 | `NSString *` | `lastValidStaffHeight` |
| 360 | 8 | `NSString *` | `lastValidPageScale` |
| 368 | 8 | `NSString *` | `lastValidSystemScale` |
| 376 | 8 | `NSString *` | `lastValidSystemTopMargin` |
| 384 | 8 | `NSString *` | `lastValidSystemLeftMargin` |
| 392 | 8 | `NSString *` | `lastValidSystemRightMargin` |
| 400 | 8 | `NSString *` | `lastValidSystemBottomMargin` |
| 408 | 8 | `NSString *` | `lastValidSystemDistance` |
| 416 | 8 | `NSString *` | `lastValidFirstStaffTopMargin` |
| 424 | 8 | `NSString *` | `lastValidFirstStaffLeftMargin` |
| 432 | 8 | `NSString *` | `lastValidFirstStaffTopDistance` |
| 440 | 8 | `NSString *` | `lastValidLeftPageTopMargin` |
| 448 | 8 | `NSString *` | `lastValidLeftPageLeftMargin` |
| 456 | 8 | `NSString *` | `lastValidLeftPageRightMargin` |
| 464 | 8 | `NSString *` | `lastValidLeftPageBottomMargin` |
| 472 | 8 | `NSString *` | `lastValidRightPageTopMargin` |
| 480 | 8 | `NSString *` | `lastValidRightPageLeftMargin` |
| 488 | 8 | `NSString *` | `lastValidRightPageRightMargin` |
| 496 | 8 | `NSString *` | `lastValidRightPageBottomMargin` |
| 504 | 8 | `NSString *` | `lastValidFirstPageTopMargin` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidPageWidth` | `NSString *` | strong, nonatomic, ivar lastValidPageWidth |
| `lastValidPageHeight` | `NSString *` | strong, nonatomic, ivar lastValidPageHeight |
| `lastValidStaffHeight` | `NSString *` | strong, nonatomic, ivar lastValidStaffHeight |
| `lastValidPageScale` | `NSString *` | strong, nonatomic, ivar lastValidPageScale |
| `lastValidSystemScale` | `NSString *` | strong, nonatomic, ivar lastValidSystemScale |
| `lastValidSystemTopMargin` | `NSString *` | strong, nonatomic, ivar lastValidSystemTopMargin |
| `lastValidSystemLeftMargin` | `NSString *` | strong, nonatomic, ivar lastValidSystemLeftMargin |
| `lastValidSystemRightMargin` | `NSString *` | strong, nonatomic, ivar lastValidSystemRightMargin |
| `lastValidSystemBottomMargin` | `NSString *` | strong, nonatomic, ivar lastValidSystemBottomMargin |
| `lastValidSystemDistance` | `NSString *` | strong, nonatomic, ivar lastValidSystemDistance |
| `lastValidFirstStaffTopMargin` | `NSString *` | strong, nonatomic, ivar lastValidFirstStaffTopMargin |
| `lastValidFirstStaffLeftMargin` | `NSString *` | strong, nonatomic, ivar lastValidFirstStaffLeftMargin |
| `lastValidFirstStaffTopDistance` | `NSString *` | strong, nonatomic, ivar lastValidFirstStaffTopDistance |
| `lastValidLeftPageTopMargin` | `NSString *` | strong, nonatomic, ivar lastValidLeftPageTopMargin |
| `lastValidLeftPageLeftMargin` | `NSString *` | strong, nonatomic, ivar lastValidLeftPageLeftMargin |
| `lastValidLeftPageRightMargin` | `NSString *` | strong, nonatomic, ivar lastValidLeftPageRightMargin |
| `lastValidLeftPageBottomMargin` | `NSString *` | strong, nonatomic, ivar lastValidLeftPageBottomMargin |
| `lastValidRightPageTopMargin` | `NSString *` | strong, nonatomic, ivar lastValidRightPageTopMargin |
| `lastValidRightPageLeftMargin` | `NSString *` | strong, nonatomic, ivar lastValidRightPageLeftMargin |
| `lastValidRightPageRightMargin` | `NSString *` | strong, nonatomic, ivar lastValidRightPageRightMargin |
| `lastValidRightPageBottomMargin` | `NSString *` | strong, nonatomic, ivar lastValidRightPageBottomMargin |
| `lastValidFirstPageTopMargin` | `NSString *` | strong, nonatomic, ivar lastValidFirstPageTopMargin |
<a id="class-FCPageFormatForParts"></a>

## `FCPageFormatForParts`

Superclass [`FCPageFormatDlgController`](#class-FCPageFormatDlgController). 3 methods, in ranges [64](064-CAMusicViewLayer.mm.md) (3).
<a id="class-FCPageFormatForScore"></a>

## `FCPageFormatForScore`

Superclass [`FCPageFormatDlgController`](#class-FCPageFormatDlgController). 3 methods, in ranges [64](064-CAMusicViewLayer.mm.md) (3).
<a id="class-FCPartSelectionControls"></a>

## `FCPartSelectionControls`

Superclass [`NSObject`](#class-NSObject). 11 methods, in ranges [6](006-MCMWindowController.mm.md) (11).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 24 | `struct vector<PartMenuSetting, std::allocator<PartMenuSetting>>` | `partSettingList` |

| Property | Type | Attributes |
| --- | --- | --- |
| `partSettingList` | `struct vector<PartMenuSetting` | nonatomic, ivar partSettingList |
<a id="class-FCPartSpecObject"></a>

## `FCPartSpecObject`

Superclass [`NSObject`](#class-NSObject). 12 methods, in ranges [38](038-CMSYS.cpp.md) (12).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_shouldPrint` |
| 16 | 8 | `NSString *` | `_partName` |
| 24 | 8 | `unsigned long long` | `_numberOfCopies` |
| 32 | 8 | `unsigned long long` | `_partIDOffset` |
| 40 | 16 | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | `_partPaperSize` |
| 56 | 16 | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | `_pageRangeToPrint` |

| Property | Type | Attributes |
| --- | --- | --- |
| `partName` | `NSString *` | copy, ivar _partName |
| `numberOfCopies` | `unsigned long long` | nonatomic, ivar _numberOfCopies |
| `partIDOffset` | `unsigned long long` | ivar _partIDOffset |
| `partPaperSize` | `struct CGSize` | ivar _partPaperSize |
| `pageRangeToPrint` | `struct _NSRange` | ivar _pageRangeToPrint |
| `shouldPrint` | `bool` | nonatomic, ivar _shouldPrint |
<a id="class-FCPasteMultipleDlgController"></a>

## `FCPasteMultipleDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 22 methods, in ranges [20](020-FCMacDocumentController.mm.md) (22).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSMatrix *` | `horizontalMatrix` |
| 24 | 8 | `NSTextField *` | `horizontalRepetition` |
| 32 | 8 | `NSMatrix *` | `verticalMatrix` |
| 40 | 8 | `NSTextField *` | `verticalRepetition` |
| 48 | 8 | `NSButton *` | `okButton` |
| 56 | 1 | `bool` | `horizontalPasteMultiple` |
| 57 | 1 | `bool` | `verticalPasteMultiple` |
| 58 | 2 | `short` | `horizontalTimes` |
| 60 | 2 | `short` | `verticalTimes` |
| 64 | 8 | `NSString *` | `lastValidHorizontalRepetition` |
| 72 | 8 | `NSString *` | `lastValidVerticalRepetition` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidHorizontalRepetition` | `NSString *` | strong, nonatomic, ivar lastValidHorizontalRepetition |
| `lastValidVerticalRepetition` | `NSString *` | strong, nonatomic, ivar lastValidVerticalRepetition |
| `horizontalPasteMultiple` | `bool` | nonatomic, ivar horizontalPasteMultiple |
| `verticalPasteMultiple` | `bool` | nonatomic, ivar verticalPasteMultiple |
| `horizontalTimes` | `short` | nonatomic, ivar horizontalTimes |
| `verticalTimes` | `short` | nonatomic, ivar verticalTimes |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCPlaybackCursorShapeLayer"></a>

## `FCPlaybackCursorShapeLayer`

Superclass `CAShapeLayer`. 11 methods, in ranges [4](004-InternalSound.cpp.md) (11).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `double` | `_lineHeight` |
| 16 | 8 | `MusView *` | `_viewThatThisClassIsRepresentingPlaybackFor` |
| 24 | 1 | `bool` | `hasObserver` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lineHeight` | `double` | nonatomic, ivar _lineHeight |
| `viewThatThisClassIsRepresentingPlaybackFor` | `MusView *` | nonatomic, ivar _viewThatThisClassIsRepresentingPlaybackFor |
<a id="class-FCPlaybackPalette"></a>

## `FCPlaybackPalette`

Superclass [`SnappyPalette`](#class-SnappyPalette). 2 methods, in ranges [11](011-FCPlaybackPalette.mm.md) (2).
<a id="class-FCPlaybackPaletteController"></a>

## `FCPlaybackPaletteController`

Superclass [`EDLGController`](#class-EDLGController). 15 methods, in ranges [11](011-FCPlaybackPalette.mm.md) (15).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 96 | 8 | `unknown` | `_resyncMidiPlaybackButton` |
| 104 | 8 | `unknown` | `_deviceToReWireHostButton` |
| 112 | 8 | `unknown` | `_playbackTransportControlsEnclosingView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `resyncMidiPlaybackButton` | `NSButton *` | ivar _resyncMidiPlaybackButton |
| `deviceToReWireHostButton` | `NSButton *` | ivar _deviceToReWireHostButton |
| `playbackTransportControlsEnclosingView` | `NSView *` | ivar _playbackTransportControlsEnclosingView |
<a id="class-FCPopupPanel"></a>

## `FCPopupPanel`

Superclass [`FCBorderlessKeyPanel`](#class-FCBorderlessKeyPanel). 3 methods, in ranges [48](048-FinaleAppDelegate.mm.md) (3).
<a id="class-FCProgramChangeFormatter"></a>

## `FCProgramChangeFormatter`

Superclass [`FCOneBasedNumberFormatter`](#class-FCOneBasedNumberFormatter). 1 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (1).
<a id="class-FCResponder"></a>

## `FCResponder`

Superclass [`NSResponder`](#class-NSResponder). 1 methods, in ranges [15](015-FCMixerWindowController.mm.md) (1).
<a id="class-FCRuler"></a>

## `FCRuler`

Superclass `NSControl`. 27 methods, in ranges [40](040-MACFILE.CPP.md) (27).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `struct RulerPageInfo` (layout: [RulerPageInfo](record-layouts.md#layout-RulerPageInfo)) | `pageInfo_` |
| 16 | 2 | `short` | `viewPercent_` |
| 20 | 4 | `int` | `units_` |
| 24 | 24 | `anonymous struct` | `segmentSpec_` |
| 48 | 48 | `anonymous struct` | `ticksSpec_` |
| 96 | 2 | `short` | `axis_` |
| 98 | 2 | `short` | `offset_` |
| 100 | 2 | `short` | `direction_` |
<a id="class-FCRulerNotch"></a>

## `FCRulerNotch`

Superclass `NSControl`. 2 methods, in ranges [40](040-MACFILE.CPP.md) (2).
<a id="class-FCRunGetFilePanel"></a>

## `FCRunGetFilePanel`

Superclass `NSViewController`. 9 methods, in ranges [53](053-FCMultiMeasureRestDlgController.mm.md) (9).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_linkState` |
| 9 | 1 | `bool` | `_wantLinkCheckbox` |
| 16 | 8 | `NSOpenPanel *` | `_panel` |

| Property | Type | Attributes |
| --- | --- | --- |
| `panel` | `NSOpenPanel *` | strong, ivar _panel |
| `linkState` | `bool` | ivar _linkState |
| `wantLinkCheckbox` | `bool` | ivar _wantLinkCheckbox |
<a id="class-FCRunPutFilePanel"></a>

## `FCRunPutFilePanel`

Superclass `NSViewController`. 10 methods, in ranges [39](039-CURSORHANDLER.CPP.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSSavePanel *` | `_savePanel` |
| 16 | 8 | `NSPopUpButton *` | `_fileTypePopup` |

| Property | Type | Attributes |
| --- | --- | --- |
| `fileTypePopup` | `NSPopUpButton *` | ivar _fileTypePopup |
| `savePanel` | `NSSavePanel *` | strong, ivar _savePanel |
<a id="class-FCSaveLibraryDlgController"></a>

## `FCSaveLibraryDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 8 methods, in ranges [41](041-MissingFontAnnotationFileHandler.cpp.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `void *` | `libTagList` |
<a id="class-FCSelectPartsDlgController"></a>

## `FCSelectPartsDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 17 methods, in ranges [6](006-MCMWindowController.mm.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `unknown` | `partsTable` |
| 24 | 8 | `unknown` | `okButton` |
| 32 | 8 | `unknown` | `partsListArray` |
| 40 | 1 | `bool` | `includeScorePart` |

| Property | Type | Attributes |
| --- | --- | --- |
| `partsListArray` | `NSMutableArray *` | strong, nonatomic, ivar partsListArray |
| `includeScorePart` | `bool` | nonatomic, ivar includeScorePart |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCSelectRegionDlgController"></a>

## `FCSelectRegionDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 21 methods, in ranges [28](028-FINDLG.CPP.md) (21).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSPopUpButton *` | `startStaff` |
| 24 | 8 | `NSTextField *` | `startMeasure` |
| 32 | 8 | `NSButton *` | `startEDUCheck` |
| 40 | 8 | `NSPopUpButton *` | `startEDUUnit` |
| 48 | 8 | `NSTextField *` | `startEDU` |
| 56 | 8 | `NSPopUpButton *` | `endStaff` |
| 64 | 8 | `NSTextField *` | `endMeasure` |
| 72 | 8 | `NSButton *` | `endEDUCheck` |
| 80 | 8 | `NSPopUpButton *` | `endEDUUnit` |
| 88 | 8 | `NSTextField *` | `endEDU` |
| 96 | 8 | `struct SETSEL_DATA *` (layout: [SETSEL_DATA](record-layouts.md#layout-SETSEL_DATA)) | `selectionData` |
| 104 | 8 | `NSString *` | `lastValidStartEDU` |
| 112 | 8 | `NSString *` | `lastValidEndEDU` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidStartEDU` | `NSString *` | strong, nonatomic, ivar lastValidStartEDU |
| `lastValidEndEDU` | `NSString *` | strong, nonatomic, ivar lastValidEndEDU |
<a id="class-FCSetDistancesDlgController"></a>

## `FCSetDistancesDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 13 methods, in ranges [62](062-INITAPP.CPP.md) (13).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTextField *` | `topStaffDistance` |
| 24 | 8 | `NSTextField *` | `distanceBetweenStaves` |
| 32 | 8 | `struct MTrkSetStuff *` (layout: [MTrkSetStuff](record-layouts.md#layout-MTrkSetStuff)) | `setStuffData` |
| 40 | 8 | `NSString *` | `lastValidTopStaffDistance` |
| 48 | 8 | `NSString *` | `lastValidDistanceBetweenStaves` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidTopStaffDistance` | `NSString *` | strong, nonatomic, ivar lastValidTopStaffDistance |
| `lastValidDistanceBetweenStaves` | `NSString *` | strong, nonatomic, ivar lastValidDistanceBetweenStaves |
<a id="class-FCShortcutDefineDlgController"></a>

## `FCShortcutDefineDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 16 methods, in ranges [62](062-INITAPP.CPP.md) (16).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSTableView *` | `commandsTable` |
| 24 | 8 | `FCKeyEditView *` | `keyEditView` |
| 32 | 8 | `NSButton *` | `controlCheck` |
| 40 | 8 | `NSButton *` | `optionCheck` |
| 48 | 8 | `NSButton *` | `shiftCheck` |
| 56 | 8 | `NSButton *` | `commandCheck` |
| 64 | 1 | `bool` | `didInit` |
| 68 | 4 | `int` | `currentCmdMode` |
| 72 | 12 | `struct FCCommandShortcut` (layout: [FCCommandShortcut](record-layouts.md#layout-FCCommandShortcut)) | `currentShortcut` |
| 88 | 8 | `NSMutableArray *` | `commandsTableItems` |

| Property | Type | Attributes |
| --- | --- | --- |
| `commandsTableItems` | `NSMutableArray *` | strong, nonatomic, ivar commandsTableItems |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCSimpleEntryOptionsDlgController"></a>

## `FCSimpleEntryOptionsDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 16 methods, in ranges [42](042-Utilities.cpp.md) (16).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSButton *` | `checkExtraNotes` |
| 24 | 8 | `NSButton *` | `createNewMeasures` |
| 32 | 8 | `NSButton *` | `fillWithRests` |
| 40 | 8 | `NSButton *` | `launchLayerMidMeasure` |
| 48 | 8 | `NSButton *` | `playbackNotesOnEntry` |
| 56 | 8 | `NSButton *` | `useSimpleEntryCaret` |
| 64 | 8 | `NSButton *` | `selectNotes` |
| 72 | 8 | `NSButton *` | `selectTabNotes` |
| 80 | 8 | `NSPopUpButton *` | `keyshortsPopup` |
| 88 | 32 | `struct FinVector<FCCommandTable>` | `tables` |
| 120 | 4 | `int` | `currTableIdx` |
| 124 | 1 | `bool` | `resetToolOnCompletion` |

| Property | Type | Attributes |
| --- | --- | --- |
| `resetToolOnCompletion` | `bool` | nonatomic, ivar resetToolOnCompletion |
<a id="class-FCSnapGridGuideDlgController"></a>

## `FCSnapGridGuideDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 14 methods, in ranges [41](041-MissingFontAnnotationFileHandler.cpp.md) (14).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 2 | `short` | `dlgID` |
| 20 | 4 | `unsigned int` | `snapInfo` |

| Property | Type | Attributes |
| --- | --- | --- |
| `dlgID` | `short` | nonatomic, ivar dlgID |
<a id="class-FCSpeedyKeymapCollection"></a>

## `FCSpeedyKeymapCollection`

Superclass [`NSObject`](#class-NSObject). 8 methods, in ranges [35](035-FCBaselineView.mm.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSArray *` | `_speedyKeymapCollection` |

| Property | Type | Attributes |
| --- | --- | --- |
| `speedyKeymapCollection` | `NSArray *` | strong, ivar _speedyKeymapCollection |
<a id="class-FCSpeedyKeymapObject"></a>

## `FCSpeedyKeymapObject`

Superclass [`NSObject`](#class-NSObject). 20 methods, in ranges [35](035-FCBaselineView.mm.md) (20).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_useUnmodifiedKey` |
| 12 | 4 | `int` | `_speedyCommandID` |
| 16 | 8 | `long long` | `_VIRTUALKEY` |
| 24 | 8 | `long long` | `_optionDown` |
| 32 | 8 | `long long` | `_shiftDown` |
| 40 | 8 | `long long` | `_capslockDown` |
| 48 | 8 | `long long` | `_midiInput` |

| Property | Type | Attributes |
| --- | --- | --- |
| `useUnmodifiedKey` | `bool` | ivar _useUnmodifiedKey |
| `VIRTUALKEY` | `long long` | ivar _VIRTUALKEY |
| `optionDown` | `long long` | ivar _optionDown |
| `shiftDown` | `long long` | ivar _shiftDown |
| `capslockDown` | `long long` | ivar _capslockDown |
| `midiInput` | `long long` | ivar _midiInput |
| `speedyCommandID` | `int` | ivar _speedyCommandID |
<a id="class-FCSpeedyOptionsDlgController"></a>

## `FCSpeedyOptionsDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 22 methods, in ranges [45](045-Test_ScoreManagerInstrumentsController.cpp.md) (22).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSMatrix *` | `speedyFrameRadioGroup` |
| 24 | 8 | `NSButton *` | `minPercentageCheck` |
| 32 | 8 | `NSButton *` | `maxPercentageCheck` |
| 40 | 8 | `NSTextField *` | `minPercentage` |
| 48 | 8 | `NSTextField *` | `maxPercentage` |
| 56 | 8 | `NSTextField *` | `fixedScale` |
| 64 | 8 | `NSButton *` | `fillWithRestsCheck` |
| 72 | 8 | `NSButton *` | `autoLaunchCheck` |
| 80 | 8 | `NSButton *` | `useMIDIDevice` |
| 88 | 8 | `NSButton *` | `useMIDIModifierKeys` |
| 96 | 8 | `NSPopUpButton *` | `midiModifierPopup` |
| 104 | 8 | `NSButton *` | `editKeyMapButton` |
| 112 | 8 | `NSButton *` | `deleteKeyMapButton` |
| 120 | 32 | `struct FinVector<SPEEDYMIDIKEYTABLE>` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | `speedyKeyTables` |
| 152 | 4 | `int` | `nTablesLoaded` |
| 160 | 8 | `NSString *` | `lastValidMaxPercentage` |
| 168 | 8 | `NSString *` | `lastValidMinPercentage` |
| 176 | 8 | `NSString *` | `lastValidFixedScale` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidMaxPercentage` | `NSString *` | strong, nonatomic, ivar lastValidMaxPercentage |
| `lastValidMinPercentage` | `NSString *` | strong, nonatomic, ivar lastValidMinPercentage |
| `lastValidFixedScale` | `NSString *` | strong, nonatomic, ivar lastValidFixedScale |
<a id="class-FCTableView"></a>

## `FCTableView`

Superclass `NSTableView`. 2 methods, in ranges [2](002-findata.cpp.md) (2).

| Property | Type | Attributes |
| --- | --- | --- |
| `delegate` | `FCTableViewDelegate *` | weak, dynamic |
<a id="class-FCToolMenu"></a>

## `FCToolMenu`

Superclass [`NSMenu`](#class-NSMenu). 3 methods, in ranges [43](043-FCApplication.mm.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSEvent *` | `_currentEventForKeyMatching` |

| Property | Type | Attributes |
| --- | --- | --- |
| `currentEventForKeyMatching` | `NSEvent *` | strong, ivar _currentEventForKeyMatching |
<a id="class-FCTransposeDlgController"></a>

## `FCTransposeDlgController`

Superclass [`FCFinaleDlgController`](#class-FCFinaleDlgController). 35 methods, in ranges [11](011-FCPlaybackPalette.mm.md) (35).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 1 | `unknown` | `directionUp` |
| 18 | 2 | `short` | `steps` |
| 20 | 2 | `short` | `diaStep` |
| 22 | 2 | `unknown` | `direction` |
| 24 | 2 | `unknown` | `alt` |
| 26 | 2 | `unknown` | `octaves` |
| 28 | 1 | `bool` | `isDiatonic` |
| 29 | 1 | `bool` | `showKeepButton` |
| 30 | 1 | `unknown` | `keep` |
| 32 | 8 | `NSMatrix *` | `directionMatrix` |
| 40 | 8 | `unknown` | `methodMatrix` |
| 48 | 8 | `NSPopUpButton *` | `chromaticPopUpButton` |
| 56 | 8 | `NSPopUpButton *` | `diatonicPopUpButton` |
| 64 | 8 | `unknown` | `octavesTextField` |
| 72 | 8 | `NSButton *` | `keepButton` |
| 80 | 8 | `unknown` | `okButton` |
| 88 | 8 | `NSString *` | `lastValidOctavesValue` |

| Property | Type | Attributes |
| --- | --- | --- |
| `lastValidOctavesValue` | `NSString *` | strong, nonatomic, ivar lastValidOctavesValue |
| `directionUp` | `bool` | nonatomic, ivar directionUp |
| `steps` | `short` | nonatomic, ivar steps |
| `diaStep` | `short` | nonatomic, ivar diaStep |
| `direction` | `short` | nonatomic, ivar direction |
| `alt` | `short` | nonatomic, ivar alt |
| `octaves` | `short` | nonatomic, ivar octaves |
| `isDiatonic` | `bool` | nonatomic, ivar isDiatonic |
| `showKeepButton` | `bool` | nonatomic, ivar showKeepButton |
| `keep` | `bool` | nonatomic, ivar keep |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCViewBasedListBoxController"></a>

## `FCViewBasedListBoxController`

Superclass [`FCListBoxController`](#class-FCListBoxController). 3 methods, in ranges [35](035-FCBaselineView.mm.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 120 | 4 | `int` | `currentSelection` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCViewBasedNotationListBoxController"></a>

## `FCViewBasedNotationListBoxController`

Superclass [`FCViewBasedListBoxController`](#class-FCViewBasedListBoxController). 8 methods, in ranges [35](035-FCBaselineView.mm.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 128 | 8 | `NSMutableDictionary *` | `notationViews` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FCVirtChannelFormatter"></a>

## `FCVirtChannelFormatter`

Superclass [`FCOneBasedNumberFormatter`](#class-FCOneBasedNumberFormatter). 1 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (1).
<a id="class-FinaleAppDelegate"></a>

## `FinaleAppDelegate`

Superclass [`NSObject`](#class-NSObject). 33 methods, in ranges [48](048-FinaleAppDelegate.mm.md) (33).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `didAppFinishLaunching` |
| 9 | 1 | `bool` | `isGoingToReopenDocs` |
| 16 | 8 | `NSString *` | `keyEquivForPageAndScrollViewStyleMenuItems` |
| 24 | 8 | `NSArray *` | `docsToOpenAfterLaunch` |
| 32 | 8 | `double` | `defaultMenuBarHeight` |

| Property | Type | Attributes |
| --- | --- | --- |
| `isGoingToReopenDocs` | `bool` | ivar isGoingToReopenDocs |
| `keyEquivForPageAndScrollViewStyleMenuItems` | `NSString *` | strong, ivar keyEquivForPageAndScrollViewStyleMenuItems |
| `defaultMenuBarHeight` | `double` | ivar defaultMenuBarHeight |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FinCocoaPartsCopiesTableCellView"></a>

## `FinCocoaPartsCopiesTableCellView`

Superclass `NSTableCellView`. 4 methods, in ranges [61](061-DOOPEN.CPP.md) (4).
<a id="class-FinCocoaPartsSelectionTableView"></a>

## `FinCocoaPartsSelectionTableView`

Superclass `NSTableView`. 1 methods, in ranges [38](038-CMSYS.cpp.md) (1).
<a id="class-FinCocoaPrintAccessoryViewController"></a>

## `FinCocoaPrintAccessoryViewController`

Superclass `NSViewController`. 55 methods, in ranges [51](051-ABORT.CPP.md) (55).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSMatrix *` | `_whichPages` |
| 16 | 8 | `NSMatrix *` | `_pageLayout` |
| 24 | 8 | `FinCocoaPrintingPartSelectionController *` | `_fcPartSelectionController` |
| 32 | 8 | `NSTextField *` | `_pageRangeTextBox` |
| 40 | 8 | `NSTextField *` | `_tileOverlap` |
| 48 | 8 | `NSView *` | `_partListHostingView` |
| 56 | 8 | `NSButton *` | `_checkIgnoreMargins` |
| 64 | 8 | `NSButton *` | `_checkReverseOrder` |
| 72 | 8 | `NSButton *` | `_checkTilePages` |
| 80 | 8 | `NSButton *` | `_checkDisplayColors` |
| 88 | 8 | `NSButton *` | `_checkCropMarks` |
| 96 | 8 | `NSButton *` | `_checkFitWithinPage` |
| 104 | 8 | `NSButton *` | `_checkRegMarks` |
| 112 | 8 | `NSButton *` | `_checkRegFilename` |
| 120 | 8 | `NSButton *` | `_checkUseCMYKColorSpace` |
| 128 | 8 | `NSTextField *` | `_unitOfMeasurementField` |
| 136 | 8 | `unsigned long long` | `_currentUnitOfMeasure` |
| 144 | 8 | `NSMutableArray *` | `_imagesForPreview` |
| 152 | 8 | `FinCocoaPrintDataObject *` | `_myDataObj` |
| 160 | 8 | `NSTextField *` | `_tileOverlapLabel` |
| 168 | 8 | `NSLayoutConstraint *` | `_partsTopLayoutConstraint` |

| Property | Type | Attributes |
| --- | --- | --- |
| `myDataObj` | `FinCocoaPrintDataObject *` | strong, ivar _myDataObj |
| `tileOverlapLabel` | `NSTextField *` | ivar _tileOverlapLabel |
| `fcPartSelectionController` | `FinCocoaPrintingPartSelectionController *` | strong, ivar _fcPartSelectionController |
| `partsTopLayoutConstraint` | `NSLayoutConstraint *` | ivar _partsTopLayoutConstraint |
| `whichPages` | `NSMatrix *` | ivar _whichPages |
| `pageLayout` | `NSMatrix *` | ivar _pageLayout |
| `pageRangeTextBox` | `NSTextField *` | ivar _pageRangeTextBox |
| `tileOverlap` | `NSTextField *` | ivar _tileOverlap |
| `partListHostingView` | `NSView *` | ivar _partListHostingView |
| `checkIgnoreMargins` | `NSButton *` | ivar _checkIgnoreMargins |
| `checkReverseOrder` | `NSButton *` | ivar _checkReverseOrder |
| `checkTilePages` | `NSButton *` | ivar _checkTilePages |
| `checkDisplayColors` | `NSButton *` | ivar _checkDisplayColors |
| `checkCropMarks` | `NSButton *` | ivar _checkCropMarks |
| `checkFitWithinPage` | `NSButton *` | ivar _checkFitWithinPage |
| `checkRegMarks` | `NSButton *` | ivar _checkRegMarks |
| `checkRegFilename` | `NSButton *` | ivar _checkRegFilename |
| `checkUseCMYKColorSpace` | `NSButton *` | ivar _checkUseCMYKColorSpace |
| `unitOfMeasurementField` | `NSTextField *` | ivar _unitOfMeasurementField |
| `currentUnitOfMeasure` | `unsigned long long` | ivar _currentUnitOfMeasure |
| `imagesForPreview` | `NSMutableArray *` | strong, ivar _imagesForPreview |
<a id="class-FinCocoaPrintController"></a>

## `FinCocoaPrintController`

Superclass `NSViewController`. 42 methods, in ranges [13](013-MusicWindowController.mm.md) (42).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_previewingPrintJob` |
| 10 | 2 | `short` | `_partViewedBeforePrinting` |
| 12 | 2 | `short` | `_currentEnigmaDocumentID` |
| 16 | 8 | `FinCocoaPrintInfo *` | `_finPrintInfo` |
| 24 | 8 | `NSString *` | `_commaSeparatedString` |
| 32 | 8 | `NSURL *` | `_baseFileNameUrl` |
| 40 | 8 | `NSString *` | `_instrumentName` |
| 48 | 8 | `unsigned long long` | `_pageCount` |
| 56 | 8 | `NSPrintOperation *` | `_currentOperation` |
| 64 | 8 | `double` | `_xDPI` |
| 72 | 8 | `double` | `_yDPI` |

| Property | Type | Attributes |
| --- | --- | --- |
| `pageCount` | `unsigned long long` | ivar _pageCount |
| `currentOperation` | `NSPrintOperation *` | strong, ivar _currentOperation |
| `xDPI` | `double` | ivar _xDPI |
| `yDPI` | `double` | ivar _yDPI |
| `currentEnigmaDocumentID` | `short` | ivar _currentEnigmaDocumentID |
| `finPrintInfo` | `FinCocoaPrintInfo *` | strong, ivar _finPrintInfo |
| `commaSeparatedString` | `NSString *` | strong, ivar _commaSeparatedString |
| `previewingPrintJob` | `bool` | ivar _previewingPrintJob |
| `partViewedBeforePrinting` | `short` | ivar _partViewedBeforePrinting |
| `baseFileNameUrl` | `NSURL *` | ivar _baseFileNameUrl |
| `instrumentName` | `NSString *` | ivar _instrumentName |
<a id="class-FinCocoaPrintDataObject"></a>

## `FinCocoaPrintDataObject`

Superclass [`NSObject`](#class-NSObject). 41 methods, in ranges [38](038-CMSYS.cpp.md) (41).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_ignoreMargins` |
| 9 | 1 | `bool` | `_reverseOrder` |
| 10 | 1 | `bool` | `_checkTilePages` |
| 11 | 1 | `bool` | `_checkDisplayColors` |
| 12 | 1 | `bool` | `_checkCropMarks` |
| 13 | 1 | `bool` | `_checkFitWithinPage` |
| 14 | 1 | `bool` | `_checkRegMarks` |
| 15 | 1 | `bool` | `_checkRegFilename` |
| 16 | 1 | `bool` | `_useCMYKColorSpace` |
| 17 | 1 | `bool` | `_currentPartSelected` |
| 20 | 4 | `int` | `_unitOfMeasureContainedInThisObject` |
| 24 | 4 | `int` | `_valueOfTileInEVPUs` |
| 32 | 8 | `NSString *` | `_pageRange` |
| 40 | 8 | `NSString *` | `_tileOverlap` |
| 48 | 8 | `unsigned long long` | `_pagesToPrint` |
| 56 | 8 | `unsigned long long` | `_pageLayout` |

| Property | Type | Attributes |
| --- | --- | --- |
| `pageRange` | `NSString *` | copy, ivar _pageRange |
| `tileOverlap` | `NSString *` | copy, ivar _tileOverlap |
| `pagesToPrint` | `unsigned long long` | nonatomic, ivar _pagesToPrint |
| `pageLayout` | `unsigned long long` | nonatomic, ivar _pageLayout |
| `ignoreMargins` | `bool` | nonatomic, ivar _ignoreMargins |
| `reverseOrder` | `bool` | nonatomic, ivar _reverseOrder |
| `checkTilePages` | `bool` | nonatomic, ivar _checkTilePages |
| `checkDisplayColors` | `bool` | nonatomic, ivar _checkDisplayColors |
| `checkCropMarks` | `bool` | nonatomic, ivar _checkCropMarks |
| `checkFitWithinPage` | `bool` | nonatomic, ivar _checkFitWithinPage |
| `checkRegMarks` | `bool` | nonatomic, ivar _checkRegMarks |
| `checkRegFilename` | `bool` | nonatomic, ivar _checkRegFilename |
| `useCMYKColorSpace` | `bool` | nonatomic, ivar _useCMYKColorSpace |
| `currentPartSelected` | `bool` | nonatomic, ivar _currentPartSelected |
| `unitOfMeasureContainedInThisObject` | `int` | nonatomic, ivar _unitOfMeasureContainedInThisObject |
| `valueOfTileInEVPUs` | `int` | ivar _valueOfTileInEVPUs |
<a id="class-FinCocoaPrintInfo"></a>

## `FinCocoaPrintInfo`

Superclass [`NSPrintInfo`](#class-NSPrintInfo). 4 methods, in ranges [68](068-GRAPHICS.CPP.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 88 | `struct PrinterPaperDims` (layout: [PrinterPaperDims](record-layouts.md#layout-PrinterPaperDims)) | `paperDims` |
| 96 | 8 | `FinCocoaPrintDataObject *` | `_dataObj` |

| Property | Type | Attributes |
| --- | --- | --- |
| `dataObj` | `FinCocoaPrintDataObject *` | ivar _dataObj |
<a id="class-FinCocoaPrintingPartSelectionController"></a>

## `FinCocoaPrintingPartSelectionController`

Superclass `NSViewController`. 19 methods, in ranges [38](038-CMSYS.cpp.md) (19).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_showAdvancedOptions` |
| 16 | 8 | `NSTableView *` | `_partsListTableView` |
| 24 | 8 | `NSMutableArray *` | `_partListArray` |
| 32 | 32 | `struct FinVector<FCPartSpec>` | `_linkedParts` |

| Property | Type | Attributes |
| --- | --- | --- |
| `linkedParts` | `struct FinVector<FCPartSpec>` | ivar _linkedParts |
| `partListArray` | `NSMutableArray *` | strong, ivar _partListArray |
| `partsListTableView` | `NSTableView *` | ivar _partsListTableView |
| `showAdvancedOptions` | `bool` | ivar _showAdvancedOptions |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FinCocoaPrintView"></a>

## `FinCocoaPrintView`

Superclass [`NSView`](#class-NSView). 29 methods, in ranges [56](056-SnappyPalette.mm.md) (29).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 16 | `struct shared_ptr<PageDetailsListContainer>` | `pageDetailsList` |
| 24 | 1 | `bool` | `_fitToPage` |
| 25 | 1 | `bool` | `_fitWithinPrinterMarginsForNUp` |
| 32 | 8 | `MusicDocument *` | `_printDocument` |
| 40 | 8 | `FinCocoaPrintInfo *` | `_currentPrintInfo` |
| 48 | 8 | `NSArray *` | `_pagesToPrint` |
| 56 | 8 | `double` | `_pointsToOverlap` |

| Property | Type | Attributes |
| --- | --- | --- |
| `printDocument` | `MusicDocument *` | ivar _printDocument |
| `currentPrintInfo` | `FinCocoaPrintInfo *` | strong, ivar _currentPrintInfo |
| `pagesToPrint` | `NSArray *` | strong, ivar _pagesToPrint |
| `pointsToOverlap` | `double` | ivar _pointsToOverlap |
| `fitToPage` | `bool` | ivar _fitToPage |
| `fitWithinPrinterMarginsForNUp` | `bool` | ivar _fitWithinPrinterMarginsForNUp |
<a id="class-FinMessageBoxWithSuppressionDelegate"></a>

## `FinMessageBoxWithSuppressionDelegate`

Superclass [`MacCxxProxy`](#class-MacCxxProxy). 1 methods, in ranges [24](024-MDSYS.CPP.md) (1).

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-FinToolPaletteClipView"></a>

## `FinToolPaletteClipView`

Superclass `NSClipView`. 1 methods, in ranges [37](037-ToolPaletteWindowController.mm.md) (1).
<a id="class-FocusableMSWindowsControl"></a>

## `FocusableMSWindowsControl`

Superclass [`MSWindowsControl`](#class-MSWindowsControl). 8 methods, in ranges [283](283-EDLGController.mm.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 88 | 1 | `bool` | `m_Focused` |
<a id="class-FXList"></a>

## `FXList`

Superclass `NSTableView`. 11 methods, in ranges [41](041-MissingFontAnnotationFileHandler.cpp.md) (11).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSMutableArray *` | `content` |

| Property | Type | Attributes |
| --- | --- | --- |
| `content` | `NSMutableArray *` | strong, ivar content |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-HP_Dynamics_Tab_Controller"></a>

## `HP_Dynamics_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 31 methods, in ranges [632](632-HP_Options_Dynamics.cpp.md) (31).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSPopUpButton *` | `hairpinTypeButton` |
| 32 | 8 | `NSPopUpButton *` | `hairpinCurveButton` |
| 40 | 8 | `NSPopUpButton *` | `dynApproachButton` |
| 48 | 8 | `NSButton *` | `autoDimButton` |
| 56 | 8 | `NSButton *` | `optimzeGPOButton` |
| 64 | 8 | `NSSlider *` | `hairpinEmphSlider` |
| 72 | 8 | `NSSlider *` | `ExpresEmphSlider` |
| 80 | 8 | `NSSlider *` | `baseInstSlider` |
| 88 | 8 | `NSTextField *` | `baseVolumeText` |
| 96 | 8 | `NSTextField *` | `hairpinEmphLabel` |
| 104 | 8 | `NSTextField *` | `expressEmphLabel` |
| 112 | 8 | `NSTextField *` | `baseInstLabel` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hairpinTypeButton` | `NSPopUpButton *` | strong, nonatomic, ivar hairpinTypeButton |
| `hairpinCurveButton` | `NSPopUpButton *` | strong, nonatomic, ivar hairpinCurveButton |
| `dynApproachButton` | `NSPopUpButton *` | strong, nonatomic, ivar dynApproachButton |
| `autoDimButton` | `NSButton *` | strong, nonatomic, ivar autoDimButton |
| `optimzeGPOButton` | `NSButton *` | strong, nonatomic, ivar optimzeGPOButton |
| `hairpinEmphSlider` | `NSSlider *` | strong, nonatomic, ivar hairpinEmphSlider |
| `ExpresEmphSlider` | `NSSlider *` | strong, nonatomic, ivar ExpresEmphSlider |
| `baseInstSlider` | `NSSlider *` | strong, nonatomic, ivar baseInstSlider |
| `baseVolumeText` | `NSTextField *` | strong, nonatomic, ivar baseVolumeText |
| `hairpinEmphLabel` | `NSTextField *` | strong, nonatomic, ivar hairpinEmphLabel |
| `expressEmphLabel` | `NSTextField *` | strong, nonatomic, ivar expressEmphLabel |
| `baseInstLabel` | `NSTextField *` | strong, nonatomic, ivar baseInstLabel |
<a id="class-HP_Garritan_Tab_Controller"></a>

## `HP_Garritan_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 17 methods, in ranges [374](374-HP_Options_Garritan.cpp.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSButton *` | `jazzTonguingCheck` |
| 32 | 8 | `NSButton *` | `rollCheck` |
| 40 | 8 | `NSButton *` | `trillCheck` |
| 48 | 8 | `NSButton *` | `K2Check` |
| 56 | 8 | `NSButton *` | `optimizeCheck` |
| 64 | 8 | `NSButton *` | `vibCheck` |

| Property | Type | Attributes |
| --- | --- | --- |
| `jazzTonguingCheck` | `NSButton *` | strong, nonatomic, ivar jazzTonguingCheck |
| `rollCheck` | `NSButton *` | strong, nonatomic, ivar rollCheck |
| `trillCheck` | `NSButton *` | strong, nonatomic, ivar trillCheck |
| `K2Check` | `NSButton *` | strong, nonatomic, ivar K2Check |
| `optimizeCheck` | `NSButton *` | strong, nonatomic, ivar optimizeCheck |
| `vibCheck` | `NSButton *` | strong, nonatomic, ivar vibCheck |
<a id="class-HP_Gliss_Tab_Controller"></a>

## `HP_Gliss_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 13 methods, in ranges [448](448-HP_Options_Gliss.cpp.md) (13).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSPopUpButton *` | `glissTypeButton` |
| 32 | 8 | `NSPopUpButton *` | `glissCurveButton` |
| 40 | 8 | `NSPopUpButton *` | `glissMaxButton` |
| 48 | 8 | `NSButton *` | `delayButton` |

| Property | Type | Attributes |
| --- | --- | --- |
| `glissTypeButton` | `NSPopUpButton *` | strong, nonatomic, ivar glissTypeButton |
| `glissCurveButton` | `NSPopUpButton *` | strong, nonatomic, ivar glissCurveButton |
| `glissMaxButton` | `NSPopUpButton *` | strong, nonatomic, ivar glissMaxButton |
| `delayButton` | `NSButton *` | strong, nonatomic, ivar delayButton |
<a id="class-HP_MIDI_Tab_Controller"></a>

## `HP_MIDI_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 15 methods, in ranges [77](077-HP_Options_MIDI.cpp.md) (15).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSPopUpButton *` | `continousButton` |
| 32 | 8 | `NSPopUpButton *` | `velocityButton` |
| 40 | 8 | `NSPopUpButton *` | `startStopButton` |
| 48 | 8 | `NSPopUpButton *` | `tempoButton` |
| 56 | 8 | `NSTextField *` | `delayText` |

| Property | Type | Attributes |
| --- | --- | --- |
| `continousButton` | `NSPopUpButton *` | strong, nonatomic, ivar continousButton |
| `velocityButton` | `NSPopUpButton *` | strong, nonatomic, ivar velocityButton |
| `startStopButton` | `NSPopUpButton *` | strong, nonatomic, ivar startStopButton |
| `tempoButton` | `NSPopUpButton *` | strong, nonatomic, ivar tempoButton |
| `delayText` | `NSTextField *` | strong, nonatomic, ivar delayText |
<a id="class-HP_Options_Tab_Controller"></a>

## `HP_Options_Tab_Controller`

Superclass `NSViewController`. 8 methods, in ranges [214](214-HP_Options_Base.cpp.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `void *` | `prefs` |
| 16 | 8 | `void *` | `parent` |

| Property | Type | Attributes |
| --- | --- | --- |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-HP_Ornaments_Tab_Controller"></a>

## `HP_Ornaments_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 13 methods, in ranges [200](200-HP_Options_Ornaments.cpp.md) (13).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSTextField *` | `trillSpeedText` |
| 32 | 8 | `NSTextField *` | `tremSpeedText` |
| 40 | 8 | `NSButton *` | `humanTrillCheck` |
| 48 | 8 | `NSButton *` | `pitchBendShakeCheck` |

| Property | Type | Attributes |
| --- | --- | --- |
| `trillSpeedText` | `NSTextField *` | strong, nonatomic, ivar trillSpeedText |
| `tremSpeedText` | `NSTextField *` | strong, nonatomic, ivar tremSpeedText |
| `humanTrillCheck` | `NSButton *` | strong, nonatomic, ivar humanTrillCheck |
| `pitchBendShakeCheck` | `NSButton *` | strong, nonatomic, ivar pitchBendShakeCheck |
<a id="class-HP_Techniques_Tab_Controller"></a>

## `HP_Techniques_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 125 methods, in ranges [315](315-HP_Options_Techniques.cpp.md) (125).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSArray *` | `anyTechArray` |
| 32 | 8 | `NSArray *` | `sustainTechArray` |
| 40 | 8 | `NSArray *` | `stringTechArray` |
| 48 | 8 | `NSArray *` | `windsTechArray` |
| 56 | 8 | `NSArray *` | `brassTechArray` |
| 64 | 8 | `NSArray *` | `harpTechArray` |
| 72 | 8 | `NSArray *` | `percTechArrray` |
| 80 | 8 | `NSArray *` | `malletTechArray` |
| 88 | 8 | `NSArray *` | `organTechArray` |
| 96 | 8 | `NSArray *` | `controllerArray` |
| 104 | 8 | `NSArray *` | `filterArray` |
| 112 | 8 | `NSArray *` | `customFilterArray` |
| 120 | 8 | `NSOutlineView *` | `techniqueTable` |
| 128 | 8 | `NSTreeNode *` | `treeRootNode` |
| 136 | 8 | `NSArray *` | `draggedNode` |
| 144 | 8 | `NSPopUpButton *` | `instrumentMenu` |
| 152 | 8 | `NSPopUpButton *` | `techniqueMenu` |
| 160 | 8 | `NSPopUpButton *` | `action1Menu` |
| 168 | 8 | `NSPopUpButton *` | `action2Menu` |
| 176 | 8 | `NSPopUpButton *` | `action3Menu` |
| 184 | 8 | `NSPopUpButton *` | `act1AddPitchMenu` |
| 192 | 8 | `NSPopUpButton *` | `act1AddBaseVolMenu` |
| 200 | 8 | `NSPopUpButton *` | `act1ChanRelativeMenu` |
| 208 | 8 | `NSTextField *` | `act1Edit1Text` |
| 216 | 8 | `NSTextField *` | `act1Edit2Text` |
| 224 | 8 | `NSTextField *` | `act1PPBaseText` |
| 232 | 8 | `NSPopUpButton *` | `act1ContinousMenu` |
| 240 | 8 | `NSPopUpButton *` | `act2AddPitchMenu` |
| 248 | 8 | `NSPopUpButton *` | `act2AddBaseVolMenu` |
| 256 | 8 | `NSPopUpButton *` | `act2ChanRelativeMenu` |
| 264 | 8 | `NSTextField *` | `act2Edit1Text` |
| 272 | 8 | `NSTextField *` | `act2Edit2Text` |
| 280 | 8 | `NSTextField *` | `act2PPBaseText` |
| 288 | 8 | `NSPopUpButton *` | `act2ContinousMenu` |
| 296 | 8 | `NSPopUpButton *` | `act3AddPitchMenu` |
| 304 | 8 | `NSPopUpButton *` | `act3AddBaseVolMenu` |
| 312 | 8 | `NSPopUpButton *` | `act3ChanRelativeMenu` |
| 320 | 8 | `NSTextField *` | `act3Edit1Text` |
| 328 | 8 | `NSTextField *` | `act3Edit2Text` |
| 336 | 8 | `NSTextField *` | `act3PPBaseText` |
| 344 | 8 | `NSPopUpButton *` | `act3ContinousMenu` |
| 352 | 8 | `NSPopUpButton *` | `filterMenu` |
| 360 | 8 | `NSTextField *` | `filterText` |
| 368 | 8 | `NSButton *` | `techniqueButton` |
| 376 | 8 | `NSButton *` | `folderButton` |
| 384 | 8 | `NSButton *` | `duplicateButton` |
| 392 | 8 | `NSButton *` | `deleteButton` |
| 400 | 2 | `short` | `prevSelection` |

| Property | Type | Attributes |
| --- | --- | --- |
| `techniqueTable` | `NSOutlineView *` | strong, nonatomic, ivar techniqueTable |
| `instrumentMenu` | `NSPopUpButton *` | strong, nonatomic, ivar instrumentMenu |
| `techniqueMenu` | `NSPopUpButton *` | strong, nonatomic, ivar techniqueMenu |
| `action1Menu` | `NSPopUpButton *` | strong, nonatomic, ivar action1Menu |
| `action2Menu` | `NSPopUpButton *` | strong, nonatomic, ivar action2Menu |
| `action3Menu` | `NSPopUpButton *` | strong, nonatomic, ivar action3Menu |
| `act1AddPitchMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act1AddPitchMenu |
| `act1AddBaseVolMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act1AddBaseVolMenu |
| `act1ChanRelativeMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act1ChanRelativeMenu |
| `act1Edit1Text` | `NSTextField *` | strong, nonatomic, ivar act1Edit1Text |
| `act1Edit2Text` | `NSTextField *` | strong, nonatomic, ivar act1Edit2Text |
| `act1PPBaseText` | `NSTextField *` | strong, nonatomic, ivar act1PPBaseText |
| `act1ContinousMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act1ContinousMenu |
| `act2AddPitchMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act2AddPitchMenu |
| `act2AddBaseVolMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act2AddBaseVolMenu |
| `act2ChanRelativeMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act2ChanRelativeMenu |
| `act2Edit1Text` | `NSTextField *` | strong, nonatomic, ivar act2Edit1Text |
| `act2Edit2Text` | `NSTextField *` | strong, nonatomic, ivar act2Edit2Text |
| `act2PPBaseText` | `NSTextField *` | strong, nonatomic, ivar act2PPBaseText |
| `act2ContinousMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act2ContinousMenu |
| `act3AddPitchMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act3AddPitchMenu |
| `act3AddBaseVolMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act3AddBaseVolMenu |
| `act3ChanRelativeMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act3ChanRelativeMenu |
| `act3Edit1Text` | `NSTextField *` | strong, nonatomic, ivar act3Edit1Text |
| `act3Edit2Text` | `NSTextField *` | strong, nonatomic, ivar act3Edit2Text |
| `act3PPBaseText` | `NSTextField *` | strong, nonatomic, ivar act3PPBaseText |
| `act3ContinousMenu` | `NSPopUpButton *` | strong, nonatomic, ivar act3ContinousMenu |
| `filterMenu` | `NSPopUpButton *` | strong, nonatomic, ivar filterMenu |
| `filterText` | `NSTextField *` | strong, nonatomic, ivar filterText |
| `techniqueButton` | `NSButton *` | strong, nonatomic, ivar techniqueButton |
| `folderButton` | `NSButton *` | strong, nonatomic, ivar folderButton |
| `duplicateButton` | `NSButton *` | strong, nonatomic, ivar duplicateButton |
| `deleteButton` | `NSButton *` | strong, nonatomic, ivar deleteButton |
| `prevSelection` | `short` | nonatomic, ivar prevSelection |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-HP_Tempo_Tab_Controller"></a>

## `HP_Tempo_Tab_Controller`

Superclass [`HP_Options_Tab_Controller`](#class-HP_Options_Tab_Controller). 11 methods, in ranges [232](232-HP_Options_Tempo.cpp.md) (11).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 24 | 8 | `NSTextField *` | `FermataText` |
| 32 | 8 | `NSButton *` | `FermataRitButton` |
| 40 | 8 | `NSButton *` | `RandomizeTempoButton` |

| Property | Type | Attributes |
| --- | --- | --- |
| `FermataText` | `NSTextField *` | strong, nonatomic, ivar FermataText |
| `FermataRitButton` | `NSButton *` | strong, nonatomic, ivar FermataRitButton |
| `RandomizeTempoButton` | `NSButton *` | strong, nonatomic, ivar RandomizeTempoButton |
<a id="class-InstrumentDataDebugDialog"></a>

## `InstrumentDataDebugDialog`

Superclass `NSWindowController`. 9 methods, in ranges [418](418-EDTEXT.CPP.md) (9).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSTextField *` | `m_uuid` |
| 16 | 8 | `NSPopUpButton *` | `m_namingConventionPopup` |
| 24 | 8 | `NSPopUpButton *` | `m_instName` |
| 32 | 8 | `NSTextField *` | `m_familyName` |
| 40 | 8 | `NSTextField *` | `m_staffLines` |
| 48 | 8 | `NSTextField *` | `m_transposition` |
| 56 | 8 | `NSTextField *` | `m_numberStyle` |
| 64 | 8 | `NSTextField *` | `m_notationStyle` |
| 72 | 8 | `NSTextField *` | `m_bracket` |
| 80 | 8 | `NSTextField *` | `m_clef1` |
| 88 | 8 | `NSTextField *` | `m_clef2` |
| 96 | 8 | `NSTextField *` | `m_clef3` |
| 104 | 8 | `NSTextField *` | `m_staffGroupName` |
| 112 | 8 | `NSTextField *` | `m_abbrName` |
| 120 | 8 | `NSButton *` | `m_closeButton` |
| 128 | 8 | `NSButton *` | `m_prevButton` |
| 136 | 8 | `NSButton *` | `m_nextButton` |
| 144 | 8 | `void *` | `m_view` |
<a id="class-InternaltionalImpl"></a>

## `InternaltionalImpl`

Superclass [`NSObject`](#class-NSObject). 2 methods, in ranges [9](009-FINFOCUS.CPP.md) (2).
<a id="class-MacCxxPopupMenuCommandableProxy"></a>

## `MacCxxPopupMenuCommandableProxy`

Superclass [`MacCxxProxy`](#class-MacCxxProxy). 5 methods, in ranges [24](024-MDSYS.CPP.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 16 | 8 | `NSView *` | `_menuContainer` |

| Property | Type | Attributes |
| --- | --- | --- |
| `menuContainer` | `NSView *` | strong, nonatomic, ivar _menuContainer |
<a id="class-MacCxxProxy"></a>

## `MacCxxProxy`

Superclass [`NSObject`](#class-NSObject). 3 methods, in ranges [24](024-MDSYS.CPP.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `void *` | `_target` |

| Property | Type | Attributes |
| --- | --- | --- |
| `target` | `void *` | ivar _target |
<a id="class-MainToolPaletteWindowController"></a>

## `MainToolPaletteWindowController`

Superclass [`ToolPaletteWindowController`](#class-ToolPaletteWindowController). 8 methods, in ranges [344](344-MainToolPaletteWindowController.mm.md) (8).
<a id="class-MCCenteringClipView"></a>

## `MCCenteringClipView`

Superclass `NSClipView`. 3 methods, in ranges [30](030-MusicDocumentManager.cpp.md) (3).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_centersDocumentView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `centersDocumentView` | `bool` | ivar _centersDocumentView |
<a id="class-MCMButton"></a>

## `MCMButton`

Superclass `NSButton`. 5 methods, in ranges [6](006-MCMWindowController.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `_staffIndex` |

| Property | Type | Attributes |
| --- | --- | --- |
| `staffIndex` | `int` | ivar _staffIndex |
<a id="class-MCMDialView"></a>

## `MCMDialView`

Superclass [`FCMixerDialView`](#class-FCMixerDialView). 4 methods, in ranges [6](006-MCMWindowController.mm.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 32 | 4 | `int` | `_staffIndex` |

| Property | Type | Attributes |
| --- | --- | --- |
| `staffIndex` | `int` | ivar _staffIndex |
<a id="class-MCMMeterView"></a>

## `MCMMeterView`

Superclass [`FCMixerMeterView`](#class-FCMixerMeterView). 6 methods, in ranges [6](006-MCMWindowController.mm.md) (6).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 48 | 4 | `int` | `_staffIndex` |
| 52 | 4 | `unknown` | `_currInstType` |

| Property | Type | Attributes |
| --- | --- | --- |
| `staffIndex` | `int` | ivar _staffIndex |
| `currInstType` | `int` | ivar _currInstType |
<a id="class-MCMPopUpButton"></a>

## `MCMPopUpButton`

Superclass `NSButton`. 5 methods, in ranges [6](006-MCMWindowController.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `unknown` | `_staffIndex` |

| Property | Type | Attributes |
| --- | --- | --- |
| `staffIndex` | `int` | ivar _staffIndex |
<a id="class-MCMSliderView"></a>

## `MCMSliderView`

Superclass [`FCMixerSliderView`](#class-FCMixerSliderView). 10 methods, in ranges [6](006-MCMWindowController.mm.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 28 | 4 | `unknown` | `_staffIndex` |
| 32 | 8 | `NSImageView *` | `_maxSpeakerView` |
| 40 | 8 | `NSImageView *` | `_minSpeakerView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `staffIndex` | `int` | ivar _staffIndex |
| `maxSpeakerView` | `NSImageView *` | ivar _maxSpeakerView |
| `minSpeakerView` | `NSImageView *` | ivar _minSpeakerView |
<a id="class-MCMWindowController"></a>

## `MCMWindowController`

Superclass `NSWindowController`. 30 methods, in ranges [6](006-MCMWindowController.mm.md) (30).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `_staffIndex` |
| 12 | 1 | `bool` | `_withAudioTrack` |
| 16 | 4 | `unknown` | `_currInstType` |
| 24 | 8 | `unknown` | `_staffName` |
| 32 | 8 | `unknown` | `_patchListPopUp` |
| 40 | 8 | `MCMButton *` | `_recordButton` |
| 48 | 8 | `MCMButton *` | `_soloButton` |
| 56 | 8 | `unknown` | `_muteButton` |
| 64 | 8 | `unknown` | `_maxSpeakerView` |
| 72 | 8 | `unknown` | `_minSpeakerView` |
| 80 | 8 | `MCMSliderView *` | `_sliderView` |
| 88 | 8 | `MCMDialView *` | `_dialView` |
| 96 | 8 | `unknown` | `_meterView` |
| 104 | 8 | `MCMMeterView *` | `_audioMeterViewLeft` |
| 112 | 8 | `unknown` | `_audioMeterViewRight` |

| Property | Type | Attributes |
| --- | --- | --- |
| `staffIndex` | `int` | ivar _staffIndex |
| `currInstType` | `int` | ivar _currInstType |
| `staffName` | `NSTextField *` | ivar _staffName |
| `patchListPopUp` | `MCMPopUpButton *` | ivar _patchListPopUp |
| `recordButton` | `MCMButton *` | ivar _recordButton |
| `soloButton` | `MCMButton *` | ivar _soloButton |
| `muteButton` | `MCMButton *` | ivar _muteButton |
| `maxSpeakerView` | `NSImageView *` | ivar _maxSpeakerView |
| `minSpeakerView` | `NSImageView *` | ivar _minSpeakerView |
| `sliderView` | `MCMSliderView *` | ivar _sliderView |
| `dialView` | `MCMDialView *` | ivar _dialView |
| `meterView` | `MCMMeterView *` | ivar _meterView |
| `audioMeterViewLeft` | `MCMMeterView *` | ivar _audioMeterViewLeft |
| `audioMeterViewRight` | `MCMMeterView *` | ivar _audioMeterViewRight |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-MCPreferences"></a>

## `MCPreferences`

Superclass [`NSObject`](#class-NSObject). 78 methods, in ranges [26](026-MCPreferences.mm.md) (78).
<a id="class-MCPrintAccessoryStaticTextField"></a>

## `MCPrintAccessoryStaticTextField`

Superclass `NSTextField`. 1 methods, in ranges [11](011-FCPlaybackPalette.mm.md) (1).
<a id="class-MCPrintPreviewScrollView"></a>

## `MCPrintPreviewScrollView`

Superclass [`NSScrollView`](#class-NSScrollView). 1 methods, in ranges [30](030-MusicDocumentManager.cpp.md) (1).
<a id="class-MenuKeyEquivalentNode"></a>

## `MenuKeyEquivalentNode`

Superclass [`NSObject`](#class-NSObject). 21 methods, in ranges [55](055-MenuUtilities.cpp.md) (21).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `toolMenu` |
| 16 | 8 | `NSMenuItem *` | `theItem` |
| 24 | 8 | `NSString *` | `theKey` |
| 32 | 8 | `unsigned long long` | `keyEquivalentModifierMask` |
| 40 | 8 | `NSMenuItem *` | `toolMenuItem` |
| 48 | 8 | `NSString *` | `uniqueKey` |

| Property | Type | Attributes |
| --- | --- | --- |
| `toolMenu` | `int` | ivar toolMenu |
| `theItem` | `NSMenuItem *` | strong, ivar theItem |
| `theKey` | `NSString *` | strong, ivar theKey |
| `keyEquivalentModifierMask` | `unsigned long long` | ivar keyEquivalentModifierMask |
| `toolMenuItem` | `NSMenuItem *` | strong, ivar toolMenuItem |
| `uniqueKey` | `NSString *` | strong, ivar uniqueKey |
<a id="class-MenuTestClassSelectors"></a>

## `MenuTestClassSelectors`

Superclass [`NSObject`](#class-NSObject). 4 methods, in ranges [55](055-MenuUtilities.cpp.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSString *` | `selectorThatGotCalled` |

| Property | Type | Attributes |
| --- | --- | --- |
| `selectorThatGotCalled` | `NSString *` | strong, ivar selectorThatGotCalled |
<a id="class-MMClefCollectionItem"></a>

## `MMClefCollectionItem`

Superclass `NSCollectionViewItem`. 17 methods, in ranges [32](032-UDOCUMENT.CPP.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_observersAdded` |
| 16 | 8 | `NSImage *` | `_clefImage` |
| 24 | 8 | `MMClefCollectionItemView *` | `_clefHostingView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `clefHostingView` | `MMClefCollectionItemView *` | ivar _clefHostingView |
| `observersAdded` | `bool` | ivar _observersAdded |
| `clefImage` | `NSImage *` | strong, ivar _clefImage |
<a id="class-MMClefCollectionItemView"></a>

## `MMClefCollectionItemView`

Superclass [`NSView`](#class-NSView). 7 methods, in ranges [32](032-UDOCUMENT.CPP.md) (7).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `CALayer *` | `_highlightLayer` |
| 16 | 8 | `NSImageView *` | `_imageView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `highlightLayer` | `CALayer *` | strong, ivar _highlightLayer |
| `imageView` | `NSImageView *` | ivar _imageView |
<a id="class-MMClefCollectionView"></a>

## `MMClefCollectionView`

Superclass `NSCollectionView`. 4 methods, in ranges [4](004-InternalSound.cpp.md) (4).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_doubleClickToSelectEnabled` |

| Property | Type | Attributes |
| --- | --- | --- |
| `doubleClickToSelectEnabled` | `bool` | ivar _doubleClickToSelectEnabled |
<a id="class-MMClefDesignerController"></a>

## `MMClefDesignerController`

Superclass `NSViewController`. 23 methods, in ranges [187](187-MMClefDesignerController.mm.md) (23).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_enableResetButton` |
| 9 | 1 | `bool` | `_enableEditShape` |
| 16 | 8 | `NSView *` | `_clefSelectionHostingView` |
| 24 | 8 | `struct OpaqueClefSelectionData *` | `_selectionData` |
| 32 | 8 | `MMClefSelectionCollectionViewController *` | `_clefSelectionViewController` |

| Property | Type | Attributes |
| --- | --- | --- |
| `clefSelectionViewController` | `MMClefSelectionCollectionViewController *` | strong, ivar _clefSelectionViewController |
| `enableResetButton` | `bool` | ivar _enableResetButton |
| `enableEditShape` | `bool` | ivar _enableEditShape |
| `clefSelectionHostingView` | `NSView *` | ivar _clefSelectionHostingView |
| `selectionData` | `struct OpaqueClefSelectionData *` | ivar _selectionData |
<a id="class-MMClefObject"></a>

## `MMClefObject`

Superclass [`NSObject`](#class-NSObject). 40 methods, in ranges [33](033-MMClefObject.mm.md) (40).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_changed` |
| 9 | 1 | `bool` | `_selected` |
| 16 | 8 | `struct OpaqueClefSelectionFrameData *` | `_clefFrameData` |
| 24 | 8 | `NSString *` | `_clefCharAsString` |
| 32 | 8 | `MMENIGMAFontObject *` | `_enigmaFontForClefObject` |

| Property | Type | Attributes |
| --- | --- | --- |
| `enigmaFontForClefObject` | `MMENIGMAFontObject *` | strong, ivar _enigmaFontForClefObject |
| `changed` | `bool` | ivar _changed |
| `clefFrameData` | `struct OpaqueClefSelectionFrameData *` | nonatomic, ivar _clefFrameData |
| `selected` | `bool` | getter=isSelected, ivar _selected |
| `adjust` | `short` |  |
| `clefChar` | `unsigned int` |  |
| `clefCharAsString` | `NSString *` | copy, nonatomic, ivar _clefCharAsString |
| `clefydisp` | `short` |  |
| `baseAdjust` | `short` |  |
| `shapeID` | `short` |  |
| `shape` | `bool` | getter=isShape |
| `useOwnFont` | `bool` |  |
| `flag` | `unsigned short` |  |
| `clefDef` | `struct OpaqueClefDefinition *` |  |
<a id="class-MMClefSelectionCollectionViewController"></a>

## `MMClefSelectionCollectionViewController`

Superclass `NSViewController`. 22 methods, in ranges [4](004-InternalSound.cpp.md) (22).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `_enableReset` |
| 9 | 1 | `bool` | `_enableResetAll` |
| 16 | 8 | `MMClefObject *` | `_activeObject` |
| 24 | 8 | `NSMutableArray *` | `_clefSelectionObjectArray` |
| 32 | 8 | `NSArrayController *` | `_clefSelectionArrayController` |
| 40 | 8 | `NSCollectionView *` | `_clefCollectionView` |
| 48 | 8 | `void *` | `_selectionData` |
| 56 | 8 | `struct ClefSelectionFrame *` (layout: [ClefSelectionFrame](record-layouts.md#layout-ClefSelectionFrame)) | `_activeFrameData` |

| Property | Type | Attributes |
| --- | --- | --- |
| `clefSelectionArrayController` | `NSArrayController *` | ivar _clefSelectionArrayController |
| `clefSelectionObjectArray` | `NSMutableArray *` | strong, ivar _clefSelectionObjectArray |
| `clefCollectionView` | `NSCollectionView *` | ivar _clefCollectionView |
| `selectionData` | `void *` | ivar _selectionData |
| `activeFrameData` | `struct ClefSelectionFrame *` | ivar _activeFrameData |
| `activeObject` | `MMClefObject *` | ivar _activeObject |
| `enableReset` | `bool` | ivar _enableReset |
| `enableResetAll` | `bool` | ivar _enableResetAll |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-MMENIGMAFontObject"></a>

## `MMENIGMAFontObject`

Superclass [`NSObject`](#class-NSObject). 10 methods, in ranges [68](068-GRAPHICS.CPP.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 2 | `short` | `_fontID` |
| 10 | 2 | `short` | `_pointSize` |
| 12 | 2 | `short` | `_efxFlags` |

| Property | Type | Attributes |
| --- | --- | --- |
| `fontID` | `short` | ivar _fontID |
| `pointSize` | `short` | ivar _pointSize |
| `efxFlags` | `short` | ivar _efxFlags |
<a id="class-MMFinaleBaseModalDialogController"></a>

## `MMFinaleBaseModalDialogController`

Superclass `NSWindowController`. 9 methods, in ranges [38](038-CMSYS.cpp.md) (9).
<a id="class-MSWindowsControl"></a>

## `MSWindowsControl`

Superclass `NSControl`. 80 methods, in ranges [283](283-EDLGController.mm.md) (80).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `function pointer` | `controlDlgDisplayCallback` |
| 16 | 8 | `void *` | `controlDlgDisplayData` |
| 24 | 8 | `function pointer` | `controlProc` |
| 32 | 8 | `struct CGContext *` | `drawContext` |
| 40 | 8 | `struct CQuartzContext *` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | `drawQuartzContext` |
| 48 | 8 | `struct CQuartzContext *` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | `oldQuartzContext` |
| 56 | 1 | `bool` | `acceptsMouseMovedEvents` |
| 57 | 1 | `bool` | `bordered` |
| 58 | 1 | `bool` | `mouseInside` |
| 64 | 8 | `long long` | `trackingRectTag` |
| 72 | 16 | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | `markedRange` |

| Property | Type | Attributes |
| --- | --- | --- |
| `tag` | `long long` | dynamic |
| `controlDlgDisplayCallback` | `function pointer` | ivar controlDlgDisplayCallback |
| `controlDlgDisplayData` | `void *` | ivar controlDlgDisplayData |
| `controlProc` | `function pointer` | ivar controlProc |
| `drawContext` | `struct CGContext *` | ivar drawContext |
| `drawQuartzContext` | `struct CQuartzContext *` | ivar drawQuartzContext |
| `oldQuartzContext` | `struct CQuartzContext *` | ivar oldQuartzContext |
| `acceptsMouseMovedEvents` | `bool` | ivar acceptsMouseMovedEvents |
| `bordered` | `bool` | nonatomic, ivar bordered |
| `markedRange` | `struct _NSRange` | nonatomic, ivar markedRange |
<a id="class-MusicDocument"></a>

## `MusicDocument`

Superclass `NSDocument`. 82 methods, in ranges [63](063-MusicDocument.mm.md) (82).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSImage *` | `iconImage` |
| 16 | 2 | `short` | `documentID` |
| 24 | 24 | `struct FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString)) | `origName` |
| 48 | 8 | `NSURL *` | `urlOfOldConvertedDocNotUntitled` |
| 56 | 8 | `struct Document *` (layout: [Document](record-layouts.md#layout-Document)) | `bridgeDocument` |
| 64 | 8 | `void *` | `fontMenu` |
| 72 | 8 | `void *` | `bookmarks` |
| 80 | 4 | `int` | `m_nTracks` |
| 84 | 1 | `bool` | `m_bIdealSize` |
| 88 | 16 | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `m_origin` |
| 104 | 8 | `FCFinaleUndoManager *` | `m_finUndoManager` |
| 112 | 8 | `NSUndoManager *` | `m_undoManager` |
| 120 | 1 | `bool` | `_printRecordValid` |

| Property | Type | Attributes |
| --- | --- | --- |
| `iconImage` | `NSImage *` | strong, ivar iconImage |
| `documentID` | `short` | ivar documentID |
| `printRecordValid` | `bool` | ivar _printRecordValid |
| `bridgeDocument` | `struct Document *` | nonatomic, ivar bridgeDocument |
| `fontMenu` | `void *` | ivar fontMenu |
| `m_nTracks` | `int` | ivar m_nTracks |
| `m_bIdealSize` | `bool` | ivar m_bIdealSize |
| `m_origin` | `struct CGPoint` | ivar m_origin |
| `m_finUndoManager` | `FCFinaleUndoManager *` | ivar m_finUndoManager |
| `m_undoManager` | `NSUndoManager *` | ivar m_undoManager |
<a id="class-MusicWindow"></a>

## `MusicWindow`

Superclass [`NSWindow`](#class-NSWindow). 10 methods, in ranges [13](013-MusicWindowController.mm.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 40 | `struct WindowSnappingRec` (layout: [WindowSnappingRec](record-layouts.md#layout-WindowSnappingRec)) | `snappingData` |
| 48 | 1 | `bool` | `superHandledResize` |
<a id="class-MusicWindowController"></a>

## `MusicWindowController`

Superclass `NSWindowController`. 121 methods, in ranges [13](013-MusicWindowController.mm.md) (121).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `MusView *` | `myView` |
| 16 | 8 | `NSView *` | `musViewContainer` |
| 24 | 8 | `StudioView *` | `studioView` |
| 32 | 80 | `struct MusicViewProperties` (layout: [MusicViewProperties](record-layouts.md#layout-MusicViewProperties)) | `musicViewProperties` |
| 112 | 8 | `NSTextField *` | `messageBarText` |
| 120 | 8 | `NSProgressIndicator *` | `messageBarProgress` |
| 128 | 8 | `StatusBar *` | `messageBarMainView` |
| 136 | 8 | `FCRuler *` | `horzRuler` |
| 144 | 8 | `FCRuler *` | `vertRuler` |
| 152 | 8 | `FCRulerNotch *` | `notch` |
| 160 | 1 | `bool` | `showRulers` |
| 168 | 8 | `FCMeasNumBar *` | `measNumBar` |
| 176 | 1 | `bool` | `showMeasNumBar` |
| 184 | 8 | `NSPopUpButton *` | `layerPopup` |
| 192 | 8 | `NSTextField *` | `mesPageLabel` |
| 200 | 8 | `NSButton *` | `gotoFirstButton` |
| 208 | 8 | `NSButton *` | `backButton` |
| 216 | 8 | `NSTextField *` | `measPageText` |
| 224 | 8 | `NSButton *` | `nextButton` |
| 232 | 8 | `NSButton *` | `gotoEndButton` |
| 240 | 8 | `FCBaselineView *` | `baselineView` |
| 248 | 2 | `unsigned short` | `rebuildCode` |
| 250 | 1 | `bool` | `isMain` |
| 256 | 8 | `id` | `defaultHorzScrollerTarget` |
| 264 | 8 | `double` | `distanceWindowShouldBeFromTopOfScreen` |
| 272 | 16 | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `mainContainerViewOriginalOrigin` |
| 288 | 8 | `struct time_point<std::chrono::steady_clock, std::chrono::duration<long long, std::ratio<1, 1000000000>>>` | `horizontalScrollActiveUntil` |
| 296 | 8 | `struct time_point<std::chrono::steady_clock, std::chrono::duration<long long, std::ratio<1, 1000000000>>>` | `verticalScrollActiveUntil` |
| 304 | 1 | `bool` | `_shouldResizeForMeasureNumberBar` |

| Property | Type | Attributes |
| --- | --- | --- |
| `shouldResizeForMeasureNumberBar` | `bool` | ivar _shouldResizeForMeasureNumberBar |
| `myView` | `MusView *` | nonatomic, ivar myView |
| `studioView` | `StudioView *` | nonatomic, ivar studioView |
| `musViewContainer` | `NSView *` | ivar musViewContainer |
| `messageBarText` | `NSTextField *` | ivar messageBarText |
| `messageBarProgress` | `NSProgressIndicator *` | ivar messageBarProgress |
| `messageBarMainView` | `StatusBar *` | ivar messageBarMainView |
| `horzRuler` | `FCRuler *` | ivar horzRuler |
| `vertRuler` | `FCRuler *` | ivar vertRuler |
| `notch` | `FCRulerNotch *` | ivar notch |
| `measNumBar` | `FCMeasNumBar *` | ivar measNumBar |
| `layerPopup` | `NSPopUpButton *` | ivar layerPopup |
| `mesPageLabel` | `NSTextField *` | ivar mesPageLabel |
| `gotoFirstButton` | `NSButton *` | ivar gotoFirstButton |
| `backButton` | `NSButton *` | ivar backButton |
| `measPageText` | `NSTextField *` | ivar measPageText |
| `nextButton` | `NSButton *` | ivar nextButton |
| `gotoEndButton` | `NSButton *` | ivar gotoEndButton |
| `baselineView` | `FCBaselineView *` | ivar baselineView |
| `rebuildCode` | `unsigned short` | nonatomic, ivar rebuildCode |
| `showRulers` | `bool` | nonatomic, ivar showRulers |
| `showMeasNumBar` | `bool` | nonatomic, ivar showMeasNumBar |
| `isMain` | `bool` | nonatomic, ivar isMain |
| `distanceWindowShouldBeFromTopOfScreen` | `double` | ivar distanceWindowShouldBeFromTopOfScreen |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-MusView"></a>

## `MusView`

Superclass [`NSView`](#class-NSView). 183 methods, in ranges [27](027-MusView.mm.md) (183).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 1 | `bool` | `usesOverlay` |
| 16 | 8 | `CALayer *` | `handleLayer` |
| 24 | 8 | `NSWindow *` | `overlayWindow` |
| 32 | 16 | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `prevKnownMouse` |
| 48 | 1 | `bool` | `mouseIsInSubview` |
| 56 | 8 | `NSEvent *` | `mouseDownEvent` |
| 64 | 72 | `struct TM_MOUSECLICK_DATA` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | `mouseDownClick` |
| 136 | 16 | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `prevDragMouse` |
| 152 | 8 | `unsigned long long` | `prevDragMods` |
| 160 | 28 | `struct FINREGION` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | `dragRgn` |
| 192 | 8 | `void *` | `overlayDragger` |
| 200 | 8 | `NSMutableArray *` | `overlayDrawHelpers` |
| 208 | 8 | `double` | `baselineGuidePos` |
| 216 | 2 | `short` | `drawMeas` |
| 218 | 2 | `short` | `drawInst` |
| 220 | 28 | `struct FINREGION` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | `drawFinRegion` |
| 248 | 8 | `void *` | `dadOverlayHelper` |
| 256 | 16 | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | `markedRange` |
| 272 | 8 | `NSTimer *` | `scrollTimer` |
| 280 | 8 | `NSTimer *` | `magnifyTimer` |
| 288 | 8 | `double` | `prevMagnifyTime` |
| 296 | 8 | `double` | `cumulativeMagnify` |
| 304 | 1 | `bool` | `needsRestoreCurrentRegion` |
| 305 | 1 | `bool` | `skipNextLeftMouseDown` |
| 312 | 8 | `FCPlaybackCursorShapeLayer *` | `_myPlaybackCursor` |
| 320 | 8 | `void *` | `pEPageMgrCache` |
| 328 | 1 | `bool` | `inLiveScroll` |
| 329 | 1 | `bool` | `inLiveHorzScrollForScrolViewStyle` |
| 330 | 1 | `bool` | `hasPendingDrawMessage` |
| 336 | 8 | `unsigned long long` | `drawCountSinceLastDrawRequest` |
| 344 | 8 | `unsigned long long` | `drawCount_VisibleFullDraw` |
| 352 | 8 | `unsigned long long` | `drawCount_PartialVisibleDraw` |
| 360 | 8 | `unsigned long long` | `drawCount_SinglePageCaching` |
| 368 | 8 | `unsigned long long` | `drawCount_eSTAGE_update` |
| 376 | 8 | `unsigned long long` | `drawCount_UpdateMeasureStack` |
| 384 | 8 | `unsigned long long` | `drawCount_UpdateEnigmaRegion` |
| 392 | 8 | `unsigned long long` | `lastTileDrawCount` |
| 400 | 8 | `NSTimer *` | `_scrollEndedTimer` |
| 408 | 16 | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | `lastTileSizePoints` |
| 424 | 32 | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | `lastDirtyRect` |

| Property | Type | Attributes |
| --- | --- | --- |
| `mouseIsInSubview` | `bool` | ivar mouseIsInSubview |
| `baselineGuidePos` | `double` | ivar baselineGuidePos |
| `dragRgn` | `struct FINREGION` | getter=getDragRgn, setter=setDragRgn:, ivar dragRgn |
| `markedRange` | `struct _NSRange` | nonatomic, ivar markedRange |
| `skipNextLeftMouseDown` | `bool` | ivar skipNextLeftMouseDown |
| `myPlaybackCursor` | `FCPlaybackCursorShapeLayer *` | strong, ivar _myPlaybackCursor |
| `lastDirtyRect` | `struct CGRect` | ivar lastDirtyRect |
| `inLiveScroll` | `bool` | ivar inLiveScroll |
| `inLiveHorzScrollForScrolViewStyle` | `bool` | ivar inLiveHorzScrollForScrolViewStyle |
| `scrollEndedTimer` | `NSTimer *` | ivar _scrollEndedTimer |
| `drawCountSinceLastDrawRequest` | `unsigned long long` | ivar drawCountSinceLastDrawRequest |
| `drawCount_VisibleFullDraw` | `unsigned long long` | ivar drawCount_VisibleFullDraw |
| `drawCount_PartialVisibleDraw` | `unsigned long long` | ivar drawCount_PartialVisibleDraw |
| `drawCount_SinglePageCaching` | `unsigned long long` | ivar drawCount_SinglePageCaching |
| `drawCount_eSTAGE_update` | `unsigned long long` | ivar drawCount_eSTAGE_update |
| `drawCount_UpdateMeasureStack` | `unsigned long long` | ivar drawCount_UpdateMeasureStack |
| `drawCount_UpdateEnigmaRegion` | `unsigned long long` | ivar drawCount_UpdateEnigmaRegion |
| `lastTileSizePoints` | `struct CGSize` | ivar lastTileSizePoints |
| `hasPendingDrawMessage` | `bool` | ivar hasPendingDrawMessage |
| `lastTileDrawCount` | `unsigned long long` | ivar lastTileDrawCount |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-NSAlert"></a>

## `NSAlert`

Superclass none. 5 methods, in ranges [22](022-UMUSICGLOBALS.CPP.md) (5).
<a id="class-NSBundle"></a>

## `NSBundle`

Superclass none. 1 methods, in ranges [30](030-MusicDocumentManager.cpp.md) (1).
<a id="class-NSButtonCell"></a>

## `NSButtonCell`

Superclass none. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-NSColor"></a>

## `NSColor`

Superclass none. 1 methods, in ranges [30](030-MusicDocumentManager.cpp.md) (1).
<a id="class-NSFileManager"></a>

## `NSFileManager`

Superclass none. 5 methods, in ranges [52](052-INITENIGMA.CPP.md) (5).
<a id="class-NSFont"></a>

## `NSFont`

Superclass none. 3 methods, in ranges [8](008-AudioSetupMacDlg.cpp.md) (3).
<a id="class-NSGraphicsContext"></a>

## `NSGraphicsContext`

Superclass none. 1 methods, in ranges [52](052-INITENIGMA.CPP.md) (1).
<a id="class-NSImage"></a>

## `NSImage`

Superclass none. 4 methods, in ranges [45](045-Test_ScoreManagerInstrumentsController.cpp.md) (4).
<a id="class-NSLayoutConstraint"></a>

## `NSLayoutConstraint`

Superclass none. 3 methods, in ranges [72](072-UsageTrackingPref.cpp.md) (3).
<a id="class-NSMenu"></a>

## `NSMenu`

Superclass none. 9 methods, in ranges [43](043-FCApplication.mm.md) (9).
<a id="class-NSMenuItem"></a>

## `NSMenuItem`

Superclass none. 4 methods, in ranges [56](056-SnappyPalette.mm.md) (4).
<a id="class-NSObject"></a>

## `NSObject`

Superclass none. 1 methods, in ranges [13](013-MusicWindowController.mm.md) (1).
<a id="class-NSOutlineView"></a>

## `NSOutlineView`

Superclass none. 10 methods, in ranges [68](068-GRAPHICS.CPP.md) (10).
<a id="class-NSPrintInfo"></a>

## `NSPrintInfo`

Superclass none. 2 methods, in ranges [38](038-CMSYS.cpp.md) (2).
<a id="class-NSRegularExpression"></a>

## `NSRegularExpression`

Superclass none. 1 methods, in ranges [616](616-USTROTS.CPP.md) (1).
<a id="class-NSResponder"></a>

## `NSResponder`

Superclass none. 1 methods, in ranges [13](013-MusicWindowController.mm.md) (1).
<a id="class-NSScreen"></a>

## `NSScreen`

Superclass none. 3 methods, in ranges [8](008-AudioSetupMacDlg.cpp.md) (3).
<a id="class-NSScrollView"></a>

## `NSScrollView`

Superclass none. 7 methods, in ranges [6](006-MCMWindowController.mm.md) (7).
<a id="class-NSString"></a>

## `NSString`

Superclass none. 23 methods, in ranges [1](001-SCPTUTIL.CPP.md) (23).
<a id="class-NSTreeController"></a>

## `NSTreeController`

Superclass none. 3 methods, in ranges [6](006-MCMWindowController.mm.md) (3).
<a id="class-NSView"></a>

## `NSView`

Superclass none. 3 methods, in ranges [8](008-AudioSetupMacDlg.cpp.md) (3).
<a id="class-NSViewResponsiveScrollingOff"></a>

## `NSViewResponsiveScrollingOff`

Superclass [`NSView`](#class-NSView). 2 methods, in ranges [6](006-MCMWindowController.mm.md) (2).
<a id="class-NSViewResponsiveScrollingOn"></a>

## `NSViewResponsiveScrollingOn`

Superclass [`NSView`](#class-NSView). 2 methods, in ranges [6](006-MCMWindowController.mm.md) (2).
<a id="class-NSWindow"></a>

## `NSWindow`

Superclass none. 7 methods, in ranges [70](070-MENUHANDLER.CPP.md) (3), [429](429-JuceAudioRecorder.cpp.md) (4).
<a id="class-OverlayWindowContentView"></a>

## `OverlayWindowContentView`

Superclass [`NSView`](#class-NSView). 5 methods, in ranges [27](027-MusView.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `MusView *` | `musView` |

| Property | Type | Attributes |
| --- | --- | --- |
| `musView` | `MusView *` | ivar musView |
<a id="class-PrioritizeSoundmaps"></a>

## `PrioritizeSoundmaps`

Superclass `NSWindowController`. 15 methods, in ranges [264](264-PerfDataMarkup.cpp.md) (15).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSTableView *` | `tableview` |
| 16 | 8 | `NSArray *` | `content` |

| Property | Type | Attributes |
| --- | --- | --- |
| `tableview` | `NSTableView *` | ivar tableview |
| `content` | `NSArray *` | copy, ivar content |
<a id="class-QDMSWindowsControl"></a>

## `QDMSWindowsControl`

Superclass [`MSWindowsControl`](#class-MSWindowsControl). 10 methods, in ranges [283](283-EDLGController.mm.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 88 | 1 | `bool` | `focusable` |
<a id="class-RunPlogueModalsInMainEventLoop"></a>

## `RunPlogueModalsInMainEventLoop`

Superclass [`NSObject`](#class-NSObject). 2 methods, in ranges [439](439-StaffSystemSpecMarkup.cpp.md) (2).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 4 | `int` | `problem` |
| 12 | 4 | `int` | `error` |
<a id="class-ScoreManagerDlgMacController"></a>

## `ScoreManagerDlgMacController`

Superclass `NSWindowController`. 10 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (10).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSTabView *` | `tabs` |
| 16 | 8 | `void *` | `m_view` |
<a id="class-ScoreManagerFileInfoViewController"></a>

## `ScoreManagerFileInfoViewController`

Superclass `NSViewController`. 9 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (9).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSTextField *` | `titleField` |
| 16 | 8 | `NSTextField *` | `subtitle` |
| 24 | 8 | `NSTextField *` | `composer` |
| 32 | 8 | `NSTextField *` | `arranger` |
| 40 | 8 | `NSTextField *` | `lyricist` |
| 48 | 8 | `NSTextField *` | `copyright` |
| 56 | 8 | `NSTextField *` | `description` |
| 64 | 8 | `NSTextField *` | `scoreNameInsertText` |
| 72 | 8 | `NSTextField *` | `createInitials` |
| 80 | 8 | `NSTextField *` | `createDate` |
| 88 | 8 | `NSTextField *` | `createApplication` |
| 96 | 8 | `NSTextField *` | `modifiedInitials` |
| 104 | 8 | `NSTextField *` | `modifiedDate` |
| 112 | 8 | `NSTextField *` | `modifiedApplication` |
| 120 | 8 | `NSButton *` | `fileStatisticsButton` |
| 128 | 8 | `void *` | `m_view` |

| Property | Type | Attributes |
| --- | --- | --- |
| `titleField` | `NSTextField *` | strong, ivar titleField |
<a id="class-ScoreManagerInstrumentChangeItem"></a>

## `ScoreManagerInstrumentChangeItem`

Superclass [`ScoreManagerItem`](#class-ScoreManagerItem). 9 methods, in ranges [356](356-ScoreManagerStaffItem.mm.md) (9).

| Property | Type | Attributes |
| --- | --- | --- |
| `changeNode` | `void *` | readonly, dynamic |
| `isDefault` | `bool` | readonly, dynamic |
| `startMeasure` | `long long` | dynamic |
<a id="class-ScoreManagerInstrumentItem"></a>

## `ScoreManagerInstrumentItem`

Superclass [`ScoreManagerItem`](#class-ScoreManagerItem). 10 methods, in ranges [356](356-ScoreManagerStaffItem.mm.md) (10).

| Property | Type | Attributes |
| --- | --- | --- |
| `instrumentNode` | `void *` | readonly, dynamic |
| `isMultiStaff` | `bool` | readonly, dynamic |
| `startMeasure` | `long long` | readonly, dynamic |
<a id="class-ScoreManagerInstrumentsViewController"></a>

## `ScoreManagerInstrumentsViewController`

Superclass `NSViewController`. 91 methods, in ranges [585](585-ScoreManagerDlgMac.mm.md) (91).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSOutlineView *` | `outline` |
| 16 | 8 | `NSTextField *` | `scoreOrderText` |
| 24 | 8 | `NSPopUpButton *` | `scoreOrderPopup` |
| 32 | 8 | `NSButton *` | `unlinkInstrumentsCheckbox` |
| 40 | 8 | `NSButton *` | `autoNumberCheckbox` |
| 48 | 8 | `NSButton *` | `fullStaffNameButton` |
| 56 | 8 | `NSTextField *` | `fullStaffNameText` |
| 64 | 8 | `NSButton *` | `abbrStaffNameButton` |
| 72 | 8 | `NSTextField *` | `abbrStaffNameText` |
| 80 | 8 | `NSPopUpButton *` | `notationStylePopup` |
| 88 | 8 | `NSButton *` | `notationStyleSettingsButton` |
| 96 | 8 | `NSButton *` | `noteColorsCheckbox` |
| 104 | 8 | `NSButton *` | `noteColorsEditButton` |
| 112 | 8 | `NSPopUpButton *` | `transpositionPopup` |
| 120 | 8 | `NSButton *` | `hideKeySigsShowAccisCheckbox` |
| 128 | 8 | `NSPopUpButton *` | `staffTypePopup` |
| 136 | 8 | `NSPopUpButton *` | `firstClefPopup` |
| 144 | 8 | `NSPopUpButton *` | `addInstrumentPopup` |
| 152 | 8 | `NSPopUpButton *` | `customizeViewPopup` |
| 160 | 8 | `NSPopUpButton *` | `autoNumberingStylePopup` |
| 168 | 8 | `NSScrollView *` | `outlineScrollView` |
| 176 | 8 | `NSButton *` | `infoDisclosureButton` |
| 184 | 8 | `NSTextField *` | `infoDisclosureText` |
| 192 | 8 | `NSBox *` | `infoBox` |
| 200 | 8 | `NSMenu *` | `customizeViewMenu` |
| 208 | 8 | `NSWindow *` | `clefPopupWindow` |
| 216 | 8 | `FCInstrumentBrowserController *` | `instrumentBrowserController` |
| 224 | 8 | `void *` | `m_view` |
| 232 | 8 | `NSMutableArray *` | `treeContent` |
| 240 | 8 | `NSMutableArray *` | `instruments` |
| 248 | 8 | `NSMutableSet *` | `availableColumns` |
| 256 | 8 | `NSMutableSet *` | `hiddenColumns` |
| 264 | 8 | `NSTextFieldCell *` | `blankCell` |
| 272 | 8 | `NSTextFieldCell *` | `ensembleCell` |
| 280 | 8 | `NSButtonCell *` | `editDeviceCell` |
| 288 | 8 | `NSPopUpButtonCell *` | `deviceMissingCell` |
| 296 | 8 | `NSPopUpButtonCell *` | `deviceMixedCell` |
| 304 | 8 | `NSPopUpButtonCell *` | `soundMixedCell` |
| 312 | 8 | `NSPopUpButtonCell *` | `bankMixedCell` |
| 320 | 8 | `NSImage *` | `dragImage` |
| 328 | 8 | `FCCarbonMenuCell *` | `carbonMenuCell` |
| 336 | 8 | `NSMatrix *` | `clefPopupMatrix` |
| 344 | 1 | `bool` | `dragging` |
| 345 | 1 | `bool` | `refreshing` |

| Property | Type | Attributes |
| --- | --- | --- |
| `treeContent` | `NSMutableArray *` | copy, getter=getTreeContent, setter=setTreeContent: |
| `instruments` | `NSMutableArray *` | strong, ivar instruments |
| `deleteColumnsVisible` | `bool` | dynamic |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-ScoreManagerItem"></a>

## `ScoreManagerItem`

Superclass [`NSObject`](#class-NSObject). 25 methods, in ranges [356](356-ScoreManagerStaffItem.mm.md) (25).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `id` | `parentItem` |
| 16 | 8 | `void *` | `itemNode` |
| 24 | 8 | `NSArray *` | `children` |

| Property | Type | Attributes |
| --- | --- | --- |
| `parentItem` | `id` | ivar parentItem |
| `itemNode` | `void *` | ivar itemNode |
| `children` | `NSArray *` | copy, ivar children |
| `displayName` | `NSString *` | readonly, dynamic |
| `instrumentId` | `long long` | readonly, dynamic |
| `isLeaf` | `bool` | readonly, dynamic |
| `staffSlot` | `long long` | readonly, dynamic |
| `channel` | `long long` | readonly, dynamic |
| `volume` | `long long` | readonly |
| `pan` | `long long` | readonly |
| `rchan` | `long long` | readonly |
| `patch` | `long long` | readonly |
| `isMovable` | `bool` | readonly, dynamic |
| `isInstrumentChangeAllowed` | `bool` | readonly, dynamic |
| `isPlaybackChangeAllowed` | `bool` | readonly, dynamic |
| `isDeleteable` | `bool` | readonly, dynamic |
<a id="class-ScoreManagerLayerItem"></a>

## `ScoreManagerLayerItem`

Superclass [`ScoreManagerItem`](#class-ScoreManagerItem). 4 methods, in ranges [356](356-ScoreManagerStaffItem.mm.md) (4).

| Property | Type | Attributes |
| --- | --- | --- |
| `layerNode` | `void *` | readonly, dynamic |
<a id="class-ScoreManagerStaffItem"></a>

## `ScoreManagerStaffItem`

Superclass [`ScoreManagerItem`](#class-ScoreManagerItem). 8 methods, in ranges [356](356-ScoreManagerStaffItem.mm.md) (8).

| Property | Type | Attributes |
| --- | --- | --- |
| `staffNode` | `void *` | readonly, dynamic |
<a id="class-SimpleToolPaletteToolMatrix"></a>

## `SimpleToolPaletteToolMatrix`

Superclass [`ToolPaletteMatrix`](#class-ToolPaletteMatrix). 1 methods, in ranges [46](046-ENIGMAMIDI.CPP.md) (1).
<a id="class-SimpleToolPaletteWindowController"></a>

## `SimpleToolPaletteWindowController`

Superclass [`ToolPaletteWindowController`](#class-ToolPaletteWindowController). 5 methods, in ranges [46](046-ENIGMAMIDI.CPP.md) (5).
<a id="class-SimpleToolRestPaletteWindowController"></a>

## `SimpleToolRestPaletteWindowController`

Superclass [`ToolPaletteWindowController`](#class-ToolPaletteWindowController). 5 methods, in ranges [46](046-ENIGMAMIDI.CPP.md) (5).
<a id="class-SmartShapeToolPaletteWindowController"></a>

## `SmartShapeToolPaletteWindowController`

Superclass [`ToolPaletteWindowController`](#class-ToolPaletteWindowController). 2 methods, in ranges [37](037-ToolPaletteWindowController.mm.md) (2).
<a id="class-SnappyPalette"></a>

## `SnappyPalette`

Superclass `NSPanel`. 8 methods, in ranges [56](056-SnappyPalette.mm.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 40 | `struct WindowSnappingRec` (layout: [WindowSnappingRec](record-layouts.md#layout-WindowSnappingRec)) | `snappingData` |
| 48 | 8 | `double` | `distanceWindowShouldBeFromTopOfScreen` |

| Property | Type | Attributes |
| --- | --- | --- |
| `distanceWindowShouldBeFromTopOfScreen` | `double` | ivar distanceWindowShouldBeFromTopOfScreen |
<a id="class-SpecialToolPaletteWindowController"></a>

## `SpecialToolPaletteWindowController`

Superclass [`ToolPaletteWindowController`](#class-ToolPaletteWindowController). 2 methods, in ranges [37](037-ToolPaletteWindowController.mm.md) (2).
<a id="class-StatusBar"></a>

## `StatusBar`

Superclass [`NSView`](#class-NSView). 1 methods, in ranges [13](013-MusicWindowController.mm.md) (1).
<a id="class-StudioView"></a>

## `StudioView`

Superclass [`NSView`](#class-NSView). 28 methods, in ranges [16](016-StudioView.mm.md) (28).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSMutableArray *` | `mcmControllers` |
| 16 | 1 | `bool` | `_isAudioTrackVisible` |
| 24 | 8 | `NSTimer *` | `timer` |
| 32 | 2 | `short` | `_docID` |

| Property | Type | Attributes |
| --- | --- | --- |
| `docID` | `short` | ivar _docID |
| `isAudioTrackVisible` | `bool` | ivar _isAudioTrackVisible |
<a id="class-SynchroScrollView"></a>

## `SynchroScrollView`

Superclass [`NSScrollView`](#class-NSScrollView). 11 methods, in ranges [34](034-FINALEFILER.CPP.md) (11).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSScrollView *` | `synchronizedScrollView` |
| 16 | 8 | `MusicWindowController *` | `wndController` |

| Property | Type | Attributes |
| --- | --- | --- |
| `wndController` | `MusicWindowController *` | ivar wndController |
<a id="class-TableViewThatDoesNotAcceptFirstResponder"></a>

## `TableViewThatDoesNotAcceptFirstResponder`

Superclass `NSTableView`. 1 methods, in ranges [283](283-EDLGController.mm.md) (1).
<a id="class-TechniqueDataNode"></a>

## `TechniqueDataNode`

Superclass [`NSObject`](#class-NSObject). 17 methods, in ranges [315](315-HP_Options_Techniques.cpp.md) (17).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSString *` | `name` |
| 16 | 8 | `NSString *` | `action` |
| 24 | 8 | `NSString *` | `filter` |
| 32 | 8 | `long long` | `active` |
| 40 | 1 | `bool` | `isFolder` |
| 48 | 8 | `struct TechniqueDefinition *` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition)) | `techniqueDef` |

| Property | Type | Attributes |
| --- | --- | --- |
| `name` | `NSString *` | copy, ivar name |
| `action` | `NSString *` | copy, ivar action |
| `filter` | `NSString *` | copy, ivar filter |
| `active` | `long long` | nonatomic, ivar active |
| `isFolder` | `bool` | nonatomic, ivar isFolder |
| `techniqueDef` | `struct TechniqueDefinition *` | nonatomic, ivar techniqueDef |
<a id="class-ToolPaletteCell"></a>

## `ToolPaletteCell`

Superclass [`NSButtonCell`](#class-NSButtonCell). 8 methods, in ranges [26](026-MCPreferences.mm.md) (8).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSImage *` | `m_rollOverImage` |
| 16 | 8 | `NSImage *` | `m_normalImage` |
| 24 | 8 | `NSImage *` | `m_openImage` |
<a id="class-ToolPaletteMatrix"></a>

## `ToolPaletteMatrix`

Superclass `NSMatrix`. 32 methods, in ranges [26](026-MCPreferences.mm.md) (32).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 16 | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `mouseOverCell` |
| 24 | 24 | `struct vector<CGPoint, std::allocator<CGPoint>>` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `availableSizes` |
| 48 | 24 | `struct vector<ftool::FINTOOLID, std::allocator<ftool::FINTOOLID>>` | `defaultTools` |
| 72 | 1 | `bool` | `_allowColumnShrinking` |
| 73 | 1 | `bool` | `_allowRowShrinking` |

| Property | Type | Attributes |
| --- | --- | --- |
| `allowColumnShrinking` | `bool` | ivar _allowColumnShrinking |
| `allowRowShrinking` | `bool` | ivar _allowRowShrinking |
<a id="class-ToolPaletteWindowController"></a>

## `ToolPaletteWindowController`

Superclass `NSWindowController`. 30 methods, in ranges [37](037-ToolPaletteWindowController.mm.md) (30).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 16 | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | `defaultLocFromTopLeft` |
| 24 | 8 | `struct EHRECT *` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | `windowRectPtr` |
| 32 | 8 | `ToolPaletteMatrix *` | `toolMatrix` |
| 40 | 1 | `bool` | `activePalette` |
| 41 | 1 | `bool` | `_initialSizing` |
| 42 | 1 | `bool` | `_scrollersAreShowing` |
| 48 | 8 | `NSLayoutConstraint *` | `_toolPaletteTitleHeightConstraint` |

| Property | Type | Attributes |
| --- | --- | --- |
| `initialSizing` | `bool` | ivar _initialSizing |
| `scrollersAreShowing` | `bool` | ivar _scrollersAreShowing |
| `toolPaletteTitleHeightConstraint` | `NSLayoutConstraint *` | ivar _toolPaletteTitleHeightConstraint |
| `defaultLocFromTopLeft` | `struct CGPoint` | ivar defaultLocFromTopLeft |
| `windowRectPtr` | `struct EHRECT *` | ivar windowRectPtr |
| `toolMatrix` | `ToolPaletteMatrix *` | ivar toolMatrix |
| `activePalette` | `bool` | ivar activePalette |
| `hash` | `unsigned long long` | readonly |
| `superclass` | `Class` | readonly |
| `description` | `NSString *` | readonly, copy |
| `debugDescription` | `NSString *` | readonly, copy |
<a id="class-ToolTip"></a>

## `ToolTip`

Superclass [`NSObject`](#class-NSObject). 5 methods, in ranges [15](015-FCMixerWindowController.mm.md) (5).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `NSWindow *` | `window` |
| 16 | 8 | `NSTextField *` | `textField` |
| 24 | 8 | `NSDictionary *` | `textAttributes` |
<a id="class-ToolTipTextField"></a>

## `ToolTipTextField`

Superclass `NSTextField`. 1 methods, in ranges [15](015-FCMixerWindowController.mm.md) (1).
<a id="class-ZipArchive"></a>

## `ZipArchive`

Superclass [`NSObject`](#class-NSObject). 15 methods, in ranges [618](618-RPROTS.CPP.md) (15).

| Offset | Size | Type | Instance variable |
| ---: | ---: | --- | --- |
| 8 | 8 | `void *` | `_zipFile` |
| 16 | 8 | `void *` | `_unzFile` |
| 24 | 8 | `NSString *` | `_password` |
| 32 | 8 | `id` | `_delegate` |

| Property | Type | Attributes |
| --- | --- | --- |
| `delegate` | `id` | strong, nonatomic, ivar _delegate |
