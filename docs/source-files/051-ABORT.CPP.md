# ABORT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 51 of 635 · previous: [SSDRVRSYS.CPP](050-SSDRVRSYS.CPP.md) · next: [INITENIGMA.CPP](052-INITENIGMA.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000dc2fc` |
| End (exclusive) | `0x1000dceb0` |
| Bytes | 2,996 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_ABORT.CPP` at `0x1000dce68`, 72 bytes |
| Types | static initializer 1, namespace function 1, C++ function 1, Objective-C method 55, block 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 59 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 57 |
| Main owners | `FinCocoaPrintAccessoryViewController` 55, (unqualified) 3, `eplay` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 58, return types for 56; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FinCocoaPrintAccessoryViewController`](objective-c-classes.md#class-FinCocoaPrintAccessoryViewController) |
| Data placed here | 6 objects: block data 1, file-local static 3, function-local static 1, guard variable 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `FinCocoaPrintAccessoryViewController` 26 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000dc2fc` | 88 | Objective-C method | file-local | `+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc354` | 196 | block | file-local | `___82+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc418` | 260 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController viewDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc51c` | 168 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController displayPartSelectionView:]` | `void` | displayPartSelectionView: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc5c4` | 36 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController reloadPartList]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc5e8` | 12 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController nibName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc5f4` | 192 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setRepresentedObject:]` | `void` | setRepresentedObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc6b4` | 52 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController representedObject]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc6e8` | 400 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController pageLayoutClicked:]` | `void` | pageLayoutClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc878` | 144 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController updateUnitMeasurementString]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc908` | 68 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController unitOfMeasurementString]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc94c` | 12 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController accessoryViewDataObject]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc958` | 28 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController title]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dc974` | 204 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController localizedSummaryItems]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca40` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController whichPages]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca50` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setWhichPages:]` | `void` | setWhichPages: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca60` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController pageLayout]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca70` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setPageLayout:]` | `void` | setPageLayout: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca80` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController fcPartSelectionController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca90` | 12 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setFcPartSelectionController:]` | `void` | setFcPartSelectionController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dca9c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController pageRangeTextBox]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcaac` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setPageRangeTextBox:]` | `void` | setPageRangeTextBox: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcabc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController tileOverlap]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcacc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setTileOverlap:]` | `void` | setTileOverlap: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcadc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController partListHostingView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcaec` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setPartListHostingView:]` | `void` | setPartListHostingView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcafc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkIgnoreMargins]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb0c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckIgnoreMargins:]` | `void` | setCheckIgnoreMargins: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb1c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkReverseOrder]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb2c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckReverseOrder:]` | `void` | setCheckReverseOrder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb3c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkTilePages]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb4c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckTilePages:]` | `void` | setCheckTilePages: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb5c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkDisplayColors]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb6c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckDisplayColors:]` | `void` | setCheckDisplayColors: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb7c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkCropMarks]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb8c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckCropMarks:]` | `void` | setCheckCropMarks: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcb9c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkFitWithinPage]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcbac` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckFitWithinPage:]` | `void` | setCheckFitWithinPage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcbbc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkRegMarks]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcbcc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckRegMarks:]` | `void` | setCheckRegMarks: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcbdc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkRegFilename]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcbec` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckRegFilename:]` | `void` | setCheckRegFilename: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcbfc` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController checkUseCMYKColorSpace]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc0c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCheckUseCMYKColorSpace:]` | `void` | setCheckUseCMYKColorSpace: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc1c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController unitOfMeasurementField]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc2c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setUnitOfMeasurementField:]` | `void` | setUnitOfMeasurementField: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc3c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController currentUnitOfMeasure]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc4c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setCurrentUnitOfMeasure:]` | `void` | setCurrentUnitOfMeasure: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc5c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController imagesForPreview]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc6c` | 12 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setImagesForPreview:]` | `void` | setImagesForPreview: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc78` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController myDataObj]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc88` | 12 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setMyDataObj:]` | `void` | setMyDataObj: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcc94` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController tileOverlapLabel]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcca4` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setTileOverlapLabel:]` | `void` | setTileOverlapLabel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dccb4` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController partsTopLayoutConstraint]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dccc4` | 16 | Objective-C method | file-local | `-[FinCocoaPrintAccessoryViewController setPartsTopLayoutConstraint:]` | `void` | setPartsTopLayoutConstraint: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dccd4` | 196 | C++ function | hidden | `abortEDIT(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dcd98` | 208 | namespace function | hidden | `eplay::stopPLAY(eplay::PLAYMODE, bool)` | — | 1. `eplay::PLAYMODE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |
| `0x1000dce68` | 72 | static initializer | file-local | `__GLOBAL__sub_I_ABORT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:51` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d15a0` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___82+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102961850` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ82+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]E11finCocoaAVC` | used only by code in this file | 2 functions (`+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]`, `___82+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]_block_invoke`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102961858` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ82+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]E9onceToken` | used only by code in this file | 1 function (`+[FinCocoaPrintAccessoryViewController sharedFinCocoaPrintAccessoryViewController]`): read 8 at +0x0 | zero-filled |
| `0x102961860` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ABORT.CPP`) | zero-filled |
| `0x102961880` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `abortEDIT(unsigned short)::limiter` | static in `abortEDIT(unsigned short)` | 1 function (`abortEDIT`): write 16 at +0x0 | zero-filled |
| `0x102961890` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for abortEDIT(unsigned short)::limiter` | static in `abortEDIT(unsigned short)` | 1 function (`abortEDIT`) | zero-filled |
