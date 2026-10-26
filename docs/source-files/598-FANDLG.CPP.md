# FANDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 598 of 635 · previous: [BeatAttachment.cpp](597-BeatAttachment.cpp.md) · next: [TextExprDefMarkup.cpp](599-TextExprDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a2f694` |
| End (exclusive) | `0x100a33468` |
| Bytes | 15,828 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_FANDLG.CPP` at `0x100a33218`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 14, method 13, namespace function 1, C++ function 5, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 29, file-local 7 |
| Main owners | `FANSTUFF` 13, (unqualified) 6, `FANGRABBER` 4, `FANDRAGGER` 4, `FANZOOMIN` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 36, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 46 objects: file-local static 23, function-local static 1, qualified variable 10, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 402 exact, plus at most 608 more |
| Exception tables | 12 (676 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a2f694` | 144 | namespace function | hidden | `edlg::FontAnnotationDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a2f724` | 4,848 | C++ function | file-local | `FontAnnotationBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a30a14` | 1,004 | method | hidden | `FANSTUFF::InitFontAnnotationDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a30e00` | 364 | method | hidden | `FANSTUFF::SetFontAnnotationDlgItems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a30f6c` | 1,092 | C++ function | file-local | `EditFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a313b0` | 600 | method | hidden | `FANSTUFF::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31608` | 388 | method | hidden | `FANSTUFF::GetFontAnnotationDlgItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3178c` | 424 | method | hidden | `FANSTUFF::DoSaveFontAnnotation(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31934` | 64 | destructor | hidden | `FontAnnotation::~FontAnnotation()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31974` | 1,144 | method | hidden | `FANSTUFF::FontAnnotationHitTest(ECNTL, EHPOINT const&)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31dec` | 180 | method | hidden | `FANSTUFF::PaintEditFrameOffscreen(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31ea0` | 1,848 | method | hidden | `FANSTUFF::PaintEditFrame(ECNTL, EDC)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a325d8` | 148 | method | hidden | `FANSTUFF::NewViewPercent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3266c` | 700 | method | hidden | `FANSTUFF::DoAutoAnnotation(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32928` | 68 | method | hidden | `FANSTUFF::setNewSpinnerIndex(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3296c` | 452 | constructor | hidden | `FANSTUFF::FANSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32b30` | 48 | library | file-local | `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a32b60` | 232 | destructor | hidden | `FANSTUFF::~FANSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32c48` | 76 | C++ function | file-local | `DoHandGrabber(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32c94` | 72 | C++ function | file-local | `DoZoomIn(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32cdc` | 72 | C++ function | file-local | `DoZoomOut(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32d24` | 4 | destructor | hidden | `FANGRABBER::~FANGRABBER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32d28` | 4 | destructor | hidden | `FANZOOMIN::~FANZOOMIN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32d2c` | 4 | destructor | hidden | `FANZOOMOUT::~FANZOOMOUT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32d30` | 4 | destructor | hidden | `FANDRAGGER::~FANDRAGGER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32d34` | 20 | destructor | hidden | `FANGRABBER::~FANGRABBER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32d48` | 144 | method | hidden | `FANGRABBER::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32dd8` | 84 | destructor | hidden | `FANGRABBER::~FANGRABBER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32e2c` | 20 | destructor | hidden | `FANZOOMIN::~FANZOOMIN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32e40` | 72 | destructor | hidden | `FANZOOMIN::~FANZOOMIN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32e88` | 20 | destructor | hidden | `FANZOOMOUT::~FANZOOMOUT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32e9c` | 72 | destructor | hidden | `FANZOOMOUT::~FANZOOMOUT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32ee4` | 20 | destructor | hidden | `FANDRAGGER::~FANDRAGGER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32ef8` | 716 | method | hidden | `FANDRAGGER::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a331c4` | 84 | destructor | hidden | `FANDRAGGER::~FANDRAGGER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a33218` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FANDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:598` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b241b4` | 64 | cold clone | file-local | `FANSTUFF::FANSTUFF() (.cold.1)`<br>part of `0x100a3296c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a3296c; range-inference:598` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102879868` | ≤ 207 | `__TEXT,__const` | function-local static | file-local | `FANSTUFF::FontAnnotationHitTest(ECNTL, EHPOINT const&)::table` | static in `FANSTUFF::FontAnnotationHitTest(ECNTL, EHPOINT const&)` | 1 function (`FANSTUFF::FontAnnotationHitTest`): read 4 at +0x0; read 4 at +0x4 |  |
| `0x102879937` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FANGRABBER` | most functions of `FANGRABBER` are here |  | `10FANGRABBER` |
| `0x102879944` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FANZOOMIN` | most functions of `FANZOOMIN` are here |  | `9FANZOOMIN` |
| `0x10287994f` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FANZOOMOUT` | most functions of `FANZOOMOUT` are here |  | `10FANZOOMOUT` |
| `0x10287995c` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FANDRAGGER` | most functions of `FANDRAGGER` are here |  | `10FANDRAGGER` |
| `0x10290f508` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FANGRABBER` | used by code in this file only | 2 functions (`EditFrameProc`, `FANGRABBER::~FANGRABBER`) | 1 group, 6 slots; see Classes |
| `0x10290f548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FANGRABBER` | most functions of `FANGRABBER` are here |  | single base: `FinTrackMouse` (public) |
| `0x10290f560` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FANZOOMIN` | used by code in this file only | 2 functions (`EditFrameProc`, `FANZOOMIN::~FANZOOMIN`) | 1 group, 6 slots; see Classes |
| `0x10290f5a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FANZOOMIN` | most functions of `FANZOOMIN` are here |  | single base: `FinTrackMouse` (public) |
| `0x10290f5b8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FANZOOMOUT` | used by code in this file only | 2 functions (`EditFrameProc`, `FANZOOMOUT::~FANZOOMOUT`) | 1 group, 6 slots; see Classes |
| `0x10290f5f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FANZOOMOUT` | most functions of `FANZOOMOUT` are here |  | single base: `FinTrackMouse` (public) |
| `0x10290f610` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FANDRAGGER` | used by code in this file only | 2 functions (`EditFrameProc`, `FANDRAGGER::~FANDRAGGER`) | 1 group, 6 slots; see Classes |
| `0x10290f650` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FANDRAGGER` | most functions of `FANDRAGGER` are here |  | single base: `FinTrackMouse` (public) |
| `0x10295af18` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `FANSTUFF::lastChar` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x10295af1c` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `FANSTUFF::lastPerc` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295af1e` | ≤ 1 | `__DATA,__data` | qualified variable | hidden | `FANSTUFF::lastShowRef` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295af1f` | ≤ 1 | `__DATA,__data` | qualified variable | hidden | `FANSTUFF::lastShowBound` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295af20` | ≤ 1 | `__DATA,__data` | qualified variable | hidden | `FANSTUFF::lastShowOrgBase` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b9b7e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b7f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b930` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FANDLG.CPP`) | zero-filled |
| `0x102b9b948` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DlgDataPtr` | used only by code in this file | 2 functions (`edlg::FontAnnotationDialog`, `FontAnnotationBoxProc`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7708` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `FANSTUFF::lastFont` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc770c` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `FANSTUFF::orgWindowWidth` | used by code in this file only | 2 functions (`FontAnnotationBoxProc`, `FANSTUFF::InitFontAnnotationDialog`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc7710` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `FANSTUFF::orgWindowHeight` | used by code in this file only | 2 functions (`FontAnnotationBoxProc`, `FANSTUFF::InitFontAnnotationDialog`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc7714` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `FANSTUFF::lastWidth` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc7718` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FANSTUFF::lastHeight` | used by code in this file only | 2 functions (`FANSTUFF::FANSTUFF`, `FANSTUFF::~FANSTUFF`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FANGRABBER`

Vtable `0x10290f508`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FANGRABBER::~FANGRABBER()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 1 | function `FANGRABBER::~FANGRABBER()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `FANGRABBER::TrackCallBack()` | [598](598-FANDLG.CPP.md) |

</details>
### `FANZOOMIN`

Vtable `0x10290f560`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FANZOOMIN::~FANZOOMIN()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 1 | function `FANZOOMIN::~FANZOOMIN()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `FANZOOMOUT`

Vtable `0x10290f5b8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FANZOOMOUT::~FANZOOMOUT()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 1 | function `FANZOOMOUT::~FANZOOMOUT()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `FANDRAGGER`

Vtable `0x10290f610`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FANDRAGGER::~FANDRAGGER()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 1 | function `FANDRAGGER::~FANDRAGGER()` | [598](598-FANDLG.CPP.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `FANDRAGGER::TrackCallBack()` | [598](598-FANDLG.CPP.md) |

</details>
