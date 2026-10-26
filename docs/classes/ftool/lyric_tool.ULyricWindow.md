# `ftool::lyric_tool::ULyricWindow`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 30, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 288 bytes (allocation) | `operator new(288)` before its constructor |
| Polymorphic | yes: vtable `0x102901af8`, 18 slots in its first group | decoded vtable |
| Base classes | `UPortableFloatingWindow` (public) | typeinfo |
| Functions | 32 in 1 file range | [484](../../source-files/484-HhockSpecMarkup.cpp.md) (32) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0038` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×6 | 5 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×8 | 5 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×8 | 5 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×8; read 16×4 | 6 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×6; write 8×2 | 5 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x0111` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0111` **slot** | observed accesses |
| `0x0112` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0112` **slot** | observed accesses |
| `0x0118` | 1 | read 1×2; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0118` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::lyric_tool::ULyricWindow::~ULyricWindow()` | [484](../../source-files/484-HhockSpecMarkup.cpp.md) |
| 1 | function `ftool::lyric_tool::ULyricWindow::~ULyricWindow()` | [484](../../source-files/484-HhockSpecMarkup.cpp.md) |
| 2 | function `ftool::lyric_tool::ULyricWindow::GetFinaleCallBack()` | [484](../../source-files/484-HhockSpecMarkup.cpp.md) |
| 3 | function `UMacFloatingWindow::Close()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 4 | function `UMacFloatingWindow::AdjustContent()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 5 | function `ftool::lyric_tool::ULyricWindow::Show(bool)` | [484](../../source-files/484-HhockSpecMarkup.cpp.md) |
| 6 | function `UMacFloatingWindow::PrepareToShow()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 7 | function `UMacFloatingWindow::PrepareToHide()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 8 | function `UMacFloatingWindow::BoundsChanging(EHRECT*)` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 9 | function `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 10 | function `UMacFloatingWindow::GetMinimumSize()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 11 | function `UMacFloatingWindow::GetMaximumSize()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 12 | function `UMacFloatingWindow::ResizeContent()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 13 | function `UPortableFloatingWindow::DoContentClick(short)` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 14 | function `UPortableFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 15 | function `UMacFloatingWindow::SyncWithCurrentDocument()` | [71](../../source-files/071-UFloatingWindow.cpp.md) |
| 16 | function `ftool::lyric_tool::ULyricWindow::GetPrefConfigInited() const` | [484](../../source-files/484-HhockSpecMarkup.cpp.md) |
| 17 | function `ftool::lyric_tool::ULyricWindow::GetPrefConfigTopLeft() const` | [484](../../source-files/484-HhockSpecMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007fa608` | `ftool::lyric_tool::ULyricWindow::UpdateLyricWindowModeButtons()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa61c` | `ftool::lyric_tool::ULyricWindow::UpdateLyricModeButtons()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa6b0` | `ftool::lyric_tool::ULyricWindow::GetLyricWindowRect()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa6c4` | `ftool::lyric_tool::ULyricWindow::SetLyricWindowRect(EHRECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa6d8` | `ftool::lyric_tool::ULyricWindow::SetLyricWindowAutoOpen(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa704` | `ftool::lyric_tool::ULyricWindow::GetLyricWindowAutoOpen()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa740` | `ftool::lyric_tool::ULyricWindow::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa798` | `ftool::lyric_tool::ULyricWindow::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa828` | `ftool::lyric_tool::ULyricWindow::OpenLyricWindow(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa898` | `ftool::lyric_tool::ULyricWindow::ShowWindow(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007faa24` | `ftool::lyric_tool::ULyricWindow::CloseLyricWindow()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007faa80` | `ftool::lyric_tool::ULyricWindow::IsVisible() const` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fab04` | `ftool::lyric_tool::ULyricWindow::RefreshLyricWindow(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fab24` | `ftool::lyric_tool::ULyricWindow::UpdateLyricWindowSyllable()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fab48` | `ftool::lyric_tool::ULyricWindow::SaveChanges(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fac54` | `ftool::lyric_tool::ULyricWindow::DeactivateLyricWindow()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fac70` | `ftool::lyric_tool::ULyricWindow::ActivateLyricWindow(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fad60` | `ftool::lyric_tool::ULyricWindow::IsLyricWindowActive()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fad84` | `ftool::lyric_tool::ULyricWindow::DoLyricWindowTimer()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fad98` | `ftool::lyric_tool::ULyricWindow::DoTimer()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fae4c` | `ftool::lyric_tool::ULyricWindow::DoLyricWindowMenuCommand(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fae78` | `ftool::lyric_tool::ULyricWindow::LyricWindowBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb08c` | `ftool::lyric_tool::ULyricWindow::ULyricWindow()` | constructor | none | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb604` | `ftool::lyric_tool::ULyricWindow::InitPrefConfig(Point*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb620` | `ftool::lyric_tool::ULyricWindow::GetFinaleCallBack()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb640` | `ftool::lyric_tool::ULyricWindow::~ULyricWindow()` | destructor | none | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb97c` | `ftool::lyric_tool::ULyricWindow::Show(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbc28` | `ftool::lyric_tool::ULyricWindow::GetEditTextBlockSession()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbc58` | `ftool::lyric_tool::ULyricWindow::new_LyricWindow()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbcb8` | `ftool::lyric_tool::ULyricWindow::delete_LyricWindow()` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbea8` | `ftool::lyric_tool::ULyricWindow::GetPrefConfigInited() const` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbeb4` | `ftool::lyric_tool::ULyricWindow::GetPrefConfigTopLeft() const` | method | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5148` | `ftool::lyric_tool::ULyricWindow::gLyricFloatingWindow` | ≤ 8 | `__DATA,__common` |
| `0x102bc5150` | `ftool::lyric_tool::ULyricWindow::prefConfigInited` | ≤ 4 | `__DATA,__common` |
| `0x102bc5154` | `ftool::lyric_tool::ULyricWindow::prefConfigTopLeft` | ≤ 4 | `__DATA,__common` |
| `0x102bc5158` | `ftool::lyric_tool::ULyricWindow::lyricWindowRect` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.ULyricWindow.h`.

<!-- header: ftool/lyric_tool.ULyricWindow.h -->
```cpp
// Draft header for `ftool::lyric_tool::ULyricWindow`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UPortableFloatingWindow.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class ULyricWindow : public UPortableFloatingWindow {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[7];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[72];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t unknown_0x00b0[97];
    uint8_t field_0x0111;  // +0x111, 1 bytes, observed accesses
    uint8_t field_0x0112;  // +0x112, 1 bytes, observed accesses
    uint8_t unknown_0x0113[5];
    uint8_t field_0x0118;  // +0x118, 1 bytes, observed accesses
    uint8_t unknown_0x0119[7];
    // Virtual functions in vtable slot order.
    virtual ~ULyricWindow();  // slot 0
    virtual unknown_return_t GetFinaleCallBack();  // slot 2
    virtual unknown_return_t Show(bool a1);  // slot 5
    virtual unknown_return_t GetPrefConfigInited() const;  // slot 16
    virtual unknown_return_t GetPrefConfigTopLeft() const;  // slot 17
    // Constructors and destructor.
    ULyricWindow();
    // Methods.
    unknown_return_t ActivateLyricWindow(bool a1, bool a2);
    unknown_return_t CloseLyricWindow();
    unknown_return_t DeactivateLyricWindow();
    unknown_return_t DoLyricWindowMenuCommand(TM_MENU_DATA const& a1);
    unknown_return_t DoLyricWindowTimer();
    unknown_return_t DoTimer();
    unknown_return_t GetEditTextBlockSession();
    unknown_return_t GetLyricWindowAutoOpen();
    unknown_return_t GetLyricWindowRect();
    unknown_return_t InitPrefConfig(Point* a1);
    unknown_return_t IsLyricWindowActive();
    unknown_return_t IsVisible() const;
    unknown_return_t LyricWindowBoxProc(unsigned int a1, long a2, long a3);
    unknown_return_t OpenLyricWindow(bool a1);
    unknown_return_t RefreshLyricWindow(bool a1);
    unknown_return_t SaveChanges(bool a1);
    unknown_return_t SaveWindowPos();
    unknown_return_t SetLyricWindowAutoOpen(bool a1);
    unknown_return_t SetLyricWindowRect(EHRECT& a1);
    unknown_return_t SetWindowPos();
    unknown_return_t ShowWindow(bool a1, bool a2);
    unknown_return_t UpdateLyricModeButtons();
    unknown_return_t UpdateLyricWindowModeButtons();
    unknown_return_t UpdateLyricWindowSyllable();
    unknown_return_t delete_LyricWindow();
    unknown_return_t new_LyricWindow();
    // Static members.
    static int64_t gLyricFloatingWindow;  // 8 bytes at most, at `0x102bc5148`
    static int32_t prefConfigInited;  // 4 bytes at most, at `0x102bc5150`
    static int32_t prefConfigTopLeft;  // 4 bytes at most, at `0x102bc5154`
    static uint8_t lyricWindowRect[16];  // 16 bytes at most, at `0x102bc5158`
};
#pragma pack(pop)
}}

static_assert(sizeof(ftool::lyric_tool::ULyricWindow) == 288, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0111) == 0x111, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0112) == 0x112, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::ULyricWindow, field_0x0118) == 0x118, "");
#pragma clang diagnostic pop
```
