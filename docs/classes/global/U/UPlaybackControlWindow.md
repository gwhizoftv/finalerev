# `UPlaybackControlWindow`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 64 bytes (allocation) | `operator new(64)` before its constructor |
| Polymorphic | yes: vtable `0x102904af8`, 18 slots in its first group | decoded vtable |
| Base classes | `UPortableFloatingWindow` (public) | typeinfo |
| Functions | 19 in 1 file range | [526](../../../source-files/526-PBCTLWND.CPP.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0038` | 8 | read 8×10; write 8×2 | 10 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UPlaybackControlWindow::~UPlaybackControlWindow()` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 1 | function `UPlaybackControlWindow::~UPlaybackControlWindow()` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 2 | function `UPlaybackControlWindow::GetFinaleCallBack()` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 3 | function `UPlaybackControlWindow::Close()` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 4 | function `UPlaybackControlWindow::AdjustContent()` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 5 | function `UPlaybackControlWindow::Show(bool)` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 6 | function `UMacFloatingWindow::PrepareToShow()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 7 | function `UMacFloatingWindow::PrepareToHide()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 8 | function `UMacFloatingWindow::BoundsChanging(EHRECT*)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 9 | function `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 10 | function `UMacFloatingWindow::GetMinimumSize()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 11 | function `UMacFloatingWindow::GetMaximumSize()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 12 | function `UMacFloatingWindow::ResizeContent()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 13 | function `UPortableFloatingWindow::DoContentClick(short)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 14 | function `UPlaybackControlWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 15 | function `UPlaybackControlWindow::SyncWithCurrentDocument()` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 16 | function `UPlaybackControlWindow::GetPrefConfigInited() const` | [526](../../../source-files/526-PBCTLWND.CPP.md) |
| 17 | function `UPlaybackControlWindow::GetPrefConfigTopLeft() const` | [526](../../../source-files/526-PBCTLWND.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100889394` | `UPlaybackControlWindow::SyncWithCurrentDocument()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008893e4` | `UPlaybackControlWindow::AdjustContent()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x10088941c` | `UPlaybackControlWindow::IPlaybackControlWindow()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889490` | `UPlaybackControlWindow::UPlaybackControlWindow()` | constructor | none | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008895b0` | `UPlaybackControlWindow::~UPlaybackControlWindow()` | destructor | none | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889634` | `UPlaybackControlWindow::DrawContent()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008896ac` | `UPlaybackControlWindow::MagicStartPlay()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889744` | `UPlaybackControlWindow::GetPlaybackControls()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x10088974c` | `UPlaybackControlWindow::MagicStopPlay(void (*)(), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008897fc` | `UPlaybackControlWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008898a4` | `UPlaybackControlWindow::Close()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008898cc` | `UPlaybackControlWindow::Show(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x1008899d4` | `UPlaybackControlWindow::Zoom(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889b34` | `UPlaybackControlWindow::GetZoomState()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889ba8` | `UPlaybackControlWindow::GetPlaybackControls(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889bf4` | `UPlaybackControlWindow::InitPrefConfig(Point*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c10` | `UPlaybackControlWindow::GetFinaleCallBack()` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c1c` | `UPlaybackControlWindow::GetPrefConfigInited() const` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |
| `0x100889c28` | `UPlaybackControlWindow::GetPrefConfigTopLeft() const` | method | `unknown_return_t` **slot** | none | [526](../../../source-files/526-PBCTLWND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:526` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5c50` | `UPlaybackControlWindow::prefConfigInited` | ≤ 4 | `__DATA,__common` |
| `0x102bc5c54` | `UPlaybackControlWindow::prefConfigTopLeft` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UPlaybackControlWindow.h`.

<!-- header: global/U/UPlaybackControlWindow.h -->
```cpp
// Draft header for `UPlaybackControlWindow`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UPortableFloatingWindow.h"

#pragma pack(push, 1)
class UPlaybackControlWindow : public UPortableFloatingWindow {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UPlaybackControlWindow();  // slot 0
    virtual unknown_return_t GetFinaleCallBack();  // slot 2
    virtual unknown_return_t Close();  // slot 3
    virtual unknown_return_t AdjustContent();  // slot 4
    virtual unknown_return_t Show(bool a1);  // slot 5
    virtual unknown_return_t DoKeyDownEvent(OpaqueCocoaEvent* a1);  // slot 14
    virtual unknown_return_t SyncWithCurrentDocument();  // slot 15
    virtual unknown_return_t GetPrefConfigInited() const;  // slot 16
    virtual unknown_return_t GetPrefConfigTopLeft() const;  // slot 17
    // Constructors and destructor.
    UPlaybackControlWindow();
    // Methods.
    unknown_return_t DrawContent();
    unknown_return_t GetPlaybackControls();
    unknown_return_t GetPlaybackControls(EWND a1);
    unknown_return_t GetZoomState();
    unknown_return_t IPlaybackControlWindow();
    unknown_return_t InitPrefConfig(Point* a1);
    unknown_return_t MagicStartPlay();
    unknown_return_t MagicStopPlay(void (*a1)(), void* a2);
    unknown_return_t Zoom(short a1);
    // Static members.
    static int32_t prefConfigInited;  // 4 bytes at most, at `0x102bc5c50`
    static int32_t prefConfigTopLeft;  // 4 bytes at most, at `0x102bc5c54`
};
#pragma pack(pop)

static_assert(sizeof(UPlaybackControlWindow) == 64, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UPlaybackControlWindow, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
