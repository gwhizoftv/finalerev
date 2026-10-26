# FANDLG.CPP

[Index](../SOURCE-FILES.md) · range 598 of 635 · previous: [BeatAttachment.cpp](597-BeatAttachment.cpp.md) · next: [TextExprDefMarkup.cpp](599-TextExprDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a2f694` |
| End (exclusive) | `0x100a33468` |
| Bytes | 15,828 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_FANDLG.CPP` at `0x100a33218`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 14, method 13, namespace function 1, C++ function 5, library 1 |
| Linkage | hidden 29, file-local 7 |
| Main owners | `FANSTUFF` 13, (unqualified) 6, `FANGRABBER` 4, `FANDRAGGER` 4, `FANZOOMIN` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a2f694` | 144 | namespace function | hidden | `edlg::FontAnnotationDialog(EWND)` |
| `0x100a2f724` | 4,848 | C++ function | file-local | `FontAnnotationBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a30a14` | 1,004 | method | hidden | `FANSTUFF::InitFontAnnotationDialog()` |
| `0x100a30e00` | 364 | method | hidden | `FANSTUFF::SetFontAnnotationDlgItems() const` |
| `0x100a30f6c` | 1,092 | C++ function | file-local | `EditFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100a313b0` | 600 | method | hidden | `FANSTUFF::CheckDependencies() const` |
| `0x100a31608` | 388 | method | hidden | `FANSTUFF::GetFontAnnotationDlgItems()` |
| `0x100a3178c` | 424 | method | hidden | `FANSTUFF::DoSaveFontAnnotation(bool)` |
| `0x100a31934` | 64 | destructor | hidden | `FontAnnotation::~FontAnnotation()` |
| `0x100a31974` | 1,144 | method | hidden | `FANSTUFF::FontAnnotationHitTest(ECNTL, EHPOINT const&)` |
| `0x100a31dec` | 180 | method | hidden | `FANSTUFF::PaintEditFrameOffscreen(ECNTL)` |
| `0x100a31ea0` | 1,848 | method | hidden | `FANSTUFF::PaintEditFrame(ECNTL, EDC)` |
| `0x100a325d8` | 148 | method | hidden | `FANSTUFF::NewViewPercent(short)` |
| `0x100a3266c` | 700 | method | hidden | `FANSTUFF::DoAutoAnnotation(bool)` |
| `0x100a32928` | 68 | method | hidden | `FANSTUFF::setNewSpinnerIndex(unsigned int)` |
| `0x100a3296c` | 452 | constructor | hidden | `FANSTUFF::FANSTUFF()` |
| `0x100a32b30` | 48 | library | file-local | `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>::~vector()` |
| `0x100a32b60` | 232 | destructor | hidden | `FANSTUFF::~FANSTUFF()` |
| `0x100a32c48` | 76 | C++ function | file-local | `DoHandGrabber(unsigned int)` |
| `0x100a32c94` | 72 | C++ function | file-local | `DoZoomIn(unsigned int)` |
| `0x100a32cdc` | 72 | C++ function | file-local | `DoZoomOut(unsigned int)` |
| `0x100a32d24` | 4 | destructor | hidden | `FANGRABBER::~FANGRABBER()` |
| `0x100a32d28` | 4 | destructor | hidden | `FANZOOMIN::~FANZOOMIN()` |
| `0x100a32d2c` | 4 | destructor | hidden | `FANZOOMOUT::~FANZOOMOUT()` |
| `0x100a32d30` | 4 | destructor | hidden | `FANDRAGGER::~FANDRAGGER()` |
| `0x100a32d34` | 20 | destructor | hidden | `FANGRABBER::~FANGRABBER()` |
| `0x100a32d48` | 144 | method | hidden | `FANGRABBER::TrackCallBack()` |
| `0x100a32dd8` | 84 | destructor | hidden | `FANGRABBER::~FANGRABBER()` |
| `0x100a32e2c` | 20 | destructor | hidden | `FANZOOMIN::~FANZOOMIN()` |
| `0x100a32e40` | 72 | destructor | hidden | `FANZOOMIN::~FANZOOMIN()` |
| `0x100a32e88` | 20 | destructor | hidden | `FANZOOMOUT::~FANZOOMOUT()` |
| `0x100a32e9c` | 72 | destructor | hidden | `FANZOOMOUT::~FANZOOMOUT()` |
| `0x100a32ee4` | 20 | destructor | hidden | `FANDRAGGER::~FANDRAGGER()` |
| `0x100a32ef8` | 716 | method | hidden | `FANDRAGGER::TrackCallBack()` |
| `0x100a331c4` | 84 | destructor | hidden | `FANDRAGGER::~FANDRAGGER()` |
| `0x100a33218` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FANDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b241b4` | 64 | cold clone | file-local | `FANSTUFF::FANSTUFF() (.cold.1)`<br>part of `0x100a3296c` |
