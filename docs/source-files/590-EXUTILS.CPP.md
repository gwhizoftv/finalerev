# EXUTILS.CPP

[Index](../SOURCE-FILES.md) · range 590 of 635 · previous: [SetupWizardScoreSettings.cpp](589-SetupWizardScoreSettings.cpp.md) · next: [MergerLibrary.cpp](591-MergerLibrary.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009ebe64` |
| End (exclusive) | `0x1009f49ac` |
| Bytes | 35,656 |
| Functions | 186 (187 names) |
| Static initializer | `__GLOBAL__sub_I_EXUTILS.CPP` at `0x1009f4708`, 676 bytes |
| Types | static initializer 1, constructor 7, destructor 14, method 9, operator 2, C++ function 7, C function 130, template instantiation 4, library 12 |
| Linkage | exported 126, hidden 50, file-local 10 |
| Main owners | (unqualified) 138, `ScoreManagerFileInfoController` 7, `InstalledFontManager` 5, `FinSmartPtr<LIBFILE>` 5, `FinVector<EXDocWindow25>` 4 |
| Cold parts at the end of the code | 3 (176 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009ebe64` | 212 | method | hidden | `InstalledFontManager::getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, ENIGMAFONT const&)` |
| `0x1009ebf38` | 32 | method | hidden | `InstalledFontManager::codePointHasGlyphMapping(unsigned int) const` |
| `0x1009ebf58` | 8 | method | hidden | `InstalledFontManager::getFontCodePage() const` |
| `0x1009ebf60` | 44 | destructor | hidden | `InstalledFontManager::~InstalledFontManager()` |
| `0x1009ebf8c` | 44 | destructor | hidden | `InstalledFontManager::~InstalledFontManager()` |
| `0x1009ebfb8` | 52 | library | file-local | `std::__1::__throw_bad_weak_ptr()` |
| `0x1009ebfec` | 16 | constructor | hidden | `ScoreManagerFileInfoController::ScoreManagerFileInfoController()` |
| `0x1009ebffc` | 4 | destructor | hidden | `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` |
| `0x1009ec000` | 4 | destructor | hidden | `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` |
| `0x1009ec004` | 8 | method | hidden | `ScoreManagerFileInfoController::OnViewReady()` |
| `0x1009ec00c` | 4 | method | hidden | `ScoreManagerFileInfoController::OnTextChanged()` |
| `0x1009ec010` | 892 | method | hidden | `ScoreManagerFileInfoController::SaveFileInfoStrings()` |
| `0x1009ec38c` | 136 | method | hidden | `ScoreManagerFileInfoController::SaveFileInfoInsertText(short, FinUString const&)` |
| `0x1009ec414` | 452 | constructor | hidden | `FileInfoStrings::FileInfoStrings()` |
| `0x1009ec5d8` | 8 | C++ function | hidden | `MakeEWNDFromFXWND(OpaqueCocoaWindow*)` |
| `0x1009ec5e0` | 8 | C++ function | hidden | `MakeFXWNDFromEWND(EWND)` |
| `0x1009ec5e8` | 204 | C function | exported | `_FX_RebeamRegion` |
| `0x1009ec6b4` | 304 | C function | exported | `_FX_AnalyzeChord` |
| `0x1009ec7e4` | 132 | C function | exported | `_FX_InsertMeasures` |
| `0x1009ec868` | 216 | C function | exported | `_FX_DeleteMeasures` |
| `0x1009ec940` | 452 | C function | exported | `_FX_RebarRegion` |
| `0x1009ecb04` | 328 | C function | exported | `_FX_UpdateLayout` |
| `0x1009ecc4c` | 456 | C function | exported | `_FX_GetSyllable` |
| `0x1009ece14` | 456 | C function | exported | `_FX_GetSyllable_UTF16` |
| `0x1009ecfdc` | 768 | C function | exported | `_FX_SyllableInfo` |
| `0x1009ed2dc` | 832 | C function | exported | `_FX_SyllableInfo_UTF16` |
| `0x1009ed61c` | 300 | C function | exported | `_FX_ParseCaretCommand` |
| `0x1009ed748` | 328 | C function | exported | `_FX_ParseCaretCommand_UTF16` |
| `0x1009ed890` | 160 | C function | exported | `_FX_SlotToInst` |
| `0x1009ed930` | 96 | C function | exported | `_FX_InstToSlot` |
| `0x1009ed990` | 336 | C function | exported | `_FX_ScrollTo` |
| `0x1009edae0` | 116 | C function | exported | `_FX_Playback` |
| `0x1009edb54` | 144 | C function | exported | `_FX_ListenToMidi` |
| `0x1009edbe4` | 280 | C function | exported | `_FX_FontNumToName` |
| `0x1009edcfc` | 228 | C function | exported | `_FX_FontNumToName_UTF16` |
| `0x1009edde0` | 164 | C function | exported | `_FX_FontNameToNum` |
| `0x1009ede84` | 124 | C function | exported | `_FX_FontNameToNum_UTF16` |
| `0x1009edf00` | 132 | C function | exported | `_FX_GetCurERegions` |
| `0x1009edf84` | 84 | C function | exported | `_FX_RedrawMusic` |
| `0x1009edfd8` | 8 | C function | exported | `_FX_CopyMidi` |
| `0x1009edfe0` | 8 | C function | exported | `_FX_PasteMidi` |
| `0x1009edfe8` | 284 | C function | exported | `_FX_NoteToMidi` |
| `0x1009ee104` | 104 | C function | exported | `_FX_MidiNoteToString` |
| `0x1009ee16c` | 292 | C function | exported | `_FX_MidiNoteToString_UTF16` |
| `0x1009ee290` | 368 | method | hidden | `FinaleFX_MidiNoteToString_UTF16Test::run(TestResult&)` |
| `0x1009ee400` | 80 | C function | exported | `_FX_StringToMidiNote` |
| `0x1009ee450` | 224 | C function | exported | `_FX_StringToMidiNote_UTF16` |
| `0x1009ee530` | 140 | C function | exported | `_FX_GetKeySig` |
| `0x1009ee5bc` | 344 | C function | hidden | `_FX_GetGraphicPath` |
| `0x1009ee714` | 600 | C function | exported | `_FX_CreateGraphic` |
| `0x1009ee96c` | 1,376 | C function | exported | `_FX_NoteMover` |
| `0x1009eeecc` | 196 | C++ function | file-local | `AddNoteSel(int, ENOTE const*, bool, bool)` |
| `0x1009eef90` | 372 | C function | exported | `_FX_SelectNote` |
| `0x1009ef104` | 140 | C function | exported | `_FX_GetEntryMetrics` |
| `0x1009ef190` | 116 | C function | exported | `_FX_GetTGFEntryMetrics` |
| `0x1009ef204` | 116 | C function | exported | `_FX_GetMeasureMetrics` |
| `0x1009ef278` | 140 | C function | exported | `_FX_GetEntryMetrics2009a` |
| `0x1009ef304` | 116 | C function | exported | `_FX_GetTGFEntryMetrics2009a` |
| `0x1009ef378` | 140 | C function | exported | `_FX_GetEntryMetrics2014` |
| `0x1009ef404` | 116 | C function | exported | `_FX_GetTGFEntryMetrics2014` |
| `0x1009ef478` | 72 | C function | exported | `_FX_FreeEntryMetrics` |
| `0x1009ef4c0` | 72 | C function | exported | `_FX_FreeMeasureMetrics` |
| `0x1009ef508` | 100 | C function | exported | `_FX_GetMeasureDuration` |
| `0x1009ef56c` | 220 | C function | exported | `_FX_StartMassEdit` |
| `0x1009ef648` | 108 | C function | exported | `_FX_EndMassEdit` |
| `0x1009ef6b4` | 140 | C function | exported | `_FX_MassEditProgress` |
| `0x1009ef740` | 84 | C function | exported | `_FX_GetShowLayer` |
| `0x1009ef794` | 24 | C function | exported | `_FX_IsDemo` |
| `0x1009ef7ac` | 4 | C function | exported | `_FX_SetCurrentEnigmaDocument` |
| `0x1009ef7b0` | 16 | C function | exported | `_FX_GetCurrentEnigmaDocument` |
| `0x1009ef7c0` | 4 | C function | exported | `_FX_GetNextEnigmaDocument` |
| `0x1009ef7c4` | 836 | C function | hidden | `_FX_GetFinalePath` |
| `0x1009efb08` | 156 | C function | exported | `_FX_StartFinaleEdit` |
| `0x1009efba4` | 24 | C function | exported | `_FX_StartFinaleEdit_UTF16` |
| `0x1009efbbc` | 164 | C function | exported | `_FX_EndFinaleEdit` |
| `0x1009efc60` | 56 | C function | exported | `_FX_CancelFinaleEdit` |
| `0x1009efc98` | 224 | C function | hidden | `_FX_GetDocumentPath` |
| `0x1009efd78` | 224 | C++ function | file-local | `GetDocumentPath(ENIGMAFILE const&, short, FinPathSpec25*)` |
| `0x1009efe58` | 4 | C function | exported | `_FX_RebuildMenuSystem` |
| `0x1009efe5c` | 8 | C function | exported | `_FX_EnableBusyDetection` |
| `0x1009efe64` | 292 | C function | exported | `_FX_ExecuteMenuItem` |
| `0x1009eff88` | 8 | C function | exported | `_FX_NewEnigmaDocument` |
| `0x1009eff90` | 28 | C function | exported | `_FX_CloseEnigmaDocument` |
| `0x1009effac` | 28 | C function | exported | `_FX_IsEnigmaDocumentDirty` |
| `0x1009effc8` | 16 | C function | exported | `_FX_SetEnigmaDocumentDirty` |
| `0x1009effd8` | 16 | C function | exported | `_FX_GetPrintSettings` |
| `0x1009effe8` | 68 | C function | exported | `_FX_PrintCurrentDocument` |
| `0x1009f002c` | 60 | C function | exported | `_FX_PrintDocument` |
| `0x1009f0068` | 108 | C function | exported | `_FX_PrintDocuments` |
| `0x1009f00d4` | 40 | C function | exported | `_FX_OpenDocument` |
| `0x1009f00fc` | 544 | C function | exported | `_FX_OpenDocument26_1` |
| `0x1009f031c` | 124 | C function | exported | `_FX_CloseCurrentDocumentWindow` |
| `0x1009f0398` | 488 | C function | exported | `_FX_SaveDocument` |
| `0x1009f0580` | 328 | C function | exported | `_FX_ProcessMidiData` |
| `0x1009f06c8` | 324 | C function | exported | `_FX_ProcessMidiDataNoSplit` |
| `0x1009f080c` | 8 | C function | exported | `_FX_GetMaxLayers` |
| `0x1009f0814` | 12 | C function | exported | `_FX_DeleteMidiExpressions` |
| `0x1009f0820` | 12 | C function | exported | `_FX_DeleteTempoRecords` |
| `0x1009f082c` | 28 | C function | exported | `_FX_GetWindowCount` |
| `0x1009f0848` | 256 | C function | exported | `_FX_GetWindowInfoList` |
| `0x1009f0948` | 456 | C++ function | file-local | `DoGetWindowInfoList(void*, void*)` |
| `0x1009f0b10` | 52 | destructor | hidden | `FinVector<EXDocWindow25>::~FinVector()` |
| `0x1009f0b44` | 372 | C function | exported | `_FX_GetCurrentWindowInfo` |
| `0x1009f0cb8` | 40 | C function | exported | `_FX_GetCurrentWindow` |
| `0x1009f0ce0` | 132 | C function | exported | `_FX_SetCurrentWindow` |
| `0x1009f0d64` | 28 | C function | exported | `_FX_QueryK2Slot` |
| `0x1009f0d80` | 336 | C function | exported | `_FX_QueryK2Slot_UTF16` |
| `0x1009f0ed0` | 220 | C function | exported | `_FX_QueryAriaSlot` |
| `0x1009f0fac` | 256 | C function | exported | `_FX_QueryAriaSlot_2010` |
| `0x1009f10ac` | 1,048 | C function | exported | `_FX_QueryAriaSlot_2010_UTF16` |
| `0x1009f14c4` | 16 | C function | exported | `_FX_GetCurrentPartID` |
| `0x1009f14d4` | 8 | C function | exported | `_FX_SetCurrentPartID` |
| `0x1009f14dc` | 8 | C function | exported | `_FX_SetCurrentPartInView` |
| `0x1009f14e4` | 52 | C function | exported | `_FX_GetNextPartID` |
| `0x1009f1518` | 348 | C function | exported | `_FX_GetPartName` |
| `0x1009f1674` | 264 | C function | exported | `_FX_GetPartName_UTF16` |
| `0x1009f177c` | 4 | C function | exported | `_FX_CountParts` |
| `0x1009f1780` | 4 | destructor | hidden | `ClipFileList::~ClipFileList()` |
| `0x1009f1784` | 500 | C function | exported | `_FX_CopyCutMusic` |
| `0x1009f1978` | 128 | operator | hidden | `FinSmartPtr<LIBFILE>::operator=(FinSmartPtr<LIBFILE> const&)` |
| `0x1009f19f8` | 292 | template instantiation | hidden | `FinVector<FinSmartPtr<LIBFILE>>::AddItem(FinSmartPtr<LIBFILE> const&)` |
| `0x1009f1b1c` | 68 | destructor | hidden | `FinSmartPtr<LIBFILE>::~FinSmartPtr()` |
| `0x1009f1b60` | 280 | C function | exported | `_FX_InsertMergeMusic` |
| `0x1009f1c78` | 216 | C function | exported | `_FX_DisposeFinClipFileToken` |
| `0x1009f1d50` | 144 | C function | exported | `_FX_SetDefaultMusicFont` |
| `0x1009f1de0` | 88 | C function | exported | `_FX_OpenHelpItem` |
| `0x1009f1e38` | 168 | C function | exported | `_FX_OpenHelpItem_UTF16` |
| `0x1009f1ee0` | 140 | C function | exported | `_FX_GetTextEncoding` |
| `0x1009f1f6c` | 24 | C function | exported | `_FX_GetPlaybackSystem` |
| `0x1009f1f84` | 12 | C function | exported | `_FX_SetPlaybackSystem` |
| `0x1009f1f90` | 268 | C function | exported | `_FX_AutoRehearsalInsert` |
| `0x1009f209c` | 216 | C function | exported | `_FX_AutoRehearsalInsert_UTF16` |
| `0x1009f2174` | 4 | C function | exported | `_FX_SetCurERegionMac` |
| `0x1009f2178` | 4 | C function | exported | `_FX_GetDocumentPathMac` |
| `0x1009f217c` | 4 | C function | exported | `_FX_GetGraphicPathMac` |
| `0x1009f2180` | 8 | C function | exported | `_FX_MassMoverMac` |
| `0x1009f2188` | 4 | C function | exported | `_FX_GetFinalePathMac` |
| `0x1009f218c` | 8 | C function | exported | `_FX_IsMachO` |
| `0x1009f2194` | 304 | C function | exported | `_FX_GetPercMapRefData` |
| `0x1009f22c4` | 172 | C++ function | file-local | `LoadPercMapRefData(unsigned short, PercMapRef&, FinPathSpec25*, unsigned int)` |
| `0x1009f2370` | 252 | C function | exported | `_FX_GetPercMapRefData_UTF16` |
| `0x1009f246c` | 184 | C function | exported | `_FX_CreatePercMapRefData` |
| `0x1009f2524` | 208 | C++ function | file-local | `SavePercMapRefData(FinUString const&, FinPathSpec25*, unsigned int)` |
| `0x1009f25f4` | 144 | C function | exported | `_FX_CreatePercMapRefData_UTF16` |
| `0x1009f2684` | 476 | C function | exported | `_FX_AutoNumberedName_UTF16` |
| `0x1009f2860` | 56 | C function | exported | `_FX_CheckFin2012Accidentals` |
| `0x1009f2898` | 184 | C function | exported | `_FX_SelectFileToOpen` |
| `0x1009f2950` | 200 | C function | exported | `_FX_SelectFileToSave` |
| `0x1009f2a18` | 316 | C function | exported | `_FX_SelectFolder` |
| `0x1009f2b54` | 532 | C function | exported | `_FX_GetTextMetrics_UTF16` |
| `0x1009f2d68` | 2,832 | C function | exported | `_FX_ExportSvgFromShape` |
| `0x1009f3878` | 104 | C function | exported | `_FX_DoesFontExistOnSystem` |
| `0x1009f38e0` | 4 | C function | exported | `_FX_IsSMuFLFont` |
| `0x1009f38e4` | 220 | C function | exported | `_FX_GetMeasureNumberString` |
| `0x1009f39c0` | 68 | C function | exported | `_FX_GenerateParts` |
| `0x1009f3a04` | 100 | C function | exported | `_FX_ElapsedTime` |
| `0x1009f3a68` | 108 | constructor | hidden | `FinaleFX_MidiNoteToString_UTF16Test::FinaleFX_MidiNoteToString_UTF16Test()` |
| `0x1009f3ad4` | 128 | operator | hidden | `FinPathSpec25::operator=(FinPathSpec25 const&)` |
| `0x1009f3b54` | 304 | template instantiation | hidden | `FinVector<EXDocWindow25>::AddItem(EXDocWindow25 const&)` |
| `0x1009f3c84` | 108 | constructor | hidden | `FinPathSpec25::FinPathSpec25(FinPathSpec25 const&)` |
| `0x1009f3cf0` | 172 | library | hidden | `std::__1::vector<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::__swap_out_circular_buffer(std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>&)` |
| `0x1009f3d9c` | 120 | library | hidden | `std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EXDocWindow25>&)` |
| `0x1009f3e14` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009f3e5c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009f3e88` | 76 | library | hidden | `std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>::~__split_buffer()` |
| `0x1009f3ed4` | 52 | destructor | hidden | `FinPathSpec25::~FinPathSpec25()` |
| `0x1009f3f08` | 20 | destructor | hidden | `ClipFileList::~ClipFileList()` |
| `0x1009f3f1c` | 12 | template instantiation | hidden | `FinVector<FinSmartPtr<LIBFILE>>::SetSize(int)` |
| `0x1009f3f28` | 52 | destructor | hidden | `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()`<br>also `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()` |
| `0x1009f3f5c` | 52 | destructor | hidden | `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()` |
| `0x1009f3f90` | 124 | library | hidden | `std::__1::vector<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::resize(unsigned long)` |
| `0x1009f400c` | 300 | library | hidden | `std::__1::vector<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::__append(unsigned long)` |
| `0x1009f4138` | 144 | library | hidden | `std::__1::vector<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>&>&)` |
| `0x1009f41c8` | 108 | constructor | hidden | `FinSmartPtr<LIBFILE>::FinSmartPtr(FinSmartPtr<LIBFILE> const&)` |
| `0x1009f4234` | 68 | destructor | hidden | `FinSmartPtr<LIBFILE>::~FinSmartPtr()` |
| `0x1009f4278` | 292 | destructor | hidden | `ClipFileList::~ClipFileList()` |
| `0x1009f439c` | 60 | method | hidden | `FinPathSpec25::SetCFURLRef(__CFURL const*)` |
| `0x1009f43d8` | 72 | constructor | hidden | `ExportGraphicSettings::ExportGraphicSettings()` |
| `0x1009f4420` | 52 | destructor | hidden | `FinVector<EXDocWindow25>::~FinVector()` |
| `0x1009f4454` | 12 | template instantiation | hidden | `FinVector<EXDocWindow25>::SetSize(int)` |
| `0x1009f4460` | 124 | library | hidden | `std::__1::vector<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::resize(unsigned long)` |
| `0x1009f44dc` | 348 | library | hidden | `std::__1::vector<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::__append(unsigned long)` |
| `0x1009f4638` | 88 | library | hidden | `std::__1::__vector_base<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::~__vector_base()` |
| `0x1009f4690` | 104 | constructor | hidden | `FinSmartPtr<LIBFILE>::FinSmartPtr(LIBFILE const&)` |
| `0x1009f46f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1009f4708` | 676 | static initializer | file-local | `__GLOBAL__sub_I_EXUTILS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1e974` | 72 | cold clone | file-local | `InstalledFontManager::getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, ENIGMAFONT const&) (.cold.1)`<br>part of `0x1009ebe64` |
| `0x100b1e9bc` | 52 | cold clone | file-local | `_FX_RebarRegion.cold.1`<br>part of `0x1009ec940` |
| `0x100b1e9f0` | 52 | cold clone | file-local | `_FX_UpdateLayout.cold.1`<br>part of `0x1009ecb04` |
