# ScoreManagerStaffItem.mm

[Index](../SOURCE-FILES.md) · range 356 of 635 · previous: [MIDITHRU.CPP](355-MIDITHRU.CPP.md) · next: [MSROTS.CPP](357-MSROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100619828` |
| End (exclusive) | `0x100619ec0` |
| Bytes | 1,688 |
| Functions | 57 (57 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerStaffItem.mm` at `0x100619e78`, 72 bytes |
| Types | static initializer 1, Objective-C method 56 |
| Linkage | file-local 57 |
| Main owners | `ScoreManagerItem` 25, `ScoreManagerInstrumentItem` 10, `ScoreManagerInstrumentChangeItem` 9, `ScoreManagerStaffItem` 8, `ScoreManagerLayerItem` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 0 (0 bytes) |
| Objective-C metadata | `ScoreManagerItem` 7, `ScoreManagerInstrumentItem` 4, `ScoreManagerStaffItem` 4, `ScoreManagerLayerItem` 4, `ScoreManagerInstrumentChangeItem` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100619828` | 228 | Objective-C method | file-local | `+[ScoreManagerItem classForNode:]` |
| `0x10061990c` | 12 | Objective-C method | file-local | `+[ScoreManagerItem nodeKeyPrefix]` |
| `0x100619918` | 76 | Objective-C method | file-local | `-[ScoreManagerItem initWithParent:treeNode:]` |
| `0x100619964` | 80 | Objective-C method | file-local | `-[ScoreManagerItem dealloc]` |
| `0x1006199b4` | 116 | Objective-C method | file-local | `-[ScoreManagerItem displayName]` |
| `0x100619a28` | 32 | Objective-C method | file-local | `-[ScoreManagerItem instrumentId]` |
| `0x100619a48` | 48 | Objective-C method | file-local | `-[ScoreManagerItem isLeaf]` |
| `0x100619a78` | 8 | Objective-C method | file-local | `-[ScoreManagerItem staffSlot]` |
| `0x100619a80` | 52 | Objective-C method | file-local | `-[ScoreManagerItem channel]` |
| `0x100619ab4` | 48 | Objective-C method | file-local | `-[ScoreManagerItem volume]` |
| `0x100619ae4` | 48 | Objective-C method | file-local | `-[ScoreManagerItem pan]` |
| `0x100619b14` | 48 | Objective-C method | file-local | `-[ScoreManagerItem rchan]` |
| `0x100619b44` | 48 | Objective-C method | file-local | `-[ScoreManagerItem patch]` |
| `0x100619b74` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isMovable]` |
| `0x100619b7c` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isInstrumentChangeAllowed]` |
| `0x100619b84` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isPlaybackChangeAllowed]` |
| `0x100619b8c` | 8 | Objective-C method | file-local | `-[ScoreManagerItem isDeleteable]` |
| `0x100619b94` | 8 | Objective-C method | file-local | `-[ScoreManagerItem valueForUndefinedKey:]` |
| `0x100619b9c` | 4 | Objective-C method | file-local | `-[ScoreManagerItem setValue:forUndefinedKey:]` |
| `0x100619ba0` | 8 | Objective-C method | file-local | `-[ScoreManagerItem parentItem]` |
| `0x100619ba8` | 8 | Objective-C method | file-local | `-[ScoreManagerItem setParentItem:]` |
| `0x100619bb0` | 8 | Objective-C method | file-local | `-[ScoreManagerItem itemNode]` |
| `0x100619bb8` | 8 | Objective-C method | file-local | `-[ScoreManagerItem setItemNode:]` |
| `0x100619bc0` | 12 | Objective-C method | file-local | `-[ScoreManagerItem children]` |
| `0x100619bcc` | 8 | Objective-C method | file-local | `-[ScoreManagerItem setChildren:]` |
| `0x100619bd4` | 60 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem initWithNode:]` |
| `0x100619c10` | 48 | Objective-C method | file-local | `+[ScoreManagerInstrumentItem instrumentItemWithNode:]` |
| `0x100619c40` | 12 | Objective-C method | file-local | `+[ScoreManagerInstrumentItem nodeKeyPrefix]` |
| `0x100619c4c` | 12 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem instrumentNode]` |
| `0x100619c58` | 40 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isMultiStaff]` |
| `0x100619c80` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem startMeasure]` |
| `0x100619c88` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isMovable]` |
| `0x100619c90` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isInstrumentChangeAllowed]` |
| `0x100619c98` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isPlaybackChangeAllowed]` |
| `0x100619ca0` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentItem isDeleteable]` |
| `0x100619ca8` | 52 | Objective-C method | file-local | `-[ScoreManagerStaffItem initWithParent:staffNode:]` |
| `0x100619cdc` | 56 | Objective-C method | file-local | `+[ScoreManagerStaffItem staffItemWithParent:staffNode:]` |
| `0x100619d14` | 12 | Objective-C method | file-local | `+[ScoreManagerStaffItem nodeKeyPrefix]` |
| `0x100619d20` | 12 | Objective-C method | file-local | `-[ScoreManagerStaffItem staffNode]` |
| `0x100619d2c` | 36 | Objective-C method | file-local | `-[ScoreManagerStaffItem staffSlot]` |
| `0x100619d50` | 8 | Objective-C method | file-local | `-[ScoreManagerStaffItem isMovable]` |
| `0x100619d58` | 8 | Objective-C method | file-local | `-[ScoreManagerStaffItem isPlaybackChangeAllowed]` |
| `0x100619d60` | 8 | Objective-C method | file-local | `-[ScoreManagerStaffItem isDeleteable]` |
| `0x100619d68` | 56 | Objective-C method | file-local | `+[ScoreManagerInstrumentChangeItem changeItemWithParent:changeNode:]` |
| `0x100619da0` | 12 | Objective-C method | file-local | `+[ScoreManagerInstrumentChangeItem nodeKeyPrefix]` |
| `0x100619dac` | 12 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem changeNode]` |
| `0x100619db8` | 44 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem startMeasure]` |
| `0x100619de4` | 32 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isDefault]` |
| `0x100619e04` | 4 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem setStartMeasure:]` |
| `0x100619e08` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isInstrumentChangeAllowed]` |
| `0x100619e10` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isPlaybackChangeAllowed]` |
| `0x100619e18` | 8 | Objective-C method | file-local | `-[ScoreManagerInstrumentChangeItem isDeleteable]` |
| `0x100619e20` | 56 | Objective-C method | file-local | `+[ScoreManagerLayerItem layerItemWithParent:layerNode:]` |
| `0x100619e58` | 12 | Objective-C method | file-local | `+[ScoreManagerLayerItem nodeKeyPrefix]` |
| `0x100619e64` | 12 | Objective-C method | file-local | `-[ScoreManagerLayerItem layerNode]` |
| `0x100619e70` | 8 | Objective-C method | file-local | `-[ScoreManagerLayerItem isPlaybackChangeAllowed]` |
| `0x100619e78` | 72 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerStaffItem.mm` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7aee8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerStaffItem.mm`) | zero-filled |
