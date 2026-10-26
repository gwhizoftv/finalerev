# HP_Options_Tempo.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 232 of 635 · previous: [NoteShapesListMarkup.cpp](231-NoteShapesListMarkup.cpp.md) · next: [NoteAlter.cpp](233-NoteAlter.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004059c8` |
| End (exclusive) | `0x100405ef4` |
| Bytes | 1,324 |
| Functions | 12 (12 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Tempo.cpp` at `0x100405cdc`, 536 bytes |
| Types | static initializer 1, Objective-C method 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 12 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | file-local 12 |
| Main owners | `HP_Tempo_Tab_Controller` 11, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 12; see [record layouts](record-layouts.md) |
| Objective-C classes | [`HP_Tempo_Tab_Controller`](objective-c-classes.md#class-HP_Tempo_Tab_Controller) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `HP_Tempo_Tab_Controller` 7 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004059c8` | 64 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405a08` | 124 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405a84` | 204 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller SetPrefs:]` | `void` | SetPrefs: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405b50` | 112 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller LockPref:]` | `void` | LockPref: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405bc0` | 200 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller UpdatePref]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405c88` | 16 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller FermataText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405c98` | 12 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller setFermataText:]` | `void` | setFermataText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405ca4` | 16 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller FermataRitButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405cb4` | 12 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller setFermataRitButton:]` | `void` | setFermataRitButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405cc0` | 16 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller RandomizeTempoButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405cd0` | 12 | Objective-C method | file-local | `-[HP_Tempo_Tab_Controller setRandomizeTempoButton:]` | `void` | setRandomizeTempoButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |
| `0x100405cdc` | 536 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Tempo.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:232` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b72180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b721a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b721b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b721c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b721d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b721e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b721f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b722a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b722b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b722c0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Tempo.cpp`) | zero-filled |
