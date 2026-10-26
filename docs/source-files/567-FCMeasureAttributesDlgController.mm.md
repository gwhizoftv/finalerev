# FCMeasureAttributesDlgController.mm

[Index](../SOURCE-FILES.md) · range 567 of 635 · previous: [XSELGRP.CPP](566-XSELGRP.CPP.md) · next: [RETRANS.CPP](568-RETRANS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10097c8e0` |
| End (exclusive) | `0x10097fa28` |
| Bytes | 12,616 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm` at `0x10097f800`, 552 bytes |
| Types | static initializer 1, method 1, C function 6, Objective-C method 40, library 1 |
| Linkage | hidden 1, file-local 48 |
| Main owners | `FCMeasureAttributesDlgController` 40, (unqualified) 7, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `LOCKMEAS` 1 |
| Cold parts at the end of the code | 5 (268 bytes) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 344 more |
| Exception tables | 4 (196 bytes) |
| Objective-C metadata | `FCMeasureAttributesDlgController` 21 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10097c8e0` | 52 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController initWithWindow:]` |
| `0x10097c914` | 52 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController initWithWindowNibName:]` |
| `0x10097c948` | 584 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController windowDidLoad]` |
| `0x10097cb90` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10097cc2c` | 376 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController dealloc]` |
| `0x10097cda4` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setMeasureAttributeData:]` |
| `0x10097cdb4` | 464 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController initMeasureAttributesDialog]` |
| `0x10097cf84` | 208 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setupSingleMeasureMode]` |
| `0x10097d054` | 452 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController installMeasureSettingsWithStartMeasure:endMeasure:multiple:resetAll:forValidation:]` |
| `0x10097d218` | 1,876 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController extractMeasureSettings]` |
| `0x10097d96c` | 92 | method | hidden | `LOCKMEAS::Sweep(short&)` |
| `0x10097d9c8` | 2,192 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setupOneMSPEC:reset:]` |
| `0x10097e258` | 492 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController validateMeasureRange:]` |
| `0x10097e444` | 356 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onCustomBarSelect:]` |
| `0x10097e5a8` | 308 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onBarlineButtonSelect:]` |
| `0x10097e6dc` | 356 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onLeftCustomBarSelect:]` |
| `0x10097e840` | 204 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onLeftBarlineButtonSelect:]` |
| `0x10097e90c` | 100 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onChangeWidthCheck:]` |
| `0x10097e970` | 100 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onAddWidthCheck:]` |
| `0x10097e9d4` | 80 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onShowFullNamesCheck:]` |
| `0x10097ea24` | 204 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onStepperValueChange:]` |
| `0x10097eaf0` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onCancel:]` |
| `0x10097eb00` | 492 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onOK:]` |
| `0x10097ecec` | 12 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController onHelp:]` |
| `0x10097ecf8` | 1,184 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController controlTextDidChange:]` |
| `0x10097f198` | 324 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setNonMeasureNumberControlsEnabled:]` |
| `0x10097f2dc` | 168 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController controlTextDidEndEditing:]` |
| `0x10097f384` | 92 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController control:didFailToFormatString:errorDescription:]` |
| `0x10097f3e0` | 276 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController isValidMeasureNumber:measNumber:]` |
| `0x10097f4f4` | 92 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController isValidNumber:]` |
| `0x10097f550` | 100 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController isValidDecimal:]` |
| `0x10097f5b4` | 364 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController isValidDimension:allowNegative:]` |
| `0x10097f720` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController lastValidWidth]` |
| `0x10097f730` | 12 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setLastValidWidth:]` |
| `0x10097f73c` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController lastValidAddWidth]` |
| `0x10097f74c` | 12 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setLastValidAddWidth:]` |
| `0x10097f758` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController lastValidChangeMeasure]` |
| `0x10097f768` | 12 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setLastValidChangeMeasure:]` |
| `0x10097f774` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController lastValidBeginExtraSpace]` |
| `0x10097f784` | 12 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setLastValidBeginExtraSpace:]` |
| `0x10097f790` | 16 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController lastValidEndExtraSpace]` |
| `0x10097f7a0` | 12 | Objective-C method | file-local | `-[FCMeasureAttributesDlgController setLastValidEndExtraSpace:]` |
| `0x10097f7ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10097f7bc` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10097f7d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10097f7e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10097f7ec` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10097f7f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x10097f800` | 552 | static initializer | file-local | `__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1d79c` | 80 | cold clone | file-local | `-[FCMeasureAttributesDlgController windowDidLoad].cold.1`<br>part of `0x10097c948` |
| `0x100b1d7ec` | 36 | cold clone | file-local | `-[FCMeasureAttributesDlgController windowDidLoad].cold.2`<br>part of `0x10097c948` |
| `0x100b1d810` | 36 | cold clone | file-local | `-[FCMeasureAttributesDlgController extractMeasureSettings].cold.1`<br>part of `0x10097d218` |
| `0x100b1d834` | 80 | cold clone | file-local | `-[FCMeasureAttributesDlgController onOK:].cold.1`<br>part of `0x10097eb00` |
| `0x100b1d884` | 36 | cold clone | file-local | `-[FCMeasureAttributesDlgController onOK:].cold.2`<br>part of `0x10097eb00` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b993b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b993c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b993d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b993e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b993f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b994a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b994b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b994c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b994d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b994e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b994f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMeasureAttributesDlgController.mm`) | zero-filled |
