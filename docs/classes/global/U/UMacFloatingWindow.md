# `UMacFloatingWindow`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | yes: vtable `0x1028d2e50`, 16 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 19 in 1 file range | [71](../../../source-files/071-UFloatingWindow.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0009` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x000a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4; read 16×1; write 8×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×6; write 16×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×8; write 16×1 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3; read 16×6; write 16×1 | 6 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UMacFloatingWindow::~UMacFloatingWindow()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 1 | function `UMacFloatingWindow::~UMacFloatingWindow()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 2 | function `UMacFloatingWindow::GetFinaleCallBack()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 3 | function `UMacFloatingWindow::Close()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 4 | function `UMacFloatingWindow::AdjustContent()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 5 | function `UMacFloatingWindow::Show(bool)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 6 | function `UMacFloatingWindow::PrepareToShow()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 7 | function `UMacFloatingWindow::PrepareToHide()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 8 | function `UMacFloatingWindow::BoundsChanging(EHRECT*)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 9 | function `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 10 | function `UMacFloatingWindow::GetMinimumSize()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 11 | function `UMacFloatingWindow::GetMaximumSize()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 12 | function `UMacFloatingWindow::ResizeContent()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 13 | function `UMacFloatingWindow::DoContentClick(short)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 14 | function `UMacFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 15 | function `UMacFloatingWindow::SyncWithCurrentDocument()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100127a84` | `UMacFloatingWindow::~UMacFloatingWindow()` | destructor | none | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127a88` | `UMacFloatingWindow::UMacFloatingWindow(short, AppWindowKind, bool, bool, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127c24` | `UMacFloatingWindow::GetMacDialogPtr()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127ce8` | `UMacFloatingWindow::IsVisible()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127d10` | `UMacFloatingWindow::GetMacWindowPtr()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127d44` | `UMacFloatingWindow::Close()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127d5c` | `UMacFloatingWindow::Show(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e24` | `UMacFloatingWindow::PrepareToShow()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e28` | `UMacFloatingWindow::PrepareToHide()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e2c` | `UMacFloatingWindow::AdjustContent()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e30` | `UMacFloatingWindow::ResizeContent()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e34` | `UMacFloatingWindow::DoContentClick(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e38` | `UMacFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281c8` | `UMacFloatingWindow::GetFinaleCallBack()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281d0` | `UMacFloatingWindow::BoundsChanging(EHRECT*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281d8` | `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281dc` | `UMacFloatingWindow::GetMinimumSize()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281e4` | `UMacFloatingWindow::GetMaximumSize()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281ec` | `UMacFloatingWindow::SyncWithCurrentDocument()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UMacFloatingWindow.h`.

<!-- header: global/U/UMacFloatingWindow.h -->
```cpp
// Draft header for `UMacFloatingWindow`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UMacFloatingWindow {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    uint8_t unknown_0x000b[5];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UMacFloatingWindow();  // slot 0
    virtual unknown_return_t GetFinaleCallBack();  // slot 2
    virtual unknown_return_t Close();  // slot 3
    virtual unknown_return_t AdjustContent();  // slot 4
    virtual unknown_return_t Show(bool a1);  // slot 5
    virtual unknown_return_t PrepareToShow();  // slot 6
    virtual unknown_return_t PrepareToHide();  // slot 7
    virtual unknown_return_t BoundsChanging(EHRECT* a1);  // slot 8
    virtual unknown_return_t BoundsChanged(unsigned int a1, Rect const& a2, Rect const& a3);  // slot 9
    virtual unknown_return_t GetMinimumSize();  // slot 10
    virtual unknown_return_t GetMaximumSize();  // slot 11
    virtual unknown_return_t ResizeContent();  // slot 12
    virtual unknown_return_t DoContentClick(short a1);  // slot 13
    virtual unknown_return_t DoKeyDownEvent(OpaqueCocoaEvent* a1);  // slot 14
    virtual unknown_return_t SyncWithCurrentDocument();  // slot 15
    // Constructors and destructor.
    UMacFloatingWindow(short a1, AppWindowKind a2, bool a3, bool a4, bool a5);
    // Methods.
    unknown_return_t GetMacDialogPtr();
    unknown_return_t GetMacWindowPtr();
    unknown_return_t IsVisible();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UMacFloatingWindow, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
