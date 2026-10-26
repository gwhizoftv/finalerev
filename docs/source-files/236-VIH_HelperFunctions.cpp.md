# VIH_HelperFunctions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 236 of 635 · previous: [StaffToolUtil.cpp](235-StaffToolUtil.cpp.md) · next: [InfoExpression.cpp](237-InfoExpression.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042466c` |
| End (exclusive) | `0x100424b6c` |
| Bytes | 1,280 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_VIH_HelperFunctions.cpp` at `0x100424b60`, 12 bytes |
| Types | static initializer 1, C++ function 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 13 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 1 |
| Main owners | (unqualified) 13 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 1 object: qualified variable 1 |
| Data bytes | 0 exact, plus at most 8 more |
| Exception tables | 3 (100 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10042466c` | 500 | C++ function | hidden | `ReplaceHardCodedStringsWithResources(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&)` | — | 1. `ahLibFConv::ahList<ahLibFConv::CharString*, 16>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424860` | 64 | C++ function | hidden | `VIH_GetInputSources(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` | — | 1. `std::__1::vector<FinUString, std::__1::allocator<FinUString>>&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x1004248a0` | 52 | C++ function | hidden | `VIH_GetAudioSettings(AudioSettings&)` | — | 1. `AudioSettings&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x1004248d4` | 96 | C++ function | hidden | `VIH_GetInputSource(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424934` | 224 | C++ function | hidden | `VIH_SetInputSource(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424a14` | 52 | C++ function | hidden | `VIH_GetDeviceBufferSizeInt()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424a48` | 84 | C++ function | hidden | `VIH_SetDeviceBufferSizeInt(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424a9c` | 36 | C++ function | hidden | `VIH_GetMicVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424ac0` | 72 | C++ function | hidden | `VIH_SetMicVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424b08` | 24 | C++ function | hidden | `VIH_GetInputSignalMagnitude()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424b20` | 36 | C++ function | hidden | `VIH_DoInputSignalMagnitudeCalc(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424b44` | 28 | C++ function | hidden | `VIH_PlayTestSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |
| `0x100424b60` | 12 | static initializer | file-local | `__GLOBAL__sub_I_VIH_HelperFunctions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:236` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b724d8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VIH_HelperFunctions.cpp`) | zero-filled |
