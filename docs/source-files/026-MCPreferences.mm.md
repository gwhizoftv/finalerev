# MCPreferences.mm

[Index](../SOURCE-FILES.md) · range 26 of 635 · previous: [midi_rots.cpp](025-midi_rots.cpp.md) · next: [MusView.mm](027-MusView.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100066818` |
| End (exclusive) | `0x100073170` |
| Bytes | 51,544 |
| Functions | 186 (186 names) |
| Static initializer | `__GLOBAL__sub_I_MCPreferences.mm` at `0x100072f08`, 616 bytes |
| Types | static initializer 1, method 2, C function 7, Objective-C method 149, block 16, library 11 |
| Linkage | hidden 10, file-local 176 |
| Main owners | `MCPreferences` 78, `ToolPaletteMatrix` 32, `FCEditFilterDlgController` 31, (unqualified) 24, `ToolPaletteCell` 8 |
| Cold parts at the end of the code | 5 (328 bytes) |
| Signatures | parameter types for 163, return types for 151; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCEditFilterDlgController`](objective-c-classes.md#class-FCEditFilterDlgController), [`MCPreferences`](objective-c-classes.md#class-MCPreferences), [`ToolPaletteCell`](objective-c-classes.md#class-ToolPaletteCell), [`ToolPaletteMatrix`](objective-c-classes.md#class-ToolPaletteMatrix) |
| Data placed here | 53 objects: block data 16, file-local static 32, global 5 |
| Data bytes | 0 exact, plus at most 1,032 more |
| Exception tables | 19 (708 bytes) |
| Objective-C metadata | `ToolPaletteMatrix` 9, `FCEditFilterDlgController` 9, `ToolPaletteCell` 7, `MCPreferences` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100066818` | 356 | Objective-C method | file-local | `-[ToolPaletteMatrix viewWillMoveToWindow:]` | `void` | viewWillMoveToWindow: `id` |
| `0x10006697c` | 616 | Objective-C method | file-local | `-[ToolPaletteMatrix setupCellSize]` | `void` | none |
| `0x100066be4` | 44 | Objective-C method | file-local | `-[ToolPaletteMatrix mouseExited:]` | `void` | mouseExited: `id` |
| `0x100066c10` | 228 | Objective-C method | file-local | `-[ToolPaletteMatrix mouseMoved:]` | `void` | mouseMoved: `id` |
| `0x100066cf4` | 356 | Objective-C method | file-local | `-[ToolPaletteMatrix setupCellSwap:withEvent:]` | `void` | setupCellSwap: `struct CGPoint *` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>withEvent: `id` |
| `0x100066e58` | 276 | Objective-C method | file-local | `-[ToolPaletteMatrix completeCellSwap:]` | `void` | completeCellSwap: `const struct CGPoint *` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) |
| `0x100066f6c` | 216 | Objective-C method | file-local | `-[ToolPaletteMatrix mouseDown:]` | `void` | mouseDown: `id` |
| `0x100067044` | 84 | method | hidden | `ftool::FinaleTool::DoPaletteDoubleClick(unsigned int)` | — | 1. `unsigned int` |
| `0x100067098` | 84 | method | hidden | `ftool::FinaleTool::DoPaletteClick(unsigned int)` | — | 1. `unsigned int` |
| `0x1000670ec` | 324 | Objective-C method | file-local | `-[ToolPaletteMatrix handleSwapFrom:to:]` | `void` | handleSwapFrom: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint))<br>to: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) |
| `0x100067230` | 296 | Objective-C method | file-local | `+[ToolPaletteMatrix findTool:inNSCellArray:]` | `id` | findTool: `int`<br>inNSCellArray: `id` |
| `0x100067358` | 328 | Objective-C method | file-local | `-[ToolPaletteMatrix useToolSet:]` | `void` | useToolSet: `struct vector<ftool::FINTOOLID, std::allocator<ftool::FINTOOLID>>` |
| `0x1000674a0` | 156 | Objective-C method | file-local | `-[ToolPaletteMatrix defineToolSet:]` | `void` | defineToolSet: `int` |
| `0x10006753c` | 552 | Objective-C method | file-local | `-[ToolPaletteMatrix getTools]` | `struct vector<ftool::FINTOOLID, std::allocator<ftool::FINTOOLID>>` | none |
| `0x100067764` | 20 | Objective-C method | file-local | `-[ToolPaletteMatrix getDefaultTools]` | `struct vector<ftool::FINTOOLID, std::allocator<ftool::FINTOOLID>>` | none |
| `0x100067778` | 28 | Objective-C method | file-local | `-[ToolPaletteMatrix selectTool:]` | `void` | selectTool: `int` |
| `0x100067794` | 252 | Objective-C method | file-local | `-[ToolPaletteMatrix hoverCellChanged:]` | `void` | hoverCellChanged: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) |
| `0x100067890` | 800 | Objective-C method | file-local | `-[ToolPaletteMatrix getValidSizeFromProposedSize:]` | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | getValidSizeFromProposedSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) |
| `0x100067bb0` | 60 | Objective-C method | file-local | `-[ToolPaletteMatrix getPaletteSize]` | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | none |
| `0x100067bec` | 100 | Objective-C method | file-local | `-[ToolPaletteMatrix getDataSize]` | `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | none |
| `0x100067c50` | 300 | Objective-C method | file-local | `-[ToolPaletteMatrix countTools]` | `long long` | none |
| `0x100067d7c` | 52 | Objective-C method | file-local | `-[ToolPaletteMatrix isValidCellAtRow:andCol:]` | `bool` | isValidCellAtRow: `long long`<br>andCol: `long long` |
| `0x100067db0` | 128 | Objective-C method | file-local | `-[ToolPaletteMatrix sendAction:to:]` | `bool` | sendAction: `SEL`<br>to: `id` |
| `0x100067e30` | 564 | Objective-C method | file-local | `-[ToolPaletteMatrix buildAvailableSizesList]` | `void` | none |
| `0x100068064` | 400 | Objective-C method | file-local | `-[ToolPaletteMatrix resizeToSize:]` | `void` | resizeToSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) |
| `0x1000681f4` | 356 | Objective-C method | file-local | `-[ToolPaletteMatrix resizeToUserPreferenceWithWindowSize:]` | `bool` | resizeToUserPreferenceWithWindowSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) |
| `0x100068358` | 388 | Objective-C method | file-local | `-[ToolPaletteMatrix resizeWithOldSuperviewSize:]` | `void` | resizeWithOldSuperviewSize: `struct CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) |
| `0x1000684dc` | 512 | Objective-C method | file-local | `-[ToolPaletteMatrix setToolTipsWithReinitialization:]` | `void` | setToolTipsWithReinitialization: `bool` |
| `0x1000686dc` | 20 | Objective-C method | file-local | `-[ToolPaletteMatrix allowColumnShrinking]` | `bool` | none |
| `0x1000686f0` | 16 | Objective-C method | file-local | `-[ToolPaletteMatrix setAllowColumnShrinking:]` | `void` | setAllowColumnShrinking: `bool` |
| `0x100068700` | 20 | Objective-C method | file-local | `-[ToolPaletteMatrix allowRowShrinking]` | `bool` | none |
| `0x100068714` | 16 | Objective-C method | file-local | `-[ToolPaletteMatrix setAllowRowShrinking:]` | `void` | setAllowRowShrinking: `bool` |
| `0x100068724` | 92 | Objective-C method | file-local | `-[ToolPaletteMatrix .cxx_destruct]` | `void` | none |
| `0x100068780` | 44 | Objective-C method | file-local | `-[ToolPaletteMatrix .cxx_construct]` | `id` | none |
| `0x1000687ac` | 52 | Objective-C method | file-local | `-[ToolPaletteCell init]` | `id` | none |
| `0x1000687e0` | 348 | Objective-C method | file-local | `-[ToolPaletteCell initWithCoder:]` | `id` | initWithCoder: `id` |
| `0x10006893c` | 12 | Objective-C method | file-local | `-[ToolPaletteCell alternateImage]` | `id` | none |
| `0x100068948` | 16 | Objective-C method | file-local | `-[ToolPaletteCell rollOverImage]` | `id` | none |
| `0x100068958` | 16 | Objective-C method | file-local | `-[ToolPaletteCell normalImage]` | `id` | none |
| `0x100068968` | 16 | Objective-C method | file-local | `-[ToolPaletteCell openImage]` | `id` | none |
| `0x100068978` | 112 | Objective-C method | file-local | `-[ToolPaletteCell dealloc]` | `void` | none |
| `0x1000689e8` | 28 | Objective-C method | file-local | `-[ToolPaletteCell getToolID]` | `int` | none |
| `0x100068a04` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<ftool::FINTOOLID*>::value && is_constructible<ftool::FINTOOLID, std::__1::iterator_traits<ftool::FINTOOLID*>::reference>::value, void>::type std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>::assign<ftool::FINTOOLID*>(ftool::FINTOOLID*, ftool::FINTOOLID*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<ftool::FINTOOLID*>::value && is_constructible<ftool::FINTOOLID, std::__1::iterator_traits<ftool::FINTOOLID*>::reference>::value, void>::type` | 1. `ftool::FINTOOLID*`<br>2. `ftool::FINTOOLID*` |
| `0x100068b40` | 68 | library | hidden | `std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>::__vallocate(unsigned long)` | — | 1. `unsigned long` |
| `0x100068b84` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x100068bcc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x100068bf8` | 144 | library | hidden | `std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>::vector(std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>> const&)` | — | 1. `std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>> const&` |
| `0x100068c88` | 52 | Objective-C method | file-local | `-[FCEditFilterDlgController initWithWindow:]` | `id` | initWithWindow: `id` |
| `0x100068cbc` | 52 | Objective-C method | file-local | `-[FCEditFilterDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` |
| `0x100068cf0` | 508 | Objective-C method | file-local | `-[FCEditFilterDlgController windowDidLoad]` | `void` | none |
| `0x100068eec` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100068f88` | 16 | Objective-C method | file-local | `-[FCEditFilterDlgController setScoreItemsData:]` | `void` | setScoreItemsData: `struct MMMITMData *` (layout: [MMMITMData](record-layouts.md#layout-MMMITMData)) |
| `0x100068f98` | 1,372 | Objective-C method | file-local | `-[FCEditFilterDlgController createCheckBoxGroups]` | `void` | none |
| `0x1000694f4` | 88 | Objective-C method | file-local | `-[FCEditFilterDlgController dealloc]` | `void` | none |
| `0x10006954c` | 752 | Objective-C method | file-local | `-[FCEditFilterDlgController initDialog]` | `void` | none |
| `0x10006983c` | 252 | Objective-C method | file-local | `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` | `void` | initEntryItemsDlg: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF))<br>MMMem: `const struct MMMem *` (layout: [MMMem](record-layouts.md#layout-MMMem)) |
| `0x100069938` | 1,008 | Objective-C method | file-local | `-[FCEditFilterDlgController initMeasureItems:MMMem:]` | `void` | initMeasureItems: `int`<br>MMMem: `struct MMMem *` (layout: [MMMem](record-layouts.md#layout-MMMem)) |
| `0x100069d28` | 1,616 | Objective-C method | file-local | `-[FCEditFilterDlgController validateEntryItems:]` | `void` | validateEntryItems: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF)) |
| `0x10006a378` | 464 | Objective-C method | file-local | `-[FCEditFilterDlgController checkAllMMEIT:]` | `void` | checkAllMMEIT: `bool` |
| `0x10006a548` | 436 | Objective-C method | file-local | `-[FCEditFilterDlgController updateMMMemArrayItemFromCheckbox:MMEIT:]` | `bool` | updateMMMemArrayItemFromCheckbox: `short`<br>MMEIT: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF)) |
| `0x10006a6fc` | 752 | Objective-C method | file-local | `-[FCEditFilterDlgController updateSubgroupCheckboxes:MMEIT:]` | `void` | updateSubgroupCheckboxes: `short`<br>MMEIT: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF)) |
| `0x10006a9ec` | 332 | Objective-C method | file-local | `-[FCEditFilterDlgController areSomeItemsChecked:]` | `bool` | areSomeItemsChecked: `short` |
| `0x10006ab38` | 344 | Objective-C method | file-local | `-[FCEditFilterDlgController areSomeItemsUnchecked:]` | `bool` | areSomeItemsUnchecked: `short` |
| `0x10006ac90` | 700 | Objective-C method | file-local | `-[FCEditFilterDlgController updateGroupHeaderCheckbox:]` | `void` | updateGroupHeaderCheckbox: `short` |
| `0x10006af4c` | 148 | Objective-C method | file-local | `-[FCEditFilterDlgController updateAllGroupHeaderCheckboxes]` | `void` | none |
| `0x10006afe0` | 268 | Objective-C method | file-local | `-[FCEditFilterDlgController checkAllGroupHeaders:MMEIT:]` | `void` | checkAllGroupHeaders: `bool`<br>MMEIT: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF)) |
| `0x10006b0ec` | 76 | Objective-C method | file-local | `-[FCEditFilterDlgController setMMEITAll:]` | `void` | setMMEITAll: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF)) |
| `0x10006b138` | 72 | Objective-C method | file-local | `-[FCEditFilterDlgController setMMEITNone:]` | `void` | setMMEITNone: `struct MMEIT_STUFF *` (layout: [MMEIT_STUFF](record-layouts.md#layout-MMEIT_STUFF)) |
| `0x10006b180` | 16 | Objective-C method | file-local | `-[FCEditFilterDlgController onCancel:]` | `void` | onCancel: `id` |
| `0x10006b190` | 432 | Objective-C method | file-local | `-[FCEditFilterDlgController onOK:]` | `void` | onOK: `id` |
| `0x10006b340` | 332 | Objective-C method | file-local | `-[FCEditFilterDlgController onAll:]` | `void` | onAll: `id` |
| `0x10006b48c` | 656 | Objective-C method | file-local | `-[FCEditFilterDlgController onNone:]` | `void` | onNone: `id` |
| `0x10006b71c` | 124 | Objective-C method | file-local | `-[FCEditFilterDlgController onGroupHeaderValueChanged:]` | `void` | onGroupHeaderValueChanged: `id` |
| `0x10006b798` | 156 | Objective-C method | file-local | `-[FCEditFilterDlgController onCopyClefsValueChanged:]` | `void` | onCopyClefsValueChanged: `id` |
| `0x10006b834` | 416 | Objective-C method | file-local | `-[FCEditFilterDlgController onEntryItemValueChanged:]` | `void` | onEntryItemValueChanged: `id` |
| `0x10006b9d4` | 168 | Objective-C method | file-local | `-[FCEditFilterDlgController onCheckBoxValueChanged:]` | `void` | onCheckBoxValueChanged: `id` |
| `0x10006ba7c` | 12 | Objective-C method | file-local | `-[FCEditFilterDlgController onHelp:]` | `void` | onHelp: `id` |
| `0x10006ba88` | 16 | Objective-C method | file-local | `-[FCEditFilterDlgController checkBoxGroups]` | `id` | none |
| `0x10006ba98` | 12 | Objective-C method | file-local | `-[FCEditFilterDlgController setCheckBoxGroups:]` | `void` | setCheckBoxGroups: `id` |
| `0x10006baa4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10006bab4` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x10006bacc` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x10006bad8` | 632 | Objective-C method | file-local | `+[MCPreferences initialize]` | `void` | none |
| `0x10006bd50` | 148 | Objective-C method | file-local | `+[MCPreferences keysForValuesInApplicationPropertyList]` | `id` | none |
| `0x10006bde4` | 108 | Objective-C method | file-local | `+[MCPreferences userWantsToResetPreferences]` | `void` | none |
| `0x10006be50` | 56 | Objective-C method | file-local | `+[MCPreferences resetPreferences]` | `void` | none |
| `0x10006be88` | 112 | Objective-C method | file-local | `+[MCPreferences resetPlistPreferences]` | `void` | none |
| `0x10006bef8` | 60 | block | file-local | `___38+[MCPreferences resetPlistPreferences]_block_invoke` | — | — |
| `0x10006bf34` | 132 | Objective-C method | file-local | `+[MCPreferences deletePreferenceFile]` | `bool` | none |
| `0x10006bfb8` | 28 | Objective-C method | file-local | `+[MCPreferences resetPaletteLocationPreferences]` | `void` | none |
| `0x10006bfd4` | 104 | block | file-local | `___48+[MCPreferences resetPaletteLocationPreferences]_block_invoke` | — | — |
| `0x10006c03c` | 28 | Objective-C method | file-local | `+[MCPreferences resetPaletteConfigurationPreferences]` | `void` | none |
| `0x10006c058` | 104 | block | file-local | `___53+[MCPreferences resetPaletteConfigurationPreferences]_block_invoke` | — | — |
| `0x10006c0c0` | 12 | Objective-C method | file-local | `+[MCPreferences setShouldResetPrefernces:]` | `void` | setShouldResetPrefernces: `bool` |
| `0x10006c0cc` | 12 | Objective-C method | file-local | `+[MCPreferences shouldResetPreferences]` | `bool` | none |
| `0x10006c0d8` | 12 | Objective-C method | file-local | `+[MCPreferences setShowMovieWindowWarnings:]` | `void` | setShowMovieWindowWarnings: `bool` |
| `0x10006c0e4` | 12 | Objective-C method | file-local | `+[MCPreferences showMovieWindowWarnings]` | `bool` | none |
| `0x10006c0f0` | 12 | Objective-C method | file-local | `+[MCPreferences setHyperscribeInRewire:]` | `void` | setHyperscribeInRewire: `bool` |
| `0x10006c0fc` | 12 | Objective-C method | file-local | `+[MCPreferences showHyperscribeInRewireWarning]` | `bool` | none |
| `0x10006c108` | 72 | Objective-C method | file-local | `+[MCPreferences isAppVersionInDictionaryEqualEnoughToCurrentAppVersion:]` | `bool` | isAppVersionInDictionaryEqualEnoughToCurrentAppVersion: `id` |
| `0x10006c150` | 40 | Objective-C method | file-local | `+[MCPreferences dictionaryForRect:]` | `id` | dictionaryForRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) |
| `0x10006c178` | 44 | Objective-C method | file-local | `+[MCPreferences rectFromNSDictionary:]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | rectFromNSDictionary: `id` |
| `0x10006c1a4` | 40 | Objective-C method | file-local | `+[MCPreferences dictionaryForPoint:]` | `id` | dictionaryForPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) |
| `0x10006c1cc` | 40 | Objective-C method | file-local | `+[MCPreferences pointFromNSDictionary:]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | pointFromNSDictionary: `id` |
| `0x10006c1f4` | 56 | Objective-C method | file-local | `+[MCPreferences preferenceStringForPreferenceID:]` | `id` | preferenceStringForPreferenceID: `long long` |
| `0x10006c22c` | 4 | Objective-C method | file-local | `+[MCPreferences showPrefsAssertForNSError:]` | `void` | showPrefsAssertForNSError: `id` |
| `0x10006c230` | 32 | Objective-C method | file-local | `+[MCPreferences copyToKeyFilterOptionsWithDestination:andSource:]` | `void` | copyToKeyFilterOptionsWithDestination: `struct KEYFILTER_OPTS *` (layout: [KEYFILTER_OPTS](record-layouts.md#layout-KEYFILTER_OPTS))<br>andSource: `struct KEYFILTER *` (layout: [KEYFILTER](record-layouts.md#layout-KEYFILTER)) |
| `0x10006c250` | 20 | Objective-C method | file-local | `+[MCPreferences copyToKeyFilterWithDestination:andSource:]` | `void` | copyToKeyFilterWithDestination: `struct KEYFILTER *` (layout: [KEYFILTER](record-layouts.md#layout-KEYFILTER))<br>andSource: `struct KEYFILTER_OPTS *` (layout: [KEYFILTER_OPTS](record-layouts.md#layout-KEYFILTER_OPTS)) |
| `0x10006c264` | 320 | Objective-C method | file-local | `+[MCPreferences preferenceURL]` | `id` | none |
| `0x10006c3a4` | 616 | Objective-C method | file-local | `+[MCPreferences loadFinalePreferences]` | `bool` | none |
| `0x10006c60c` | 844 | Objective-C method | file-local | `+[MCPreferences saveFinalePreferences]` | `bool` | none |
| `0x10006c958` | 6,752 | Objective-C method | file-local | `+[MCPreferences copyGeneralProgramOptionsToGlobals:]` | `void` | copyGeneralProgramOptionsToGlobals: `id` |
| `0x10006e3b8` | 4,776 | Objective-C method | file-local | `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]` | `bool` | saveGeneralProgramOptionsFromGlobals: `id`<br>useDefaults: `bool` |
| `0x10006f660` | 200 | Objective-C method | file-local | `+[MCPreferences saveFilePathPreferences:]` | `bool` | saveFilePathPreferences: `id` |
| `0x10006f728` | 292 | block | file-local | `___41+[MCPreferences saveFilePathPreferences:]_block_invoke` | — | — |
| `0x10006f84c` | 56 | Objective-C method | file-local | `+[MCPreferences loadFilePathPreferences:]` | `void` | loadFilePathPreferences: `id` |
| `0x10006f884` | 200 | block | file-local | `___41+[MCPreferences loadFilePathPreferences:]_block_invoke` | — | — |
| `0x10006f94c` | 136 | Objective-C method | file-local | `+[MCPreferences copyFilePathFromGlobal:dictionary:]` | `bool` | copyFilePathFromGlobal: `long long`<br>dictionary: `id` |
| `0x10006f9d4` | 184 | Objective-C method | file-local | `+[MCPreferences loadFilePathToGlobal:fromStoredPreferences:]` | `void` | loadFilePathToGlobal: `long long`<br>fromStoredPreferences: `id` |
| `0x10006fa8c` | 268 | Objective-C method | file-local | `+[MCPreferences shouldUseFolderOption:]` | `bool` | shouldUseFolderOption: `long long` |
| `0x10006fb98` | 264 | Objective-C method | file-local | `+[MCPreferences setShouldUseFolderCustomization:beEnabled:]` | `void` | setShouldUseFolderCustomization: `long long`<br>beEnabled: `bool` |
| `0x10006fca0` | 200 | Objective-C method | file-local | `+[MCPreferences saveFolderSpecPreferences:]` | `bool` | saveFolderSpecPreferences: `id` |
| `0x10006fd68` | 292 | block | file-local | `___43+[MCPreferences saveFolderSpecPreferences:]_block_invoke` | — | — |
| `0x10006fe8c` | 56 | Objective-C method | file-local | `+[MCPreferences loadFolderSpecPreferences:]` | `void` | loadFolderSpecPreferences: `id` |
| `0x10006fec4` | 200 | block | file-local | `___43+[MCPreferences loadFolderSpecPreferences:]_block_invoke` | — | — |
| `0x10006ff8c` | 444 | Objective-C method | file-local | `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]` | `bool` | copyFolderSpecFromGlobal: `long long`<br>dictionary: `id` |
| `0x100070148` | 588 | Objective-C method | file-local | `+[MCPreferences copyFolderToGlobal:dictionary:]` | `void` | copyFolderToGlobal: `long long`<br>dictionary: `id` |
| `0x100070394` | 200 | Objective-C method | file-local | `+[MCPreferences saveURL:toPropertyList:]` | `bool` | saveURL: `id`<br>toPropertyList: `id` |
| `0x10007045c` | 92 | Objective-C method | file-local | `+[MCPreferences loadURLfromPreferences:]` | `id` | loadURLfromPreferences: `id` |
| `0x1000704b8` | 180 | Objective-C method | file-local | `+[MCPreferences saveMusicWindowDefaultLocationIntoPlist:]` | `bool` | saveMusicWindowDefaultLocationIntoPlist: `id` |
| `0x10007056c` | 148 | Objective-C method | file-local | `+[MCPreferences loadMusicWindowDefaultLocationPreference:]` | `void` | loadMusicWindowDefaultLocationPreference: `id` |
| `0x100070600` | 256 | Objective-C method | file-local | `+[MCPreferences saveColorPreferencesIntoPlist:]` | `bool` | saveColorPreferencesIntoPlist: `id` |
| `0x100070700` | 184 | Objective-C method | file-local | `+[MCPreferences loadColorPreferences:]` | `void` | loadColorPreferences: `id` |
| `0x1000707b8` | 296 | Objective-C method | file-local | `+[MCPreferences saveSpellingTablesIntoPlist:]` | `bool` | saveSpellingTablesIntoPlist: `id` |
| `0x1000708e0` | 248 | Objective-C method | file-local | `+[MCPreferences loadSpellingPreferences:]` | `void` | loadSpellingPreferences: `id` |
| `0x1000709d8` | 144 | Objective-C method | file-local | `+[MCPreferences saveDefaultFileNameToPlist:]` | `bool` | saveDefaultFileNameToPlist: `id` |
| `0x100070a68` | 112 | Objective-C method | file-local | `+[MCPreferences loadDefaultFilenamePreference:]` | `void` | loadDefaultFilenamePreference: `id` |
| `0x100070ad8` | 428 | Objective-C method | file-local | `+[MCPreferences saveMidiDeviceInfoToPlist]` | `bool` | none |
| `0x100070c84` | 12 | C function | file-local | `___Block_byref_object_copy_` | — | — |
| `0x100070c90` | 8 | C function | file-local | `___Block_byref_object_dispose_` | — | — |
| `0x100070c98` | 384 | block | file-local | `___42+[MCPreferences saveMidiDeviceInfoToPlist]_block_invoke` | — | — |
| `0x100070e18` | 140 | C function | hidden | `___copy_helper_block_e8_32o40rc48rc` | — | — |
| `0x100070ea4` | 60 | C function | hidden | `___destroy_helper_block_e8_32o40r48r` | — | — |
| `0x100070ee0` | 72 | Objective-C method | file-local | `+[MCPreferences loadMidiDevicePreferences]` | `void` | none |
| `0x100070f28` | 276 | block | file-local | `___42+[MCPreferences loadMidiDevicePreferences]_block_invoke` | — | — |
| `0x10007103c` | 320 | Objective-C method | file-local | `+[MCPreferences saveAudioDevicePreferencesToPlist:]` | `bool` | saveAudioDevicePreferencesToPlist: `id` |
| `0x10007117c` | 252 | Objective-C method | file-local | `+[MCPreferences loadAudioDeviceSettings:]` | `void` | loadAudioDeviceSettings: `id` |
| `0x100071278` | 408 | Objective-C method | file-local | `+[MCPreferences saveToolSetsToPlist:]` | `bool` | saveToolSetsToPlist: `id` |
| `0x100071410` | 364 | Objective-C method | file-local | `+[MCPreferences loadToolSetFromPreferences:]` | `void` | loadToolSetFromPreferences: `id` |
| `0x10007157c` | 120 | block | file-local | `___44+[MCPreferences loadToolSetFromPreferences:]_block_invoke` | — | — |
| `0x1000715f4` | 324 | block | file-local | `___44+[MCPreferences loadToolSetFromPreferences:]_block_invoke_2` | — | — |
| `0x100071738` | 240 | Objective-C method | file-local | `+[MCPreferences saveMIDIThruPreferencesToPlist:]` | `bool` | saveMIDIThruPreferencesToPlist: `id` |
| `0x100071828` | 88 | Objective-C method | file-local | `+[MCPreferences loadMIDIThruPreferences:]` | `void` | loadMIDIThruPreferences: `id` |
| `0x100071880` | 52 | block | file-local | `___41+[MCPreferences loadMIDIThruPreferences:]_block_invoke` | — | — |
| `0x1000718b4` | 344 | Objective-C method | file-local | `+[MCPreferences saveTabMidiPreferences:]` | `bool` | saveTabMidiPreferences: `id` |
| `0x100071a0c` | 164 | Objective-C method | file-local | `+[MCPreferences loadTabMidiPreferences:]` | `void` | loadTabMidiPreferences: `id` |
| `0x100071ab0` | 52 | block | file-local | `___40+[MCPreferences loadTabMidiPreferences:]_block_invoke` | — | — |
| `0x100071ae4` | 368 | Objective-C method | file-local | `+[MCPreferences saveFloatingWindowPositionsToPlist:]` | `bool` | saveFloatingWindowPositionsToPlist: `id` |
| `0x100071c54` | 236 | Objective-C method | file-local | `+[MCPreferences loadFloatingWindowPositionPreference:]` | `void` | loadFloatingWindowPositionPreference: `id` |
| `0x100071d40` | 372 | Objective-C method | file-local | `+[MCPreferences saveHyperscribeContinuousDataToPlist:]` | `bool` | saveHyperscribeContinuousDataToPlist: `id` |
| `0x100071eb4` | 152 | Objective-C method | file-local | `+[MCPreferences loadHyperscribeContinuousData:]` | `void` | loadHyperscribeContinuousData: `id` |
| `0x100071f4c` | 60 | block | file-local | `___47+[MCPreferences loadHyperscribeContinuousData:]_block_invoke` | — | — |
| `0x100071f88` | 148 | Objective-C method | file-local | `+[MCPreferences saveIndependentPreferences]` | `void` | none |
| `0x10007201c` | 128 | Objective-C method | file-local | `+[MCPreferences loadIndependentPreferences]` | `void` | none |
| `0x10007209c` | 656 | Objective-C method | file-local | `+[MCPreferences saveCoreMIDIPrefsToPlist:]` | `bool` | saveCoreMIDIPrefsToPlist: `id` |
| `0x10007232c` | 408 | Objective-C method | file-local | `+[MCPreferences loadCoreMIDIPrefs:]` | `void` | loadCoreMIDIPrefs: `id` |
| `0x1000724c4` | 164 | block | file-local | `___35+[MCPreferences loadCoreMIDIPrefs:]_block_invoke` | — | — |
| `0x100072568` | 648 | Objective-C method | file-local | `+[MCPreferences saveSoftSynthPrefsToPlist:]` | `bool` | saveSoftSynthPrefsToPlist: `id` |
| `0x1000727f0` | 396 | Objective-C method | file-local | `+[MCPreferences loadSoftSynthPreferences:]` | `void` | loadSoftSynthPreferences: `id` |
| `0x10007297c` | 40 | block | file-local | `___42+[MCPreferences loadSoftSynthPreferences:]_block_invoke` | — | — |
| `0x1000729a4` | 112 | Objective-C method | file-local | `+[MCPreferences saveTransposeMIDIOnInput:]` | `bool` | saveTransposeMIDIOnInput: `id` |
| `0x100072a14` | 116 | Objective-C method | file-local | `+[MCPreferences loadTransposeMIDIOnInput:]` | `void` | loadTransposeMIDIOnInput: `id` |
| `0x100072a88` | 116 | Objective-C method | file-local | `+[MCPreferences saveDeviceToReWireHost:]` | `bool` | saveDeviceToReWireHost: `id` |
| `0x100072afc` | 124 | Objective-C method | file-local | `+[MCPreferences loadDeviceToReWireHost:]` | `void` | loadDeviceToReWireHost: `id` |
| `0x100072b78` | 116 | Objective-C method | file-local | `+[MCPreferences saveHyperscribeRewireWarningPref:]` | `bool` | saveHyperscribeRewireWarningPref: `id` |
| `0x100072bec` | 100 | Objective-C method | file-local | `+[MCPreferences loadHyperscribeRewireWarningPref:]` | `void` | loadHyperscribeRewireWarningPref: `id` |
| `0x100072c50` | 116 | Objective-C method | file-local | `+[MCPreferences savePrintingSetsWarningPref:]` | `bool` | savePrintingSetsWarningPref: `id` |
| `0x100072cc4` | 100 | Objective-C method | file-local | `+[MCPreferences loadPrintingSetsWarningPref:]` | `void` | loadPrintingSetsWarningPref: `id` |
| `0x100072d28` | 12 | Objective-C method | file-local | `+[MCPreferences setShowPrintingSetsWarning:]` | `void` | setShowPrintingSetsWarning: `bool` |
| `0x100072d34` | 12 | Objective-C method | file-local | `+[MCPreferences getShowPrintingSetsWarning]` | `bool` | none |
| `0x100072d40` | 124 | library | hidden | `std::__1::vector<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>&)` | — | 1. `std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>&` |
| `0x100072dbc` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&` |
| `0x100072e34` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x100072e7c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x100072ea8` | 96 | library | hidden | `std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>::~__split_buffer()` | — | none |
| `0x100072f08` | 616 | static initializer | file-local | `__GLOBAL__sub_I_MCPreferences.mm` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b072a0` | 80 | cold clone | file-local | `-[FCEditFilterDlgController windowDidLoad].cold.1`<br>part of `0x100068cf0` |
| `0x100b072f0` | 52 | cold clone | file-local | `-[FCEditFilterDlgController windowDidLoad].cold.2`<br>part of `0x100068cf0` |
| `0x100b07324` | 80 | cold clone | file-local | `-[FCEditFilterDlgController onOK:].cold.1`<br>part of `0x10006b190` |
| `0x100b07374` | 52 | cold clone | file-local | `-[FCEditFilterDlgController onOK:].cold.2`<br>part of `0x10006b190` |
| `0x100b073a8` | 64 | cold clone | file-local | `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:].cold.1`<br>part of `0x10006e3b8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028cf2c8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`+[MCPreferences resetPlistPreferences]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___38+[MCPreferences resetPlistPreferences]_block_invoke`; +0x18 block data `___block_descriptor_32_e25_v32?0"NSString"8Q16^B24l` |
| `0x1028cf2e8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.88` | used only by code in this file | 1 function (`+[MCPreferences resetPaletteLocationPreferences]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___48+[MCPreferences resetPaletteLocationPreferences]_block_invoke`; +0x18 block data `___block_descriptor_32_e25_v32?0"NSString"8Q16^B24l` |
| `0x1028cf308` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.94` | used only by code in this file | 1 function (`+[MCPreferences resetPaletteConfigurationPreferences]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___53+[MCPreferences resetPaletteConfigurationPreferences]_block_invoke`; +0x18 block data `___block_descriptor_32_e25_v32?0"NSString"8Q16^B24l` |
| `0x1028cf328` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32o_e25_v32?0"NSNumber"8Q16^B24l` | used by code in this file only | 2 functions (`+[MCPreferences saveFilePathPreferences:]`, `+[MCPreferences saveFolderSpecPreferences:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v32@?0@"NSNumber"8Q16^B24` |
| `0x1028cf358` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_32_e39_v32?0"NSString"8"NSDictionary"16^B24l` | lies between data placed in this file |  | 1 pointer: +0x10 string `v32@?0@"NSString"8@"NSDictionary"16^B24` |
| `0x1028cf378` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.261` | used only by code in this file | 1 function (`+[MCPreferences loadFilePathPreferences:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___41+[MCPreferences loadFilePathPreferences:]_block_invoke`; +0x18 block data `___block_descriptor_32_e39_v32?0"NSString"8"NSDictionary"16^B24l` |
| `0x1028cf398` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.288` | used only by code in this file | 1 function (`+[MCPreferences loadFolderSpecPreferences:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___43+[MCPreferences loadFolderSpecPreferences:]_block_invoke`; +0x18 block data `___block_descriptor_32_e39_v32?0"NSString"8"NSDictionary"16^B24l` |
| `0x1028cf3b8` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_56_e8_32o40rc48rc_e12_v24?0Q8^B16l` | used by code in this file only | 1 function (`+[MCPreferences saveMidiDeviceInfoToPlist]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o40rc48rc`; +0x18 function `___destroy_helper_block_e8_32o40r48r`; +0x20 string `v24@?0Q8^B16` |
| `0x1028cf3e8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.331` | used only by code in this file | 1 function (`+[MCPreferences loadMidiDevicePreferences]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___42+[MCPreferences loadMidiDevicePreferences]_block_invoke`; +0x18 block data `___block_descriptor_32_e39_v32?0"NSString"8"NSDictionary"16^B24l` |
| `0x1028cf408` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_32_e34_v32?0"NSString"8"NSArray"16^B24l` | lies between data placed in this file |  | 1 pointer: +0x10 string `v32@?0@"NSString"8@"NSArray"16^B24` |
| `0x1028cf428` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.359` | used only by code in this file | 1 function (`+[MCPreferences loadToolSetFromPreferences:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___44+[MCPreferences loadToolSetFromPreferences:]_block_invoke`; +0x18 block data `___block_descriptor_32_e34_v32?0"NSString"8"NSArray"16^B24l` |
| `0x1028cf448` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_36_e25_v32?0"NSString"8Q16^B24l` | used by code in this file only | 1 function (`___44+[MCPreferences loadToolSetFromPreferences:]_block_invoke`) | 2 pointers: +0x10 string `v32@?0@"NSString"8Q16^B24`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x1028cf468` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.366` | used only by code in this file | 1 function (`+[MCPreferences loadMIDIThruPreferences:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___41+[MCPreferences loadMIDIThruPreferences:]_block_invoke`; +0x18 block data `___block_descriptor_32_e25_v32?0"NSString"8Q16^B24l` |
| `0x1028cf488` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.373` | used only by code in this file | 1 function (`+[MCPreferences loadTabMidiPreferences:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___40+[MCPreferences loadTabMidiPreferences:]_block_invoke`; +0x18 block data `___block_descriptor_32_e25_v32?0"NSString"8Q16^B24l` |
| `0x1028cf4a8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.388` | used only by code in this file | 1 function (`+[MCPreferences loadHyperscribeContinuousData:]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___47+[MCPreferences loadHyperscribeContinuousData:]_block_invoke`; +0x18 block data `___block_descriptor_32_e25_v32?0"NSString"8Q16^B24l` |
| `0x1028cf4c8` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e23_v32?0"NSData"8Q16^B24l` | used by code in this file only | 2 functions (`+[MCPreferences loadCoreMIDIPrefs:]`, `+[MCPreferences loadSoftSynthPreferences:]`) | 2 pointers: +0x10 string `v32@?0@"NSData"8Q16^B24`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x102953af8` | ≤ 8 | `__DATA,__data` | global | hidden | `_kOpenIconSuffix` | used by code in this file only | 1 function (`-[ToolPaletteCell initWithCoder:]`): read 8 at +0x0 | 1 pointer: +0x0 CFString `_open` |
| `0x102953b00` | ≤ 8 | `__DATA,__data` | global | hidden | `_kRolloverIconSuffix` | used by code in this file only | 1 function (`-[ToolPaletteCell initWithCoder:]`): read 8 at +0x0 | 1 pointer: +0x0 CFString `_rollover` |
| `0x102953b08` | ≤ 16 | `__DATA,__data` | global | hidden | `_kInvalidCellValue` | used by code in this file only | 5 functions (`-[ToolPaletteMatrix viewWillMoveToWindow:]`, `-[ToolPaletteMatrix mouseExited:]`, …): read 16 at +0x0 |  |
| `0x102953b18` | ≤ 16 | `__DATA,__data` | global | hidden | `_smallCellSize` | used by code in this file only | 1 function (`-[ToolPaletteMatrix setupCellSize]`) |  |
| `0x102953b28` | ≤ 16 | `__DATA,__data` | global | hidden | `_largeCellSize` | used by code in this file only | 1 function (`-[ToolPaletteMatrix setupCellSize]`) |  |
| `0x102953b38` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `showMovieWindowWarnings` | used only by code in this file | 4 functions (`+[MCPreferences setShowMovieWindowWarnings:]`, `+[MCPreferences showMovieWindowWarnings]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102953b39` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `showHyperScribeInRewireWarning` | used only by code in this file | 4 functions (`+[MCPreferences setHyperscribeInRewire:]`, `+[MCPreferences showHyperscribeInRewireWarning]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102953b3a` | ≤ 6 | `__DATA,__data` | file-local static | file-local | `showPrintingSetsWarning` | used only by code in this file | 4 functions (`+[MCPreferences savePrintingSetsWarningPref:]`, `+[MCPreferences loadPrintingSetsWarningPref:]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295dec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ded8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295def8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295df98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dfa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dfb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dfc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dfd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dfe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295e018` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0 | zero-filled |
| `0x10295e020` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`): write 8 at +0x0 | zero-filled |
| `0x10295e028` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCPreferences.mm`) | zero-filled |
| `0x10295e040` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `midiPrefIndexSet` | used only by code in this file | 2 functions (`+[MCPreferences initialize]`, `+[MCPreferences saveMidiDeviceInfoToPlist]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295e048` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `userCustomizableFiles` | used only by code in this file | 2 functions (`+[MCPreferences initialize]`, `+[MCPreferences saveFilePathPreferences:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295e050` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `userCustomizableFolders` | used only by code in this file | 2 functions (`+[MCPreferences initialize]`, `+[MCPreferences saveFolderSpecPreferences:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295e058` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `toolPaletteNames` | used only by code in this file | 3 functions (`+[MCPreferences initialize]`, `+[MCPreferences resetPaletteLocationPreferences]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295e060` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `shouldResetPreferencesWhenQuitting` | used only by code in this file | 2 functions (`+[MCPreferences setShouldResetPrefernces:]`, `+[MCPreferences shouldResetPreferences]`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
