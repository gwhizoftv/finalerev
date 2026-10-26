# `UPortableFloatingWindow`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d2ee0`, 18 slots in its first group | decoded vtable |
| Base classes | `UMacFloatingWindow` (public) | typeinfo |
| Functions | 6 in 1 file range | [71](../../../source-files/071-UFloatingWindow.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UPortableFloatingWindow::~UPortableFloatingWindow()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 1 | function `UPortableFloatingWindow::~UPortableFloatingWindow()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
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
| 13 | function `UPortableFloatingWindow::DoContentClick(short)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 14 | function `UPortableFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 15 | function `UMacFloatingWindow::SyncWithCurrentDocument()` | [71](../../../source-files/071-UFloatingWindow.cpp.md) |
| 16 | external `___cxa_pure_virtual` |  |
| 17 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100127e40` | `UPortableFloatingWindow::UPortableFloatingWindow(short, AppWindowKind, bool, bool, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e60` | `UPortableFloatingWindow::~UPortableFloatingWindow()` | destructor | none | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e6c` | `UPortableFloatingWindow::AppendXPFloatingWindowToChain()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127f10` | `UPortableFloatingWindow::DoContentClick(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127f6c` | `UPortableFloatingWindow::GetConfiguration(Point*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281f0` | `UPortableFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UPortableFloatingWindow.h`.

<!-- header: global/U/UPortableFloatingWindow.h -->
```cpp
// Draft header for `UPortableFloatingWindow`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UMacFloatingWindow.h"

#pragma pack(push, 1)
class UPortableFloatingWindow : public UMacFloatingWindow {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~UPortableFloatingWindow();  // slot 0
    virtual unknown_return_t DoContentClick(short a1);  // slot 13
    virtual unknown_return_t DoKeyDownEvent(OpaqueCocoaEvent* a1);  // slot 14
    virtual unknown_return_t pure_slot_16() = 0;  // slot 16: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_17() = 0;  // slot 17: pure virtual, name not recorded
    // Constructors and destructor.
    UPortableFloatingWindow(short a1, AppWindowKind a2, bool a3, bool a4, bool a5);
    // Methods.
    unknown_return_t AppendXPFloatingWindowToChain();
    unknown_return_t GetConfiguration(Point* a1);
};
#pragma pack(pop)
```
