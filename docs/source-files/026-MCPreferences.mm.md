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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100066818` | 356 | Objective-C method | file-local | `-[ToolPaletteMatrix viewWillMoveToWindow:]` |
| `0x10006697c` | 616 | Objective-C method | file-local | `-[ToolPaletteMatrix setupCellSize]` |
| `0x100066be4` | 44 | Objective-C method | file-local | `-[ToolPaletteMatrix mouseExited:]` |
| `0x100066c10` | 228 | Objective-C method | file-local | `-[ToolPaletteMatrix mouseMoved:]` |
| `0x100066cf4` | 356 | Objective-C method | file-local | `-[ToolPaletteMatrix setupCellSwap:withEvent:]` |
| `0x100066e58` | 276 | Objective-C method | file-local | `-[ToolPaletteMatrix completeCellSwap:]` |
| `0x100066f6c` | 216 | Objective-C method | file-local | `-[ToolPaletteMatrix mouseDown:]` |
| `0x100067044` | 84 | method | hidden | `ftool::FinaleTool::DoPaletteDoubleClick(unsigned int)` |
| `0x100067098` | 84 | method | hidden | `ftool::FinaleTool::DoPaletteClick(unsigned int)` |
| `0x1000670ec` | 324 | Objective-C method | file-local | `-[ToolPaletteMatrix handleSwapFrom:to:]` |
| `0x100067230` | 296 | Objective-C method | file-local | `+[ToolPaletteMatrix findTool:inNSCellArray:]` |
| `0x100067358` | 328 | Objective-C method | file-local | `-[ToolPaletteMatrix useToolSet:]` |
| `0x1000674a0` | 156 | Objective-C method | file-local | `-[ToolPaletteMatrix defineToolSet:]` |
| `0x10006753c` | 552 | Objective-C method | file-local | `-[ToolPaletteMatrix getTools]` |
| `0x100067764` | 20 | Objective-C method | file-local | `-[ToolPaletteMatrix getDefaultTools]` |
| `0x100067778` | 28 | Objective-C method | file-local | `-[ToolPaletteMatrix selectTool:]` |
| `0x100067794` | 252 | Objective-C method | file-local | `-[ToolPaletteMatrix hoverCellChanged:]` |
| `0x100067890` | 800 | Objective-C method | file-local | `-[ToolPaletteMatrix getValidSizeFromProposedSize:]` |
| `0x100067bb0` | 60 | Objective-C method | file-local | `-[ToolPaletteMatrix getPaletteSize]` |
| `0x100067bec` | 100 | Objective-C method | file-local | `-[ToolPaletteMatrix getDataSize]` |
| `0x100067c50` | 300 | Objective-C method | file-local | `-[ToolPaletteMatrix countTools]` |
| `0x100067d7c` | 52 | Objective-C method | file-local | `-[ToolPaletteMatrix isValidCellAtRow:andCol:]` |
| `0x100067db0` | 128 | Objective-C method | file-local | `-[ToolPaletteMatrix sendAction:to:]` |
| `0x100067e30` | 564 | Objective-C method | file-local | `-[ToolPaletteMatrix buildAvailableSizesList]` |
| `0x100068064` | 400 | Objective-C method | file-local | `-[ToolPaletteMatrix resizeToSize:]` |
| `0x1000681f4` | 356 | Objective-C method | file-local | `-[ToolPaletteMatrix resizeToUserPreferenceWithWindowSize:]` |
| `0x100068358` | 388 | Objective-C method | file-local | `-[ToolPaletteMatrix resizeWithOldSuperviewSize:]` |
| `0x1000684dc` | 512 | Objective-C method | file-local | `-[ToolPaletteMatrix setToolTipsWithReinitialization:]` |
| `0x1000686dc` | 20 | Objective-C method | file-local | `-[ToolPaletteMatrix allowColumnShrinking]` |
| `0x1000686f0` | 16 | Objective-C method | file-local | `-[ToolPaletteMatrix setAllowColumnShrinking:]` |
| `0x100068700` | 20 | Objective-C method | file-local | `-[ToolPaletteMatrix allowRowShrinking]` |
| `0x100068714` | 16 | Objective-C method | file-local | `-[ToolPaletteMatrix setAllowRowShrinking:]` |
| `0x100068724` | 92 | Objective-C method | file-local | `-[ToolPaletteMatrix .cxx_destruct]` |
| `0x100068780` | 44 | Objective-C method | file-local | `-[ToolPaletteMatrix .cxx_construct]` |
| `0x1000687ac` | 52 | Objective-C method | file-local | `-[ToolPaletteCell init]` |
| `0x1000687e0` | 348 | Objective-C method | file-local | `-[ToolPaletteCell initWithCoder:]` |
| `0x10006893c` | 12 | Objective-C method | file-local | `-[ToolPaletteCell alternateImage]` |
| `0x100068948` | 16 | Objective-C method | file-local | `-[ToolPaletteCell rollOverImage]` |
| `0x100068958` | 16 | Objective-C method | file-local | `-[ToolPaletteCell normalImage]` |
| `0x100068968` | 16 | Objective-C method | file-local | `-[ToolPaletteCell openImage]` |
| `0x100068978` | 112 | Objective-C method | file-local | `-[ToolPaletteCell dealloc]` |
| `0x1000689e8` | 28 | Objective-C method | file-local | `-[ToolPaletteCell getToolID]` |
| `0x100068a04` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<ftool::FINTOOLID*>::value && is_constructible<ftool::FINTOOLID, std::__1::iterator_traits<ftool::FINTOOLID*>::reference>::value, void>::type std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>::assign<ftool::FINTOOLID*>(ftool::FINTOOLID*, ftool::FINTOOLID*)` |
| `0x100068b40` | 68 | library | hidden | `std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>::__vallocate(unsigned long)` |
| `0x100068b84` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100068bcc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100068bf8` | 144 | library | hidden | `std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>::vector(std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>> const&)` |
| `0x100068c88` | 52 | Objective-C method | file-local | `-[FCEditFilterDlgController initWithWindow:]` |
| `0x100068cbc` | 52 | Objective-C method | file-local | `-[FCEditFilterDlgController initWithWindowNibName:]` |
| `0x100068cf0` | 508 | Objective-C method | file-local | `-[FCEditFilterDlgController windowDidLoad]` |
| `0x100068eec` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100068f88` | 16 | Objective-C method | file-local | `-[FCEditFilterDlgController setScoreItemsData:]` |
| `0x100068f98` | 1,372 | Objective-C method | file-local | `-[FCEditFilterDlgController createCheckBoxGroups]` |
| `0x1000694f4` | 88 | Objective-C method | file-local | `-[FCEditFilterDlgController dealloc]` |
| `0x10006954c` | 752 | Objective-C method | file-local | `-[FCEditFilterDlgController initDialog]` |
| `0x10006983c` | 252 | Objective-C method | file-local | `-[FCEditFilterDlgController initEntryItemsDlg:MMMem:]` |
| `0x100069938` | 1,008 | Objective-C method | file-local | `-[FCEditFilterDlgController initMeasureItems:MMMem:]` |
| `0x100069d28` | 1,616 | Objective-C method | file-local | `-[FCEditFilterDlgController validateEntryItems:]` |
| `0x10006a378` | 464 | Objective-C method | file-local | `-[FCEditFilterDlgController checkAllMMEIT:]` |
| `0x10006a548` | 436 | Objective-C method | file-local | `-[FCEditFilterDlgController updateMMMemArrayItemFromCheckbox:MMEIT:]` |
| `0x10006a6fc` | 752 | Objective-C method | file-local | `-[FCEditFilterDlgController updateSubgroupCheckboxes:MMEIT:]` |
| `0x10006a9ec` | 332 | Objective-C method | file-local | `-[FCEditFilterDlgController areSomeItemsChecked:]` |
| `0x10006ab38` | 344 | Objective-C method | file-local | `-[FCEditFilterDlgController areSomeItemsUnchecked:]` |
| `0x10006ac90` | 700 | Objective-C method | file-local | `-[FCEditFilterDlgController updateGroupHeaderCheckbox:]` |
| `0x10006af4c` | 148 | Objective-C method | file-local | `-[FCEditFilterDlgController updateAllGroupHeaderCheckboxes]` |
| `0x10006afe0` | 268 | Objective-C method | file-local | `-[FCEditFilterDlgController checkAllGroupHeaders:MMEIT:]` |
| `0x10006b0ec` | 76 | Objective-C method | file-local | `-[FCEditFilterDlgController setMMEITAll:]` |
| `0x10006b138` | 72 | Objective-C method | file-local | `-[FCEditFilterDlgController setMMEITNone:]` |
| `0x10006b180` | 16 | Objective-C method | file-local | `-[FCEditFilterDlgController onCancel:]` |
| `0x10006b190` | 432 | Objective-C method | file-local | `-[FCEditFilterDlgController onOK:]` |
| `0x10006b340` | 332 | Objective-C method | file-local | `-[FCEditFilterDlgController onAll:]` |
| `0x10006b48c` | 656 | Objective-C method | file-local | `-[FCEditFilterDlgController onNone:]` |
| `0x10006b71c` | 124 | Objective-C method | file-local | `-[FCEditFilterDlgController onGroupHeaderValueChanged:]` |
| `0x10006b798` | 156 | Objective-C method | file-local | `-[FCEditFilterDlgController onCopyClefsValueChanged:]` |
| `0x10006b834` | 416 | Objective-C method | file-local | `-[FCEditFilterDlgController onEntryItemValueChanged:]` |
| `0x10006b9d4` | 168 | Objective-C method | file-local | `-[FCEditFilterDlgController onCheckBoxValueChanged:]` |
| `0x10006ba7c` | 12 | Objective-C method | file-local | `-[FCEditFilterDlgController onHelp:]` |
| `0x10006ba88` | 16 | Objective-C method | file-local | `-[FCEditFilterDlgController checkBoxGroups]` |
| `0x10006ba98` | 12 | Objective-C method | file-local | `-[FCEditFilterDlgController setCheckBoxGroups:]` |
| `0x10006baa4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10006bab4` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10006bacc` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10006bad8` | 632 | Objective-C method | file-local | `+[MCPreferences initialize]` |
| `0x10006bd50` | 148 | Objective-C method | file-local | `+[MCPreferences keysForValuesInApplicationPropertyList]` |
| `0x10006bde4` | 108 | Objective-C method | file-local | `+[MCPreferences userWantsToResetPreferences]` |
| `0x10006be50` | 56 | Objective-C method | file-local | `+[MCPreferences resetPreferences]` |
| `0x10006be88` | 112 | Objective-C method | file-local | `+[MCPreferences resetPlistPreferences]` |
| `0x10006bef8` | 60 | block | file-local | `___38+[MCPreferences resetPlistPreferences]_block_invoke` |
| `0x10006bf34` | 132 | Objective-C method | file-local | `+[MCPreferences deletePreferenceFile]` |
| `0x10006bfb8` | 28 | Objective-C method | file-local | `+[MCPreferences resetPaletteLocationPreferences]` |
| `0x10006bfd4` | 104 | block | file-local | `___48+[MCPreferences resetPaletteLocationPreferences]_block_invoke` |
| `0x10006c03c` | 28 | Objective-C method | file-local | `+[MCPreferences resetPaletteConfigurationPreferences]` |
| `0x10006c058` | 104 | block | file-local | `___53+[MCPreferences resetPaletteConfigurationPreferences]_block_invoke` |
| `0x10006c0c0` | 12 | Objective-C method | file-local | `+[MCPreferences setShouldResetPrefernces:]` |
| `0x10006c0cc` | 12 | Objective-C method | file-local | `+[MCPreferences shouldResetPreferences]` |
| `0x10006c0d8` | 12 | Objective-C method | file-local | `+[MCPreferences setShowMovieWindowWarnings:]` |
| `0x10006c0e4` | 12 | Objective-C method | file-local | `+[MCPreferences showMovieWindowWarnings]` |
| `0x10006c0f0` | 12 | Objective-C method | file-local | `+[MCPreferences setHyperscribeInRewire:]` |
| `0x10006c0fc` | 12 | Objective-C method | file-local | `+[MCPreferences showHyperscribeInRewireWarning]` |
| `0x10006c108` | 72 | Objective-C method | file-local | `+[MCPreferences isAppVersionInDictionaryEqualEnoughToCurrentAppVersion:]` |
| `0x10006c150` | 40 | Objective-C method | file-local | `+[MCPreferences dictionaryForRect:]` |
| `0x10006c178` | 44 | Objective-C method | file-local | `+[MCPreferences rectFromNSDictionary:]` |
| `0x10006c1a4` | 40 | Objective-C method | file-local | `+[MCPreferences dictionaryForPoint:]` |
| `0x10006c1cc` | 40 | Objective-C method | file-local | `+[MCPreferences pointFromNSDictionary:]` |
| `0x10006c1f4` | 56 | Objective-C method | file-local | `+[MCPreferences preferenceStringForPreferenceID:]` |
| `0x10006c22c` | 4 | Objective-C method | file-local | `+[MCPreferences showPrefsAssertForNSError:]` |
| `0x10006c230` | 32 | Objective-C method | file-local | `+[MCPreferences copyToKeyFilterOptionsWithDestination:andSource:]` |
| `0x10006c250` | 20 | Objective-C method | file-local | `+[MCPreferences copyToKeyFilterWithDestination:andSource:]` |
| `0x10006c264` | 320 | Objective-C method | file-local | `+[MCPreferences preferenceURL]` |
| `0x10006c3a4` | 616 | Objective-C method | file-local | `+[MCPreferences loadFinalePreferences]` |
| `0x10006c60c` | 844 | Objective-C method | file-local | `+[MCPreferences saveFinalePreferences]` |
| `0x10006c958` | 6,752 | Objective-C method | file-local | `+[MCPreferences copyGeneralProgramOptionsToGlobals:]` |
| `0x10006e3b8` | 4,776 | Objective-C method | file-local | `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]` |
| `0x10006f660` | 200 | Objective-C method | file-local | `+[MCPreferences saveFilePathPreferences:]` |
| `0x10006f728` | 292 | block | file-local | `___41+[MCPreferences saveFilePathPreferences:]_block_invoke` |
| `0x10006f84c` | 56 | Objective-C method | file-local | `+[MCPreferences loadFilePathPreferences:]` |
| `0x10006f884` | 200 | block | file-local | `___41+[MCPreferences loadFilePathPreferences:]_block_invoke` |
| `0x10006f94c` | 136 | Objective-C method | file-local | `+[MCPreferences copyFilePathFromGlobal:dictionary:]` |
| `0x10006f9d4` | 184 | Objective-C method | file-local | `+[MCPreferences loadFilePathToGlobal:fromStoredPreferences:]` |
| `0x10006fa8c` | 268 | Objective-C method | file-local | `+[MCPreferences shouldUseFolderOption:]` |
| `0x10006fb98` | 264 | Objective-C method | file-local | `+[MCPreferences setShouldUseFolderCustomization:beEnabled:]` |
| `0x10006fca0` | 200 | Objective-C method | file-local | `+[MCPreferences saveFolderSpecPreferences:]` |
| `0x10006fd68` | 292 | block | file-local | `___43+[MCPreferences saveFolderSpecPreferences:]_block_invoke` |
| `0x10006fe8c` | 56 | Objective-C method | file-local | `+[MCPreferences loadFolderSpecPreferences:]` |
| `0x10006fec4` | 200 | block | file-local | `___43+[MCPreferences loadFolderSpecPreferences:]_block_invoke` |
| `0x10006ff8c` | 444 | Objective-C method | file-local | `+[MCPreferences copyFolderSpecFromGlobal:dictionary:]` |
| `0x100070148` | 588 | Objective-C method | file-local | `+[MCPreferences copyFolderToGlobal:dictionary:]` |
| `0x100070394` | 200 | Objective-C method | file-local | `+[MCPreferences saveURL:toPropertyList:]` |
| `0x10007045c` | 92 | Objective-C method | file-local | `+[MCPreferences loadURLfromPreferences:]` |
| `0x1000704b8` | 180 | Objective-C method | file-local | `+[MCPreferences saveMusicWindowDefaultLocationIntoPlist:]` |
| `0x10007056c` | 148 | Objective-C method | file-local | `+[MCPreferences loadMusicWindowDefaultLocationPreference:]` |
| `0x100070600` | 256 | Objective-C method | file-local | `+[MCPreferences saveColorPreferencesIntoPlist:]` |
| `0x100070700` | 184 | Objective-C method | file-local | `+[MCPreferences loadColorPreferences:]` |
| `0x1000707b8` | 296 | Objective-C method | file-local | `+[MCPreferences saveSpellingTablesIntoPlist:]` |
| `0x1000708e0` | 248 | Objective-C method | file-local | `+[MCPreferences loadSpellingPreferences:]` |
| `0x1000709d8` | 144 | Objective-C method | file-local | `+[MCPreferences saveDefaultFileNameToPlist:]` |
| `0x100070a68` | 112 | Objective-C method | file-local | `+[MCPreferences loadDefaultFilenamePreference:]` |
| `0x100070ad8` | 428 | Objective-C method | file-local | `+[MCPreferences saveMidiDeviceInfoToPlist]` |
| `0x100070c84` | 12 | C function | file-local | `___Block_byref_object_copy_` |
| `0x100070c90` | 8 | C function | file-local | `___Block_byref_object_dispose_` |
| `0x100070c98` | 384 | block | file-local | `___42+[MCPreferences saveMidiDeviceInfoToPlist]_block_invoke` |
| `0x100070e18` | 140 | C function | hidden | `___copy_helper_block_e8_32o40rc48rc` |
| `0x100070ea4` | 60 | C function | hidden | `___destroy_helper_block_e8_32o40r48r` |
| `0x100070ee0` | 72 | Objective-C method | file-local | `+[MCPreferences loadMidiDevicePreferences]` |
| `0x100070f28` | 276 | block | file-local | `___42+[MCPreferences loadMidiDevicePreferences]_block_invoke` |
| `0x10007103c` | 320 | Objective-C method | file-local | `+[MCPreferences saveAudioDevicePreferencesToPlist:]` |
| `0x10007117c` | 252 | Objective-C method | file-local | `+[MCPreferences loadAudioDeviceSettings:]` |
| `0x100071278` | 408 | Objective-C method | file-local | `+[MCPreferences saveToolSetsToPlist:]` |
| `0x100071410` | 364 | Objective-C method | file-local | `+[MCPreferences loadToolSetFromPreferences:]` |
| `0x10007157c` | 120 | block | file-local | `___44+[MCPreferences loadToolSetFromPreferences:]_block_invoke` |
| `0x1000715f4` | 324 | block | file-local | `___44+[MCPreferences loadToolSetFromPreferences:]_block_invoke_2` |
| `0x100071738` | 240 | Objective-C method | file-local | `+[MCPreferences saveMIDIThruPreferencesToPlist:]` |
| `0x100071828` | 88 | Objective-C method | file-local | `+[MCPreferences loadMIDIThruPreferences:]` |
| `0x100071880` | 52 | block | file-local | `___41+[MCPreferences loadMIDIThruPreferences:]_block_invoke` |
| `0x1000718b4` | 344 | Objective-C method | file-local | `+[MCPreferences saveTabMidiPreferences:]` |
| `0x100071a0c` | 164 | Objective-C method | file-local | `+[MCPreferences loadTabMidiPreferences:]` |
| `0x100071ab0` | 52 | block | file-local | `___40+[MCPreferences loadTabMidiPreferences:]_block_invoke` |
| `0x100071ae4` | 368 | Objective-C method | file-local | `+[MCPreferences saveFloatingWindowPositionsToPlist:]` |
| `0x100071c54` | 236 | Objective-C method | file-local | `+[MCPreferences loadFloatingWindowPositionPreference:]` |
| `0x100071d40` | 372 | Objective-C method | file-local | `+[MCPreferences saveHyperscribeContinuousDataToPlist:]` |
| `0x100071eb4` | 152 | Objective-C method | file-local | `+[MCPreferences loadHyperscribeContinuousData:]` |
| `0x100071f4c` | 60 | block | file-local | `___47+[MCPreferences loadHyperscribeContinuousData:]_block_invoke` |
| `0x100071f88` | 148 | Objective-C method | file-local | `+[MCPreferences saveIndependentPreferences]` |
| `0x10007201c` | 128 | Objective-C method | file-local | `+[MCPreferences loadIndependentPreferences]` |
| `0x10007209c` | 656 | Objective-C method | file-local | `+[MCPreferences saveCoreMIDIPrefsToPlist:]` |
| `0x10007232c` | 408 | Objective-C method | file-local | `+[MCPreferences loadCoreMIDIPrefs:]` |
| `0x1000724c4` | 164 | block | file-local | `___35+[MCPreferences loadCoreMIDIPrefs:]_block_invoke` |
| `0x100072568` | 648 | Objective-C method | file-local | `+[MCPreferences saveSoftSynthPrefsToPlist:]` |
| `0x1000727f0` | 396 | Objective-C method | file-local | `+[MCPreferences loadSoftSynthPreferences:]` |
| `0x10007297c` | 40 | block | file-local | `___42+[MCPreferences loadSoftSynthPreferences:]_block_invoke` |
| `0x1000729a4` | 112 | Objective-C method | file-local | `+[MCPreferences saveTransposeMIDIOnInput:]` |
| `0x100072a14` | 116 | Objective-C method | file-local | `+[MCPreferences loadTransposeMIDIOnInput:]` |
| `0x100072a88` | 116 | Objective-C method | file-local | `+[MCPreferences saveDeviceToReWireHost:]` |
| `0x100072afc` | 124 | Objective-C method | file-local | `+[MCPreferences loadDeviceToReWireHost:]` |
| `0x100072b78` | 116 | Objective-C method | file-local | `+[MCPreferences saveHyperscribeRewireWarningPref:]` |
| `0x100072bec` | 100 | Objective-C method | file-local | `+[MCPreferences loadHyperscribeRewireWarningPref:]` |
| `0x100072c50` | 116 | Objective-C method | file-local | `+[MCPreferences savePrintingSetsWarningPref:]` |
| `0x100072cc4` | 100 | Objective-C method | file-local | `+[MCPreferences loadPrintingSetsWarningPref:]` |
| `0x100072d28` | 12 | Objective-C method | file-local | `+[MCPreferences setShowPrintingSetsWarning:]` |
| `0x100072d34` | 12 | Objective-C method | file-local | `+[MCPreferences getShowPrintingSetsWarning]` |
| `0x100072d40` | 124 | library | hidden | `std::__1::vector<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>&)` |
| `0x100072dbc` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&)` |
| `0x100072e34` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100072e7c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100072ea8` | 96 | library | hidden | `std::__1::__split_buffer<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>, std::__1::allocator<std::__1::vector<ftool::FINTOOLID, std::__1::allocator<ftool::FINTOOLID>>>&>::~__split_buffer()` |
| `0x100072f08` | 616 | static initializer | file-local | `__GLOBAL__sub_I_MCPreferences.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b072a0` | 80 | cold clone | file-local | `-[FCEditFilterDlgController windowDidLoad].cold.1`<br>part of `0x100068cf0` |
| `0x100b072f0` | 52 | cold clone | file-local | `-[FCEditFilterDlgController windowDidLoad].cold.2`<br>part of `0x100068cf0` |
| `0x100b07324` | 80 | cold clone | file-local | `-[FCEditFilterDlgController onOK:].cold.1`<br>part of `0x10006b190` |
| `0x100b07374` | 52 | cold clone | file-local | `-[FCEditFilterDlgController onOK:].cold.2`<br>part of `0x10006b190` |
| `0x100b073a8` | 64 | cold clone | file-local | `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:].cold.1`<br>part of `0x10006e3b8` |
