# HP_Options_Ornaments.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 200 of 635 · previous: [DurAllotMarkup.cpp](199-DurAllotMarkup.cpp.md) · next: [FrozenSplitMarkup.cpp](201-FrozenSplitMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100365114` |
| End (exclusive) | `0x1003657a4` |
| Bytes | 1,680 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Ornaments.cpp` at `0x10036558c`, 536 bytes |
| Types | static initializer 1, qualified function 1, Objective-C method 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 14 |
| Main owners | `HP_Ornaments_Tab_Controller` 13, `FinaleStartupSettings` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 14; see [record layouts](record-layouts.md) |
| Objective-C classes | [`HP_Ornaments_Tab_Controller`](objective-c-classes.md#class-HP_Ornaments_Tab_Controller) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `HP_Ornaments_Tab_Controller` 8 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100365114` | 88 | qualified function | hidden | `FinaleStartupSettings::setToDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x10036516c` | 64 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x1003651ac` | 144 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x10036523c` | 268 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller SetPrefs:]` | `void` | SetPrefs: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365348` | 136 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller LockPref:]` | `void` | LockPref: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x1003653d0` | 332 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller UpdatePref]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x10036551c` | 16 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller trillSpeedText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x10036552c` | 12 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller setTrillSpeedText:]` | `void` | setTrillSpeedText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365538` | 16 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller tremSpeedText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365548` | 12 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller setTremSpeedText:]` | `void` | setTremSpeedText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365554` | 16 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller humanTrillCheck]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365564` | 12 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller setHumanTrillCheck:]` | `void` | setHumanTrillCheck: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365570` | 16 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller pitchBendShakeCheck]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x100365580` | 12 | Objective-C method | file-local | `-[HP_Ornaments_Tab_Controller setPitchBendShakeCheck:]` | `void` | setPitchBendShakeCheck: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |
| `0x10036558c` | 536 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Ornaments.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:200` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029ef410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef4b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef4c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef4d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef4e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef4f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef550` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Ornaments.cpp`) | zero-filled |
