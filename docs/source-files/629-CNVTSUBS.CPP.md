# CNVTSUBS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 629 of 635 · previous: [KEDIALOG.CPP](628-KEDIALOG.CPP.md) · next: [TRANMASK.CPP](630-TRANMASK.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100ac95d4` |
| End (exclusive) | `0x100acce9c` |
| Bytes | 14,536 |
| Functions | 70 (70 names) |
| Static initializer | `__GLOBAL__sub_I_CNVTSUBS.CPP` at `0x100accc48`, 596 bytes |
| Types | static initializer 1, constructor 8, destructor 2, method 44, operator 1, C++ function 13, C function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 73 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 67, file-local 3 |
| Main owners | `FCFretStyle` 44, (unqualified) 15, `FCFretStyle_Pre25_3` 5, `FCScoreOrderData` 4, `LTGRAF` 1 |
| Cold parts at the end of the code | 3 (168 bytes) |
| Signatures | parameter types for 69, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 22, function-local static 1 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 7 (352 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ac95d4` | 744 | method | hidden | `LTGRAF::rebeam(TIMESIG const&, int, int, bool, bool)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100ac98bc` | 1,024 | C++ function | hidden | `RebeamEntriesToLyrics(FINREGION const&, LYRBEAM_OPTIONS const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `LYRBEAM_OPTIONS const&` (layout: [LYRBEAM_OPTIONS](record-layouts.md#layout-LYRBEAM_OPTIONS))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100ac9cbc` | 440 | C++ function | file-local | `DoClassicBeaming(TENTRY*, short, short)` | — | 1. `TENTRY*`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100ac9e74` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100ac9e84` | 276 | method | hidden | `FCFretStyle::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100ac9f98` | 108 | constructor | hidden | `FCFretStyle::FCFretStyle(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca004` | 148 | method | hidden | `FCFretStyle::LoadFretStyle(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca098` | 104 | constructor | hidden | `FCFretStyle::FCFretStyle(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca100` | 252 | constructor | hidden | `FCFretStyle::FCFretStyle(FCFretStyle const&)` | none (constructor) | 1. `FCFretStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca1fc` | 28 | method | hidden | `FCFretStyle::SetFretNumFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca218` | 20 | method | hidden | `FCFretStyle::GetFretNumFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca22c` | 28 | method | hidden | `FCFretStyle::SetFingNumFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca248` | 20 | method | hidden | `FCFretStyle::GetFingNumFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca25c` | 4 | constructor | hidden | `FCFretStyle::FCFretStyle(FCFretStyle const&)` | none (constructor) | 1. `FCFretStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca260` | 436 | constructor | hidden | `FCFretStyle::FCFretStyle(FCFretStyle_Pre25_3 const&)` | none (constructor) | 1. `FCFretStyle_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca414` | 152 | operator | hidden | `FCFretStyle::operator=(FCFretStyle const&)` | — | 1. `FCFretStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca4ac` | 20 | method | hidden | `FCFretStyle::SetDefNumFrets(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca4c0` | 20 | method | hidden | `FCFretStyle_Pre25_3::GetFretNumFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca4d4` | 20 | method | hidden | `FCFretStyle_Pre25_3::GetFingNumFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca4e8` | 96 | method | hidden | `FCFretStyle::SetName(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca548` | 96 | method | hidden | `FCFretStyle::SetFretNumText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca5a8` | 4 | constructor | hidden | `FCFretStyle::FCFretStyle(FCFretStyle_Pre25_3 const&)` | none (constructor) | 1. `FCFretStyle_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca5ac` | 784 | C++ function | hidden | `operator==(FCFretStyle const&, FCFretStyle const&)` | — | 1. `FCFretStyle const&`<br>2. `FCFretStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca8bc` | 12 | method | hidden | `FCFretStyle::SaveFretStyle(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca8c8` | 168 | method | hidden | `FCFretStyle::SaveFretStyle(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca970` | 20 | method | hidden | `FCFretStyle::GetNewFretStyleCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca984` | 16 | method | hidden | `FCFretStyle::ExistFretStyle(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100aca994` | 580 | method | hidden | `FCFretStyle::DeleteFretStyle(unsigned short, unsigned short, bool)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acabd8` | 348 | method | hidden | `FCFretStyle::StripDupAddedFretStyles(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acad34` | 92 | method | hidden | `FCFretStyle::SweepFretStyles(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acad90` | 332 | method | hidden | `FCFretStyle::BuildStylePopup(UPopupValueMenu&, unsigned short)` | — | 1. `UPopupValueMenu&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaedc` | 20 | method | hidden | `FCFretStyle::GetName(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaef0` | 12 | method | hidden | `FCFretStyle::GetName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaefc` | 12 | method | hidden | `FCFretStyle::GetFretNumText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaf08` | 20 | method | hidden | `FCFretStyle::GetFretNumText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaf1c` | 48 | method | hidden | `FCFretStyle::SetFretNumText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acaf4c` | 180 | method | hidden | `FCFretStyle::ReplaceLibAssign(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb000` | 108 | method | hidden | `FCFretStyle::SearchLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb06c` | 8 | method | hidden | `FCFretStyle::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb074` | 168 | method | hidden | `FCFretStyle::DeleteLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb11c` | 336 | method | hidden | `FCFretStyle::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb26c` | 240 | method | hidden | `FCFretStyle::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb35c` | 348 | method | hidden | `FCFretStyle::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb4b8` | 324 | method | hidden | `FCFretStyle::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb5fc` | 264 | method | hidden | `FCFretStyle::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb704` | 192 | method | hidden | `FCFretStyle::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb7c4` | 192 | method | hidden | `FCFretStyle::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb884` | 256 | method | hidden | `FCFretStyle::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acb984` | 348 | method | hidden | `FCFretStyle::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbae0` | 372 | method | hidden | `FCFretStyle::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbc54` | 636 | method | hidden | `FCFretStyle::IsEquivalent(FCFretStyle const&, FCFretStyle const&)` | — | 1. `FCFretStyle const&`<br>2. `FCFretStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbed0` | 32 | constructor | hidden | `FCFretStyle_Pre25_3::FCFretStyle_Pre25_3()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbef0` | 28 | method | hidden | `FCFretStyle_Pre25_3::SetFretNumFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbf0c` | 28 | method | hidden | `FCFretStyle_Pre25_3::SetFingNumFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acbf28` | 1,320 | method | hidden | `TENTRY::CalcNoteVertPos(unsigned short, short, short, short, short, int, StaffSpec const&, EKeySig const&, short*, StaffLocation*) const` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `int`<br>7. `StaffSpec const&`<br>8. `EKeySig const&`<br>9. `short*`<br>10. `StaffLocation*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc450` | 64 | constructor | hidden | `FCScoreOrderData::FCScoreOrderData(FCInstrumentManager&)` | none (constructor) | 1. `FCInstrumentManager&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc490` | 56 | destructor | hidden | `FCScoreOrderData::~FCScoreOrderData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc4c8` | 4 | destructor | hidden | `FCScoreOrderData::~FCScoreOrderData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc4cc` | 80 | method | hidden | `FCScoreOrderData::GetOrderForInstrumentID(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc51c` | 388 | C++ function | hidden | `ConvertInitialPatchData_Fin370a3()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc6a0` | 32 | C++ function | hidden | `ConvertCHRDSPEC_Fin370a8(OLDCHRD*)` | — | 1. `OLDCHRD*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc6c0` | 28 | C++ function | hidden | `ConvertLearnedChordCmpers_Fin370a8(short, short, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc6dc` | 76 | C++ function | hidden | `Convert380_ClefChartLibPacket(OLD_LIBPACKET*)` | — | 1. `OLD_LIBPACKET*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc728` | 64 | C++ function | hidden | `ConvertAllPlaybackRoutes_2K6v7()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc768` | 288 | C++ function | hidden | `ConvertOnePlaybackRoute_2K6v7(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc888` | 68 | C++ function | hidden | `ConvertToNewMeasExpression_Fin2008a13(MeasExprAssign_Pre2k8 const&, MeasExprAssign_Pre2k9&)` | — | 1. `MeasExprAssign_Pre2k8 const&`<br>2. `MeasExprAssign_Pre2k9&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc8cc` | 68 | C++ function | hidden | `ConvertFromNewMeasExpression_Fin2008a13(MeasExprAssign_Pre2k9 const&, MeasExprAssign_Pre2k8&)` | — | 1. `MeasExprAssign_Pre2k9 const&`<br>2. `MeasExprAssign_Pre2k8&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc910` | 796 | C++ function | hidden | `ConvertMeasNumbRegion_Pre2010toMeasNumbRegion_2010(MeasNumbRegion_PreFin2010b23 const&, MeasNumbRegion_Fin2010b23&)` | — | 1. `MeasNumbRegion_PreFin2010b23 const&`<br>2. `MeasNumbRegion_Fin2010b23&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100accc2c` | 28 | C++ function | hidden | `Pre2011LyricTagToNewTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100accc48` | 596 | static initializer | file-local | `__GLOBAL__sub_I_CNVTSUBS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:629` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b25524` | 52 | cold clone | file-local | `LTGRAF::rebeam(TIMESIG const&, int, int, bool, bool) (.cold.1)`<br>part of `0x100ac95d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac95d4; range-inference:629` |
| `0x100b25558` | 52 | cold clone | file-local | `DoClassicBeaming(TENTRY*, short, short) (.cold.1)`<br>part of `0x100ac9cbc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac9cbc; range-inference:629` |
| `0x100b2558c` | 64 | cold clone | file-local | `TENTRY::CalcNoteVertPos(unsigned short, short, short, short, short, int, StaffSpec const&, EKeySig const&, short*, StaffLocation*) const (.cold.1)`<br>part of `0x100acbf28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100acbf28; range-inference:629` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9d858` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`) | zero-filled |
| `0x102b9d870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d9a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d9b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CNVTSUBS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9d9c0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `Convert380_ClefChartLibPacket(OLD_LIBPACKET*)::useCYADJ` | static in `Convert380_ClefChartLibPacket(OLD_LIBPACKET*)` | 1 function (`Convert380_ClefChartLibPacket`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
