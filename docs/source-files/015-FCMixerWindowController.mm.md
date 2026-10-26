# FCMixerWindowController.mm

[Index](../SOURCE-FILES.md) · range 15 of 635 · previous: [GeneralMessageBoxImpl.cpp](014-GeneralMessageBoxImpl.cpp.md) · next: [StudioView.mm](016-StudioView.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100039460` |
| End (exclusive) | `0x10003f970` |
| Bytes | 25,872 |
| Functions | 114 (114 names) |
| Static initializer | `__GLOBAL__sub_I_FCMixerWindowController.mm` at `0x10003f748`, 552 bytes |
| Types | static initializer 1, constructor 4, destructor 4, method 5, C++ function 16, Objective-C method 84 |
| Linkage | hidden 25, file-local 89 |
| Main owners | `FCMixerDialView` 23, `FCMixerSliderView` 21, (unqualified) 17, `FCMixerWindowController` 17, `FCMixerMeterView` 14 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100039460` | 4 | Objective-C method | file-local | `-[FCResponder noResponderFor:]` |
| `0x100039464` | 108 | C++ function | hidden | `TrackMouse(ECNTL, EHPOINT const&, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*, TConstrainCode, EHRECT const*, bool, bool, TTranslationMode)` |
| `0x1000394d0` | 1,740 | C++ function | file-local | `TrackMouseGuts(bool, ECNTL, EWND, EHRECT const*, EHPOINT const&, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), bool (*)(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*, TConstrainCode, bool, bool, TTranslationMode)` |
| `0x100039b9c` | 92 | C++ function | hidden | `TrackMouseWnd(EWND, EHPOINT const&, bool (*)(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*, TConstrainCode, EHRECT const*, bool, bool)` |
| `0x100039bf8` | 220 | C++ function | hidden | `SendApplicationMessageToPreventCrazinessWhenLoadingVirtualInstrumentsAfterClickingInSimpleOrSpeedyEntryTheFirstTime()` |
| `0x100039cd4` | 60 | constructor | hidden | `FinTrackMouse::FinTrackMouse(ECNTL)` |
| `0x100039d10` | 1,452 | method | hidden | `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` |
| `0x10003a2bc` | 248 | C++ function | hidden | `CreateMouseClickDataFromNSEvent(NSEvent*, TM_MOUSECLICK_DATA*, NSView*)` |
| `0x10003a3b4` | 140 | C++ function | file-local | `GetUnModifiedKeyDown(bool, unsigned short, short*)` |
| `0x10003a440` | 204 | C++ function | hidden | `CreateKeydownDataFromNSEvent(NSEvent*, TM_KEYDOWN_DATA*)` |
| `0x10003a50c` | 580 | C++ function | hidden | `GetVirtualKey(unsigned short, unsigned short)` |
| `0x10003a750` | 148 | C++ function | hidden | `CreateKeydownDataFromFlagsChangedNSEvent(NSEvent*, TM_KEYDOWN_DATA*)` |
| `0x10003a7e4` | 12 | C++ function | hidden | `isKeyPressed(unsigned short)` |
| `0x10003a7f0` | 104 | C++ function | hidden | `TestFinaleKeyStateChar(char)` |
| `0x10003a858` | 420 | C++ function | hidden | `TestFinaleKeyStateChar(int, char)` |
| `0x10003a9fc` | 132 | C++ function | hidden | `GetFinaleKeyState(FINMODKEY)` |
| `0x10003aa80` | 12 | C++ function | hidden | `GetFinaleKeyState(FINKEY)` |
| `0x10003aa8c` | 100 | constructor | hidden | `TM_MENU_DATA::TM_MENU_DATA(int, bool)` |
| `0x10003aaf0` | 4 | constructor | hidden | `TM_MENU_DATA::TM_MENU_DATA(int, bool)` |
| `0x10003aaf4` | 4 | destructor | hidden | `FinTrackMouse::~FinTrackMouse()` |
| `0x10003aaf8` | 4 | destructor | hidden | `FinTrackMouse::~FinTrackMouse()` |
| `0x10003aafc` | 8 | method | hidden | `FinTrackMouse::StartDrag()` |
| `0x10003ab04` | 8 | method | hidden | `FinTrackMouse::EndDrag()` |
| `0x10003ab0c` | 8 | method | hidden | `FinTrackMouse::TrackCallBack()` |
| `0x10003ab14` | 4 | destructor | hidden | `TM_MENU_DATA::~TM_MENU_DATA()` |
| `0x10003ab18` | 4 | destructor | hidden | `TM_MENU_DATA::~TM_MENU_DATA()` |
| `0x10003ab1c` | 104 | method | hidden | `TM_MENU_DATA::Clone() const` |
| `0x10003ab84` | 244 | C++ function | file-local | `KeyCodeToVirtKey(unsigned short)` |
| `0x10003ac78` | 52 | Objective-C method | file-local | `-[FCMixerWindowController initWithWindow:]` |
| `0x10003acac` | 52 | Objective-C method | file-local | `-[FCMixerWindowController initWithWindowNibName:]` |
| `0x10003ace0` | 52 | Objective-C method | file-local | `-[FCMixerWindowController dealloc]` |
| `0x10003ad14` | 12 | Objective-C method | file-local | `-[FCMixerWindowController getNSWindow]` |
| `0x10003ad20` | 8 | Objective-C method | file-local | `-[FCMixerWindowController pDlgStuff]` |
| `0x10003ad28` | 776 | Objective-C method | file-local | `-[FCMixerWindowController windowDidLoad]` |
| `0x10003b030` | 212 | Objective-C method | file-local | `-[FCMixerWindowController initializeView:]` |
| `0x10003b104` | 688 | Objective-C method | file-local | `-[FCMixerWindowController initSubView:]` |
| `0x10003b3b4` | 92 | Objective-C method | file-local | `-[FCMixerWindowController windowDidBecomeKey:]` |
| `0x10003b410` | 64 | Objective-C method | file-local | `-[FCMixerWindowController windowWillClose:]` |
| `0x10003b450` | 216 | Objective-C method | file-local | `-[FCMixerWindowController windowWillUseStandardFrame:defaultFrame:]` |
| `0x10003b528` | 248 | Objective-C method | file-local | `-[FCMixerWindowController windowWillResize:toSize:]` |
| `0x10003b620` | 168 | Objective-C method | file-local | `-[FCMixerWindowController scrollFrameDidChangeNotification:]` |
| `0x10003b6c8` | 100 | Objective-C method | file-local | `-[FCMixerWindowController sliderValueChanged:]` |
| `0x10003b72c` | 400 | Objective-C method | file-local | `-[FCMixerWindowController buttonPressed:]` |
| `0x10003b8bc` | 324 | Objective-C method | file-local | `-[FCMixerWindowController meterTimer:]` |
| `0x10003ba00` | 204 | Objective-C method | file-local | `-[FCMixerWindowController finPatchChanged:]` |
| `0x10003bacc` | 292 | Objective-C method | file-local | `-[FCMixerPatchCell drawTitle:withFrame:inView:]` |
| `0x10003bbf0` | 292 | Objective-C method | file-local | `-[FCMixerPopupButtonCell drawTitle:withFrame:inView:]` |
| `0x10003bd14` | 856 | Objective-C method | file-local | `-[FCMixerSliderView awakeFromNib]` |
| `0x10003c06c` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setDialOn:]` |
| `0x10003c07c` | 20 | Objective-C method | file-local | `-[FCMixerSliderView getDialOn:]` |
| `0x10003c090` | 148 | Objective-C method | file-local | `-[FCMixerSliderView dealloc]` |
| `0x10003c124` | 16 | Objective-C method | file-local | `-[FCMixerSliderView isHorizontal]` |
| `0x10003c134` | 880 | Objective-C method | file-local | `-[FCMixerSliderView onValueChanged:]` |
| `0x10003c4a4` | 236 | Objective-C method | file-local | `-[FCMixerSliderView findStaffIndex:layerNumber:]` |
| `0x10003c590` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setSliderOn:]` |
| `0x10003c5a0` | 16 | Objective-C method | file-local | `-[FCMixerSliderView sliderOn]` |
| `0x10003c5b0` | 28 | Objective-C method | file-local | `-[FCMixerSliderView setStaffIndex:layerNumber:]` |
| `0x10003c5cc` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setControlProc:]` |
| `0x10003c5dc` | 16 | Objective-C method | file-local | `-[FCMixerSliderView controlProc]` |
| `0x10003c5ec` | 688 | Objective-C method | file-local | `-[FCMixerSliderView mouseDown:]` |
| `0x10003c89c` | 8 | Objective-C method | file-local | `-[FCMixerSliderView isFlipped]` |
| `0x10003c8a4` | 1,116 | Objective-C method | file-local | `-[FCMixerSliderView drawRect:]` |
| `0x10003cd00` | 288 | Objective-C method | file-local | `-[FCMixerSliderView onMenuCommand:]` |
| `0x10003ce20` | 488 | Objective-C method | file-local | `-[FCMixerSliderView menuNeedsUpdate:]` |
| `0x10003d008` | 16 | Objective-C method | file-local | `-[FCMixerSliderView minValue]` |
| `0x10003d018` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setMinValue:]` |
| `0x10003d028` | 16 | Objective-C method | file-local | `-[FCMixerSliderView maxValue]` |
| `0x10003d038` | 16 | Objective-C method | file-local | `-[FCMixerSliderView setMaxValue:]` |
| `0x10003d048` | 584 | Objective-C method | file-local | `-[FCMixerDialView awakeFromNib]` |
| `0x10003d290` | 636 | Objective-C method | file-local | `-[FCMixerDialView initialize]` |
| `0x10003d50c` | 288 | Objective-C method | file-local | `-[FCMixerDialView onMenuCommand:]` |
| `0x10003d62c` | 500 | Objective-C method | file-local | `-[FCMixerDialView menuNeedsUpdate:]` |
| `0x10003d820` | 16 | Objective-C method | file-local | `-[FCMixerDialView setDialOn:]` |
| `0x10003d830` | 20 | Objective-C method | file-local | `-[FCMixerDialView getDialOn:]` |
| `0x10003d844` | 28 | Objective-C method | file-local | `-[FCMixerDialView setDialStaffIndex:layerNumber:]` |
| `0x10003d860` | 36 | Objective-C method | file-local | `-[FCMixerDialView getDialStaffIndex:layerNumber:]` |
| `0x10003d884` | 292 | Objective-C method | file-local | `-[FCMixerDialView findStaffIndex:layerNumber:]` |
| `0x10003d9a8` | 608 | Objective-C method | file-local | `-[FCMixerDialView dealloc]` |
| `0x10003dc08` | 16 | Objective-C method | file-local | `-[FCMixerDialView setControlProc:]` |
| `0x10003dc18` | 16 | Objective-C method | file-local | `-[FCMixerDialView controlProc]` |
| `0x10003dc28` | 16 | Objective-C method | file-local | `-[FCMixerDialView setType:]` |
| `0x10003dc38` | 8 | Objective-C method | file-local | `-[FCMixerDialView isFlipped]` |
| `0x10003dc40` | 332 | Objective-C method | file-local | `-[FCMixerDialView handleMixerDialValueChangedAtStaffIndex:]` |
| `0x10003dd8c` | 76 | Objective-C method | file-local | `-[FCMixerDialView drawRect:]` |
| `0x10003ddd8` | 288 | Objective-C method | file-local | `-[FCMixerDialView getKnobCenter:]` |
| `0x10003def8` | 1,672 | Objective-C method | file-local | `-[FCMixerDialView draw:]` |
| `0x10003e580` | 64 | Objective-C method | file-local | `-[FCMixerDialView setValueFromXYPos:yPos:]` |
| `0x10003e5c0` | 96 | Objective-C method | file-local | `-[FCMixerDialView getDialRadius:]` |
| `0x10003e620` | 700 | Objective-C method | file-local | `-[FCMixerDialView mouseDown:]` |
| `0x10003e8dc` | 148 | Objective-C method | file-local | `-[FCMixerDialView saveHMMinimumContent]` |
| `0x10003e970` | 456 | Objective-C method | file-local | `-[FCMixerDialView valueChanged]` |
| `0x10003eb38` | 236 | Objective-C method | file-local | `-[FCMixerMeterView awakeFromNib]` |
| `0x10003ec24` | 120 | Objective-C method | file-local | `-[FCMixerMeterView initialize]` |
| `0x10003ec9c` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setPlaybackRoute:]` |
| `0x10003ecac` | 20 | Objective-C method | file-local | `-[FCMixerMeterView getPlaybackRoute:]` |
| `0x10003ecc0` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setStaffIndex:]` |
| `0x10003ecd0` | 20 | Objective-C method | file-local | `-[FCMixerMeterView getStaffIndex:]` |
| `0x10003ece4` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setChannel:]` |
| `0x10003ecf4` | 20 | Objective-C method | file-local | `-[FCMixerMeterView getChannel:]` |
| `0x10003ed08` | 192 | Objective-C method | file-local | `-[FCMixerMeterView dealloc]` |
| `0x10003edc8` | 260 | Objective-C method | file-local | `-[FCMixerMeterView refreshMeter]` |
| `0x10003eecc` | 528 | Objective-C method | file-local | `-[FCMixerMeterView drawRect:]` |
| `0x10003f0dc` | 16 | Objective-C method | file-local | `-[FCMixerMeterView docID]` |
| `0x10003f0ec` | 20 | Objective-C method | file-local | `-[FCMixerMeterView fDocID]` |
| `0x10003f100` | 16 | Objective-C method | file-local | `-[FCMixerMeterView setFDocID:]` |
| `0x10003f110` | 136 | Objective-C method | file-local | `-[ToolTipTextField drawRect:]` |
| `0x10003f198` | 96 | Objective-C method | file-local | `+[ToolTip setString:forEvent:]` |
| `0x10003f1f8` | 68 | Objective-C method | file-local | `+[ToolTip releaseSharedToolTip]` |
| `0x10003f23c` | 656 | Objective-C method | file-local | `-[ToolTip init]` |
| `0x10003f4cc` | 88 | Objective-C method | file-local | `-[ToolTip dealloc]` |
| `0x10003f524` | 228 | Objective-C method | file-local | `-[ToolTip setString:forEvent:]` |
| `0x10003f608` | 200 | constructor | hidden | `UMidiPatchGroup::UMidiPatchGroup()` |
| `0x10003f6d0` | 120 | C++ function | file-local | `RotatePoint(CGPoint, CGPoint, float)` |
| `0x10003f748` | 552 | static initializer | file-local | `__GLOBAL__sub_I_FCMixerWindowController.mm` |
