# SSDRVRSYS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 50 of 635 · previous: [UMUSICVIEW.CPP](049-UMUSICVIEW.CPP.md) · next: [ABORT.CPP](051-ABORT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000dbd80` |
| End (exclusive) | `0x1000dc2fc` |
| Bytes | 1,404 |
| Functions | 12 (12 names) |
| Static initializer | `__GLOBAL__sub_I_SSDRVRSYS.CPP` at `0x1000dc2c0`, 60 bytes |
| Types | static initializer 1, Objective-C method 10, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | file-local 12 |
| Main owners | `FCAddMeasureDlgController` 10, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 12, return types for 11; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCAddMeasureDlgController`](objective-c-classes.md#class-FCAddMeasureDlgController) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 48 more |
| Exception tables | 1 (40 bytes) |
| Objective-C metadata | `FCAddMeasureDlgController` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000dbd80` | 52 | Objective-C method | file-local | `-[FCAddMeasureDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dbdb4` | 52 | Objective-C method | file-local | `-[FCAddMeasureDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dbde8` | 112 | Objective-C method | file-local | `-[FCAddMeasureDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dbe58` | 96 | Objective-C method | file-local | `-[FCAddMeasureDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dbeb8` | 16 | Objective-C method | file-local | `-[FCAddMeasureDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dbec8` | 532 | Objective-C method | file-local | `-[FCAddMeasureDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dc0dc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000dc178` | 12 | Objective-C method | file-local | `-[FCAddMeasureDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dc184` | 288 | Objective-C method | file-local | `-[FCAddMeasureDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dc2a4` | 16 | Objective-C method | file-local | `-[FCAddMeasureDlgController lastValidNumberOfMeasures]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dc2b4` | 12 | Objective-C method | file-local | `-[FCAddMeasureDlgController setLastValidNumberOfMeasures:]` | `void` | setLastValidNumberOfMeasures: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |
| `0x1000dc2c0` | 60 | static initializer | file-local | `__GLOBAL__sub_I_SSDRVRSYS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:50` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b086b0` | 104 | cold clone | file-local | `-[FCAddMeasureDlgController onOK:].cold.1`<br>part of `0x1000dbec8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000dbec8; range-inference:50` |
| `0x100b08718` | 64 | cold clone | file-local | `-[FCAddMeasureDlgController onOK:].cold.2`<br>part of `0x1000dbec8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000dbec8; range-inference:50` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102961820` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `softSynthMidiPref` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SSDRVRSYS.CPP`) | zero-filled |
