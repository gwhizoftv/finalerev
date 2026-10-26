# `MacVirtualInstrumentEditWindow`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | yes: vtable `0x102900cc0`, 4 slots in its first group | decoded vtable |
| Base classes | `VirtualInstrumentEditWindow` (public) | typeinfo |
| Functions | 4 in 1 file range | [474](../../../source-files/474-StaffGroup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | [474](../../../source-files/474-StaffGroup.cpp.md) |
| 1 | function `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | [474](../../../source-files/474-StaffGroup.cpp.md) |
| 2 | function `MacVirtualInstrumentEditWindow::GetWindowRep(VirtualInstrumentEditWindowType)` | [474](../../../source-files/474-StaffGroup.cpp.md) |
| 3 | function `MacVirtualInstrumentEditWindow::CloseWindow()` | [474](../../../source-files/474-StaffGroup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007cc83c` | `MacVirtualInstrumentEditWindow::MacVirtualInstrumentEditWindow(bool, bool, int, int)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc8dc` | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | destructor | none | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc934` | `MacVirtualInstrumentEditWindow::GetWindowRep(VirtualInstrumentEditWindowType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc958` | `MacVirtualInstrumentEditWindow::CloseWindow()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MacVirtualInstrumentEditWindow.h`.

<!-- header: global/M/MacVirtualInstrumentEditWindow.h -->
```cpp
// Draft header for `MacVirtualInstrumentEditWindow`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MacVirtualInstrumentEditWindow {
public:
    // Bases from typeinfo, not written here: VirtualInstrumentEditWindow (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MacVirtualInstrumentEditWindow();  // slot 0
    virtual unknown_return_t GetWindowRep(VirtualInstrumentEditWindowType a1);  // slot 2
    virtual unknown_return_t CloseWindow();  // slot 3
    // Constructors and destructor.
    MacVirtualInstrumentEditWindow(bool a1, bool a2, int a3, int a4);
};
#pragma pack(pop)
```
