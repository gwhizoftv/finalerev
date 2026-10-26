# CMSYS.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 38 of 635 · previous: [ToolPaletteWindowController.mm](037-ToolPaletteWindowController.mm.md) · next: [CURSORHANDLER.CPP](039-CURSORHANDLER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000b0a3c` |
| End (exclusive) | `0x1000b6bd4` |
| Bytes | 24,984 |
| Functions | 137 (137 names) |
| Static initializer | `__GLOBAL__sub_I_CMSYS.cpp` at `0x1000b693c`, 664 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 8, operator 2, C++ function 3, C function 2, Objective-C method 84, block 2, template instantiation 6, library 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 139 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 41, file-local 96 |
| Main owners | `FinCocoaPrintDataObject` 41, `FinCocoaPrintingPartSelectionController` 19, `FCPartSpecObject` 12, `CM_SYS` 10, `MMFinaleBaseModalDialogController` 9 |
| Cold parts at the end of the code | 2 (96 bytes) |
| Signatures | parameter types for 133, return types for 104; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCPartSpecObject`](objective-c-classes.md#class-FCPartSpecObject), [`FinCocoaPartsSelectionTableView`](objective-c-classes.md#class-FinCocoaPartsSelectionTableView), [`FinCocoaPrintDataObject`](objective-c-classes.md#class-FinCocoaPrintDataObject), [`FinCocoaPrintingPartSelectionController`](objective-c-classes.md#class-FinCocoaPrintingPartSelectionController), [`MMFinaleBaseModalDialogController`](objective-c-classes.md#class-MMFinaleBaseModalDialogController), [`NSPrintInfo`](objective-c-classes.md#class-NSPrintInfo) |
| Data placed here | 53 objects: block data 3, file-local static 23, function-local static 10, global 3, guard variable 2, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 397 exact, plus at most 1,560 more |
| Exception tables | 15 (1,592 bytes) |
| Objective-C metadata | `FinCocoaPrintDataObject` 21, `FCPartSpecObject` 10, `FinCocoaPrintingPartSelectionController` 9, `FinCocoaPartsSelectionTableView` 4, `MMFinaleBaseModalDialogController` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b0a3c` | 60 | destructor | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0a78` | 392 | template instantiation | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::AddItem(SPEEDYMIDIKEYTABLE const&)` | — | 1. `SPEEDYMIDIKEYTABLE const&` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0c00` | 252 | operator | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0cfc` | 156 | template instantiation | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0d98` | 232 | template instantiation | hidden | `FinVector<short>::AddItem(short const&)` | — | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0e80` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b0ec8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b0ef4` | 60 | destructor | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0f30` | 12 | template instantiation | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b0f3c` | 68 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b0f80` | 504 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1178` | 144 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__swap_out_circular_buffer(std::__1::__split_buffer<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>&>&)` | — | 1. `std::__1::__split_buffer<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>&>&` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1208` | 124 | library | hidden | `std::__1::__split_buffer<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SPEEDYMIDIKEYTABLE>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SPEEDYMIDIKEYTABLE>&` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1284` | 88 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b12dc` | 1,012 | library | hidden | `void std::__1::__sort<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | `void` | 1. `int (*)(short const*, short const*)`<br>2. `std::__1::__wrap_iter<short*> const&`<br>3. `std::__1::__wrap_iter<short*> const&`<br>qualifier `::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b16d0` | 244 | library | hidden | `unsigned int std::__1::__sort3<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | `unsigned int` | 1. `int (*)(short const*, short const*)`<br>2. `std::__1::__wrap_iter<short*> const&`<br>3. `std::__1::__wrap_iter<short*> const&`<br>qualifier `::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b17c4` | 204 | library | hidden | `unsigned int std::__1::__sort4<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | `unsigned int` | 1. `int (*)(short const*, short const*)`<br>2. `std::__1::__wrap_iter<short*> const&`<br>3. `std::__1::__wrap_iter<short*> const&`<br>qualifier `::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1890` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | `unsigned int` | 1. `int (*)(short const*, short const*)`<br>2. `std::__1::__wrap_iter<short*> const&`<br>3. `std::__1::__wrap_iter<short*> const&`<br>qualifier `::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1994` | 216 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | `void` | 1. `int (*)(short const*, short const*)`<br>2. `std::__1::__wrap_iter<short*> const&`<br>3. `std::__1::__wrap_iter<short*> const&`<br>qualifier `::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1a6c` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | `bool` | 1. `int (*)(short const*, short const*)`<br>2. `std::__1::__wrap_iter<short*> const&`<br>3. `std::__1::__wrap_iter<short*> const&`<br>qualifier `::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b1c30` | 556 | Objective-C method | file-local | `+[NSPrintInfo(FCPrintingExtensions) printInfoFromEnigmaDatabase]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b1e5c` | 356 | Objective-C method | file-local | `-[NSPrintInfo(FCPrintingExtensions) writeToEnigmaDataBase]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b1fc0` | 8 | Objective-C method | file-local | `-[FinCocoaPartsSelectionTableView validateProposedFirstResponder:forEvent:]` | `bool` | validateProposedFirstResponder: `id`<br>forEvent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b1fc8` | 72 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController viewDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2010` | 540 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController buildPartsList]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b222c` | 552 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController addPart:toListWithOffset:]` | `void` | addPart: `struct FCPartDefinition *` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>toListWithOffset: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2454` | 288 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController tableViewSelectionDidChange:]` | `void` | tableViewSelectionDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2574` | 120 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController tableView:objectValueForTableColumn:row:]` | `id` | tableView: `id`<br>objectValueForTableColumn: `id`<br>row: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b25ec` | 36 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController numberOfRowsInTableView:]` | `long long` | numberOfRowsInTableView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2610` | 84 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController checkAll:]` | `void` | checkAll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2664` | 20 | block | file-local | `___52-[FinCocoaPrintingPartSelectionController checkAll:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2678` | 148 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController checkCurrent:]` | `void` | checkCurrent: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b270c` | 44 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController checkNone:]` | `void` | checkNone: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2738` | 20 | block | file-local | `___53-[FinCocoaPrintingPartSelectionController checkNone:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b274c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController partsListTableView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b275c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setPartsListTableView:]` | `void` | setPartsListTableView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b276c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController partListArray]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b277c` | 12 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setPartListArray:]` | `void` | setPartListArray: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2788` | 20 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController showAdvancedOptions]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b279c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setShowAdvancedOptions:]` | `void` | setShowAdvancedOptions: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b27ac` | 20 | C function | file-local | `___copy_helper_atomic_property_` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b27c0` | 28 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController linkedParts]` | `struct FinVector<FCPartSpec>` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b27dc` | 28 | C function | file-local | `___assign_helper_atomic_property_` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b27f8` | 28 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setLinkedParts:]` | `void` | setLinkedParts: `struct FinVector<FCPartSpec>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2814` | 28 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2830` | 32 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2850` | 460 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartSpec*>::value && is_constructible<FCPartSpec, std::__1::iterator_traits<FCPartSpec*>::reference>::value, void>::type std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::assign<FCPartSpec*>(FCPartSpec*, FCPartSpec*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartSpec*>::value && is_constructible<FCPartSpec, std::__1::iterator_traits<FCPartSpec*>::reference>::value, void>::type` | 1. `FCPartSpec*`<br>2. `FCPartSpec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b2a1c` | 120 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b2a94` | 132 | Objective-C method | file-local | `-[FinCocoaPrintDataObject dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2b18` | 236 | Objective-C method | file-local | `-[FinCocoaPrintDataObject init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2c04` | 224 | Objective-C method | file-local | `-[FinCocoaPrintDataObject observeValueForKeyPath:ofObject:change:context:]` | `void` | observeValueForKeyPath: `id`<br>ofObject: `id`<br>change: `id`<br>context: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2ce4` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setPagesToPrint:]` | `void` | setPagesToPrint: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2d18` | 48 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setPageLayout:]` | `void` | setPageLayout: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2d48` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckCropMarks:]` | `void` | setCheckCropMarks: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2d7c` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckDisplayColors:]` | `void` | setCheckDisplayColors: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2db0` | 48 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckFitWithinPage:]` | `void` | setCheckFitWithinPage: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2de0` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckRegFilename:]` | `void` | setCheckRegFilename: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2e14` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckRegMarks:]` | `void` | setCheckRegMarks: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2e48` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckTilePages:]` | `void` | setCheckTilePages: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2e7c` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setReverseOrder:]` | `void` | setReverseOrder: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2eb0` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setIgnoreMargins:]` | `void` | setIgnoreMargins: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2ee4` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setUseCMYKColorSpace:]` | `void` | setUseCMYKColorSpace: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2f18` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCurrentPartSelected:]` | `void` | setCurrentPartSelected: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2f4c` | 140 | Objective-C method | file-local | `-[FinCocoaPrintDataObject convertToEVPUs:]` | `int` | convertToEVPUs: `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b2fd8` | 100 | Objective-C method | file-local | `-[FinCocoaPrintDataObject convertFromEVPUs:toUnit:]` | `double` | convertFromEVPUs: `int`<br>toUnit: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b303c` | 76 | Objective-C method | file-local | `-[FinCocoaPrintDataObject picaString:]` | `id` | picaString: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3088` | 340 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setUnitOfMeasureContainedInThisObject:]` | `void` | setUnitOfMeasureContainedInThisObject: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b31dc` | 168 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pointsToOverLap]` | `double` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3284` | 536 | Objective-C method | file-local | `-[FinCocoaPrintDataObject copyWithZone:]` | `id` | copyWithZone: `struct _NSZone *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b349c` | 492 | Objective-C method | file-local | `-[FinCocoaPrintDataObject copy]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3688` | 12 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pageRange]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3694` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setPageRange:]` | `void` | setPageRange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b369c` | 12 | Objective-C method | file-local | `-[FinCocoaPrintDataObject tileOverlap]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36a8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setTileOverlap:]` | `void` | setTileOverlap: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36b0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pagesToPrint]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36b8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pageLayout]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36c0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject ignoreMargins]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36c8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject reverseOrder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36d0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkTilePages]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36d8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkDisplayColors]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36e0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkCropMarks]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36e8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkFitWithinPage]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36f0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkRegMarks]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b36f8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkRegFilename]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3700` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject useCMYKColorSpace]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3708` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject currentPartSelected]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3710` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject unitOfMeasureContainedInThisObject]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3718` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject valueOfTileInEVPUs]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3720` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setValueOfTileInEVPUs:]` | `void` | setValueOfTileInEVPUs: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3728` | 76 | Objective-C method | file-local | `-[FCPartSpecObject setNumberOfCopies:]` | `void` | setNumberOfCopies: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3774` | 76 | Objective-C method | file-local | `-[FCPartSpecObject setShouldPrint:]` | `void` | setShouldPrint: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b37c0` | 12 | Objective-C method | file-local | `-[FCPartSpecObject partName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b37cc` | 8 | Objective-C method | file-local | `-[FCPartSpecObject setPartName:]` | `void` | setPartName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b37d4` | 8 | Objective-C method | file-local | `-[FCPartSpecObject numberOfCopies]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b37dc` | 8 | Objective-C method | file-local | `-[FCPartSpecObject partIDOffset]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b37e4` | 8 | Objective-C method | file-local | `-[FCPartSpecObject setPartIDOffset:]` | `void` | setPartIDOffset: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b37ec` | 52 | Objective-C method | file-local | `-[FCPartSpecObject partPaperSize]` | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3820` | 52 | Objective-C method | file-local | `-[FCPartSpecObject setPartPaperSize:]` | `void` | setPartPaperSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3854` | 52 | Objective-C method | file-local | `-[FCPartSpecObject pageRangeToPrint]` | `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3888` | 52 | Objective-C method | file-local | `-[FCPartSpecObject setPageRangeToPrint:]` | `void` | setPageRangeToPrint: `struct _NSRange` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b38bc` | 8 | Objective-C method | file-local | `-[FCPartSpecObject shouldPrint]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b38c4` | 92 | Objective-C method | file-local | `+[MMFinaleBaseModalDialogController runModalWindowWithViewController:]` | `unsigned long long` | runModalWindowWithViewController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3920` | 120 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3998` | 100 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b39fc` | 224 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController autoDismiss:]` | `void` | autoDismiss: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3adc` | 16 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3aec` | 16 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3afc` | 52 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController dismissController:]` | `void` | dismissController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3b30` | 120 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController runAppModalLoop]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3ba8` | 160 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController quitAppModalLoop:]` | `void` | quitAppModalLoop: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3c48` | 44 | constructor | hidden | `CM_SYS::CM_SYS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3c74` | 96 | destructor | hidden | `CM_SYS::~CM_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3cd4` | 4 | destructor | hidden | `CM_SYS::~CM_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3cd8` | 20 | destructor | hidden | `CM_SYS::~CM_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3cec` | 176 | method | hidden | `CM_SYS::ICM_SYS()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3d9c` | 236 | method | hidden | `CM_SYS::AddDevices(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3e88` | 16 | C++ function | file-local | `CoreMIDIReadProc(MIDIPacketList const*, void*, void*)` | — | 1. `MIDIPacketList const*`<br>2. `void*`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3e98` | 124 | method | hidden | `CM_SYS::ResetInputDevices()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3f14` | 568 | method | hidden | `CM_SYS::AddDeviceFromPref(MIDI_PREF_DEV_INFO*, bool)` | — | 1. `MIDI_PREF_DEV_INFO*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b414c` | 340 | template instantiation | hidden | `FinVector<FINOBJECT*>::AddItems(int, FINOBJECT* const*)` | — | 1. `int`<br>2. `FINOBJECT* const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b42a0` | 288 | method | hidden | `CM_SYS::ReceiveCoreMIDIPacket(MIDIPacketList const*, void*)` | — | 1. `MIDIPacketList const*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b43c0` | 484 | C++ function | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` | — | 1. `unsigned char`<br>2. `MIDIPacket&`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b45a4` | 48 | destructor | hidden | `FinaleTestParseMIDIInTest::~FinaleTestParseMIDIInTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b45d4` | 7,536 | method | hidden | `FinaleTestParseMIDIInTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b6344` | 628 | method | hidden | `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | — | 1. `CHECKDEVICE_ALERT_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b65b8` | 132 | template instantiation | hidden | `FinVector<FINOBJECT*>::Iterate(bool (*)(FinVector<FINOBJECT*>&, int, FINOBJECT*&, void*), void*)` | — | 1. `bool (*)(FinVector<FINOBJECT*>&, int, FINOBJECT*&, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b663c` | 164 | C++ function | file-local | `EachDeviceCheckConnection(FinVector<FINOBJECT*>&, int, FINOBJECT*&, void*)` | — | 1. `FinVector<FINOBJECT*>&`<br>2. `int`<br>3. `FINOBJECT*&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b66e0` | 68 | destructor | hidden | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b6724` | 4 | destructor | hidden | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b6728` | 20 | destructor | hidden | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b673c` | 4 | method | hidden | `MIDI_NONE_SYS::IMIDI_NONE_SYS()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b6740` | 48 | destructor | hidden | `FinaleTestParseMIDIInTest::~FinaleTestParseMIDIInTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b6770` | 108 | constructor | hidden | `FinaleTestParseMIDIInTest::FinaleTestParseMIDIInTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b67dc` | 236 | operator | hidden | `FinVector<MIDI_PREF_DEV_INFO>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b68c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b6910` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b693c` | 664 | static initializer | file-local | `__GLOBAL__sub_I_CMSYS.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:38` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b078bc` | 32 | cold clone | file-local | `FinVector<SPEEDYMIDIKEYTABLE>::AddItem(SPEEDYMIDIKEYTABLE const&) (.cold.1)`<br>part of `0x1000b0a78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000b0a78; range-inference:38` |
| `0x100b078dc` | 64 | cold clone | file-local | `-[FinCocoaPrintingPartSelectionController addPart:toListWithOffset:].cold.1`<br>part of `0x1000b222c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000b222c; range-inference:38` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28cac` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SPEEDYMIDIKEYTABLE>` | most functions of `FinVector<SPEEDYMIDIKEYTABLE>` are here |  | `9FinVectorI18SPEEDYMIDIKEYTABLEE` |
| `0x100c28d18` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_NONE_SYS` | most functions of `MIDI_NONE_SYS` are here |  | `13MIDI_NONE_SYS` |
| `0x100c28d28` | 8 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CM_SYS` | most functions of `CM_SYS` are here |  | `6CM_SYS` |
| `0x100c28d30` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestParseMIDIInTest` | most functions of `FinaleTestParseMIDIInTest` are here |  | `25FinaleTestParseMIDIInTest` |
| `0x1028d0930` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SPEEDYMIDIKEYTABLE>` | virtual functions of `FinVector<SPEEDYMIDIKEYTABLE>` are in this file | 6 functions (`FinVector<SPEEDYMIDIKEYTABLE>::~FinVector`, `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d0958` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SPEEDYMIDIKEYTABLE>` | most functions of `FinVector<SPEEDYMIDIKEYTABLE>` are here |  | no base |
| `0x1028d0968` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_32_e33_v32?0"FCPartSpecObject"8Q16^B24l` | lies between data placed in this file |  | 1 pointer: +0x10 string `v32@?0@"FCPartSpecObject"8Q16^B24` |
| `0x1028d0988` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`-[FinCocoaPrintingPartSelectionController checkAll:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___52-[FinCocoaPrintingPartSelectionController checkAll:]_block_invoke`; +0x18 block data `___block_descriptor_32_e33_v32?0"FCPartSpecObject"8Q16^B24l` |
| `0x1028d09a8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.77` | used only by code in this file | 1 function (`-[FinCocoaPrintingPartSelectionController checkNone:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___53-[FinCocoaPrintingPartSelectionController checkNone:]_block_invoke`; +0x18 block data `___block_descriptor_32_e33_v32?0"FCPartSpecObject"8Q16^B24l` |
| `0x1028d09c8` | ≤ 8 | `__DATA_CONST,__const` | global | hidden | `_ModalDialogNibName` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 33) | 1 function (`+[MMClefObject displayClefDesigner]`): read 8 at +0x0 | 1 pointer: +0x0 CFString `MMFinaleBaseModalDialogController` |
| `0x1028d09d0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CM_SYS` | used by code in this file only | 2 functions (`CM_SYS::CM_SYS`, `CM_SYS::~CM_SYS`) | 1 group, 7 slots; see Classes |
| `0x1028d0a18` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_NONE_SYS` | virtual functions of `MIDI_NONE_SYS` are in this file | 2 functions (`MIDI_NONE_SYS::~MIDI_NONE_SYS`, `SetMIDISystem`) | 1 group, 7 slots; see Classes |
| `0x1028d0a60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_NONE_SYS` | most functions of `MIDI_NONE_SYS` are here |  | single base: `MIDI_SYS` (public) |
| `0x1028d0a78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CM_SYS` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 70) | 1 function (`COREMIDI_IN_DEV::GetPacketParts`) | single base: `MIDI_SYS` (public) |
| `0x1028d0a90` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestParseMIDIInTest` | used by code in this file only | 1 function (`FinaleTestParseMIDIInTest::FinaleTestParseMIDIInTest`) | 1 group, 3 slots; see Classes |
| `0x1028d0ab8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestParseMIDIInTest` | most functions of `FinaleTestParseMIDIInTest` are here |  | single base: `Test` (public) |
| `0x102953e28` | ≤ 432 | `__DATA,__data` | function-local static | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::operator[](int)::dummy` | static in `FinVector<SPEEDYMIDIKEYTABLE>::operator[](int)` | 1 function (`FinVector<SPEEDYMIDIKEYTABLE>::operator[]`) |  |
| `0x102953fd8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<SPEEDYMIDIKEYTABLE>::operator[](int)::dummy` | static in `FinVector<SPEEDYMIDIKEYTABLE>::operator[](int)` | 1 function (`FinVector<SPEEDYMIDIKEYTABLE>::operator[]`) |  |
| `0x102953fe0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<short>::operator[](int)::dummy` | lies between data placed in this file | 23 functions (`-[FCMidiModifiersDlgController onOK:]`, `FinaleMatchingInstsAtBottomOfFamilyShouldHaveInstGroupInOrchGroupTest::run`, …): write 2 at +0x0 |  |
| `0x102954048` | ≤ 8 | `__DATA,__data` | global | hidden | `_gCMPref` | lies between data placed in this file | 9 functions (`COREMIDI_SERVICE::InitVirtualSourcesAndDestinations`, `+[MCPreferences saveCoreMIDIPrefsToPlist:]`, …): read 8 at +0x0 | 1 pointer: +0x0 file-local static `cmPref` |
| `0x102954050` | ≤ 536 | `__DATA,__data` | function-local static | hidden | `FinVector<MIDI_PREF_DEV_INFO>::operator[](int)::dummy` | static in `FinVector<MIDI_PREF_DEV_INFO>::operator[](int)` | 1 function (`FinVector<MIDI_PREF_DEV_INFO>::operator[]`) |  |
| `0x102954268` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MIDI_PREF_DEV_INFO>::operator[](int)::dummy` | static in `FinVector<MIDI_PREF_DEV_INFO>::operator[](int)` | 1 function (`FinVector<MIDI_PREF_DEV_INFO>::operator[]`) |  |
| `0x1029605f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029606a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029606b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029606c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029606d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029606e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029606f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960738` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`) | zero-filled |
| `0x102960750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102960760` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `cmPref` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`) | zero-filled |
| `0x102960788` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)::lastAlertTime` | static in `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | 1 function (`CM_SYS::CheckDeviceConnections`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102960790` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)::gCurrentMsgSz` | static in `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` | 1 function (`ParseMIDIIn`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102960794` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)::gCurrentStatus` | static in `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` | 1 function (`ParseMIDIIn`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102960798` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)::gCurrentMsgCt` | static in `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` | 1 function (`ParseMIDIIn`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10296079c` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)::gCurrentData` | static in `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` | 1 function (`ParseMIDIIn`): read 1 at +0x0; write 2 at +0x0; read 1 at +0x1 | zero-filled |
| `0x10296079f` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)::gRunningStatus` | static in `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` | 1 function (`ParseMIDIIn`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029607a0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `EnsureMIDIInputdevice()::reentrantflag` | used only by code in this file | 1 function (`CM_SYS::CheckDeviceConnections`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbb7b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestParseMIDIInInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_CMSYS.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<SPEEDYMIDIKEYTABLE>`

Vtable `0x1028d0930`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 1 | function `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 2 | function `FinVector<SPEEDYMIDIKEYTABLE>::SetSize(int)` | [38](038-CMSYS.cpp.md) |

</details>
### `CM_SYS`

Vtable `0x1028d09d0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `MIDI_SYS` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CM_SYS::~CM_SYS()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 1 | function `CM_SYS::~CM_SYS()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 2 | function `MIDI_SYS::ResetOutputState()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 3 | function `MIDI_SYS::Engage()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 4 | function `MIDI_SYS::Disengage()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 5 | function `MIDI_SYS::OKToSend()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 6 | function `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | [38](038-CMSYS.cpp.md) |

</details>
### `MIDI_NONE_SYS`

Vtable `0x1028d0a18`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `MIDI_SYS` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 1 | function `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 2 | function `MIDI_SYS::ResetOutputState()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 3 | function `MIDI_SYS::Engage()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 4 | function `MIDI_SYS::Disengage()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 5 | function `MIDI_SYS::OKToSend()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 6 | function `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | [24](024-MDSYS.CPP.md) |

</details>
### `FinaleTestParseMIDIInTest`

Vtable `0x1028d0a90`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTestParseMIDIInTest::~FinaleTestParseMIDIInTest()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 1 | function `FinaleTestParseMIDIInTest::~FinaleTestParseMIDIInTest()` | [38](038-CMSYS.cpp.md) |
| 0 (0) | 2 | function `FinaleTestParseMIDIInTest::run(TestResult&)` | [38](038-CMSYS.cpp.md) |

</details>
