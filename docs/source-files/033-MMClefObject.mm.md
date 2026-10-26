# MMClefObject.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 33 of 635 · previous: [UDOCUMENT.CPP](032-UDOCUMENT.CPP.md) · next: [FINALEFILER.CPP](034-FINALEFILER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100091a98` |
| End (exclusive) | `0x100093bec` |
| Bytes | 8,532 |
| Functions | 68 (68 names) |
| Static initializer | `__GLOBAL__sub_I_MMClefObject.mm` at `0x1000938e8`, 772 bytes |
| Types | static initializer 1, method 9, namespace function 1, C++ function 1, C function 4, Objective-C method 40, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 71 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 22, file-local 46 |
| Main owners | `MMClefObject` 40, `ENIGMAWorld` 9, `std::__1::__function` 9, (unqualified) 6, `std::__1` 2 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 54, return types for 41; see [record layouts](record-layouts.md) |
| Objective-C classes | [`MMClefObject`](objective-c-classes.md#class-MMClefObject) |
| Data placed here | 30 objects: file-local static 23, global 1, typeinfo 4, typeinfo name 1, vtable 1 |
| Data bytes | 134 exact, plus at most 424 more |
| Exception tables | 10 (364 bytes) |
| Objective-C metadata | `MMClefObject` 9 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100091a98` | 120 | method | hidden | `ENIGMAWorld::GetSystemVersion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091b10` | 76 | method | hidden | `ENIGMAWorld::SetFolderSpec(FolderSpec const&, EFOLDER)` | — | 1. `FolderSpec const&`<br>2. `EFOLDER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091b5c` | 96 | method | hidden | `ENIGMAWorld::SetFolderSpec(FolderSpec const&, unsigned int)` | — | 1. `FolderSpec const&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091bbc` | 140 | method | hidden | `ENIGMAWorld::GetFolderSpec(FolderSpec&, EFOLDER) const` | — | 1. `FolderSpec&`<br>2. `EFOLDER`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091c48` | 124 | method | hidden | `ENIGMAWorld::EnsureFolderExists(FolderSpec&, std::__1::function<bool ()>)` | — | 1. `FolderSpec&`<br>2. `std::__1::function<bool ()>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091cc4` | 160 | method | hidden | `ENIGMAWorld::GetFolderSpec(FolderSpec&, unsigned int) const` | — | 1. `FolderSpec&`<br>2. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091d64` | 408 | method | hidden | `ENIGMAWorld::GetValidatedFolderSpec(FolderSpec&, unsigned int)` | — | 1. `FolderSpec&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091efc` | 1,568 | C++ function | hidden | `CreateAppLifetimeTempFolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009251c` | 52 | method | hidden | `ENIGMAWorld::SetDefaultAudioInputDevice(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092550` | 56 | method | hidden | `ENIGMAWorld::SetDefaultAudioOutputDevice(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092588` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000925bc` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000925c0` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000925c4` | 52 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000925f8` | 24 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::__clone(std::__1::__function::__base<bool ()>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100092610` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::destroy()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100092614` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::destroy_deallocate()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100092618` | 8 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::operator()()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100092620` | 100 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100092684` | 12 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100092690` | 100 | library | hidden | `std::__1::function<bool ()>::function(std::__1::function<bool ()> const&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000926f4` | 12 | Objective-C method | file-local | `+[MMClefObject setMacSymbolFontFunction:]` | `void` | setMacSymbolFontFunction: `function pointer` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092700` | 12 | Objective-C method | file-local | `+[MMClefObject macSymbolFontFunction]` | `function pointer` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009270c` | 80 | Objective-C method | file-local | `-[MMClefObject dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009275c` | 12 | Objective-C method | file-local | `-[MMClefObject clefSelectionFrameData]` | `struct ClefSelectionFrame *` (layout: [ClefSelectionFrame](record-layouts.md#layout-ClefSelectionFrame)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092768` | 532 | Objective-C method | file-local | `-[MMClefObject setClefFrameData:]` | `void` | setClefFrameData: `struct OpaqueClefSelectionFrameData *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009297c` | 368 | Objective-C method | file-local | `-[MMClefObject charForClefChar:]` | `id` | charForClefChar: `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092aec` | 44 | Objective-C method | file-local | `-[MMClefObject setAdjust:]` | `void` | setAdjust: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092b18` | 32 | Objective-C method | file-local | `-[MMClefObject adjust]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092b38` | 32 | Objective-C method | file-local | `-[MMClefObject clefChar]` | `unsigned int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092b58` | 84 | Objective-C method | file-local | `-[MMClefObject setClefChar:]` | `void` | setClefChar: `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092bac` | 308 | Objective-C method | file-local | `-[MMClefObject setClefCharAsString:]` | `void` | setClefCharAsString: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092ce0` | 32 | Objective-C method | file-local | `-[MMClefObject clefydisp]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092d00` | 44 | Objective-C method | file-local | `-[MMClefObject setClefydisp:]` | `void` | setClefydisp: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092d2c` | 36 | Objective-C method | file-local | `-[MMClefObject isShape]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092d50` | 56 | Objective-C method | file-local | `-[MMClefObject setShape:]` | `void` | setShape: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092d88` | 32 | Objective-C method | file-local | `-[MMClefObject shapeID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092da8` | 44 | Objective-C method | file-local | `-[MMClefObject setShapeID:]` | `void` | setShapeID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092dd4` | 36 | Objective-C method | file-local | `-[MMClefObject useOwnFont]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092df8` | 344 | Objective-C method | file-local | `-[MMClefObject setUseOwnFont:]` | `void` | setUseOwnFont: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092f50` | 32 | Objective-C method | file-local | `-[MMClefObject baseAdjust]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092f70` | 44 | Objective-C method | file-local | `-[MMClefObject setBaseAdjust:]` | `void` | setBaseAdjust: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092f9c` | 32 | Objective-C method | file-local | `-[MMClefObject flag]` | `unsigned short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092fbc` | 44 | Objective-C method | file-local | `-[MMClefObject setFlag:]` | `void` | setFlag: `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092fe8` | 304 | Objective-C method | file-local | `-[MMClefObject setMMEnigmaFont:]` | `void` | setMMEnigmaFont: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093118` | 92 | Objective-C method | file-local | `-[MMClefObject mmEnigmaFont]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093174` | 56 | Objective-C method | file-local | `-[MMClefObject setClefDef:]` | `void` | setClefDef: `struct OpaqueClefDefinition *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000931ac` | 484 | Objective-C method | file-local | `-[MMClefObject updateChangeState]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093390` | 32 | Objective-C method | file-local | `-[MMClefObject clefDef]` | `struct OpaqueClefDefinition *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000933b0` | 160 | Objective-C method | file-local | `-[MMClefObject resetClef]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093450` | 88 | Objective-C method | file-local | `-[MMClefObject exposedBindings]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000934a8` | 488 | Objective-C method | file-local | `-[MMClefObject setValue:forKey:]` | `void` | setValue: `id`<br>forKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093690` | 388 | Objective-C method | file-local | `+[MMClefObject displayClefDesigner]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093814` | 12 | Objective-C method | file-local | `-[MMClefObject changed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093820` | 8 | Objective-C method | file-local | `-[MMClefObject setChanged:]` | `void` | setChanged: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093828` | 8 | Objective-C method | file-local | `-[MMClefObject clefFrameData]` | `struct OpaqueClefSelectionFrameData *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093830` | 12 | Objective-C method | file-local | `-[MMClefObject isSelected]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009383c` | 8 | Objective-C method | file-local | `-[MMClefObject setSelected:]` | `void` | setSelected: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093844` | 12 | Objective-C method | file-local | `-[MMClefObject clefCharAsString]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093850` | 12 | Objective-C method | file-local | `-[MMClefObject enigmaFontForClefObject]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009385c` | 8 | Objective-C method | file-local | `-[MMClefObject setEnigmaFontForClefObject:]` | `void` | setEnigmaFontForClefObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093864` | 20 | namespace function | hidden | `edlg::ClefDesignerDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100093878` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ClefSelectionFrame>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ClefSelectionFrame>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, ClefSelectionFrame>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<short, ClefSelectionFrame>, void*>*` (layout: [ClefSelectionFrame](record-layouts.md#layout-ClefSelectionFrame)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000938b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000938c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000938d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000938e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000938e8` | 772 | static initializer | file-local | `__GLOBAL__sub_I_MMClefObject.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:33` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b07684` | 36 | cold clone | file-local | `-[MMClefObject setUseOwnFont:].cold.1`<br>part of `0x100092df8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100092df8; range-inference:33` |
| `0x100b076a8` | 36 | cold clone | file-local | `-[MMClefObject updateChangeState].cold.1`<br>part of `0x1000931ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000931ac; range-inference:33` |
| `0x100b076cc` | 36 | cold clone | file-local | `-[MMClefObject updateChangeState].cold.2`<br>part of `0x1000931ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000931ac; range-inference:33` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c281f0` | 6 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for bool (*)()` | used by code in this file only | 1 function (`std::__1::__function::__func<bool`) | `PFbvE` |
| `0x1028cfd30` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>` | used by code in this file only | 3 functions (`ENIGMAWorld::GetValidatedFolderSpec`, `std::__1::__function::__func<bool`, …) | 1 group, 9 slots; see Classes |
| `0x1028cfd88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<bool ()>` | lies between data placed in this file |  | no base |
| `0x1028cfd98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<bool ()>` (public) |
| `0x1028cfdb0` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for bool ()` | lies between data placed in this file |  | function_type_info |
| `0x1028cfdc0` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for bool (*)()` | used by code in this file only | 1 function (`std::__1::__function::__func<bool`) | pointer |
| `0x10295fca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fcb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fcc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fcd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fcf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fd98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fda8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fdb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fdc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fdd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295fde8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295fdf8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMClefObject.mm`) | zero-filled |
| `0x10295fe10` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `MMClefObjectChangeBindings` | used only by code in this file | 3 functions (`-[MMClefObject exposedBindings]`, `-[MMClefObject setValue:forKey:]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb790` | ≤ 8 | `__DATA,__common` | global | hidden | `_macSymbolFontFuntionPointer` | used by code in this file only | 2 functions (`+[MMClefObject setMacSymbolFontFunction:]`, `+[MMClefObject macSymbolFontFunction]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>`

Vtable `0x1028cfd30`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<bool ()>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::~__func()` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::~__func()` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::__clone() const` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::__clone(std::__1::__function::__base<bool ()>*) const` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::destroy()` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::destroy_deallocate()` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::operator()()` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::target(std::type_info const&) const` | [33](033-MMClefObject.mm.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::target_type() const` | [33](033-MMClefObject.mm.md) |

</details>
