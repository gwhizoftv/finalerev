# HP_Options_Techniques.cpp

[Index](../SOURCE-FILES.md) · range 315 of 635 · previous: [SelectDialog.cpp](314-SelectDialog.cpp.md) · next: [othertag.cpp](316-othertag.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10057f2bc` |
| End (exclusive) | `0x100586f70` |
| Bytes | 31,924 |
| Functions | 152 (152 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Techniques.cpp` at `0x100586d58`, 536 bytes |
| Types | static initializer 1, C++ function 9, Objective-C method 142 |
| Linkage | hidden 9, file-local 143 |
| Main owners | `HP_Techniques_Tab_Controller` 125, `TechniqueDataNode` 17, (unqualified) 10 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 32 objects: file-local static 21, global 11 |
| Data bytes | 0 exact, plus at most 744 more |
| Exception tables | 13 (1,420 bytes) |
| Objective-C metadata | `HP_Techniques_Tab_Controller` 53, `TechniqueDataNode` 10 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10057f2bc` | 36 | C++ function | hidden | `TranslateInstrumentsMenuToTechValue(HP_Instrument_Menu_Enum)` |
| `0x10057f2e0` | 36 | C++ function | hidden | `TranslateTechInstrumentToMenu(int)` |
| `0x10057f304` | 224 | C++ function | hidden | `TranslateTechniqueMenuToUnifiedTechnique(int, HP_Instrument_Menu_Enum)` |
| `0x10057f3e4` | 816 | C++ function | hidden | `TranslateUnifiedTechniqueToMenu(int, HP_Instrument_Menu_Enum)` |
| `0x10057f714` | 32 | C++ function | hidden | `TranslateAction1MenuToUnifiedAction(HP_Action1_Menu_Enum)` |
| `0x10057f734` | 36 | C++ function | hidden | `TranslateUnifiedActionToMenu1(int)` |
| `0x10057f758` | 32 | C++ function | hidden | `TranslateAction2MenuToUnifiedAction(HP_Action2_Menu_Enum)` |
| `0x10057f778` | 36 | C++ function | hidden | `TranslateUnifiedActionToMenu2(int)` |
| `0x10057f79c` | 36 | C++ function | hidden | `TranslateTechFilterToMenu(int)` |
| `0x10057f7c0` | 612 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller init]` |
| `0x10057fa24` | 756 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller dealloc]` |
| `0x10057fd18` | 124 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller awakeFromNib]` |
| `0x10057fd94` | 140 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetPrefs:]` |
| `0x10057fe20` | 948 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller LockPref:]` |
| `0x1005801d4` | 52 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller UpdatePref]` |
| `0x100580208` | 684 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller ConvertPreferencesToNodes]` |
| `0x1005804b4` | 580 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller ConvertNodesToPreferences]` |
| `0x1005806f8` | 968 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller WriteCurrentTechnique]` |
| `0x100580ac0` | 80 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller WriteCurrentTechParams:]` |
| `0x100580b10` | 1,012 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller WriteCurrentAction1Params:]` |
| `0x100580f04` | 840 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller WriteCurrentAction2Params:]` |
| `0x10058124c` | 188 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller WriteCurrentAction3Params:]` |
| `0x100581308` | 916 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupMenusForSelection]` |
| `0x10058169c` | 392 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller MenusForFolder]` |
| `0x100581824` | 200 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller HideAction1]` |
| `0x1005818ec` | 200 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller HideAction2]` |
| `0x1005819b4` | 200 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller HideAction3]` |
| `0x100581a7c` | 28 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller HideFilter]` |
| `0x100581a98` | 2,916 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller UpdateActionText]` |
| `0x1005825fc` | 28 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller DeselectAll]` |
| `0x100582618` | 308 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller NewFolder:]` |
| `0x10058274c` | 308 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller NewTechnique:]` |
| `0x100582880` | 676 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller Duplicate:]` |
| `0x100582b24` | 316 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller Delete:]` |
| `0x100582c60` | 248 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller ButtonClicked:]` |
| `0x100582d58` | 144 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller InstrumentChanged:]` |
| `0x100582de8` | 292 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller TechniqueChanged:]` |
| `0x100582f0c` | 140 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupTechniqueMenu]` |
| `0x100582f98` | 232 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller Action1Changed:]` |
| `0x100583080` | 1,596 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupAction1]` |
| `0x1005836bc` | 228 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller Action2Changed:]` |
| `0x1005837a0` | 1,396 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupAction2]` |
| `0x100583d14` | 132 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller Action3Changed:]` |
| `0x100583d98` | 264 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupAction3]` |
| `0x100583ea0` | 192 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller FilterChanged:]` |
| `0x100583f60` | 280 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupFilter]` |
| `0x100584078` | 220 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller SetupFilterMenu]` |
| `0x100584154` | 300 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller buildArray:withCount:]` |
| `0x100584280` | 392 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller buildControllerLists]` |
| `0x100584408` | 300 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller controlTextDidChange:]` |
| `0x100584534` | 476 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller addNewDataToSelection:]` |
| `0x100584710` | 44 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller childrenForItem:]` |
| `0x10058473c` | 40 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:isItemExpandable:]` |
| `0x100584764` | 40 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:numberOfChildrenOfItem:]` |
| `0x10058478c` | 316 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:objectValueForTableColumn:byItem:]` |
| `0x1005848c8` | 56 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:child:ofItem:]` |
| `0x100584900` | 872 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:setObjectValue:forTableColumn:byItem:]` |
| `0x100584c68` | 368 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller UpdateChildrenActiveForParent:withVal:]` |
| `0x100584dd8` | 460 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller UpdateParentActiveForChildren:withVal:]` |
| `0x100584fa4` | 476 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller UpdateParentAfterRemoval:]` |
| `0x100585180` | 268 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:validateDrop:proposedItem:proposedChildIndex:]` |
| `0x10058528c` | 648 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:acceptDrop:item:childIndex:]` |
| `0x100585514` | 220 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineView:writeItems:toPasteboard:]` |
| `0x1005855f0` | 644 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller CopyChildren:toNewNode:createNewObject:]` |
| `0x100585874` | 360 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller IsNode:aChildOf:]` |
| `0x1005859dc` | 96 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller outlineViewSelectionDidChange:]` |
| `0x100585a3c` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller techniqueTable]` |
| `0x100585a4c` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setTechniqueTable:]` |
| `0x100585a58` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller instrumentMenu]` |
| `0x100585a68` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setInstrumentMenu:]` |
| `0x100585a74` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller techniqueMenu]` |
| `0x100585a84` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setTechniqueMenu:]` |
| `0x100585a90` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1AddBaseVolMenu]` |
| `0x100585aa0` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1AddBaseVolMenu:]` |
| `0x100585aac` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1AddPitchMenu]` |
| `0x100585abc` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1AddPitchMenu:]` |
| `0x100585ac8` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1ChanRelativeMenu]` |
| `0x100585ad8` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1ChanRelativeMenu:]` |
| `0x100585ae4` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1Edit1Text]` |
| `0x100585af4` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1Edit1Text:]` |
| `0x100585b00` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1Edit2Text]` |
| `0x100585b10` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1Edit2Text:]` |
| `0x100585b1c` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1PPBaseText]` |
| `0x100585b2c` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1PPBaseText:]` |
| `0x100585b38` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act1ContinousMenu]` |
| `0x100585b48` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct1ContinousMenu:]` |
| `0x100585b54` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2AddBaseVolMenu]` |
| `0x100585b64` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2AddBaseVolMenu:]` |
| `0x100585b70` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2AddPitchMenu]` |
| `0x100585b80` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2AddPitchMenu:]` |
| `0x100585b8c` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2ChanRelativeMenu]` |
| `0x100585b9c` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2ChanRelativeMenu:]` |
| `0x100585ba8` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2Edit1Text]` |
| `0x100585bb8` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2Edit1Text:]` |
| `0x100585bc4` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2Edit2Text]` |
| `0x100585bd4` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2Edit2Text:]` |
| `0x100585be0` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2PPBaseText]` |
| `0x100585bf0` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2PPBaseText:]` |
| `0x100585bfc` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act2ContinousMenu]` |
| `0x100585c0c` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct2ContinousMenu:]` |
| `0x100585c18` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3AddBaseVolMenu]` |
| `0x100585c28` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3AddBaseVolMenu:]` |
| `0x100585c34` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3AddPitchMenu]` |
| `0x100585c44` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3AddPitchMenu:]` |
| `0x100585c50` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3ChanRelativeMenu]` |
| `0x100585c60` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3ChanRelativeMenu:]` |
| `0x100585c6c` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3Edit1Text]` |
| `0x100585c7c` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3Edit1Text:]` |
| `0x100585c88` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3Edit2Text]` |
| `0x100585c98` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3Edit2Text:]` |
| `0x100585ca4` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3PPBaseText]` |
| `0x100585cb4` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3PPBaseText:]` |
| `0x100585cc0` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller act3ContinousMenu]` |
| `0x100585cd0` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAct3ContinousMenu:]` |
| `0x100585cdc` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller action1Menu]` |
| `0x100585cec` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAction1Menu:]` |
| `0x100585cf8` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller action2Menu]` |
| `0x100585d08` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAction2Menu:]` |
| `0x100585d14` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller action3Menu]` |
| `0x100585d24` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setAction3Menu:]` |
| `0x100585d30` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller filterMenu]` |
| `0x100585d40` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setFilterMenu:]` |
| `0x100585d4c` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller filterText]` |
| `0x100585d5c` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setFilterText:]` |
| `0x100585d68` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller techniqueButton]` |
| `0x100585d78` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setTechniqueButton:]` |
| `0x100585d84` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller folderButton]` |
| `0x100585d94` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setFolderButton:]` |
| `0x100585da0` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller duplicateButton]` |
| `0x100585db0` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setDuplicateButton:]` |
| `0x100585dbc` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller deleteButton]` |
| `0x100585dcc` | 12 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setDeleteButton:]` |
| `0x100585dd8` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller prevSelection]` |
| `0x100585de8` | 16 | Objective-C method | file-local | `-[HP_Techniques_Tab_Controller setPrevSelection:]` |
| `0x100585df8` | 412 | Objective-C method | file-local | `-[TechniqueDataNode initWithName:willBeFolder:]` |
| `0x100585f94` | 344 | Objective-C method | file-local | `-[TechniqueDataNode initWithCopyOfNode:]` |
| `0x1005860ec` | 512 | Objective-C method | file-local | `-[TechniqueDataNode initWithTechDef:]` |
| `0x1005862ec` | 108 | Objective-C method | file-local | `-[TechniqueDataNode dealloc]` |
| `0x100586358` | 2,452 | Objective-C method | file-local | `-[TechniqueDataNode SetupActionStringFromTechniqueDef]` |
| `0x100586cec` | 12 | Objective-C method | file-local | `-[TechniqueDataNode name]` |
| `0x100586cf8` | 8 | Objective-C method | file-local | `-[TechniqueDataNode setName:]` |
| `0x100586d00` | 12 | Objective-C method | file-local | `-[TechniqueDataNode action]` |
| `0x100586d0c` | 8 | Objective-C method | file-local | `-[TechniqueDataNode setAction:]` |
| `0x100586d14` | 12 | Objective-C method | file-local | `-[TechniqueDataNode filter]` |
| `0x100586d20` | 8 | Objective-C method | file-local | `-[TechniqueDataNode setFilter:]` |
| `0x100586d28` | 8 | Objective-C method | file-local | `-[TechniqueDataNode active]` |
| `0x100586d30` | 8 | Objective-C method | file-local | `-[TechniqueDataNode setActive:]` |
| `0x100586d38` | 8 | Objective-C method | file-local | `-[TechniqueDataNode isFolder]` |
| `0x100586d40` | 8 | Objective-C method | file-local | `-[TechniqueDataNode setIsFolder:]` |
| `0x100586d48` | 8 | Objective-C method | file-local | `-[TechniqueDataNode techniqueDef]` |
| `0x100586d50` | 8 | Objective-C method | file-local | `-[TechniqueDataNode setTechniqueDef:]` |
| `0x100586d58` | 536 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Techniques.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102958628` | ≤ 4 | `__DATA,__data` | global | hidden | `_anyTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x10295862c` | ≤ 36 | `__DATA,__data` | global | hidden | `_sustainTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102958650` | ≤ 116 | `__DATA,__data` | global | hidden | `_stringTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x1029586c4` | ≤ 44 | `__DATA,__data` | global | hidden | `_windsTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x1029586f0` | ≤ 72 | `__DATA,__data` | global | hidden | `_brassTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102958738` | ≤ 24 | `__DATA,__data` | global | hidden | `_harpTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102958750` | ≤ 16 | `__DATA,__data` | global | hidden | `_percTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102958760` | ≤ 16 | `__DATA,__data` | global | hidden | `_malletTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102958770` | ≤ 8 | `__DATA,__data` | global | hidden | `_organTech` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102958778` | ≤ 48 | `__DATA,__data` | global | hidden | `_filterHeadings` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x1029587a8` | ≤ 8 | `__DATA,__data` | global | hidden | `_customFilterHeading` | used by code in this file only | 1 function (`-[HP_Techniques_Tab_Controller init]`) |  |
| `0x102b77788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b777a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b777b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b777c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b777d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b777e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b777f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b778a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b778b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b778c8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Techniques.cpp`) | zero-filled |
