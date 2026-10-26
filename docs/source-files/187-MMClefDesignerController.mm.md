# MMClefDesignerController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 187 of 635 · previous: [PlogueEngineMidiOutDevice.cpp](186-PlogueEngineMidiOutDevice.cpp.md) · next: [ExprAssignMarkup.cpp](188-ExprAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10033e728` |
| End (exclusive) | `0x10033f890` |
| Bytes | 4,456 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_MMClefDesignerController.mm` at `0x10033f63c`, 596 bytes |
| Types | static initializer 1, C function 8, Objective-C method 23, block 2, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 42 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 33 |
| Main owners | `MMClefDesignerController` 23, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 7 (340 bytes) |
| Signatures | parameter types for 25, return types for 24; see [record layouts](record-layouts.md) |
| Objective-C classes | [`MMClefDesignerController`](objective-c-classes.md#class-MMClefDesignerController) |
| Data placed here | 25 objects: block data 3, file-local static 22 |
| Data bytes | 0 exact, plus at most 472 more |
| Exception tables | 5 (172 bytes) |
| Objective-C metadata | `MMClefDesignerController` 9 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10033e728` | 80 | Objective-C method | file-local | `-[MMClefDesignerController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033e778` | 40 | Objective-C method | file-local | `-[MMClefDesignerController activeClefDef]` | `struct CLEFDEF *` (layout: [CLEFDEF](record-layouts.md#layout-CLEFDEF)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033e7a0` | 36 | Objective-C method | file-local | `-[MMClefDesignerController activeClefObject]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033e7c4` | 680 | Objective-C method | file-local | `-[MMClefDesignerController viewDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033ea6c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033eb08` | 780 | Objective-C method | file-local | `-[MMClefDesignerController okayButtonPressed:]` | `void` | okayButtonPressed: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033ee14` | 64 | Objective-C method | file-local | `-[MMClefDesignerController cancelButtonPressed:]` | `void` | cancelButtonPressed: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033ee54` | 372 | Objective-C method | file-local | `-[MMClefDesignerController selectClefFont:]` | `void` | selectClefFont: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033efc8` | 348 | Objective-C method | file-local | `-[MMClefDesignerController selectClefCharacter:]` | `void` | selectClefCharacter: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f124` | 228 | Objective-C method | file-local | `-[MMClefDesignerController editShape:]` | `void` | editShape: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f208` | 156 | Objective-C method | file-local | `-[MMClefDesignerController editShape:harmonicLevel:]` | `bool` | editShape: `short *`<br>harmonicLevel: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f2a4` | 220 | Objective-C method | file-local | `-[MMClefDesignerController selectShape:]` | `void` | selectShape: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f380` | 192 | block | file-local | `___40-[MMClefDesignerController selectShape:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f440` | 60 | C function | hidden | `___copy_helper_block_e8_32o40r` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f47c` | 48 | C function | hidden | `___destroy_helper_block_e8_32o40r` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f4ac` | 36 | Objective-C method | file-local | `-[MMClefDesignerController resetClef:]` | `void` | resetClef: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f4d0` | 100 | Objective-C method | file-local | `-[MMClefDesignerController resetAll:]` | `void` | resetAll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f534` | 16 | block | file-local | `___37-[MMClefDesignerController resetAll:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f544` | 16 | Objective-C method | file-local | `-[MMClefDesignerController clefSelectionHostingView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f554` | 16 | Objective-C method | file-local | `-[MMClefDesignerController setClefSelectionHostingView:]` | `void` | setClefSelectionHostingView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f564` | 16 | Objective-C method | file-local | `-[MMClefDesignerController selectionData]` | `struct OpaqueClefSelectionData *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f574` | 16 | Objective-C method | file-local | `-[MMClefDesignerController setSelectionData:]` | `void` | setSelectionData: `struct OpaqueClefSelectionData *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f584` | 16 | Objective-C method | file-local | `-[MMClefDesignerController clefSelectionViewController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f594` | 12 | Objective-C method | file-local | `-[MMClefDesignerController setClefSelectionViewController:]` | `void` | setClefSelectionViewController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f5a0` | 20 | Objective-C method | file-local | `-[MMClefDesignerController enableResetButton]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f5b4` | 16 | Objective-C method | file-local | `-[MMClefDesignerController setEnableResetButton:]` | `void` | setEnableResetButton: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f5c4` | 20 | Objective-C method | file-local | `-[MMClefDesignerController enableEditShape]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f5d8` | 16 | Objective-C method | file-local | `-[MMClefDesignerController setEnableEditShape:]` | `void` | setEnableEditShape: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f5e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f5f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f608` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f610` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f618` | 24 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f630` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |
| `0x10033f63c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_MMClefDesignerController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:187` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d4d0` | 80 | cold clone | file-local | `-[MMClefDesignerController viewDidLoad].cold.1`<br>part of `0x10033e7c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033e7c4; range-inference:187` |
| `0x100b0d520` | 36 | cold clone | file-local | `-[MMClefDesignerController viewDidLoad].cold.2`<br>part of `0x10033e7c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033e7c4; range-inference:187` |
| `0x100b0d544` | 80 | cold clone | file-local | `-[MMClefDesignerController okayButtonPressed:].cold.1`<br>part of `0x10033eb08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033eb08; range-inference:187` |
| `0x100b0d594` | 36 | cold clone | file-local | `-[MMClefDesignerController okayButtonPressed:].cold.2`<br>part of `0x10033eb08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033eb08; range-inference:187` |
| `0x100b0d5b8` | 36 | cold clone | file-local | `-[MMClefDesignerController okayButtonPressed:].cold.3`<br>part of `0x10033eb08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033eb08; range-inference:187` |
| `0x100b0d5dc` | 36 | cold clone | file-local | `-[MMClefDesignerController selectClefFont:].cold.1`<br>part of `0x10033ee54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033ee54; range-inference:187` |
| `0x100b0d600` | 36 | cold clone | file-local | `-[MMClefDesignerController selectClefCharacter:].cold.1`<br>part of `0x10033efc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10033efc8; range-inference:187` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028e2c48` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_58_e8_32o40r_e5_v8?0l` | used by code in this file only | 1 function (`-[MMClefDesignerController selectShape:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o40r`; +0x18 function `___destroy_helper_block_e8_32o40r`; +0x20 string `v8@?0` |
| `0x1028e2c78` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_32_e29_v32?0"MMClefObject"8Q16^B24l` | lies between data placed in this file |  | 1 pointer: +0x10 string `v32@?0@"MMClefObject"8Q16^B24` |
| `0x1028e2c98` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`-[MMClefDesignerController resetAll:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___37-[MMClefDesignerController resetAll:]_block_invoke`; +0x18 block data `___block_descriptor_32_e29_v32?0"MMClefObject"8Q16^B24l` |
| `0x1029ee580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee5d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee5e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ee6d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefDesignerController.mm`) | zero-filled |
