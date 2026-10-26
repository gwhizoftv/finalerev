# MainToolPaletteWindowController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 344 of 635 · previous: [EnigmaFontInfoMarkup.cpp](343-EnigmaFontInfoMarkup.cpp.md) · next: [StaffSpecMarkup.cpp](345-StaffSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005fbbac` |
| End (exclusive) | `0x1005fc2e4` |
| Bytes | 1,848 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_MainToolPaletteWindowController.mm` at `0x1005fc2b8`, 44 bytes |
| Types | static initializer 1, C++ function 2, Objective-C method 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 11 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 9 |
| Main owners | `MainToolPaletteWindowController` 8, (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 11, return types for 9; see [record layouts](record-layouts.md) |
| Objective-C classes | [`MainToolPaletteWindowController`](objective-c-classes.md#class-MainToolPaletteWindowController) |
| Data placed here | 3 objects: file-local static 3 |
| Data bytes | 0 exact, plus at most 32 more |
| Exception tables | 2 (60 bytes) |
| Objective-C metadata | `MainToolPaletteWindowController` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005fbbac` | 20 | C++ function | hidden | `GetMainToolPaletteRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fbbc0` | 20 | C++ function | hidden | `SetMainToolPaletteRect(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fbbd4` | 700 | Objective-C method | file-local | `-[MainToolPaletteWindowController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fbe90` | 92 | Objective-C method | file-local | `-[MainToolPaletteWindowController awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fbeec` | 104 | Objective-C method | file-local | `-[MainToolPaletteWindowController toolChangedCallback:]` | `void` | toolChangedCallback: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fbf54` | 112 | Objective-C method | file-local | `-[MainToolPaletteWindowController getMainToolIDFromToolID:]` | `int` | getMainToolIDFromToolID: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fbfc4` | 112 | Objective-C method | file-local | `-[MainToolPaletteWindowController showHideSubPalettes:]` | `void` | showHideSubPalettes: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fc034` | 432 | Objective-C method | file-local | `-[MainToolPaletteWindowController showHideSubWindows:show:]` | `void` | showHideSubWindows: `int`<br>show: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fc1e4` | 160 | Objective-C method | file-local | `-[MainToolPaletteWindowController useToolSet:]` | `void` | useToolSet: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fc284` | 52 | Objective-C method | file-local | `-[MainToolPaletteWindowController defineToolSet:]` | `void` | defineToolSet: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |
| `0x1005fc2b8` | 44 | static initializer | file-local | `__GLOBAL__sub_I_MainToolPaletteWindowController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:344` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b79d30` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MainToolPaletteWindowController.mm`): write 8 at +0x0 | zero-filled |
| `0x102b79d38` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MainToolPaletteWindowController.mm`): write 8 at +0x0 | zero-filled |
| `0x102b79d40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `mainToolPaletteRect` | used only by code in this file | 4 functions (`GetMainToolPaletteRect`, `SetMainToolPaletteRect`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
