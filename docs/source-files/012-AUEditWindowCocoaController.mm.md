# AUEditWindowCocoaController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 12 of 635 · previous: [FCPlaybackPalette.mm](011-FCPlaybackPalette.mm.md) · next: [MusicWindowController.mm](013-MusicWindowController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000234ac` |
| End (exclusive) | `0x100023c30` |
| Bytes | 1,924 |
| Functions | 9 (9 names) |
| Static initializer | `__GLOBAL__sub_I_AUEditWindowCocoaController.mm` at `0x100023c24`, 12 bytes |
| Types | static initializer 1, Objective-C method 7, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 9 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 8 |
| Main owners | `AUEditWindowCocoaController` 7, `std::__1::__vector_base<FinString, std::__1::allocator<FinString>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 9, return types for 8; see [record layouts](record-layouts.md) |
| Objective-C classes | [`AUEditWindowCocoaController`](objective-c-classes.md#class-AUEditWindowCocoaController) |
| Data placed here | 1 object: qualified variable 1 |
| Data bytes | 0 exact, plus at most 4 more |
| Exception tables | 2 (108 bytes) |
| Objective-C metadata | `AUEditWindowCocoaController` 13 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000234ac` | 140 | Objective-C method | file-local | `-[AUEditWindowCocoaController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x100023538` | 156 | Objective-C method | file-local | `-[AUEditWindowCocoaController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x1000235d4` | 24 | Objective-C method | file-local | `-[AUEditWindowCocoaController Close]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x1000235ec` | 80 | Objective-C method | file-local | `-[AUEditWindowCocoaController windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x10002363c` | 760 | Objective-C method | file-local | `-[AUEditWindowCocoaController getWindow]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x100023934` | 52 | Objective-C method | file-local | `-[AUEditWindowCocoaController setIsInstrument:IsMaster:Bank:Insert:]` | `void` | setIsInstrument: `bool`<br>IsMaster: `bool`<br>Bank: `int`<br>Insert: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x100023968` | 596 | Objective-C method | file-local | `-[AUEditWindowCocoaController menuDidClose:]` | `void` | menuDidClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |
| `0x100023bbc` | 104 | library | hidden | `std::__1::__vector_base<FinString, std::__1::allocator<FinString>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100023c24` | 12 | static initializer | file-local | `__GLOBAL__sub_I_AUEditWindowCocoaController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:12` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295c7a0` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AUEditWindowCocoaController.mm`) | zero-filled |
