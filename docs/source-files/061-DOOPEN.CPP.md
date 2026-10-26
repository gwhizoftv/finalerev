# DOOPEN.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 61 of 635 · previous: [GlobalDocState.cpp](060-GlobalDocState.cpp.md) · next: [INITAPP.CPP](062-INITAPP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000fc2b4` |
| End (exclusive) | `0x1000fc61c` |
| Bytes | 872 |
| Functions | 6 (6 names) |
| Static initializer | `__GLOBAL__sub_I_DOOPEN.CPP` at `0x1000fc3f4`, 552 bytes |
| Types | static initializer 1, C++ function 1, Objective-C method 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 6 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 5 |
| Main owners | `FinCocoaPartsCopiesTableCellView` 4, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 6, return types for 5; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FinCocoaPartsCopiesTableCellView`](objective-c-classes.md#class-FinCocoaPartsCopiesTableCellView) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 344 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `FinCocoaPartsCopiesTableCellView` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000fc2b4` | 52 | Objective-C method | file-local | `-[FinCocoaPartsCopiesTableCellView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:61` |
| `0x1000fc2e8` | 52 | Objective-C method | file-local | `-[FinCocoaPartsCopiesTableCellView setObjectValue:]` | `void` | setObjectValue: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:61` |
| `0x1000fc31c` | 52 | Objective-C method | file-local | `-[FinCocoaPartsCopiesTableCellView objectValue]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:61` |
| `0x1000fc350` | 8 | Objective-C method | file-local | `-[FinCocoaPartsCopiesTableCellView validateProposedFirstResponder:forEvent:]` | `bool` | validateProposedFirstResponder: `id`<br>forEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:61` |
| `0x1000fc358` | 156 | C++ function | hidden | `DoOpen(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:61` |
| `0x1000fc3f4` | 552 | static initializer | file-local | `__GLOBAL__sub_I_DOOPEN.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:61` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029623f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`) | zero-filled |
| `0x102962410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029624a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029624b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029624c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029624d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029624e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029624f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOOPEN.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
