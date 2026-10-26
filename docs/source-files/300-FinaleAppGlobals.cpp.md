# FinaleAppGlobals.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 300 of 635 · previous: [Test.cpp](299-Test.cpp.md) · next: [READMIDI.CPP](301-READMIDI.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100506b1c` |
| End (exclusive) | `0x100506e5c` |
| Bytes | 832 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_FinaleAppGlobals.cpp` at `0x100506e20`, 60 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 1, C++ function 3, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 12 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 7, file-local 4 |
| Main owners | `FinaleAppGlobals` 4, (unqualified) 4, `std::__1::unique_ptr<FinaleStartupSettings, std::__1::default_delete<FinaleStartupSettings>>` 1, `std::__1::unique_ptr<UsageTracking::EventTrackingSuppressor, std::__1::default_delete<UsageTracking::EventTrackingSuppressor>>` 1, `std::__1::unique_ptr<DisplayGlobals, std::__1::default_delete<DisplayGlobals>>` 1 |
| Cold parts at the end of the code | 1 (24 bytes) |
| Signatures | parameter types for 11, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | none |
| Data bytes | 0 exact, plus at most 0 more |
| Exception tables | 3 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100506b1c` | 4 | destructor | hidden | `FinaleAppGlobals::~FinaleAppGlobals()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506b20` | 116 | method | hidden | `FinaleAppGlobals::init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506b94` | 72 | C++ function | hidden | `void AllocateSubItem<FinaleStartupSettings>(std::__1::unique_ptr<FinaleStartupSettings, std::__1::default_delete<FinaleStartupSettings>>&)` | — | 1. `std::__1::unique_ptr<FinaleStartupSettings, std::__1::default_delete<FinaleStartupSettings>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506bdc` | 92 | C++ function | hidden | `void AllocateSubItem<UsageTracking::EventTrackingSuppressor>(std::__1::unique_ptr<UsageTracking::EventTrackingSuppressor, std::__1::default_delete<UsageTracking::EventTrackingSuppressor>>&)` | `void` | 1. `std::__1::unique_ptr<UsageTracking::EventTrackingSuppressor, std::__1::default_delete<UsageTracking::EventTrackingSuppressor>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506c38` | 100 | C++ function | hidden | `void AllocateSubItem<DisplayGlobals>(std::__1::unique_ptr<DisplayGlobals, std::__1::default_delete<DisplayGlobals>>&)` | — | 1. `std::__1::unique_ptr<DisplayGlobals, std::__1::default_delete<DisplayGlobals>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506c9c` | 140 | constructor | hidden | `FinaleAppGlobals::FinaleAppGlobals()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506d28` | 100 | destructor | hidden | `FinaleAppGlobals::~FinaleAppGlobals()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |
| `0x100506d8c` | 60 | library | file-local | `std::__1::unique_ptr<FinaleStartupSettings, std::__1::default_delete<FinaleStartupSettings>>::reset(FinaleStartupSettings*)` | — | 1. `FinaleStartupSettings*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100506dc8` | 44 | library | file-local | `std::__1::unique_ptr<UsageTracking::EventTrackingSuppressor, std::__1::default_delete<UsageTracking::EventTrackingSuppressor>>::reset(UsageTracking::EventTrackingSuppressor*)` | — | 1. `UsageTracking::EventTrackingSuppressor*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100506df4` | 44 | library | file-local | `std::__1::unique_ptr<DisplayGlobals, std::__1::default_delete<DisplayGlobals>>::reset(DisplayGlobals*)` | — | 1. `DisplayGlobals*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100506e20` | 60 | static initializer | file-local | `__GLOBAL__sub_I_FinaleAppGlobals.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:300` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12984` | 24 | cold clone | file-local | `FinaleAppGlobals::FinaleAppGlobals() (.cold.1)`<br>part of `0x100506c9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100506c9c; range-inference:300` |
