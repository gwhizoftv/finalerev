# Utilities.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 42 of 635 · previous: [MissingFontAnnotationFileHandler.cpp](041-MissingFontAnnotationFileHandler.cpp.md) · next: [FCApplication.mm](043-FCApplication.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000bc0b8` |
| End (exclusive) | `0x1000befe8` |
| Bytes | 12,080 |
| Functions | 60 (60 names) |
| Static initializer | `__GLOBAL__sub_I_Utilities.cpp` at `0x1000bedec`, 508 bytes |
| Types | static initializer 1, constructor 1, destructor 8, method 3, C++ function 17, C function 3, Objective-C method 16, template instantiation 2, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 64 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 34, file-local 26 |
| Main owners | (unqualified) 21, `FCSimpleEntryOptionsDlgController` 16, `MIDI_IN_DEV` 7, `FinVector<FCCommandTable>` 4, `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>` 3 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 57, return types for 26; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCSimpleEntryOptionsDlgController`](objective-c-classes.md#class-FCSimpleEntryOptionsDlgController) |
| Data placed here | 30 objects: file-local static 21, function-local static 1, typeinfo 3, typeinfo name 2, vtable 3 |
| Data bytes | 224 exact, plus at most 336 more |
| Exception tables | 12 (420 bytes) |
| Objective-C metadata | `FCSimpleEntryOptionsDlgController` 16 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000bc0b8` | 44 | C++ function | hidden | `DoRedrawMusic(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc0e4` | 24 | C++ function | file-local | `RedrawEachMusicView(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc0fc` | 68 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc140` | 452 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc304` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bc3a0` | 68 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc3e4` | 320 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onInitDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc524` | 120 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController updateDependencies]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc59c` | 912 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController buildKeyshortsPopup]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bc92c` | 296 | template instantiation | hidden | `FinVector<FCCommandTable>::AddItem(FCCommandTable const&)` | — | 1. `FCCommandTable const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bca54` | 60 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onEditShortcuts:]` | `void` | onEditShortcuts: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bca90` | 184 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController launchKeyboardShortcutDialog]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcb48` | 12 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onUseCaret:]` | `void` | onUseCaret: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcb54` | 12 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcb60` | 16 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcb70` | 704 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bce30` | 16 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController resetToolOnCompletion]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bce40` | 16 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController setResetToolOnCompletion:]` | `void` | setResetToolOnCompletion: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bce50` | 28 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bce6c` | 48 | destructor | hidden | `FinVector<FCCommandTable>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bce9c` | 32 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcebc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bcf04` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bcf30` | 48 | destructor | hidden | `FinVector<FCCommandTable>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcf60` | 12 | template instantiation | hidden | `FinVector<FCCommandTable>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bcf6c` | 88 | library | hidden | `std::__1::__vector_base<FCCommandTable, std::__1::allocator<FCCommandTable>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bcfc4` | 132 | library | hidden | `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bd048` | 372 | library | hidden | `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bd1bc` | 144 | library | hidden | `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>&)` | — | 1. `std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bd24c` | 124 | library | hidden | `std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCCommandTable>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FCCommandTable>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bd2c8` | 76 | library | hidden | `std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000bd314` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd324` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd33c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd348` | 36 | constructor | hidden | `MIDI_IN_DEV::MIDI_IN_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd36c` | 4 | destructor | hidden | `MIDI_IN_DEV::~MIDI_IN_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd370` | 4 | destructor | hidden | `MIDI_IN_DEV::~MIDI_IN_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd374` | 20 | destructor | hidden | `MIDI_IN_DEV::~MIDI_IN_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd388` | 368 | method | hidden | `MIDI_IN_DEV::ReceivePacket(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd4f8` | 8 | method | hidden | `MIDI_IN_DEV::GetType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd500` | 4 | method | hidden | `MIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | — | 1. `void*`<br>2. `char`<br>3. `unsigned char*`<br>4. `char*`<br>5. `unsigned char*`<br>6. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd504` | 44 | destructor | hidden | `CFontHashTablePtr::~CFontHashTablePtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd530` | 124 | C++ function | hidden | `ResetFontNumbers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd5ac` | 204 | C++ function | hidden | `PositionRectInRect(EHRECT const&, EHRECT&, boost::rational<int> const&, boost::rational<int> const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `boost::rational<int> const&`<br>4. `boost::rational<int> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd678` | 1,908 | C++ function | hidden | `SetMacCursor(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bddec` | 320 | C++ function | hidden | `CreateCGImageRef(__CFString const*, __CFString const*)` | — | 1. `__CFString const*`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bdf2c` | 1,404 | C++ function | hidden | `GetImageNameFromID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be4a8` | 124 | C++ function | hidden | `DrawImage(EHRECT*, short, boost::rational<int> const&, boost::rational<int> const&, bool)` | — | 1. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short`<br>3. `boost::rational<int> const&`<br>4. `boost::rational<int> const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be524` | 464 | C++ function | file-local | `DrawImage(EHRECT*, NSImage*, boost::rational<int> const&, boost::rational<int> const&, bool)` | — | 1. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `NSImage*`<br>3. `boost::rational<int> const&`<br>4. `boost::rational<int> const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be6f4` | 120 | C++ function | hidden | `DrawImage(EHRECT*, __CFString const*, boost::rational<int> const&, boost::rational<int> const&, bool)` | — | 1. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `__CFString const*`<br>3. `boost::rational<int> const&`<br>4. `boost::rational<int> const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be76c` | 56 | C++ function | hidden | `TicksToMSecs(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be7a4` | 244 | C++ function | hidden | `RectGrayer(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be898` | 164 | C++ function | hidden | `OpenHelpItem(FinString const&, HelpBaseUrl)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `HelpBaseUrl` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be93c` | 76 | C++ function | hidden | `OpenHelpItemWithHelpID(int, HelpBaseUrl)` | — | 1. `int`<br>2. `HelpBaseUrl` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be988` | 60 | C++ function | hidden | `OpenHelpItem(int, HelpBaseUrl)` | — | 1. `int`<br>2. `HelpBaseUrl` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000be9c4` | 692 | C++ function | file-local | `OpenHelpItem(NSString*, HelpBaseUrl)` | — | 1. `NSString*`<br>2. `HelpBaseUrl` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bec78` | 92 | destructor | hidden | `egraf::EGraphic::~EGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000becd4` | 188 | C++ function | hidden | `ShowInFinder(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bed90` | 92 | destructor | hidden | `egraf::EGraphic::~EGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bedec` | 508 | static initializer | file-local | `__GLOBAL__sub_I_Utilities.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:42` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b07c3c` | 80 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController windowDidLoad].cold.1`<br>part of `0x1000bc140` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000bc140; range-inference:42` |
| `0x100b07c8c` | 52 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController windowDidLoad].cold.2`<br>part of `0x1000bc140` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000bc140; range-inference:42` |
| `0x100b07cc0` | 80 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController onOK:].cold.1`<br>part of `0x1000bcb70` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000bcb70; range-inference:42` |
| `0x100b07d10` | 52 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController onOK:].cold.2`<br>part of `0x1000bcb70` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000bcb70; range-inference:42` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28ede` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_IN_DEV` | most functions of `MIDI_IN_DEV` are here |  | `11MIDI_IN_DEV` |
| `0x100c290f2` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::EGraphic` | most functions of `egraf::EGraphic` are here |  | `N5egraf8EGraphicE` |
| `0x1028d0b70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCCommandTable>` | virtual functions of `FinVector<FCCommandTable>` are in this file | 6 functions (`-[FCSimpleEntryOptionsDlgController .cxx_destruct]`, `FinVector<FCCommandTable>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d0b98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCCommandTable>` | most functions of `FinVector<FCCommandTable>` are here |  | no base |
| `0x1028d0ba8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_IN_DEV` | used by code in this file only | 1 function (`MIDI_IN_DEV::MIDI_IN_DEV`) | 1 group, 6 slots; see Classes |
| `0x1028d0be8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_IN_DEV` | most functions of `MIDI_IN_DEV` are here |  | single base: `MIDI_DEV` (public) |
| `0x1028d0c00` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::EGraphic` | virtual functions of `egraf::EGraphic` are in this file | 6 functions (`egraf::EGraphic::~EGraphic`, `egraf::EGraphic::~EGraphic`, …) | 1 group, 2 slots; see Classes |
| `0x1028d0c20` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::EGraphic` | most functions of `egraf::EGraphic` are here |  | no base |
| `0x102960bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Utilities.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960cf8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gFontHashTablePtr` | used only by code in this file | 2 functions (`ResetFontNumbers`, `__GLOBAL__sub_I_Utilities.cpp`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102960d00` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `SetMacCursor(short)::oneCursorRef` | static in `SetMacCursor(short)` | 1 function (`SetMacCursor`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<FCCommandTable>`

Vtable `0x1028d0b70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCCommandTable>::~FinVector()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 1 | function `FinVector<FCCommandTable>::~FinVector()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 2 | function `FinVector<FCCommandTable>::SetSize(int)` | [42](042-Utilities.cpp.md) |

</details>
### `MIDI_IN_DEV`

Vtable `0x1028d0ba8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `MIDI_DEV` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_IN_DEV::~MIDI_IN_DEV()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 1 | function `MIDI_IN_DEV::~MIDI_IN_DEV()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `MIDI_IN_DEV::GetType()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 4 | function `MIDI_DEV::CheckConnection()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 5 | function `MIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | [42](042-Utilities.cpp.md) |

</details>
### `egraf::EGraphic`

Vtable `0x1028d0c00`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::EGraphic::~EGraphic()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 1 | function `egraf::EGraphic::~EGraphic()` | [42](042-Utilities.cpp.md) |

</details>
