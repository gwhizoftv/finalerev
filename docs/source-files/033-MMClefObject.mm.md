# MMClefObject.mm

[Index](../SOURCE-FILES.md) · range 33 of 635 · previous: [UDOCUMENT.CPP](032-UDOCUMENT.CPP.md) · next: [FINALEFILER.CPP](034-FINALEFILER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100091a98` |
| End (exclusive) | `0x100093bec` |
| Bytes | 8,532 |
| Functions | 68 (68 names) |
| Static initializer | `__GLOBAL__sub_I_MMClefObject.mm` at `0x1000938e8`, 772 bytes |
| Types | static initializer 1, method 9, namespace function 1, C++ function 1, C function 4, Objective-C method 40, library 12 |
| Linkage | hidden 22, file-local 46 |
| Main owners | `MMClefObject` 40, `ENIGMAWorld` 9, `std::__1::__function` 9, (unqualified) 6, `std::__1` 2 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100091a98` | 120 | method | hidden | `ENIGMAWorld::GetSystemVersion()` |
| `0x100091b10` | 76 | method | hidden | `ENIGMAWorld::SetFolderSpec(FolderSpec const&, EFOLDER)` |
| `0x100091b5c` | 96 | method | hidden | `ENIGMAWorld::SetFolderSpec(FolderSpec const&, unsigned int)` |
| `0x100091bbc` | 140 | method | hidden | `ENIGMAWorld::GetFolderSpec(FolderSpec&, EFOLDER) const` |
| `0x100091c48` | 124 | method | hidden | `ENIGMAWorld::EnsureFolderExists(FolderSpec&, std::__1::function<bool ()>)` |
| `0x100091cc4` | 160 | method | hidden | `ENIGMAWorld::GetFolderSpec(FolderSpec&, unsigned int) const` |
| `0x100091d64` | 408 | method | hidden | `ENIGMAWorld::GetValidatedFolderSpec(FolderSpec&, unsigned int)` |
| `0x100091efc` | 1,568 | C++ function | hidden | `CreateAppLifetimeTempFolder()` |
| `0x10009251c` | 52 | method | hidden | `ENIGMAWorld::SetDefaultAudioInputDevice(__CFString const*)` |
| `0x100092550` | 56 | method | hidden | `ENIGMAWorld::SetDefaultAudioOutputDevice(__CFString const*)` |
| `0x100092588` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1000925bc` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::~__func()` |
| `0x1000925c0` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::~__func()` |
| `0x1000925c4` | 52 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::__clone() const` |
| `0x1000925f8` | 24 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::__clone(std::__1::__function::__base<bool ()>*) const` |
| `0x100092610` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::destroy()` |
| `0x100092614` | 4 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::destroy_deallocate()` |
| `0x100092618` | 8 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::operator()()` |
| `0x100092620` | 100 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::target(std::type_info const&) const` |
| `0x100092684` | 12 | library | hidden | `std::__1::__function::__func<bool (*)(), std::__1::allocator<bool (*)()>, bool ()>::target_type() const` |
| `0x100092690` | 100 | library | hidden | `std::__1::function<bool ()>::function(std::__1::function<bool ()> const&)` |
| `0x1000926f4` | 12 | Objective-C method | file-local | `+[MMClefObject setMacSymbolFontFunction:]` |
| `0x100092700` | 12 | Objective-C method | file-local | `+[MMClefObject macSymbolFontFunction]` |
| `0x10009270c` | 80 | Objective-C method | file-local | `-[MMClefObject dealloc]` |
| `0x10009275c` | 12 | Objective-C method | file-local | `-[MMClefObject clefSelectionFrameData]` |
| `0x100092768` | 532 | Objective-C method | file-local | `-[MMClefObject setClefFrameData:]` |
| `0x10009297c` | 368 | Objective-C method | file-local | `-[MMClefObject charForClefChar:]` |
| `0x100092aec` | 44 | Objective-C method | file-local | `-[MMClefObject setAdjust:]` |
| `0x100092b18` | 32 | Objective-C method | file-local | `-[MMClefObject adjust]` |
| `0x100092b38` | 32 | Objective-C method | file-local | `-[MMClefObject clefChar]` |
| `0x100092b58` | 84 | Objective-C method | file-local | `-[MMClefObject setClefChar:]` |
| `0x100092bac` | 308 | Objective-C method | file-local | `-[MMClefObject setClefCharAsString:]` |
| `0x100092ce0` | 32 | Objective-C method | file-local | `-[MMClefObject clefydisp]` |
| `0x100092d00` | 44 | Objective-C method | file-local | `-[MMClefObject setClefydisp:]` |
| `0x100092d2c` | 36 | Objective-C method | file-local | `-[MMClefObject isShape]` |
| `0x100092d50` | 56 | Objective-C method | file-local | `-[MMClefObject setShape:]` |
| `0x100092d88` | 32 | Objective-C method | file-local | `-[MMClefObject shapeID]` |
| `0x100092da8` | 44 | Objective-C method | file-local | `-[MMClefObject setShapeID:]` |
| `0x100092dd4` | 36 | Objective-C method | file-local | `-[MMClefObject useOwnFont]` |
| `0x100092df8` | 344 | Objective-C method | file-local | `-[MMClefObject setUseOwnFont:]` |
| `0x100092f50` | 32 | Objective-C method | file-local | `-[MMClefObject baseAdjust]` |
| `0x100092f70` | 44 | Objective-C method | file-local | `-[MMClefObject setBaseAdjust:]` |
| `0x100092f9c` | 32 | Objective-C method | file-local | `-[MMClefObject flag]` |
| `0x100092fbc` | 44 | Objective-C method | file-local | `-[MMClefObject setFlag:]` |
| `0x100092fe8` | 304 | Objective-C method | file-local | `-[MMClefObject setMMEnigmaFont:]` |
| `0x100093118` | 92 | Objective-C method | file-local | `-[MMClefObject mmEnigmaFont]` |
| `0x100093174` | 56 | Objective-C method | file-local | `-[MMClefObject setClefDef:]` |
| `0x1000931ac` | 484 | Objective-C method | file-local | `-[MMClefObject updateChangeState]` |
| `0x100093390` | 32 | Objective-C method | file-local | `-[MMClefObject clefDef]` |
| `0x1000933b0` | 160 | Objective-C method | file-local | `-[MMClefObject resetClef]` |
| `0x100093450` | 88 | Objective-C method | file-local | `-[MMClefObject exposedBindings]` |
| `0x1000934a8` | 488 | Objective-C method | file-local | `-[MMClefObject setValue:forKey:]` |
| `0x100093690` | 388 | Objective-C method | file-local | `+[MMClefObject displayClefDesigner]` |
| `0x100093814` | 12 | Objective-C method | file-local | `-[MMClefObject changed]` |
| `0x100093820` | 8 | Objective-C method | file-local | `-[MMClefObject setChanged:]` |
| `0x100093828` | 8 | Objective-C method | file-local | `-[MMClefObject clefFrameData]` |
| `0x100093830` | 12 | Objective-C method | file-local | `-[MMClefObject isSelected]` |
| `0x10009383c` | 8 | Objective-C method | file-local | `-[MMClefObject setSelected:]` |
| `0x100093844` | 12 | Objective-C method | file-local | `-[MMClefObject clefCharAsString]` |
| `0x100093850` | 12 | Objective-C method | file-local | `-[MMClefObject enigmaFontForClefObject]` |
| `0x10009385c` | 8 | Objective-C method | file-local | `-[MMClefObject setEnigmaFontForClefObject:]` |
| `0x100093864` | 20 | namespace function | hidden | `edlg::ClefDesignerDialog(EWND)` |
| `0x100093878` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ClefSelectionFrame>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ClefSelectionFrame>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, ClefSelectionFrame>, void*>*)` |
| `0x1000938b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1000938c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1000938d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1000938e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1000938e8` | 772 | static initializer | file-local | `__GLOBAL__sub_I_MMClefObject.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b07684` | 36 | cold clone | file-local | `-[MMClefObject setUseOwnFont:].cold.1`<br>part of `0x100092df8` |
| `0x100b076a8` | 36 | cold clone | file-local | `-[MMClefObject updateChangeState].cold.1`<br>part of `0x1000931ac` |
| `0x100b076cc` | 36 | cold clone | file-local | `-[MMClefObject updateChangeState].cold.2`<br>part of `0x1000931ac` |
