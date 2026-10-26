# MissingFontAnnotationFileHandler.cpp

[Index](../SOURCE-FILES.md) · range 41 of 635 · previous: [MACFILE.CPP](040-MACFILE.CPP.md) · next: [Utilities.cpp](042-Utilities.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000b981c` |
| End (exclusive) | `0x1000bc0b8` |
| Bytes | 10,396 |
| Functions | 81 (81 names) |
| Static initializer | `__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp` at `0x1000bbe94`, 548 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 12, C++ function 2, C function 7, Objective-C method 52, library 4 |
| Linkage | hidden 19, file-local 62 |
| Main owners | `FCIntervalTransposeDlgController` 19, `FCSnapGridGuideDlgController` 14, `FXList` 11, (unqualified) 10, `EngineInterface::MissingFontAnnotationFileHandler` 9 |
| Cold parts at the end of the code | 10 (632 bytes) |
| Signatures | parameter types for 74, return types for 56; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCIntervalTransposeDlgController`](objective-c-classes.md#class-FCIntervalTransposeDlgController), [`FCSaveLibraryDlgController`](objective-c-classes.md#class-FCSaveLibraryDlgController), [`FCSnapGridGuideDlgController`](objective-c-classes.md#class-FCSnapGridGuideDlgController), [`FXList`](objective-c-classes.md#class-FXList) |
| Data placed here | 26 objects: file-local static 21, static member 1, typeinfo 2, typeinfo name 1, vtable 1 |
| Data bytes | 166 exact, plus at most 368 more |
| Exception tables | 6 (388 bytes) |
| Objective-C metadata | `FCIntervalTransposeDlgController` 14, `FCSnapGridGuideDlgController` 6, `FXList` 6, `FCSaveLibraryDlgController` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1000b981c` | 52 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController initWithWindow:]` | `id` | initWithWindow: `id` |
| `0x1000b9850` | 84 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController windowDidLoad]` | `void` | none |
| `0x1000b98a4` | 68 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController dealloc]` | `void` | none |
| `0x1000b98e8` | 20 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController setSnapItems:]` | `void` | setSnapItems: `unsigned int` |
| `0x1000b98fc` | 16 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController getSnapItems]` | `unsigned int` | none |
| `0x1000b990c` | 356 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController onInitDialog]` | `void` | none |
| `0x1000b9a70` | 16 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController onCancel:]` | `void` | onCancel: `id` |
| `0x1000b9a80` | 636 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController onOK:]` | `void` | onOK: `id` |
| `0x1000b9cfc` | 16 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController onSnapAll:]` | `void` | onSnapAll: `id` |
| `0x1000b9d0c` | 16 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController onUnsnapAll:]` | `void` | onUnsnapAll: `id` |
| `0x1000b9d1c` | 300 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController checkAllButtons:]` | `void` | checkAllButtons: `bool` |
| `0x1000b9e48` | 32 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController onHelp:]` | `void` | onHelp: `id` |
| `0x1000b9e68` | 16 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController dlgID]` | `short` | none |
| `0x1000b9e78` | 16 | Objective-C method | file-local | `-[FCSnapGridGuideDlgController setDlgID:]` | `void` | setDlgID: `short` |
| `0x1000b9e88` | 284 | C++ function | hidden | `RunIntervalDialog(bool, short*, short*)` | — | 1. `bool`<br>2. `short*`<br>3. `short*` |
| `0x1000b9fa4` | 52 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController initWithWindow:]` | `id` | initWithWindow: `id` |
| `0x1000b9fd8` | 52 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` |
| `0x1000ba00c` | 516 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController windowDidLoad]` | `void` | none |
| `0x1000ba210` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1000ba2ac` | 488 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController populateValues]` | `void` | none |
| `0x1000ba494` | 156 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController dealloc]` | `void` | none |
| `0x1000ba530` | 12 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController helpButtonClicked:]` | `void` | helpButtonClicked: `id` |
| `0x1000ba53c` | 528 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController onOK:]` | `void` | onOK: `id` |
| `0x1000ba74c` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController onCancel:]` | `void` | onCancel: `id` |
| `0x1000ba75c` | 560 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` |
| `0x1000ba98c` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController isAlterationEnabled]` | `bool` | none |
| `0x1000ba99c` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController setIsAlterationEnabled:]` | `void` | setIsAlterationEnabled: `bool` |
| `0x1000ba9ac` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController intervalValue]` | `short` | none |
| `0x1000ba9bc` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController setIntervalValue:]` | `void` | setIntervalValue: `short` |
| `0x1000ba9cc` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController alterationValue]` | `short` | none |
| `0x1000ba9dc` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController setAlterationValue:]` | `void` | setAlterationValue: `short` |
| `0x1000ba9ec` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController lastValidIntervalValue]` | `id` | none |
| `0x1000ba9fc` | 12 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController setLastValidIntervalValue:]` | `void` | setLastValidIntervalValue: `id` |
| `0x1000baa08` | 16 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController lastValidAlterationValue]` | `id` | none |
| `0x1000baa18` | 12 | Objective-C method | file-local | `-[FCIntervalTransposeDlgController setLastValidAlterationValue:]` | `void` | setLastValidAlterationValue: `id` |
| `0x1000baa24` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1000baa34` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1000baa4c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1000baa58` | 176 | Objective-C method | file-local | `-[FXList init]` | `id` | none |
| `0x1000bab08` | 176 | Objective-C method | file-local | `-[FXList initWithCoder:]` | `id` | initWithCoder: `id` |
| `0x1000babb8` | 176 | Objective-C method | file-local | `-[FXList initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) |
| `0x1000bac68` | 52 | Objective-C method | file-local | `-[FXList drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) |
| `0x1000bac9c` | 36 | Objective-C method | file-local | `-[FXList numberOfRowsInTableView:]` | `long long` | numberOfRowsInTableView: `id` |
| `0x1000bacc0` | 124 | Objective-C method | file-local | `-[FXList tableView:objectValueForTableColumn:row:]` | `id` | tableView: `id`<br>objectValueForTableColumn: `id`<br>row: `long long` |
| `0x1000bad3c` | 72 | Objective-C method | file-local | `-[FXList appendString:]` | `void` | appendString: `id` |
| `0x1000bad84` | 100 | Objective-C method | file-local | `-[FXList tableViewSelectionDidChange:]` | `void` | tableViewSelectionDidChange: `id` |
| `0x1000bade8` | 132 | Objective-C method | file-local | `-[FXList fxListDoubleAction:]` | `void` | fxListDoubleAction: `id` |
| `0x1000bae6c` | 16 | Objective-C method | file-local | `-[FXList content]` | `id` | none |
| `0x1000bae7c` | 12 | Objective-C method | file-local | `-[FXList setContent:]` | `void` | setContent: `id` |
| `0x1000bae88` | 128 | method | hidden | `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)` | — | 1. `ECOLOR const&` |
| `0x1000baf08` | 4 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_GetColor() const` | — | none<br>qualifier `const` |
| `0x1000baf0c` | 88 | method | hidden | `ECOLOR::GetMacHardColor()` | — | none |
| `0x1000baf64` | 8 | method | hidden | `egraf::EGraphicsContextHardCG::DoSetHardColor(ECOLOR const&)` | — | 1. `ECOLOR const&` |
| `0x1000baf6c` | 64 | method | hidden | `ECOLOR::DoSetMacHardColor(ECOLOR const&)` | — | 1. `ECOLOR const&` |
| `0x1000bafac` | 216 | method | hidden | `ECOLOR::GetSystemColor(ESYSTEMCOLOR)` | — | 1. `ESYSTEMCOLOR` |
| `0x1000bb084` | 52 | Objective-C method | file-local | `-[FCSaveLibraryDlgController initWithWindow:]` | `id` | initWithWindow: `id` |
| `0x1000bb0b8` | 452 | Objective-C method | file-local | `-[FCSaveLibraryDlgController windowDidLoad]` | `void` | none |
| `0x1000bb27c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1000bb318` | 68 | Objective-C method | file-local | `-[FCSaveLibraryDlgController dealloc]` | `void` | none |
| `0x1000bb35c` | 16 | Objective-C method | file-local | `-[FCSaveLibraryDlgController setLibTagList:]` | `void` | setLibTagList: `void *` |
| `0x1000bb36c` | 148 | Objective-C method | file-local | `-[FCSaveLibraryDlgController onInitDialog]` | `void` | none |
| `0x1000bb400` | 16 | Objective-C method | file-local | `-[FCSaveLibraryDlgController onCancel:]` | `void` | onCancel: `id` |
| `0x1000bb410` | 564 | Objective-C method | file-local | `-[FCSaveLibraryDlgController onOK:]` | `void` | onOK: `id` |
| `0x1000bb644` | 12 | Objective-C method | file-local | `-[FCSaveLibraryDlgController onHelp:]` | `void` | onHelp: `id` |
| `0x1000bb650` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1000bb660` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1000bb678` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1000bb684` | 36 | C++ function | hidden | `FSLM_IsControlVisible(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) |
| `0x1000bb6a8` | 28 | constructor | hidden | `EngineInterface::MissingFontAnnotationFileHandler::MissingFontAnnotationFileHandler()` | none (constructor) | none |
| `0x1000bb6c4` | 8 | method | hidden | `EngineInterface::MissingFontAnnotationFileHandler::SetHandleOption(EngineInterface::MissingFontAnnotationFileHandlerInterface::HandleOption)` | — | 1. `EngineInterface::MissingFontAnnotationFileHandlerInterface::HandleOption` |
| `0x1000bb6cc` | 8 | method | hidden | `EngineInterface::MissingFontAnnotationFileHandler::SetSaveAutoGeneratedFile(bool)` | — | 1. `bool` |
| `0x1000bb6d4` | 8 | method | hidden | `EngineInterface::MissingFontAnnotationFileHandler::GetSaveAutoGeneratedFile() const` | — | none<br>qualifier `const` |
| `0x1000bb6dc` | 116 | method | hidden | `EngineInterface::MissingFontAnnotationFileHandler::Run(EngineInterface::DialogResult)` | — | 1. `EngineInterface::DialogResult` |
| `0x1000bb750` | 956 | method | hidden | `EngineInterface::MissingFontAnnotationFileHandler::SelectAnnotationFile() const` | — | none<br>qualifier `const` |
| `0x1000bbb0c` | 752 | method | hidden | `EngineInterface::MissingFontAnnotationFileHandler::AutoGenerateFile() const` | — | none<br>qualifier `const` |
| `0x1000bbdfc` | 4 | destructor | hidden | `EngineInterface::MissingFontAnnotationFileHandler::~MissingFontAnnotationFileHandler()` | none (destructor) | none |
| `0x1000bbe00` | 4 | destructor | hidden | `EngineInterface::MissingFontAnnotationFileHandler::~MissingFontAnnotationFileHandler()` | none (destructor) | none |
| `0x1000bbe04` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, STEMCONNECT>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, STEMCONNECT>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned int, STEMCONNECT>, void*>*` |
| `0x1000bbe44` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, CharAnnotationElement>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, CharAnnotationElement>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned int, CharAnnotationElement>, void*>*` |
| `0x1000bbe84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1000bbe94` | 548 | static initializer | file-local | `__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b079c4` | 80 | cold clone | file-local | `-[FCIntervalTransposeDlgController windowDidLoad].cold.1`<br>part of `0x1000ba00c` |
| `0x100b07a14` | 52 | cold clone | file-local | `-[FCIntervalTransposeDlgController windowDidLoad].cold.2`<br>part of `0x1000ba00c` |
| `0x100b07a48` | 80 | cold clone | file-local | `-[FCIntervalTransposeDlgController onOK:].cold.1`<br>part of `0x1000ba53c` |
| `0x100b07a98` | 52 | cold clone | file-local | `-[FCIntervalTransposeDlgController onOK:].cold.2`<br>part of `0x1000ba53c` |
| `0x100b07acc` | 80 | cold clone | file-local | `-[FCSaveLibraryDlgController windowDidLoad].cold.1`<br>part of `0x1000bb0b8` |
| `0x100b07b1c` | 52 | cold clone | file-local | `-[FCSaveLibraryDlgController windowDidLoad].cold.2`<br>part of `0x1000bb0b8` |
| `0x100b07b50` | 80 | cold clone | file-local | `-[FCSaveLibraryDlgController onOK:].cold.1`<br>part of `0x1000bb410` |
| `0x100b07ba0` | 52 | cold clone | file-local | `-[FCSaveLibraryDlgController onOK:].cold.2`<br>part of `0x1000bb410` |
| `0x100b07bd4` | 52 | cold clone | file-local | `EngineInterface::MissingFontAnnotationFileHandler::SelectAnnotationFile() const (.cold.1)`<br>part of `0x1000bb750` |
| `0x100b07c08` | 52 | cold clone | file-local | `EngineInterface::MissingFontAnnotationFileHandler::AutoGenerateFile() const (.cold.1)`<br>part of `0x1000bbb0c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28e69` | 54 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EngineInterface::MissingFontAnnotationFileHandler` | most functions of `EngineInterface::MissingFontAnnotationFileHandler` are here |  | `N15EngineInterface32MissingFontAnnotationFileHandlerE` |
| `0x1028d0b00` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EngineInterface::MissingFontAnnotationFileHandler` | used by code in this file only | 1 function (`EngineInterface::MissingFontAnnotationFileHandler::MissingFontAnnotationFileHandler`) | 1 group, 6 slots; see Classes |
| `0x1028d0b40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::MissingFontAnnotationFileHandlerInterface` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 380) | 1 function (`fcdlg::FCMissingFontAnnotationFileDialog::Start`) | single base: `EngineInterface::DialogData` (public) |
| `0x1028d0b58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::MissingFontAnnotationFileHandler` | most functions of `EngineInterface::MissingFontAnnotationFileHandler` are here |  | single base: `EngineInterface::MissingFontAnnotationFileHandlerInterface` (public) |
| `0x102960a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MissingFontAnnotationFileHandler.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbb7c8` | ≤ 32 | `__DATA,__common` | static member | hidden | `EngineInterface::MissingFontAnnotationFileHandler::s_run` | most functions of `EngineInterface::MissingFontAnnotationFileHandler` are here | 3 functions (`EngineInterface::InitCallbacks`, `EngineInterface::MissingFontAnnotationFileHandler::Run`, …): read 8 at +0x18; write 8 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `EngineInterface::MissingFontAnnotationFileHandler`

Vtable `0x1028d0b00`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `EngineInterface::MissingFontAnnotationFileHandlerInterface` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EngineInterface::MissingFontAnnotationFileHandler::~MissingFontAnnotationFileHandler()` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 1 | function `EngineInterface::MissingFontAnnotationFileHandler::~MissingFontAnnotationFileHandler()` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 2 | function `EngineInterface::MissingFontAnnotationFileHandler::Run(EngineInterface::DialogResult)` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 3 | function `EngineInterface::MissingFontAnnotationFileHandler::SetHandleOption(EngineInterface::MissingFontAnnotationFileHandlerInterface::HandleOption)` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 4 | function `EngineInterface::MissingFontAnnotationFileHandler::SetSaveAutoGeneratedFile(bool)` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |
| 0 (0) | 5 | function `EngineInterface::MissingFontAnnotationFileHandler::GetSaveAutoGeneratedFile() const` | [41](041-MissingFontAnnotationFileHandler.cpp.md) |

</details>
