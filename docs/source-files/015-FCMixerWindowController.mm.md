# FCMixerWindowController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 15 of 635 · previous: [GeneralMessageBoxImpl.cpp](014-GeneralMessageBoxImpl.cpp.md) · next: [StudioView.mm](016-StudioView.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100039460` |
| End (exclusive) | `0x10003f970` |
| Bytes | 25,872 |
| Functions | 114 (114 names) |
| Static initializer | `__GLOBAL__sub_I_FCMixerWindowController.mm` at `0x10003f748`, 552 bytes |
| Types | static initializer 1, constructor 4, destructor 4, method 5, C++ function 16, Objective-C method 84 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 114 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 25, file-local 89 |
| Main owners | `FCMixerDialView` 23, `FCMixerSliderView` 21, (unqualified) 17, `FCMixerWindowController` 17, `FCMixerMeterView` 14 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 114, return types for 93; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCMixerDialView`](objective-c-classes.md#class-FCMixerDialView), [`FCMixerMeterView`](objective-c-classes.md#class-FCMixerMeterView), [`FCMixerPatchCell`](objective-c-classes.md#class-FCMixerPatchCell), [`FCMixerPopupButtonCell`](objective-c-classes.md#class-FCMixerPopupButtonCell), [`FCMixerSliderView`](objective-c-classes.md#class-FCMixerSliderView), [`FCMixerWindowController`](objective-c-classes.md#class-FCMixerWindowController), [`FCResponder`](objective-c-classes.md#class-FCResponder), [`ToolTip`](objective-c-classes.md#class-ToolTip), [`ToolTipTextField`](objective-c-classes.md#class-ToolTipTextField) |
| Data placed here | 51 objects: file-local static 25, global 20, typeinfo 3, typeinfo name 1, vtable 2 |
| Data bytes | 176 exact, plus at most 536 more |
| Exception tables | 4 (256 bytes) |
| Objective-C metadata | `FCMixerMeterView` 14, `FCMixerSliderView` 12, `FCMixerDialView` 11, `ToolTip` 7, `FCMixerWindowController` 6, `FCResponder` 4, `FCMixerPatchCell` 4, `FCMixerPopupButtonCell` 4, `ToolTipTextField` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100039460` | 4 | Objective-C method | file-local | `-[FCResponder noResponderFor:]` | `void` | noResponderFor: `SEL` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x100039464` | 108 | C++ function | hidden | `TrackMouse(ECNTL, EHPOINT const&, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*, TConstrainCode, EHRECT const*, bool, bool, TTranslationMode)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` (layout: [ECNTL](record-layouts.md#layout-ECNTL), [EHPOINT](record-layouts.md#layout-EHPOINT), [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `void*`<br>5. `TConstrainCode`<br>6. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>7. `bool`<br>8. `bool`<br>9. `TTranslationMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x1000394d0` | 1,740 | C++ function | file-local | `TrackMouseGuts(bool, ECNTL, EWND, EHRECT const*, EHPOINT const&, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), bool (*)(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*, TConstrainCode, bool, bool, TTranslationMode)` | — | 1. `bool`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>4. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>5. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>6. `bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` (layout: [ECNTL](record-layouts.md#layout-ECNTL), [EHPOINT](record-layouts.md#layout-EHPOINT), [EHRECT](record-layouts.md#layout-EHRECT))<br>7. `bool (*)(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT), [EHRECT](record-layouts.md#layout-EHRECT), [EWND](record-layouts.md#layout-EWND))<br>8. `void*`<br>9. `TConstrainCode`<br>10. `bool`<br>11. `bool`<br>12. `TTranslationMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x100039b9c` | 92 | C++ function | hidden | `TrackMouseWnd(EWND, EHPOINT const&, bool (*)(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*, TConstrainCode, EHRECT const*, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool (*)(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT), [EHRECT](record-layouts.md#layout-EHRECT), [EWND](record-layouts.md#layout-EWND))<br>4. `void*`<br>5. `TConstrainCode`<br>6. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x100039bf8` | 220 | C++ function | hidden | `SendApplicationMessageToPreventCrazinessWhenLoadingVirtualInstrumentsAfterClickingInSimpleOrSpeedyEntryTheFirstTime()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x100039cd4` | 60 | constructor | hidden | `FinTrackMouse::FinTrackMouse(ECNTL)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x100039d10` | 1,452 | method | hidden | `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `TConstrainCode`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a2bc` | 248 | C++ function | hidden | `CreateMouseClickDataFromNSEvent(NSEvent*, TM_MOUSECLICK_DATA*, NSView*)` | — | 1. `NSEvent*`<br>2. `TM_MOUSECLICK_DATA*` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>3. `NSView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a3b4` | 140 | C++ function | file-local | `GetUnModifiedKeyDown(bool, unsigned short, short*)` | — | 1. `bool`<br>2. `unsigned short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a440` | 204 | C++ function | hidden | `CreateKeydownDataFromNSEvent(NSEvent*, TM_KEYDOWN_DATA*)` | — | 1. `NSEvent*`<br>2. `TM_KEYDOWN_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a50c` | 580 | C++ function | hidden | `GetVirtualKey(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a750` | 148 | C++ function | hidden | `CreateKeydownDataFromFlagsChangedNSEvent(NSEvent*, TM_KEYDOWN_DATA*)` | — | 1. `NSEvent*`<br>2. `TM_KEYDOWN_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a7e4` | 12 | C++ function | hidden | `isKeyPressed(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a7f0` | 104 | C++ function | hidden | `TestFinaleKeyStateChar(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a858` | 420 | C++ function | hidden | `TestFinaleKeyStateChar(int, char)` | — | 1. `int`<br>2. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003a9fc` | 132 | C++ function | hidden | `GetFinaleKeyState(FINMODKEY)` | — | 1. `FINMODKEY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aa80` | 12 | C++ function | hidden | `GetFinaleKeyState(FINKEY)` | — | 1. `FINKEY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aa8c` | 100 | constructor | hidden | `TM_MENU_DATA::TM_MENU_DATA(int, bool)` | none (constructor) | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aaf0` | 4 | constructor | hidden | `TM_MENU_DATA::TM_MENU_DATA(int, bool)` | none (constructor) | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aaf4` | 4 | destructor | hidden | `FinTrackMouse::~FinTrackMouse()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aaf8` | 4 | destructor | hidden | `FinTrackMouse::~FinTrackMouse()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aafc` | 8 | method | hidden | `FinTrackMouse::StartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab04` | 8 | method | hidden | `FinTrackMouse::EndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab0c` | 8 | method | hidden | `FinTrackMouse::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab14` | 4 | destructor | hidden | `TM_MENU_DATA::~TM_MENU_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab18` | 4 | destructor | hidden | `TM_MENU_DATA::~TM_MENU_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab1c` | 104 | method | hidden | `TM_MENU_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab84` | 244 | C++ function | file-local | `KeyCodeToVirtKey(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ac78` | 52 | Objective-C method | file-local | `-[FCMixerWindowController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003acac` | 52 | Objective-C method | file-local | `-[FCMixerWindowController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ace0` | 52 | Objective-C method | file-local | `-[FCMixerWindowController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ad14` | 12 | Objective-C method | file-local | `-[FCMixerWindowController getNSWindow]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ad20` | 8 | Objective-C method | file-local | `-[FCMixerWindowController pDlgStuff]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ad28` | 776 | Objective-C method | file-local | `-[FCMixerWindowController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b030` | 212 | Objective-C method | file-local | `-[FCMixerWindowController initializeView:]` | `void` | initializeView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b104` | 688 | Objective-C method | file-local | `-[FCMixerWindowController initSubView:]` | `void` | initSubView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b3b4` | 92 | Objective-C method | file-local | `-[FCMixerWindowController windowDidBecomeKey:]` | `void` | windowDidBecomeKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b410` | 64 | Objective-C method | file-local | `-[FCMixerWindowController windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b450` | 216 | Objective-C method | file-local | `-[FCMixerWindowController windowWillUseStandardFrame:defaultFrame:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | windowWillUseStandardFrame: `id`<br>defaultFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b528` | 248 | Objective-C method | file-local | `-[FCMixerWindowController windowWillResize:toSize:]` | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | windowWillResize: `id`<br>toSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b620` | 168 | Objective-C method | file-local | `-[FCMixerWindowController scrollFrameDidChangeNotification:]` | `void` | scrollFrameDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b6c8` | 100 | Objective-C method | file-local | `-[FCMixerWindowController sliderValueChanged:]` | `void` | sliderValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b72c` | 400 | Objective-C method | file-local | `-[FCMixerWindowController buttonPressed:]` | `void` | buttonPressed: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003b8bc` | 324 | Objective-C method | file-local | `-[FCMixerWindowController meterTimer:]` | `void` | meterTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ba00` | 204 | Objective-C method | file-local | `-[FCMixerWindowController finPatchChanged:]` | `void` | finPatchChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003bacc` | 292 | Objective-C method | file-local | `-[FCMixerPatchCell drawTitle:withFrame:inView:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | drawTitle: `id`<br>withFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003bbf0` | 292 | Objective-C method | file-local | `-[FCMixerPopupButtonCell drawTitle:withFrame:inView:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | drawTitle: `id`<br>withFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003bd14` | 856 | Objective-C method | file-local | `-[FCMixerSliderView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c06c` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setDialOn:]` | `void` | setDialOn: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c07c` | 20 | Objective-C method | file-local | `-[FCMixerSliderView getDialOn:]` | `void` | getDialOn: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c090` | 148 | Objective-C method | file-local | `-[FCMixerSliderView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c124` | 16 | Objective-C method | file-local | `-[FCMixerSliderView isHorizontal]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c134` | 880 | Objective-C method | file-local | `-[FCMixerSliderView onValueChanged:]` | `void` | onValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c4a4` | 236 | Objective-C method | file-local | `-[FCMixerSliderView findStaffIndex:layerNumber:]` | `void` | findStaffIndex: `short *`<br>layerNumber: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c590` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setSliderOn:]` | `void` | setSliderOn: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c5a0` | 16 | Objective-C method | file-local | `-[FCMixerSliderView sliderOn]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c5b0` | 28 | Objective-C method | file-local | `-[FCMixerSliderView setStaffIndex:layerNumber:]` | `void` | setStaffIndex: `short`<br>layerNumber: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c5cc` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setControlProc:]` | `void` | setControlProc: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c5dc` | 16 | Objective-C method | file-local | `-[FCMixerSliderView controlProc]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c5ec` | 688 | Objective-C method | file-local | `-[FCMixerSliderView mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c89c` | 8 | Objective-C method | file-local | `-[FCMixerSliderView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003c8a4` | 1,116 | Objective-C method | file-local | `-[FCMixerSliderView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003cd00` | 288 | Objective-C method | file-local | `-[FCMixerSliderView onMenuCommand:]` | `void` | onMenuCommand: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ce20` | 488 | Objective-C method | file-local | `-[FCMixerSliderView menuNeedsUpdate:]` | `void` | menuNeedsUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d008` | 16 | Objective-C method | file-local | `-[FCMixerSliderView minValue]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d018` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setMinValue:]` | `void` | setMinValue: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d028` | 16 | Objective-C method | file-local | `-[FCMixerSliderView maxValue]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d038` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setMaxValue:]` | `void` | setMaxValue: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d048` | 584 | Objective-C method | file-local | `-[FCMixerDialView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d290` | 636 | Objective-C method | file-local | `-[FCMixerDialView initialize]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d50c` | 288 | Objective-C method | file-local | `-[FCMixerDialView onMenuCommand:]` | `void` | onMenuCommand: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d62c` | 500 | Objective-C method | file-local | `-[FCMixerDialView menuNeedsUpdate:]` | `void` | menuNeedsUpdate: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d820` | 16 | Objective-C method | file-local | `-[FCMixerDialView setDialOn:]` | `void` | setDialOn: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d830` | 20 | Objective-C method | file-local | `-[FCMixerDialView getDialOn:]` | `void` | getDialOn: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d844` | 28 | Objective-C method | file-local | `-[FCMixerDialView setDialStaffIndex:layerNumber:]` | `void` | setDialStaffIndex: `short`<br>layerNumber: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d860` | 36 | Objective-C method | file-local | `-[FCMixerDialView getDialStaffIndex:layerNumber:]` | `void` | getDialStaffIndex: `short *`<br>layerNumber: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d884` | 292 | Objective-C method | file-local | `-[FCMixerDialView findStaffIndex:layerNumber:]` | `void` | findStaffIndex: `short *`<br>layerNumber: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003d9a8` | 608 | Objective-C method | file-local | `-[FCMixerDialView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003dc08` | 16 | Objective-C method | file-local | `-[FCMixerDialView setControlProc:]` | `void` | setControlProc: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003dc18` | 16 | Objective-C method | file-local | `-[FCMixerDialView controlProc]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003dc28` | 16 | Objective-C method | file-local | `-[FCMixerDialView setType:]` | `void` | setType: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003dc38` | 8 | Objective-C method | file-local | `-[FCMixerDialView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003dc40` | 332 | Objective-C method | file-local | `-[FCMixerDialView handleMixerDialValueChangedAtStaffIndex:]` | `void` | handleMixerDialValueChangedAtStaffIndex: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003dd8c` | 76 | Objective-C method | file-local | `-[FCMixerDialView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ddd8` | 288 | Objective-C method | file-local | `-[FCMixerDialView getKnobCenter:]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | getKnobCenter: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003def8` | 1,672 | Objective-C method | file-local | `-[FCMixerDialView draw:]` | `void` | draw: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003e580` | 64 | Objective-C method | file-local | `-[FCMixerDialView setValueFromXYPos:yPos:]` | `void` | setValueFromXYPos: `float`<br>yPos: `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003e5c0` | 96 | Objective-C method | file-local | `-[FCMixerDialView getDialRadius:]` | `float` | getDialRadius: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003e620` | 700 | Objective-C method | file-local | `-[FCMixerDialView mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003e8dc` | 148 | Objective-C method | file-local | `-[FCMixerDialView saveHMMinimumContent]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003e970` | 456 | Objective-C method | file-local | `-[FCMixerDialView valueChanged]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003eb38` | 236 | Objective-C method | file-local | `-[FCMixerMeterView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ec24` | 120 | Objective-C method | file-local | `-[FCMixerMeterView initialize]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ec9c` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setPlaybackRoute:]` | `void` | setPlaybackRoute: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ecac` | 20 | Objective-C method | file-local | `-[FCMixerMeterView getPlaybackRoute:]` | `void` | getPlaybackRoute: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ecc0` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setStaffIndex:]` | `void` | setStaffIndex: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ecd0` | 20 | Objective-C method | file-local | `-[FCMixerMeterView getStaffIndex:]` | `void` | getStaffIndex: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ece4` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setChannel:]` | `void` | setChannel: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ecf4` | 20 | Objective-C method | file-local | `-[FCMixerMeterView getChannel:]` | `void` | getChannel: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ed08` | 192 | Objective-C method | file-local | `-[FCMixerMeterView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003edc8` | 260 | Objective-C method | file-local | `-[FCMixerMeterView refreshMeter]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003eecc` | 528 | Objective-C method | file-local | `-[FCMixerMeterView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f0dc` | 16 | Objective-C method | file-local | `-[FCMixerMeterView docID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f0ec` | 20 | Objective-C method | file-local | `-[FCMixerMeterView fDocID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f100` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setFDocID:]` | `void` | setFDocID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f110` | 136 | Objective-C method | file-local | `-[ToolTipTextField drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f198` | 96 | Objective-C method | file-local | `+[ToolTip setString:forEvent:]` | `void` | setString: `id`<br>forEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f1f8` | 68 | Objective-C method | file-local | `+[ToolTip releaseSharedToolTip]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f23c` | 656 | Objective-C method | file-local | `-[ToolTip init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f4cc` | 88 | Objective-C method | file-local | `-[ToolTip dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f524` | 228 | Objective-C method | file-local | `-[ToolTip setString:forEvent:]` | `void` | setString: `id`<br>forEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f608` | 200 | constructor | hidden | `UMidiPatchGroup::UMidiPatchGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f6d0` | 120 | C++ function | file-local | `RotatePoint(CGPoint, CGPoint, float)` | — | 1. `CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>2. `CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>3. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003f748` | 552 | static initializer | file-local | `__GLOBAL__sub_I_FCMixerWindowController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:15` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26f07` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinTrackMouse` | most functions of `FinTrackMouse` are here |  | `13FinTrackMouse` |
| `0x1028ce248` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinTrackMouse` | used by code in this file only | 1 function (`FinTrackMouse::FinTrackMouse`) | 1 group, 6 slots; see Classes |
| `0x1028ce288` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_MENU_DATA` | virtual functions of `TM_MENU_DATA` are in this file | 3 functions (`TM_MENU_DATA::TM_MENU_DATA`, `TM_MENU_DATA::Clone`, …) | 1 group, 3 slots; see Classes |
| `0x1028ce2b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinTrackMouse` | most functions of `FinTrackMouse` are here |  | no base |
| `0x1028ce2c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_DATA` | lies between data placed in this file |  | no base |
| `0x1028ce2d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_MENU_DATA` | most functions of `TM_MENU_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x10295c9c0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `TrackingMouse` | used only by code in this file | 2 functions (`TrackMouseGuts`, `FinTrackMouse::TrackMouse`): write 1 at +0x0 | zero-filled |
| `0x10295c9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ca98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295caa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295caf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cb08` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMixerWindowController.mm`) | zero-filled |
| `0x10295cb22` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `__ZZ38-[FCMixerWindowController meterTimer:]E11lastPlaying` | used only by code in this file | 1 function (`-[FCMixerWindowController meterTimer:]`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295cb28` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZGVZ38-[FCMixerWindowController meterTimer:]E11lastPlaying` | used only by code in this file | 1 function (`-[FCMixerWindowController meterTimer:]`) | zero-filled |
| `0x10295cb30` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `sharedToolTip` | used only by code in this file | 2 functions (`+[ToolTip setString:forEvent:]`, `+[ToolTip releaseSharedToolTip]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb600` | ≤ 8 | `__DATA,__common` | global | hidden | `_fMeterList` | used by code in this file only | 3 functions (`-[FCMixerWindowController meterTimer:]`, `-[FCMixerMeterView awakeFromNib]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb608` | ≤ 8 | `__DATA,__common` | global | hidden | `_fVSliderImage` | used by code in this file only | 3 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView dealloc]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb610` | ≤ 8 | `__DATA,__common` | global | hidden | `_fVSliderThumbImage` | used by code in this file only | 3 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView dealloc]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb618` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHSliderImage` | used by code in this file only | 3 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView dealloc]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb620` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHSliderThumbImage` | used by code in this file only | 3 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView dealloc]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb628` | ≤ 8 | `__DATA,__common` | global | hidden | `_fMasterHMMinimumContent` | used by code in this file only | 2 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView onValueChanged:]`): read 8 at +0x0 | zero-filled |
| `0x102bbb630` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHMMinimumContent` | used by code in this file only | 2 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView onValueChanged:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb638` | ≤ 8 | `__DATA,__common` | global | hidden | `_fImageClientRefCount` | used by code in this file only | 3 functions (`-[FCMixerSliderView awakeFromNib]`, `-[FCMixerSliderView dealloc]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb640` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImages0` | used by code in this file only | 4 functions (`-[FCMixerDialView initialize]`, `-[FCMixerDialView dealloc]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb648` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImageClientRefCount0` | used by code in this file only | 1 function (`-[FCMixerDialView dealloc]`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb650` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHMMinimumContent0` | used by code in this file only | 3 functions (`-[FCMixerDialView dealloc]`, `-[FCMixerDialView saveHMMinimumContent]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb658` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImages1` | used by code in this file only | 2 functions (`-[FCMixerDialView initialize]`, `-[FCMixerDialView dealloc]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb660` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImageClientRefCount1` | used by code in this file only | 1 function (`-[FCMixerDialView dealloc]`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb668` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHMMinimumContent1` | used by code in this file only | 3 functions (`-[FCMixerDialView dealloc]`, `-[FCMixerDialView saveHMMinimumContent]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb670` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImages2` | used by code in this file only | 2 functions (`-[FCMixerDialView initialize]`, `-[FCMixerDialView dealloc]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb678` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImageClientRefCount2` | used by code in this file only | 1 function (`-[FCMixerDialView dealloc]`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb680` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHMMinimumContent2` | used by code in this file only | 3 functions (`-[FCMixerDialView dealloc]`, `-[FCMixerDialView saveHMMinimumContent]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb688` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImages3` | used by code in this file only | 2 functions (`-[FCMixerDialView initialize]`, `-[FCMixerDialView dealloc]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb690` | ≤ 8 | `__DATA,__common` | global | hidden | `_fStructureImageClientRefCount3` | used by code in this file only | 1 function (`-[FCMixerDialView dealloc]`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb698` | ≤ 8 | `__DATA,__common` | global | hidden | `_fHMMinimumContent3` | used by code in this file only | 3 functions (`-[FCMixerDialView dealloc]`, `-[FCMixerDialView saveHMMinimumContent]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinTrackMouse`

Vtable `0x1028ce248`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinTrackMouse::~FinTrackMouse()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 1 | function `FinTrackMouse::~FinTrackMouse()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `FinTrackMouse::TrackCallBack()` | [15](015-FCMixerWindowController.mm.md) |

</details>
### `TM_MENU_DATA`

Vtable `0x1028ce288`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_MENU_DATA::~TM_MENU_DATA()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 1 | function `TM_MENU_DATA::~TM_MENU_DATA()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 2 | function `TM_MENU_DATA::Clone() const` | [15](015-FCMixerWindowController.mm.md) |

</details>
