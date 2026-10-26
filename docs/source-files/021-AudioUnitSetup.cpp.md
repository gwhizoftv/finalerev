# AudioUnitSetup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 21 of 635 · previous: [FCMacDocumentController.mm](020-FCMacDocumentController.mm.md) · next: [UMUSICGLOBALS.CPP](022-UMUSICGLOBALS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100057960` |
| End (exclusive) | `0x100057d14` |
| Bytes | 948 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_AudioUnitSetup.cpp` at `0x100057af0`, 548 bytes |
| Types | static initializer 1, C++ function 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 1 |
| Main owners | (unqualified) 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 1 (20 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100057960` | 224 | C++ function | hidden | `AudioUnitSetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:21` |
| `0x100057a40` | 148 | C++ function | hidden | `IsAudioUnitSetupDialogVisible()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:21` |
| `0x100057ad4` | 28 | C++ function | hidden | `HideAudioUnitSetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:21` |
| `0x100057af0` | 548 | static initializer | file-local | `__GLOBAL__sub_I_AudioUnitSetup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:21` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295d3a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d3b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d3c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d3d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d3e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d3f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d4d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d4e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioUnitSetup.cpp`) | zero-filled |
| `0x10295d500` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `setupBridgePtr` | used only by code in this file | 1 function (`AudioUnitSetupDialog`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
