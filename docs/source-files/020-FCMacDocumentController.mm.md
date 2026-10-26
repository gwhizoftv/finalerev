# FCMacDocumentController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 20 of 635 · previous: [DOMENUCOMMAND.CPP](019-DOMENUCOMMAND.CPP.md) · next: [AudioUnitSetup.cpp](021-AudioUnitSetup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100055624` |
| End (exclusive) | `0x100057960` |
| Bytes | 9,020 |
| Functions | 69 (69 names) |
| Static initializer | `__GLOBAL__sub_I_FCMacDocumentController.mm` at `0x100057710`, 592 bytes |
| Types | static initializer 1, C function 3, Objective-C method 64, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 73 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | file-local 69 |
| Main owners | `FCMacDocumentController` 42, `FCPasteMultipleDlgController` 22, (unqualified) 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 66, return types for 65; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCMacDocumentController`](objective-c-classes.md#class-FCMacDocumentController), [`FCPasteMultipleDlgController`](objective-c-classes.md#class-FCPasteMultipleDlgController) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 4 (168 bytes) |
| Objective-C metadata | `FCPasteMultipleDlgController` 16, `FCMacDocumentController` 13 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100055624` | 52 | Objective-C method | file-local | `-[FCPasteMultipleDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055658` | 516 | Objective-C method | file-local | `-[FCPasteMultipleDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x10005585c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000558f8` | 196 | Objective-C method | file-local | `-[FCPasteMultipleDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000559bc` | 520 | Objective-C method | file-local | `-[FCPasteMultipleDlgController populateValues]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055bc4` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055bd4` | 728 | Objective-C method | file-local | `-[FCPasteMultipleDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055eac` | 12 | Objective-C method | file-local | `-[FCPasteMultipleDlgController helpButtonClicked:]` | `void` | helpButtonClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055eb8` | 80 | Objective-C method | file-local | `-[FCPasteMultipleDlgController onHorizontalMatrixValueChanged:]` | `void` | onHorizontalMatrixValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055f08` | 80 | Objective-C method | file-local | `-[FCPasteMultipleDlgController onVerticalMatrixValueChanged:]` | `void` | onVerticalMatrixValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100055f58` | 428 | Objective-C method | file-local | `-[FCPasteMultipleDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056104` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController horizontalTimes]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056114` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController setHorizontalTimes:]` | `void` | setHorizontalTimes: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056124` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController horizontalPasteMultiple]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056134` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController setHorizontalPasteMultiple:]` | `void` | setHorizontalPasteMultiple: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056144` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController verticalTimes]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056154` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController setVerticalTimes:]` | `void` | setVerticalTimes: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056164` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController verticalPasteMultiple]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056174` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController setVerticalPasteMultiple:]` | `void` | setVerticalPasteMultiple: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056184` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController lastValidHorizontalRepetition]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056194` | 12 | Objective-C method | file-local | `-[FCPasteMultipleDlgController setLastValidHorizontalRepetition:]` | `void` | setLastValidHorizontalRepetition: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000561a0` | 16 | Objective-C method | file-local | `-[FCPasteMultipleDlgController lastValidVerticalRepetition]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000561b0` | 12 | Objective-C method | file-local | `-[FCPasteMultipleDlgController setLastValidVerticalRepetition:]` | `void` | setLastValidVerticalRepetition: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000561bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000561cc` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000561e4` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000561f0` | 284 | Objective-C method | file-local | `-[FCMacDocumentController init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x10005630c` | 100 | Objective-C method | file-local | `-[FCMacDocumentController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056370` | 8 | Objective-C method | file-local | `-[FCMacDocumentController openDocument:]` | `void` | openDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056378` | 476 | Objective-C method | file-local | `-[FCMacDocumentController openDocumentWithContentsOfURL:display:documentAlreadyOpen:error:]` | `id` | openDocumentWithContentsOfURL: `id`<br>display: `bool`<br>documentAlreadyOpen: `bool *`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056554` | 476 | Objective-C method | file-local | `-[FCMacDocumentController typeForContentsOfURL:error:]` | `id` | typeForContentsOfURL: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056730` | 132 | Objective-C method | file-local | `-[FCMacDocumentController documentClassForType:]` | `Class` | documentClassForType: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000567b4` | 52 | Objective-C method | file-local | `-[FCMacDocumentController makeUntitledDocumentOfType:error:]` | `id` | makeUntitledDocumentOfType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000567e8` | 184 | Objective-C method | file-local | `-[FCMacDocumentController openUntitledDocumentAndDisplay:error:]` | `id` | openUntitledDocumentAndDisplay: `bool`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000568a0` | 236 | Objective-C method | file-local | `-[FCMacDocumentController reopenDocumentForURL:withContentsOfURL:display:completionHandler:]` | `void` | reopenDocumentForURL: `id`<br>withContentsOfURL: `id`<br>display: `bool`<br>completionHandler: `block` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x10005698c` | 572 | Objective-C method | file-local | `-[FCMacDocumentController newUntitledDocFromURL:display:isDefault:documentAlreadyOpen:]` | `id` | newUntitledDocFromURL: `id`<br>display: `bool`<br>isDefault: `bool`<br>documentAlreadyOpen: `bool *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056bc8` | 404 | Objective-C method | file-local | `-[FCMacDocumentController documentController:didReviewAll:contextInfo:]` | `void` | documentController: `id`<br>didReviewAll: `bool`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056d5c` | 36 | Objective-C method | file-local | `-[FCMacDocumentController closeAllDocuments:]` | `void` | closeAllDocuments: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056d80` | 88 | Objective-C method | file-local | `-[FCMacDocumentController noteNewRecentDocument:]` | `void` | noteNewRecentDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056dd8` | 120 | Objective-C method | file-local | `-[FCMacDocumentController resetBoolMembers]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056e50` | 148 | Objective-C method | file-local | `-[FCMacDocumentController setOpenAsTemplate:andUseConversionMsg:andOlderDocsUntitled:andAddToRecentFiles:andHideDialogs:]` | `void` | setOpenAsTemplate: `unsigned char`<br>andUseConversionMsg: `unsigned char`<br>andOlderDocsUntitled: `unsigned char`<br>andAddToRecentFiles: `unsigned char`<br>andHideDialogs: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100056ee4` | 368 | Objective-C method | file-local | `-[FCMacDocumentController getOffscreenDocs]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057054` | 180 | Objective-C method | file-local | `-[FCMacDocumentController setAsCurrentDoc:]` | `void` | setAsCurrentDoc: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057108` | 108 | Objective-C method | file-local | `-[FCMacDocumentController windowControllerLoseFocus:]` | `void` | windowControllerLoseFocus: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057174` | 180 | Objective-C method | file-local | `-[FCMacDocumentController validateUserInterfaceItem:]` | `bool` | validateUserInterfaceItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057228` | 32 | Objective-C method | file-local | `-[FCMacDocumentController removeCurrentWindowController:]` | `void` | removeCurrentWindowController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057248` | 296 | Objective-C method | file-local | `-[FCMacDocumentController reviewUnsavedDocumentsWithAlertTitle:cancellable:delegate:didReviewAllSelector:contextInfo:]` | `void` | reviewUnsavedDocumentsWithAlertTitle: `id`<br>cancellable: `bool`<br>delegate: `id`<br>didReviewAllSelector: `SEL`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057370` | 296 | Objective-C method | file-local | `-[FCMacDocumentController windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057498` | 208 | Objective-C method | file-local | `-[FCMacDocumentController windowDidBecomeMain:]` | `void` | windowDidBecomeMain: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057568` | 72 | Objective-C method | file-local | `-[FCMacDocumentController cleanupOnTerminate]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000575b0` | 52 | Objective-C method | file-local | `-[FCMacDocumentController hideFloatingWindows]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000575e4` | 20 | Objective-C method | file-local | `-[FCMacDocumentController openAsTemplate]` | `unsigned char` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000575f8` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setOpenAsTemplate:]` | `void` | setOpenAsTemplate: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057608` | 20 | Objective-C method | file-local | `-[FCMacDocumentController useConversionMsg]` | `unsigned char` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x10005761c` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setUseConversionMsg:]` | `void` | setUseConversionMsg: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x10005762c` | 20 | Objective-C method | file-local | `-[FCMacDocumentController olderDocsUntitled]` | `unsigned char` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057640` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setOlderDocsUntitled:]` | `void` | setOlderDocsUntitled: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057650` | 20 | Objective-C method | file-local | `-[FCMacDocumentController addToRecentFiles]` | `unsigned char` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057664` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setAddToRecentFiles:]` | `void` | setAddToRecentFiles: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057674` | 20 | Objective-C method | file-local | `-[FCMacDocumentController hideDialogs]` | `unsigned char` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057688` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setHideDialogs:]` | `void` | setHideDialogs: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057698` | 16 | Objective-C method | file-local | `-[FCMacDocumentController activeButNotFrontDoc]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000576a8` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setActiveButNotFrontDoc:]` | `void` | setActiveButNotFrontDoc: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000576b8` | 16 | Objective-C method | file-local | `-[FCMacDocumentController currentWindowController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000576c8` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setCurrentWindowController:]` | `void` | setCurrentWindowController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000576d8` | 20 | Objective-C method | file-local | `-[FCMacDocumentController onReviewDocuments]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x1000576ec` | 20 | Objective-C method | file-local | `-[FCMacDocumentController inDocumentOpen]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057700` | 16 | Objective-C method | file-local | `-[FCMacDocumentController setInDocumentOpen:]` | `void` | setInDocumentOpen: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |
| `0x100057710` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FCMacDocumentController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:20` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b06fa8` | 80 | cold clone | file-local | `-[FCPasteMultipleDlgController windowDidLoad].cold.1`<br>part of `0x100055658` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100055658; range-inference:20` |
| `0x100b06ff8` | 52 | cold clone | file-local | `-[FCPasteMultipleDlgController windowDidLoad].cold.2`<br>part of `0x100055658` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100055658; range-inference:20` |
| `0x100b0702c` | 80 | cold clone | file-local | `-[FCPasteMultipleDlgController onOK:].cold.1`<br>part of `0x100055bd4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100055bd4; range-inference:20` |
| `0x100b0707c` | 52 | cold clone | file-local | `-[FCPasteMultipleDlgController onOK:].cold.2`<br>part of `0x100055bd4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100055bd4; range-inference:20` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295d238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d378` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`) | zero-filled |
| `0x10295d390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCMacDocumentController.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295d3a0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `forceUntitled` | used only by code in this file | 2 functions (`-[FCMacDocumentController openDocumentWithContentsOfURL:display:documentAlreadyOpen:error:]`, `-[FCMacDocumentController newUntitledDocFromURL:display:isDefault:documentAlreadyOpen:]`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
