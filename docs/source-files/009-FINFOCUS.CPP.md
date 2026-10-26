# FINFOCUS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 9 of 635 · previous: [AudioSetupMacDlg.cpp](008-AudioSetupMacDlg.cpp.md) · next: [HARDMESSAGE.CPP](010-HARDMESSAGE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10001cd04` |
| End (exclusive) | `0x10001ef08` |
| Bytes | 8,708 |
| Functions | 55 (55 names) |
| Static initializer | `__GLOBAL__sub_I_FINFOCUS.CPP` at `0x10001ed00`, 520 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 12, namespace function 8, C++ function 13, Objective-C method 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 55 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 45, file-local 10 |
| Main owners | (unqualified) 14, `CARET` 10, `edlg` 8, `NSVIEW_CARET` 5, `NSVIEW_OVERLAYWINDOW_CARET` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 55, return types for 22; see [record layouts](record-layouts.md) |
| Objective-C classes | [`CallCaretTimerWrapper`](objective-c-classes.md#class-CallCaretTimerWrapper), [`CaretOverlayWindowContentView`](objective-c-classes.md#class-CaretOverlayWindowContentView), [`InternaltionalImpl`](objective-c-classes.md#class-InternaltionalImpl) |
| Data placed here | 39 objects: file-local static 25, function-local static 3, guard variable 1, static member 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 235 exact, plus at most 440 more |
| Exception tables | 11 (424 bytes) |
| Objective-C metadata | `CaretOverlayWindowContentView` 5, `InternaltionalImpl` 4, `CallCaretTimerWrapper` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10001cd04` | 260 | Objective-C method | file-local | `+[InternaltionalImpl initialize]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ce08` | 104 | Objective-C method | file-local | `+[InternaltionalImpl appRegionVersion]` | `unsigned char` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ce70` | 72 | C++ function | hidden | `GetAppRegionVers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ceb8` | 144 | C++ function | hidden | `GetDecimalSeparator(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001cf48` | 232 | C++ function | hidden | `GetDecimalSeparatorString(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d030` | 8 | method | hidden | `TCFType::CopyDescription() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d038` | 8 | method | hidden | `TCFType::GetRetainCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d040` | 16 | method | hidden | `TCFType::Release()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d050` | 12 | C++ function | hidden | `GetCaretLayer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d05c` | 68 | C++ function | hidden | `DrawCaretLayerInContext(CGContext*)` | — | 1. `CGContext*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d0a0` | 208 | method | hidden | `CARET::Draw(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d170` | 68 | Objective-C method | file-local | `+[CallCaretTimerWrapper callCaretTimer:]` | `void` | callCaretTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d1b4` | 196 | method | hidden | `CARET::StartTimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d278` | 312 | destructor | hidden | `CARET::~CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d3b0` | 80 | method | hidden | `CARET::KillTimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d400` | 172 | method | hidden | `CARET::Draw(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d4ac` | 4 | destructor | hidden | `CARET::~CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d4b0` | 4 | destructor | hidden | `CARET::~CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d4b4` | 108 | method | hidden | `CARET::SetPosition(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d520` | 108 | method | hidden | `CARET::Toggle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d58c` | 72 | method | hidden | `CARET::DisplayIfNeeded()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d5d4` | 828 | constructor | hidden | `NSVIEW_CARET::NSVIEW_CARET(ECNTL, short, short)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d910` | 208 | destructor | hidden | `NSVIEW_CARET::~NSVIEW_CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d9e0` | 4 | destructor | hidden | `NSVIEW_CARET::~NSVIEW_CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d9e4` | 20 | destructor | hidden | `NSVIEW_CARET::~NSVIEW_CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d9f8` | 736 | constructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::NSVIEW_OVERLAYWINDOW_CARET(ECNTL, short, short)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001dcd8` | 148 | destructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001dd6c` | 4 | destructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001dd70` | 20 | destructor | hidden | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001dd84` | 8 | Objective-C method | file-local | `-[CaretOverlayWindowContentView isFlipped]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001dd8c` | 384 | Objective-C method | file-local | `-[CaretOverlayWindowContentView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001df0c` | 340 | Objective-C method | file-local | `-[CaretOverlayWindowContentView boundsDidChangeNotification:]` | `void` | boundsDidChangeNotification: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e060` | 16 | Objective-C method | file-local | `-[CaretOverlayWindowContentView overlaidView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e070` | 16 | Objective-C method | file-local | `-[CaretOverlayWindowContentView setOverlaidView:]` | `void` | setOverlaidView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e080` | 64 | C++ function | hidden | `DrawCaret(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e0c0` | 392 | C++ function | hidden | `CreateCaret(ECNTL, short, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e248` | 100 | C++ function | hidden | `DestroyCaret(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e2ac` | 72 | C++ function | hidden | `HideCaret(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e2f4` | 20 | constructor | hidden | `StExtendCaretReuse::StExtendCaretReuse()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e308` | 16 | destructor | hidden | `StExtendCaretReuse::~StExtendCaretReuse()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e318` | 52 | C++ function | hidden | `SetCaretPos(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e34c` | 68 | C++ function | hidden | `ShowCaret(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e390` | 80 | namespace function | hidden | `edlg::IsEDLGItemFocused(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e3e0` | 468 | namespace function | hidden | `edlg::GetFocusItem(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e5b4` | 60 | namespace function | hidden | `edlg::GetEDLGFocusID(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e5f0` | 204 | C++ function | hidden | `SetECNTLFocus(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e6bc` | 372 | namespace function | hidden | `edlg::SetEDLGFocus(EDLG, short, ECNTL*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ECNTL*` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e830` | 504 | namespace function | hidden | `edlg::KillFocus(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ea28` | 356 | namespace function | file-local | `edlg::_GetFocus(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001eb8c` | 176 | namespace function | hidden | `edlg::NotifyFocusParent(EDLG, short, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ec3c` | 160 | C++ function | hidden | `GetECNTLFocus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ecdc` | 4 | namespace function | hidden | `edlg::FocusNextItem(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ece0` | 16 | method | hidden | `NSVIEW_CARET::GetControl()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ecf0` | 16 | method | hidden | `NSVIEW_OVERLAYWINDOW_CARET::GetControl()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ed00` | 520 | static initializer | file-local | `__GLOBAL__sub_I_FINFOCUS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:9` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26ae0` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CARET` | most functions of `CARET` are here |  | `5CARET` |
| `0x100c26ae7` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NSVIEW_CARET` | most functions of `NSVIEW_CARET` are here |  | `12NSVIEW_CARET` |
| `0x100c26af6` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NSVIEW_OVERLAYWINDOW_CARET` | most functions of `NSVIEW_OVERLAYWINDOW_CARET` are here |  | `26NSVIEW_OVERLAYWINDOW_CARET` |
| `0x1028cd468` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CARET` | used by code in this file only | 3 functions (`CARET::~CARET`, `NSVIEW_CARET::NSVIEW_CARET`, …) | 1 group, 3 slots; see Classes |
| `0x1028cd490` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NSVIEW_CARET` | used by code in this file only | 2 functions (`NSVIEW_CARET::NSVIEW_CARET`, `NSVIEW_CARET::~NSVIEW_CARET`) | 1 group, 3 slots; see Classes |
| `0x1028cd4b8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NSVIEW_OVERLAYWINDOW_CARET` | used by code in this file only | 2 functions (`NSVIEW_OVERLAYWINDOW_CARET::NSVIEW_OVERLAYWINDOW_CARET`, `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET`) | 1 group, 3 slots; see Classes |
| `0x1028cd4e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CARET` | most functions of `CARET` are here |  | no base |
| `0x1028cd4f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NSVIEW_CARET` | most functions of `NSVIEW_CARET` are here |  | single base: `CARET` (public) |
| `0x1028cd508` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NSVIEW_OVERLAYWINDOW_CARET` | most functions of `NSVIEW_OVERLAYWINDOW_CARET` are here |  | single base: `CARET` (public) |
| `0x102953680` | ≤ 1 | `__DATA,__data` | function-local static | file-local | `GetAppRegionVers(bool)::cachedVers` | static in `GetAppRegionVers(bool)` | 1 function (`GetAppRegionVers`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102953681` | ≤ 7 | `__DATA,__data` | static member | hidden | `CARET::s_deleteImmediately` | used by code in this file only | 3 functions (`DestroyCaret`, `StExtendCaretReuse::StExtendCaretReuse`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295c408` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `cocoaToEnigmaCountryCodeDictionary` | used only by code in this file | 2 functions (`+[InternaltionalImpl initialize]`, `+[InternaltionalImpl appRegionVersion]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295c410` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetDecimalSeparator(bool)::cachedDecChar` | static in `GetDecimalSeparator(bool)` | 1 function (`GetDecimalSeparator`): read 1 at +0x0; write 2 at +0x0 | zero-filled |
| `0x10295c418` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `GetDecimalSeparatorString(bool)::cachedDecimalString` | static in `GetDecimalSeparatorString(bool)` | 1 function (`GetDecimalSeparatorString`) | zero-filled |
| `0x10295c430` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetDecimalSeparatorString(bool)::cachedDecimalString` | static in `GetDecimalSeparatorString(bool)` | 1 function (`GetDecimalSeparatorString`) | zero-filled |
| `0x10295c438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 2 functions (`NSVIEW_CARET::NSVIEW_CARET`, `__GLOBAL__sub_I_FINFOCUS.CPP`): read 4 at +0x0; write 8 at +0x0; read 4 at +0x4; read 4 at +0x8; write 4 at +0x8 | zero-filled |
| `0x10295c4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c4d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c4e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c4f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINFOCUS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c578` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `caretLayer` | used only by code in this file | 7 functions (`GetCaretLayer`, `CARET::~CARET`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295c580` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `CurCaret` | used only by code in this file | 7 functions (`DrawCaretLayerInContext`, `DrawCaret`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295c588` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `caretOverlayWindow` | used only by code in this file | 6 functions (`CARET::~CARET`, `CARET::Draw`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295c590` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `CurFocus` | used only by code in this file | 3 functions (`edlg::KillFocus`, `GetECNTLFocus`, …): read 16 at +0x0; write 16 at +0x0; read 8 at +0x10; read 16 at +0x10; write 8 at +0x10; read 16 at +0x18; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CARET`

Vtable `0x1028cd468`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CARET::~CARET()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `CARET::~CARET()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |

</details>
### `NSVIEW_CARET`

Vtable `0x1028cd490`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `CARET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NSVIEW_CARET::~NSVIEW_CARET()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `NSVIEW_CARET::~NSVIEW_CARET()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | function `NSVIEW_CARET::GetControl()` | [9](009-FINFOCUS.CPP.md) |

</details>
### `NSVIEW_OVERLAYWINDOW_CARET`

Vtable `0x1028cd4b8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `CARET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | function `NSVIEW_OVERLAYWINDOW_CARET::GetControl()` | [9](009-FINFOCUS.CPP.md) |

</details>
