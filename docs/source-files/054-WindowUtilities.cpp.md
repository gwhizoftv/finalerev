# WindowUtilities.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 54 of 635 · previous: [FCMultiMeasureRestDlgController.mm](053-FCMultiMeasureRestDlgController.mm.md) · next: [MenuUtilities.cpp](055-MenuUtilities.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000e76c4` |
| End (exclusive) | `0x1000e8718` |
| Bytes | 4,180 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_WindowUtilities.cpp` at `0x1000e84c8`, 592 bytes |
| Types | static initializer 1, method 1, qualified function 3, C++ function 7, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 4 |
| Main owners | (unqualified) 8, `SnapToList` 3, `SnapToItem` 1, `std::__1::vector<SnapToItem, std::__1::allocator<SnapToItem>>` 1, `std::__1::__split_buffer<SnapToItem, std::__1::allocator<SnapToItem>&>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 25 |
| Data bytes | 0 exact, plus at most 392 more |
| Exception tables | 5 (220 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000e76c4` | 160 | C++ function | hidden | `OpenFNFDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7764` | 160 | C++ function | hidden | `ExportFNF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7804` | 172 | C++ function | hidden | `FSLM_ShowFloatingWindows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e78b0` | 144 | C++ function | hidden | `FSLM_HideFloatingWindows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7940` | 28 | C++ function | hidden | `SetInitialFloatingWindowState(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e795c` | 44 | C++ function | hidden | `GetFloatingWindowState(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7988` | 96 | C++ function | hidden | `FSLM_GetActiveWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e79e8` | 424 | method | hidden | `SnapToItem::SnapRect(CGRect&) const` | — | 1. `CGRect&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7b90` | 112 | qualified function | hidden | `SnapToList::AddWindowAsSnapItem(NSWindow*, NSWindow*)` | — | 1. `NSWindow*`<br>2. `NSWindow*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e7c00` | 320 | library | file-local | `std::__1::vector<SnapToItem, std::__1::allocator<SnapToItem>>::push_back(SnapToItem const&)` | — | 1. `SnapToItem const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000e7d40` | 1,400 | qualified function | hidden | `SnapToList::GetSnappyPalettes(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e82b8` | 292 | qualified function | hidden | `SnapToList::GatherSnapToItems(NSWindow*)` | — | 1. `NSWindow*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |
| `0x1000e83dc` | 120 | library | hidden | `std::__1::__split_buffer<SnapToItem, std::__1::allocator<SnapToItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SnapToItem>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SnapToItem>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000e8454` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000e849c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000e84c8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_WindowUtilities.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:54` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102961b60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`) | zero-filled |
| `0x102961b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WindowUtilities.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102961cc8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `floatersInitiallyShown` | used only by code in this file | 1 function (`FSLM_ShowFloatingWindows`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102961cc9` | ≤ 23 | `__DATA,__bss` | file-local static | file-local | `floatingWindowStates` | used only by code in this file | 4 functions (`FSLM_ShowFloatingWindows`, `FSLM_HideFloatingWindows`, …): read 1 at +0x0; write 1 at +0x0; read 1 at +0x1; write 1 at +0x1 | zero-filled |
| `0x102961ce0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `palettesShowing` | used only by code in this file | 2 functions (`FSLM_ShowFloatingWindows`, `FSLM_HideFloatingWindows`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
