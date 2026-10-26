# FINFOCUS.CPP

[Index](../SOURCE-FILES.md) · range 9 of 635 · previous: [AudioSetupMacDlg.cpp](008-AudioSetupMacDlg.cpp.md) · next: [HARDMESSAGE.CPP](010-HARDMESSAGE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10001cd04` |
| End (exclusive) | `0x10001ef08` |
| Bytes | 8,708 |
| Functions | 55 (55 names) |
| Static initializer | `__GLOBAL__sub_I_FINFOCUS.CPP` at `0x10001ed00`, 520 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 12, namespace function 8, C++ function 13, Objective-C method 8 |
| Linkage | hidden 45, file-local 10 |
| Main owners | (unqualified) 14, `CARET` 10, `edlg` 8, `NSVIEW_CARET` 5, `NSVIEW_OVERLAYWINDOW_CARET` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10001cd04` | 260 | Objective-C method | file-local | `+[InternaltionalImpl initialize]` |
| `0x10001ce08` | 104 | Objective-C method | file-local | `+[InternaltionalImpl appRegionVersion]` |
| `0x10001ce70` | 72 | C++ function | hidden | `GetAppRegionVers(bool)` |
| `0x10001ceb8` | 144 | C++ function | hidden | `GetDecimalSeparator(bool)` |
| `0x10001cf48` | 232 | C++ function | hidden | `GetDecimalSeparatorString(bool)` |
| `0x10001d030` | 8 | method | hidden | `TCFType::CopyDescription() const` |
| `0x10001d038` | 8 | method | hidden | `TCFType::GetRetainCount() const` |
| `0x10001d040` | 16 | method | hidden | `TCFType::Release()` |
| `0x10001d050` | 12 | C++ function | hidden | `GetCaretLayer()` |
| `0x10001d05c` | 68 | C++ function | hidden | `DrawCaretLayerInContext(CGContext*)` |
| `0x10001d0a0` | 208 | method | hidden | `CARET::Draw(EDC)` |
| `0x10001d170` | 68 | Objective-C method | file-local | `+[CallCaretTimerWrapper callCaretTimer:]` |
| `0x10001d1b4` | 196 | method | hidden | `CARET::StartTimer()` |
| `0x10001d278` | 312 | destructor | hidden | `CARET::~CARET()` |
| `0x10001d3b0` | 80 | method | hidden | `CARET::KillTimer()` |
| `0x10001d400` | 172 | method | hidden | `CARET::Draw(bool)` |
| `0x10001d4ac` | 4 | destructor | hidden | `CARET::~CARET()` |
| `0x10001d4b0` | 4 | destructor | hidden | `CARET::~CARET()` |
| `0x10001d4b4` | 108 | method | hidden | `CARET::SetPosition(EHPOINT const&)` |
| `0x10001d520` | 108 | method | hidden | `CARET::Toggle()` |
| `0x10001d58c` | 72 | method | hidden | `CARET::DisplayIfNeeded()` |
| `0x10001d5d4` | 828 | constructor | hidden | `NSVIEW_CARET::NSVIEW_CARET(ECNTL, short, short)` |
| `0x10001d910` | 208 | destructor | hidden | `NSVIEW_CARET::~NSVIEW_CARET()` |
| `0x10001d9e0` | 4 | destructor | hidden | `NSVIEW_CARET::~NSVIEW_CARET()` |
| `0x10001d9e4` | 20 | destructor | hidden | `NSVIEW_CARET::~NSVIEW_CARET()` |
| `0x10001d9f8` | 736 | constructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::NSVIEW_OVERLAYWINDOW_CARET(ECNTL, short, short)` |
| `0x10001dcd8` | 148 | destructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` |
| `0x10001dd6c` | 4 | destructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` |
| `0x10001dd70` | 20 | destructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` |
| `0x10001dd84` | 8 | Objective-C method | file-local | `-[CaretOverlayWindowContentView isFlipped]` |
| `0x10001dd8c` | 384 | Objective-C method | file-local | `-[CaretOverlayWindowContentView drawRect:]` |
| `0x10001df0c` | 340 | Objective-C method | file-local | `-[CaretOverlayWindowContentView boundsDidChangeNotification:]` |
| `0x10001e060` | 16 | Objective-C method | file-local | `-[CaretOverlayWindowContentView overlaidView]` |
| `0x10001e070` | 16 | Objective-C method | file-local | `-[CaretOverlayWindowContentView setOverlaidView:]` |
| `0x10001e080` | 64 | C++ function | hidden | `DrawCaret(EDC)` |
| `0x10001e0c0` | 392 | C++ function | hidden | `CreateCaret(ECNTL, short, short)` |
| `0x10001e248` | 100 | C++ function | hidden | `DestroyCaret(bool, bool)` |
| `0x10001e2ac` | 72 | C++ function | hidden | `HideCaret(ECNTL)` |
| `0x10001e2f4` | 20 | constructor | hidden | `StExtendCaretReuse::StExtendCaretReuse()` |
| `0x10001e308` | 16 | destructor | hidden | `StExtendCaretReuse::~StExtendCaretReuse()` |
| `0x10001e318` | 52 | C++ function | hidden | `SetCaretPos(int, int)` |
| `0x10001e34c` | 68 | C++ function | hidden | `ShowCaret(ECNTL)` |
| `0x10001e390` | 80 | namespace function | hidden | `edlg::IsEDLGItemFocused(EDLG, short)` |
| `0x10001e3e0` | 468 | namespace function | hidden | `edlg::GetFocusItem(EDLG)` |
| `0x10001e5b4` | 60 | namespace function | hidden | `edlg::GetEDLGFocusID(EDLG)` |
| `0x10001e5f0` | 204 | C++ function | hidden | `SetECNTLFocus(ECNTL)` |
| `0x10001e6bc` | 372 | namespace function | hidden | `edlg::SetEDLGFocus(EDLG, short, ECNTL*)` |
| `0x10001e830` | 504 | namespace function | hidden | `edlg::KillFocus(EDLG)` |
| `0x10001ea28` | 356 | namespace function | file-local | `edlg::_GetFocus(EDLG)` |
| `0x10001eb8c` | 176 | namespace function | hidden | `edlg::NotifyFocusParent(EDLG, short, long)` |
| `0x10001ec3c` | 160 | C++ function | hidden | `GetECNTLFocus()` |
| `0x10001ecdc` | 4 | namespace function | hidden | `edlg::FocusNextItem(EDLG)` |
| `0x10001ece0` | 16 | method | hidden | `NSVIEW_CARET::GetControl()` |
| `0x10001ecf0` | 16 | method | hidden | `NSVIEW_OVERLAYWINDOW_CARET::GetControl()` |
| `0x10001ed00` | 520 | static initializer | file-local | `__GLOBAL__sub_I_FINFOCUS.CPP` |
