# HP_Options_Gliss.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 448 of 635 · previous: [CrossChordMarkup.cpp](447-CrossChordMarkup.cpp.md) · next: [DYDMPDLG.CPP](449-DYDMPDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007750c0` |
| End (exclusive) | `0x100775ffc` |
| Bytes | 3,900 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Gliss.cpp` at `0x100775de4`, 536 bytes |
| Types | static initializer 1, namespace function 2, Objective-C method 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 15 |
| Main owners | `HP_Gliss_Tab_Controller` 13, `escrb` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 14; see [record layouts](record-layouts.md) |
| Objective-C classes | [`HP_Gliss_Tab_Controller`](objective-c-classes.md#class-HP_Gliss_Tab_Controller) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `HP_Gliss_Tab_Controller` 8 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007750c0` | 2,324 | namespace function | hidden | `escrb::ChopCheck(int, int, int, TIMESIG const&, bool, escrb::TranscribeEventType)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>5. `bool`<br>6. `escrb::TranscribeEventType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x1007759d4` | 180 | namespace function | file-local | `escrb::isSoftEvenBeat(short, int, int, TIMESIG const&, escrb::TranscribeEventType)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>5. `escrb::TranscribeEventType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775a88` | 64 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775ac8` | 144 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775b58` | 220 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller SetPrefs:]` | `void` | SetPrefs: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775c34` | 136 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller LockPref:]` | `void` | LockPref: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775cbc` | 184 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller UpdatePref]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775d74` | 16 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller glissTypeButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775d84` | 12 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller setGlissTypeButton:]` | `void` | setGlissTypeButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775d90` | 16 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller glissCurveButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775da0` | 12 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller setGlissCurveButton:]` | `void` | setGlissCurveButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775dac` | 16 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller glissMaxButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775dbc` | 12 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller setGlissMaxButton:]` | `void` | setGlissMaxButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775dc8` | 16 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller delayButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775dd8` | 12 | Objective-C method | file-local | `-[HP_Gliss_Tab_Controller setDelayButton:]` | `void` | setDelayButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100775de4` | 536 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Gliss.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:448` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8d840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d980` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Gliss.cpp`) | zero-filled |
