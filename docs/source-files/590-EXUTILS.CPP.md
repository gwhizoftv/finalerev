# EXUTILS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 590 of 635 · previous: [SetupWizardScoreSettings.cpp](589-SetupWizardScoreSettings.cpp.md) · next: [MergerLibrary.cpp](591-MergerLibrary.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009ebe64` |
| End (exclusive) | `0x1009f49ac` |
| Bytes | 35,656 |
| Functions | 186 (187 names) |
| Static initializer | `__GLOBAL__sub_I_EXUTILS.CPP` at `0x1009f4708`, 676 bytes |
| Types | static initializer 1, constructor 7, destructor 14, method 9, operator 2, C++ function 7, C function 130, template instantiation 4, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 189 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | exported 126, hidden 50, file-local 10 |
| Main owners | (unqualified) 138, `ScoreManagerFileInfoController` 7, `InstalledFontManager` 5, `FinSmartPtr<LIBFILE>` 5, `FinVector<EXDocWindow25>` 4 |
| Cold parts at the end of the code | 3 (176 bytes) |
| Signatures | parameter types for 56, return types for 22; see [record layouts](record-layouts.md) |
| Data placed here | 57 objects: file-local static 24, global 1, guard variable 2, qualified variable 4, typeinfo 9, typeinfo name 10, vtable 7 |
| Data bytes | 851 exact, plus at most 512 more |
| Exception tables | 71 (2,444 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009ebe64` | 212 | method | hidden | `InstalledFontManager::getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, ENIGMAFONT const&)` | — | 1. `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>`<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf38` | 32 | method | hidden | `InstalledFontManager::codePointHasGlyphMapping(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf58` | 8 | method | hidden | `InstalledFontManager::getFontCodePage() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf60` | 44 | destructor | hidden | `InstalledFontManager::~InstalledFontManager()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf8c` | 44 | destructor | hidden | `InstalledFontManager::~InstalledFontManager()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebfb8` | 52 | library | file-local | `std::__1::__throw_bad_weak_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ebfec` | 16 | constructor | hidden | `ScoreManagerFileInfoController::ScoreManagerFileInfoController()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebffc` | 4 | destructor | hidden | `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec000` | 4 | destructor | hidden | `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec004` | 8 | method | hidden | `ScoreManagerFileInfoController::OnViewReady()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec00c` | 4 | method | hidden | `ScoreManagerFileInfoController::OnTextChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec010` | 892 | method | hidden | `ScoreManagerFileInfoController::SaveFileInfoStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec38c` | 136 | method | hidden | `ScoreManagerFileInfoController::SaveFileInfoInsertText(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec414` | 452 | constructor | hidden | `FileInfoStrings::FileInfoStrings()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec5d8` | 8 | C++ function | hidden | `MakeEWNDFromFXWND(OpaqueCocoaWindow*)` | — | 1. `OpaqueCocoaWindow*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec5e0` | 8 | C++ function | hidden | `MakeFXWNDFromEWND(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec5e8` | 204 | C function | exported | `_FX_RebeamRegion` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec6b4` | 304 | C function | exported | `_FX_AnalyzeChord` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec7e4` | 132 | C function | exported | `_FX_InsertMeasures` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec868` | 216 | C function | exported | `_FX_DeleteMeasures` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec940` | 452 | C function | exported | `_FX_RebarRegion` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ecb04` | 328 | C function | exported | `_FX_UpdateLayout` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ecc4c` | 456 | C function | exported | `_FX_GetSyllable` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ece14` | 456 | C function | exported | `_FX_GetSyllable_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ecfdc` | 768 | C function | exported | `_FX_SyllableInfo` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ed2dc` | 832 | C function | exported | `_FX_SyllableInfo_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ed61c` | 300 | C function | exported | `_FX_ParseCaretCommand` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ed748` | 328 | C function | exported | `_FX_ParseCaretCommand_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ed890` | 160 | C function | exported | `_FX_SlotToInst` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ed930` | 96 | C function | exported | `_FX_InstToSlot` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ed990` | 336 | C function | exported | `_FX_ScrollTo` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edae0` | 116 | C function | exported | `_FX_Playback` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edb54` | 144 | C function | exported | `_FX_ListenToMidi` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edbe4` | 280 | C function | exported | `_FX_FontNumToName` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edcfc` | 228 | C function | exported | `_FX_FontNumToName_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edde0` | 164 | C function | exported | `_FX_FontNameToNum` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ede84` | 124 | C function | exported | `_FX_FontNameToNum_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edf00` | 132 | C function | exported | `_FX_GetCurERegions` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edf84` | 84 | C function | exported | `_FX_RedrawMusic` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edfd8` | 8 | C function | exported | `_FX_CopyMidi` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edfe0` | 8 | C function | exported | `_FX_PasteMidi` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009edfe8` | 284 | C function | exported | `_FX_NoteToMidi` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee104` | 104 | C function | exported | `_FX_MidiNoteToString` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee16c` | 292 | C function | exported | `_FX_MidiNoteToString_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee290` | 368 | method | hidden | `FinaleFX_MidiNoteToString_UTF16Test::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee400` | 80 | C function | exported | `_FX_StringToMidiNote` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee450` | 224 | C function | exported | `_FX_StringToMidiNote_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee530` | 140 | C function | exported | `_FX_GetKeySig` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee5bc` | 344 | C function | hidden | `_FX_GetGraphicPath` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee714` | 600 | C function | exported | `_FX_CreateGraphic` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ee96c` | 1,376 | C function | exported | `_FX_NoteMover` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009eeecc` | 196 | C++ function | file-local | `AddNoteSel(int, ENOTE const*, bool, bool)` | — | 1. `int`<br>2. `ENOTE const*`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009eef90` | 372 | C function | exported | `_FX_SelectNote` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef104` | 140 | C function | exported | `_FX_GetEntryMetrics` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef190` | 116 | C function | exported | `_FX_GetTGFEntryMetrics` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef204` | 116 | C function | exported | `_FX_GetMeasureMetrics` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef278` | 140 | C function | exported | `_FX_GetEntryMetrics2009a` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef304` | 116 | C function | exported | `_FX_GetTGFEntryMetrics2009a` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef378` | 140 | C function | exported | `_FX_GetEntryMetrics2014` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef404` | 116 | C function | exported | `_FX_GetTGFEntryMetrics2014` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef478` | 72 | C function | exported | `_FX_FreeEntryMetrics` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef4c0` | 72 | C function | exported | `_FX_FreeMeasureMetrics` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef508` | 100 | C function | exported | `_FX_GetMeasureDuration` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef56c` | 220 | C function | exported | `_FX_StartMassEdit` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef648` | 108 | C function | exported | `_FX_EndMassEdit` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef6b4` | 140 | C function | exported | `_FX_MassEditProgress` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef740` | 84 | C function | exported | `_FX_GetShowLayer` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef794` | 24 | C function | exported | `_FX_IsDemo` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef7ac` | 4 | C function | exported | `_FX_SetCurrentEnigmaDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef7b0` | 16 | C function | exported | `_FX_GetCurrentEnigmaDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef7c0` | 4 | C function | exported | `_FX_GetNextEnigmaDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ef7c4` | 836 | C function | hidden | `_FX_GetFinalePath` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efb08` | 156 | C function | exported | `_FX_StartFinaleEdit` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efba4` | 24 | C function | exported | `_FX_StartFinaleEdit_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efbbc` | 164 | C function | exported | `_FX_EndFinaleEdit` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efc60` | 56 | C function | exported | `_FX_CancelFinaleEdit` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efc98` | 224 | C function | hidden | `_FX_GetDocumentPath` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efd78` | 224 | C++ function | file-local | `GetDocumentPath(ENIGMAFILE const&, short, FinPathSpec25*)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `short`<br>3. `FinPathSpec25*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efe58` | 4 | C function | exported | `_FX_RebuildMenuSystem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efe5c` | 8 | C function | exported | `_FX_EnableBusyDetection` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009efe64` | 292 | C function | exported | `_FX_ExecuteMenuItem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009eff88` | 8 | C function | exported | `_FX_NewEnigmaDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009eff90` | 28 | C function | exported | `_FX_CloseEnigmaDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009effac` | 28 | C function | exported | `_FX_IsEnigmaDocumentDirty` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009effc8` | 16 | C function | exported | `_FX_SetEnigmaDocumentDirty` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009effd8` | 16 | C function | exported | `_FX_GetPrintSettings` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009effe8` | 68 | C function | exported | `_FX_PrintCurrentDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f002c` | 60 | C function | exported | `_FX_PrintDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0068` | 108 | C function | exported | `_FX_PrintDocuments` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f00d4` | 40 | C function | exported | `_FX_OpenDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f00fc` | 544 | C function | exported | `_FX_OpenDocument26_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f031c` | 124 | C function | exported | `_FX_CloseCurrentDocumentWindow` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0398` | 488 | C function | exported | `_FX_SaveDocument` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0580` | 328 | C function | exported | `_FX_ProcessMidiData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f06c8` | 324 | C function | exported | `_FX_ProcessMidiDataNoSplit` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f080c` | 8 | C function | exported | `_FX_GetMaxLayers` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0814` | 12 | C function | exported | `_FX_DeleteMidiExpressions` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0820` | 12 | C function | exported | `_FX_DeleteTempoRecords` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f082c` | 28 | C function | exported | `_FX_GetWindowCount` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0848` | 256 | C function | exported | `_FX_GetWindowInfoList` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0948` | 456 | C++ function | file-local | `DoGetWindowInfoList(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0b10` | 52 | destructor | hidden | `FinVector<EXDocWindow25>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0b44` | 372 | C function | exported | `_FX_GetCurrentWindowInfo` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0cb8` | 40 | C function | exported | `_FX_GetCurrentWindow` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0ce0` | 132 | C function | exported | `_FX_SetCurrentWindow` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0d64` | 28 | C function | exported | `_FX_QueryK2Slot` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0d80` | 336 | C function | exported | `_FX_QueryK2Slot_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0ed0` | 220 | C function | exported | `_FX_QueryAriaSlot` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f0fac` | 256 | C function | exported | `_FX_QueryAriaSlot_2010` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f10ac` | 1,048 | C function | exported | `_FX_QueryAriaSlot_2010_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f14c4` | 16 | C function | exported | `_FX_GetCurrentPartID` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f14d4` | 8 | C function | exported | `_FX_SetCurrentPartID` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f14dc` | 8 | C function | exported | `_FX_SetCurrentPartInView` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f14e4` | 52 | C function | exported | `_FX_GetNextPartID` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1518` | 348 | C function | exported | `_FX_GetPartName` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1674` | 264 | C function | exported | `_FX_GetPartName_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f177c` | 4 | C function | exported | `_FX_CountParts` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1780` | 4 | destructor | hidden | `ClipFileList::~ClipFileList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1784` | 500 | C function | exported | `_FX_CopyCutMusic` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1978` | 128 | operator | hidden | `FinSmartPtr<LIBFILE>::operator=(FinSmartPtr<LIBFILE> const&)` | — | 1. `FinSmartPtr<LIBFILE> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f19f8` | 292 | template instantiation | hidden | `FinVector<FinSmartPtr<LIBFILE>>::AddItem(FinSmartPtr<LIBFILE> const&)` | — | 1. `FinSmartPtr<LIBFILE> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1b1c` | 68 | destructor | hidden | `FinSmartPtr<LIBFILE>::~FinSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1b60` | 280 | C function | exported | `_FX_InsertMergeMusic` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1c78` | 216 | C function | exported | `_FX_DisposeFinClipFileToken` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1d50` | 144 | C function | exported | `_FX_SetDefaultMusicFont` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1de0` | 88 | C function | exported | `_FX_OpenHelpItem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1e38` | 168 | C function | exported | `_FX_OpenHelpItem_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1ee0` | 140 | C function | exported | `_FX_GetTextEncoding` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1f6c` | 24 | C function | exported | `_FX_GetPlaybackSystem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1f84` | 12 | C function | exported | `_FX_SetPlaybackSystem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f1f90` | 268 | C function | exported | `_FX_AutoRehearsalInsert` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f209c` | 216 | C function | exported | `_FX_AutoRehearsalInsert_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2174` | 4 | C function | exported | `_FX_SetCurERegionMac` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2178` | 4 | C function | exported | `_FX_GetDocumentPathMac` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f217c` | 4 | C function | exported | `_FX_GetGraphicPathMac` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2180` | 8 | C function | exported | `_FX_MassMoverMac` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2188` | 4 | C function | exported | `_FX_GetFinalePathMac` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f218c` | 8 | C function | exported | `_FX_IsMachO` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2194` | 304 | C function | exported | `_FX_GetPercMapRefData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f22c4` | 172 | C++ function | file-local | `LoadPercMapRefData(unsigned short, PercMapRef&, FinPathSpec25*, unsigned int)` | — | 1. `unsigned short`<br>2. `PercMapRef&`<br>3. `FinPathSpec25*`<br>4. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2370` | 252 | C function | exported | `_FX_GetPercMapRefData_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f246c` | 184 | C function | exported | `_FX_CreatePercMapRefData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2524` | 208 | C++ function | file-local | `SavePercMapRefData(FinUString const&, FinPathSpec25*, unsigned int)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinPathSpec25*`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f25f4` | 144 | C function | exported | `_FX_CreatePercMapRefData_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2684` | 476 | C function | exported | `_FX_AutoNumberedName_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2860` | 56 | C function | exported | `_FX_CheckFin2012Accidentals` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2898` | 184 | C function | exported | `_FX_SelectFileToOpen` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2950` | 200 | C function | exported | `_FX_SelectFileToSave` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2a18` | 316 | C function | exported | `_FX_SelectFolder` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2b54` | 532 | C function | exported | `_FX_GetTextMetrics_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f2d68` | 2,832 | C function | exported | `_FX_ExportSvgFromShape` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3878` | 104 | C function | exported | `_FX_DoesFontExistOnSystem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f38e0` | 4 | C function | exported | `_FX_IsSMuFLFont` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f38e4` | 220 | C function | exported | `_FX_GetMeasureNumberString` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f39c0` | 68 | C function | exported | `_FX_GenerateParts` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3a04` | 100 | C function | exported | `_FX_ElapsedTime` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3a68` | 108 | constructor | hidden | `FinaleFX_MidiNoteToString_UTF16Test::FinaleFX_MidiNoteToString_UTF16Test()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3ad4` | 128 | operator | hidden | `FinPathSpec25::operator=(FinPathSpec25 const&)` | — | 1. `FinPathSpec25 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3b54` | 304 | template instantiation | hidden | `FinVector<EXDocWindow25>::AddItem(EXDocWindow25 const&)` | — | 1. `EXDocWindow25 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3c84` | 108 | constructor | hidden | `FinPathSpec25::FinPathSpec25(FinPathSpec25 const&)` | none (constructor) | 1. `FinPathSpec25 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3cf0` | 172 | library | hidden | `std::__1::vector<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::__swap_out_circular_buffer(std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>&)` | — | 1. `std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f3d9c` | 120 | library | hidden | `std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EXDocWindow25>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<EXDocWindow25>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f3e14` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f3e5c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f3e88` | 76 | library | hidden | `std::__1::__split_buffer<EXDocWindow25, std::__1::allocator<EXDocWindow25>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f3ed4` | 52 | destructor | hidden | `FinPathSpec25::~FinPathSpec25()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3f08` | 20 | destructor | hidden | `ClipFileList::~ClipFileList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3f1c` | 12 | template instantiation | hidden | `FinVector<FinSmartPtr<LIBFILE>>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3f28` | 52 | destructor | hidden | `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()`<br>also `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3f5c` | 52 | destructor | hidden | `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3f90` | 124 | library | hidden | `std::__1::vector<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f400c` | 300 | library | hidden | `std::__1::vector<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f4138` | 144 | library | hidden | `std::__1::vector<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>&>&)` | — | 1. `std::__1::__split_buffer<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f41c8` | 108 | constructor | hidden | `FinSmartPtr<LIBFILE>::FinSmartPtr(FinSmartPtr<LIBFILE> const&)` | none (constructor) | 1. `FinSmartPtr<LIBFILE> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f4234` | 68 | destructor | hidden | `FinSmartPtr<LIBFILE>::~FinSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f4278` | 292 | destructor | hidden | `ClipFileList::~ClipFileList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f439c` | 60 | method | hidden | `FinPathSpec25::SetCFURLRef(__CFURL const*)` | — | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f43d8` | 72 | constructor | hidden | `ExportGraphicSettings::ExportGraphicSettings()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f4420` | 52 | destructor | hidden | `FinVector<EXDocWindow25>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f4454` | 12 | template instantiation | hidden | `FinVector<EXDocWindow25>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f4460` | 124 | library | hidden | `std::__1::vector<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f44dc` | 348 | library | hidden | `std::__1::vector<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f4638` | 88 | library | hidden | `std::__1::__vector_base<EXDocWindow25, std::__1::allocator<EXDocWindow25>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f4690` | 104 | constructor | hidden | `FinSmartPtr<LIBFILE>::FinSmartPtr(LIBFILE const&)` | none (constructor) | 1. `LIBFILE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f46f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f4708` | 676 | static initializer | file-local | `__GLOBAL__sub_I_EXUTILS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:590` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1e974` | 72 | cold clone | file-local | `InstalledFontManager::getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, ENIGMAFONT const&) (.cold.1)`<br>part of `0x1009ebe64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009ebe64; range-inference:590` |
| `0x100b1e9bc` | 52 | cold clone | file-local | `_FX_RebarRegion.cold.1`<br>part of `0x1009ec940` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009ec940; range-inference:590` |
| `0x100b1e9f0` | 52 | cold clone | file-local | `_FX_UpdateLayout.cold.1`<br>part of `0x1009ecb04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009ecb04; range-inference:590` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878fff` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstalledFontManager` | most functions of `InstalledFontManager` are here |  | `20InstalledFontManager` |
| `0x102879016` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IInstalledFontManager` | lies between data placed in this file |  | `21IInstalledFontManager` |
| `0x10287902e` | 58 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::enable_shared_from_this<InstalledFontManager>` | lies between data placed in this file |  | `NSt3__123enable_shared_from_thisI20InstalledFontManagerEE` |
| `0x102879068` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerFileInfoController` | most functions of `ScoreManagerFileInfoController` are here |  | `30ScoreManagerFileInfoController` |
| `0x102879089` | 84 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MVCControllerBase<ScoreManagerFileInfoController, ScoreManagerFileInfoView, false>` | lies between data placed in this file |  | `17MVCControllerBaseI30ScoreManagerFileInfoController24ScoreM` |
| `0x1028790ed` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleFX_MidiNoteToString_UTF16Test` | lies between data placed in this file (other evidence, “most functions of `FinaleFX_MidiNoteToString_UTF16Test` are here”, pointed to range 78) |  | `35FinaleFX_MidiNoteToString_UTF16Test` |
| `0x102879113` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ClipFileList` | most functions of `ClipFileList` are here |  | `12ClipFileList` |
| `0x102879122` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FinSmartPtr<LIBFILE>>` | most functions of `FinVector<FinSmartPtr<LIBFILE>>` are here |  | `9FinVectorI11FinSmartPtrI7LIBFILEEE` |
| `0x102879146` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSmartPtr<LIBFILE>` | most functions of `FinSmartPtr<LIBFILE>` are here |  | `11FinSmartPtrI7LIBFILEE` |
| `0x10287915e` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EXDocWindow25>` | most functions of `FinVector<EXDocWindow25>` are here |  | `9FinVectorI13EXDocWindow25E` |
| `0x10290ed00` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstalledFontManager` | most functions of `InstalledFontManager` are here |  | multiple or virtual bases (2): `IInstalledFontManager` (public, offset 0), `std::__1::enable_shared_from_this<InstalledFontManager>` (public, offset 8) |
| `0x10290ed38` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerFileInfoController` | used by code in this file only | 1 function (`ScoreManagerFileInfoController::ScoreManagerFileInfoController`) | 1 group, 2 slots; see Classes |
| `0x10290ed58` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCControllerBase<ScoreManagerFileInfoController, ScoreManagerFileInfoView, false>` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x10290ed80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerFileInfoController` | most functions of `ScoreManagerFileInfoController` are here |  | single base: `MVCControllerBase<ScoreManagerFileInfoController, ScoreManagerFileInfoView, false>` (public) |
| `0x10290ed98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleFX_MidiNoteToString_UTF16Test` | used by code in this file only | 1 function (`FinaleFX_MidiNoteToString_UTF16Test::FinaleFX_MidiNoteToString_UTF16Test`) | 1 group, 3 slots; see Classes |
| `0x10290edc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleFX_MidiNoteToString_UTF16Test` | lies between data placed in this file (other evidence, “most functions of `FinaleFX_MidiNoteToString_UTF16Test` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290edd8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::SpecialEditUndoRecord` | lies between data placed in this file (other evidence, “most functions of `edb::SpecialEditUndoRecord` are here”, pointed to range 72) | 100 functions (`MetatoolOptions::Reset`, `MetatoolOptions::Save`, …) | 1 group, 2 slots; see Classes |
| `0x10290edf8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::SpecialEditUndoRecord` | lies between data placed in this file (other evidence, “most functions of `edb::SpecialEditUndoRecord` are here”, pointed to range 72) |  | no base |
| `0x10290ee08` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ClipFileList` | used by code in this file only | 2 functions (`ClipFileList::~ClipFileList`, `__GLOBAL__sub_I_EXUTILS.CPP`) | 1 group, 3 slots; see Classes |
| `0x10290ee30` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FinSmartPtr<LIBFILE>>` | most functions of `FinVector<FinSmartPtr<LIBFILE>>` are here |  | no base |
| `0x10290ee40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ClipFileList` | most functions of `ClipFileList` are here |  | single base: `FinVector<FinSmartPtr<LIBFILE>>` (public) |
| `0x10290ee58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FinSmartPtr<LIBFILE>>` | used by code in this file only | 3 functions (`FinVector<FinSmartPtr<LIBFILE>>::~FinVector`, `FinVector<FinSmartPtr<LIBFILE>>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290ee80` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSmartPtr<LIBFILE>` | used by code in this file only | 8 functions (`_FX_CopyCutMusic`, `FinSmartPtr<LIBFILE>::~FinSmartPtr`, …) | 1 group, 2 slots; see Classes |
| `0x10290eea0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSmartPtr<LIBFILE>` | most functions of `FinSmartPtr<LIBFILE>` are here |  | no base |
| `0x10290eeb0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EXDocWindow25>` | used by code in this file only | 3 functions (`_FX_GetWindowInfoList`, `FinVector<EXDocWindow25>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290eed8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EXDocWindow25>` | most functions of `FinVector<EXDocWindow25>` are here |  | no base |
| `0x10295ac40` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `FX_NoteToMidi::lastKey` | used only by code in this file | 1 function (`_FX_NoteToMidi`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b9afd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9afe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b128` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`) | zero-filled |
| `0x102b9b140` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `FX_NoteToMidi::pKeyInfo` | used only by code in this file | 1 function (`_FX_NoteToMidi`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9b148` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gExSelTable` | used only by code in this file | 2 functions (`_FX_NoteMover`, `_FX_SelectNote`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9b150` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `FX_GetPartName::partName` | used only by code in this file | 1 function (`_FX_GetPartName`): read 4 at +0x8; read 8 at +0x10 | zero-filled |
| `0x102b9b170` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FX_GetPartName::partName` | used only by code in this file | 1 function (`_FX_GetPartName`) | zero-filled |
| `0x102b9b178` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `FX_GetPartName_UTF16::uPartName` | used only by code in this file | 1 function (`_FX_GetPartName_UTF16`) | zero-filled |
| `0x102b9b190` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FX_GetPartName_UTF16::uPartName` | used only by code in this file | 1 function (`_FX_GetPartName_UTF16`) | zero-filled |
| `0x102b9b198` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `FinClipFileList` | used only by code in this file | 4 functions (`_FX_CopyCutMusic`, `_FX_InsertMergeMusic`, …): write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102bc7500` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleFX_MidiNoteToString_UTF16Instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EXUTILS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ScoreManagerFileInfoController`

Vtable `0x10290ed38`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MVCControllerBase<ScoreManagerFileInfoController, ScoreManagerFileInfoView, false>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 1 | function `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | [590](590-EXUTILS.CPP.md) |

</details>
### `FinaleFX_MidiNoteToString_UTF16Test`

Vtable `0x10290ed98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleFX_MidiNoteToString_UTF16Test::run(TestResult&)` | [590](590-EXUTILS.CPP.md) |

</details>
### `edb::SpecialEditUndoRecord`

Vtable `0x10290edd8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ClipFileList`

Vtable `0x10290ee08`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<FinSmartPtr<LIBFILE>>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ClipFileList::~ClipFileList()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 1 | function `ClipFileList::~ClipFileList()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FinSmartPtr<LIBFILE>>::SetSize(int)` | [590](590-EXUTILS.CPP.md) |

</details>
### `FinVector<FinSmartPtr<LIBFILE>>`

Vtable `0x10290ee58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FinSmartPtr<LIBFILE>>::~FinVector()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FinSmartPtr<LIBFILE>>::SetSize(int)` | [590](590-EXUTILS.CPP.md) |

</details>
### `FinSmartPtr<LIBFILE>`

Vtable `0x10290ee80`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<LIBFILE>::~FinSmartPtr()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<LIBFILE>::~FinSmartPtr()` | [590](590-EXUTILS.CPP.md) |

</details>
### `FinVector<EXDocWindow25>`

Vtable `0x10290eeb0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EXDocWindow25>::~FinVector()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 1 | function `FinVector<EXDocWindow25>::~FinVector()` | [590](590-EXUTILS.CPP.md) |
| 0 (0) | 2 | function `FinVector<EXDocWindow25>::SetSize(int)` | [590](590-EXUTILS.CPP.md) |

</details>
