# ScoreManagerStaffItem.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 356 of 635 · previous: [MIDITHRU.CPP](355-MIDITHRU.CPP.md) · next: [MSROTS.CPP](357-MSROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100619828` |
| End (exclusive) | `0x100619ec0` |
| Bytes | 1,688 |
| Functions | 57 (57 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerStaffItem.mm` at `0x100619e78`, 72 bytes |
| Types | static initializer 1, Objective-C method 56 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 57 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | file-local 57 |
| Main owners | `ScoreManagerItem` 25, `ScoreManagerInstrumentItem` 10, `ScoreManagerInstrumentChangeItem` 9, `ScoreManagerStaffItem` 8, `ScoreManagerLayerItem` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 57, return types for 57; see [record layouts](record-layouts.md) |
| Objective-C classes | [`ScoreManagerInstrumentChangeItem`](objective-c-classes.md#class-ScoreManagerInstrumentChangeItem), [`ScoreManagerInstrumentItem`](objective-c-classes.md#class-ScoreManagerInstrumentItem), [`ScoreManagerItem`](objective-c-classes.md#class-ScoreManagerItem), [`ScoreManagerLayerItem`](objective-c-classes.md#class-ScoreManagerLayerItem), [`ScoreManagerStaffItem`](objective-c-classes.md#class-ScoreManagerStaffItem) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `ScoreManagerItem` 7, `ScoreManagerInstrumentItem` 4, `ScoreManagerStaffItem` 4, `ScoreManagerLayerItem` 4, `ScoreManagerInstrumentChangeItem` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100619828` | 228 | Objective-C method | file-local | `+[ScoreManagerItem classForNode:]` | `Class` | classForNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x10061990c` | 12 | Objective-C method | file-local | `+[ScoreManagerItem nodeKeyPrefix]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619918` | 76 | Objective-C method | file-local | `-[ScoreManagerItem initWithParent:treeNode:]` | `id` | initWithParent: `id`<br>treeNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619964` | 80 | Objective-C method | file-local | `-[ScoreManagerItem dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x1006199b4` | 116 | Objective-C method | file-local | `-[ScoreManagerItem displayName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619a28` | 32 | Objective-C method | file-local | `-[ScoreManagerItem instrumentId]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619a48` | 48 | Objective-C method | file-local | `-[ScoreManagerItem isLeaf]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619a78` | 8 | Objective-C method | file-local | `-[ScoreManagerItem staffSlot]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619a80` | 52 | Objective-C method | file-local | `-[ScoreManagerItem channel]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619ab4` | 48 | Objective-C method | file-local | `-[ScoreManagerItem volume]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619ae4` | 48 | Objective-C method | file-local | `-[ScoreManagerItem pan]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b14` | 48 | Objective-C method | file-local | `-[ScoreManagerItem rchan]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b44` | 48 | Objective-C method | file-local | `-[ScoreManagerItem patch]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b74` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isMovable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b7c` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isInstrumentChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b84` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isPlaybackChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b8c` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isDeleteable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b94` | 8 | Objective-C method | file-local | `-[ScoreManagerItem valueForUndefinedKey:]` | `id` | valueForUndefinedKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619b9c` | 4 | Objective-C method | file-local | `-[ScoreManagerItem setValue:forUndefinedKey:]` | `void` | setValue: `id`<br>forUndefinedKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619ba0` | 8 | Objective-C method | file-local | `-[ScoreManagerItem parentItem]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619ba8` | 8 | Objective-C method | file-local | `-[ScoreManagerItem setParentItem:]` | `void` | setParentItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619bb0` | 8 | Objective-C method | file-local | `-[ScoreManagerItem itemNode]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619bb8` | 8 | Objective-C method | file-local | `-[ScoreManagerItem setItemNode:]` | `void` | setItemNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619bc0` | 12 | Objective-C method | file-local | `-[ScoreManagerItem children]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619bcc` | 8 | Objective-C method | file-local | `-[ScoreManagerItem setChildren:]` | `void` | setChildren: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619bd4` | 60 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem initWithNode:]` | `id` | initWithNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c10` | 48 | Objective-C method | file-local | `+[ScoreManagerInstrumentItem instrumentItemWithNode:]` | `id` | instrumentItemWithNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c40` | 12 | Objective-C method | file-local | `+[ScoreManagerInstrumentItem nodeKeyPrefix]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c4c` | 12 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem instrumentNode]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c58` | 40 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isMultiStaff]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c80` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem startMeasure]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c88` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isMovable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c90` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isInstrumentChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619c98` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isPlaybackChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619ca0` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isDeleteable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619ca8` | 52 | Objective-C method | file-local | `-[ScoreManagerStaffItem initWithParent:staffNode:]` | `id` | initWithParent: `id`<br>staffNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619cdc` | 56 | Objective-C method | file-local | `+[ScoreManagerStaffItem staffItemWithParent:staffNode:]` | `id` | staffItemWithParent: `id`<br>staffNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d14` | 12 | Objective-C method | file-local | `+[ScoreManagerStaffItem nodeKeyPrefix]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d20` | 12 | Objective-C method | file-local | `-[ScoreManagerStaffItem staffNode]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d2c` | 36 | Objective-C method | file-local | `-[ScoreManagerStaffItem staffSlot]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d50` | 8 | Objective-C method | file-local | `-[ScoreManagerStaffItem isMovable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d58` | 8 | Objective-C method | file-local | `-[ScoreManagerStaffItem isPlaybackChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d60` | 8 | Objective-C method | file-local | `-[ScoreManagerStaffItem isDeleteable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619d68` | 56 | Objective-C method | file-local | `+[ScoreManagerInstrumentChangeItem changeItemWithParent:changeNode:]` | `id` | changeItemWithParent: `id`<br>changeNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619da0` | 12 | Objective-C method | file-local | `+[ScoreManagerInstrumentChangeItem nodeKeyPrefix]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619dac` | 12 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem changeNode]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619db8` | 44 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem startMeasure]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619de4` | 32 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isDefault]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e04` | 4 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem setStartMeasure:]` | `void` | setStartMeasure: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e08` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isInstrumentChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e10` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isPlaybackChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e18` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isDeleteable]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e20` | 56 | Objective-C method | file-local | `+[ScoreManagerLayerItem layerItemWithParent:layerNode:]` | `id` | layerItemWithParent: `id`<br>layerNode: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e58` | 12 | Objective-C method | file-local | `+[ScoreManagerLayerItem nodeKeyPrefix]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e64` | 12 | Objective-C method | file-local | `-[ScoreManagerLayerItem layerNode]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e70` | 8 | Objective-C method | file-local | `-[ScoreManagerLayerItem isPlaybackChangeAllowed]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |
| `0x100619e78` | 72 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerStaffItem.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:356` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7aee8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerStaffItem.mm`) | zero-filled |
