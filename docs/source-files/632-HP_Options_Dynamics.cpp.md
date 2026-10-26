# HP_Options_Dynamics.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 632 of 635 · previous: [StaffSizeMarkup.cpp](631-StaffSizeMarkup.cpp.md) · next: [StaffTool.cpp](633-StaffTool.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad2d64` |
| End (exclusive) | `0x100ad379c` |
| Bytes | 2,616 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Dynamics.cpp` at `0x100ad3584`, 536 bytes |
| Types | static initializer 1, Objective-C method 31 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | file-local 32 |
| Main owners | `HP_Dynamics_Tab_Controller` 31, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 32, return types for 32; see [record layouts](record-layouts.md) |
| Objective-C classes | [`HP_Dynamics_Tab_Controller`](objective-c-classes.md#class-HP_Dynamics_Tab_Controller) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `HP_Dynamics_Tab_Controller` 16 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad2d64` | 64 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad2da4` | 304 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad2ed4` | 480 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller SetPrefs:]` | `void` | SetPrefs: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad30b4` | 256 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller LockPref:]` | `void` | LockPref: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad31b4` | 372 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller UpdatePref]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3328` | 164 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller UpdateSlider:]` | `void` | UpdateSlider: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad33cc` | 104 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller SetSliderLabel:withLabel:]` | `void` | SetSliderLabel: `id`<br>withLabel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3434` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller hairpinTypeButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3444` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setHairpinTypeButton:]` | `void` | setHairpinTypeButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3450` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller hairpinCurveButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3460` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setHairpinCurveButton:]` | `void` | setHairpinCurveButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad346c` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller dynApproachButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad347c` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setDynApproachButton:]` | `void` | setDynApproachButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3488` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller autoDimButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3498` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setAutoDimButton:]` | `void` | setAutoDimButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34a4` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller optimzeGPOButton]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34b4` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setOptimzeGPOButton:]` | `void` | setOptimzeGPOButton: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34c0` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller hairpinEmphSlider]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34d0` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setHairpinEmphSlider:]` | `void` | setHairpinEmphSlider: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34dc` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller ExpresEmphSlider]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34ec` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setExpresEmphSlider:]` | `void` | setExpresEmphSlider: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad34f8` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller baseInstSlider]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3508` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setBaseInstSlider:]` | `void` | setBaseInstSlider: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3514` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller baseVolumeText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3524` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setBaseVolumeText:]` | `void` | setBaseVolumeText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3530` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller hairpinEmphLabel]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3540` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setHairpinEmphLabel:]` | `void` | setHairpinEmphLabel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad354c` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller expressEmphLabel]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad355c` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setExpressEmphLabel:]` | `void` | setExpressEmphLabel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3568` | 16 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller baseInstLabel]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3578` | 12 | Objective-C method | file-local | `-[HP_Dynamics_Tab_Controller setBaseInstLabel:]` | `void` | setBaseInstLabel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |
| `0x100ad3584` | 536 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Dynamics.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:632` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9db38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9db98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dbb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dbc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9dc78` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Dynamics.cpp`) | zero-filled |
