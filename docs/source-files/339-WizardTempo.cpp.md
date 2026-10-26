# WizardTempo.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 339 of 635 · previous: [HyperContDataDlg.cpp](338-HyperContDataDlg.cpp.md) · next: [MetaStaffStyleMarkup.cpp](340-MetaStaffStyleMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005ebb40` |
| End (exclusive) | `0x1005f0280` |
| Bytes | 18,240 |
| Functions | 43 (45 names) |
| Static initializer | `__GLOBAL__sub_I_WizardTempo.cpp` at `0x1005f002c`, 596 bytes |
| Types | static initializer 1, constructor 5, destructor 5, method 22, qualified function 2, C function 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 66 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 34, file-local 9 |
| Main owners | `WizardTempo` 11, (unqualified) 9, `EPSGraphic` 9, `GeneralPrefsData2008` 5, `WizardTempo::DefaultCategoryFontInfo` 4 |
| Cold parts at the end of the code | 23 (828 bytes) |
| Signatures | parameter types for 35, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 24, typeinfo 4, typeinfo name 5, vtable 3 |
| Data bytes | 655 exact, plus at most 386 more |
| Exception tables | 14 (1,456 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ebb40` | 500 | method | hidden | `GeneralPrefsData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ebd34` | 676 | method | hidden | `GeneralPrefsData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ebfd8` | 64 | constructor | hidden | `GeneralPrefsData::GeneralPrefsData(EDataID const&, FinVersion const&)` | none (constructor) | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ec018` | 428 | method | hidden | `GeneralPrefsData2008::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ec1c4` | 576 | method | hidden | `GeneralPrefsData2008::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ec404` | 64 | constructor | hidden | `GeneralPrefsData2008::GeneralPrefsData2008(EDataID const&, FinVersion const&)` | none (constructor) | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ec444` | 3,924 | qualified function | hidden | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int const&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ed398` | 4,344 | qualified function | hidden | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee490` | 4 | destructor | hidden | `GeneralPrefsData2008::~GeneralPrefsData2008()`<br>also `GeneralPrefsData::~GeneralPrefsData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee494` | 20 | destructor | hidden | `GeneralPrefsData2008::~GeneralPrefsData2008()`<br>also `GeneralPrefsData::~GeneralPrefsData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee4a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee4b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee4c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee4d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee4d8` | 44 | constructor | hidden | `EPSGraphic::EPSGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` | none (constructor) | 1. `TGRAPHIC const&`<br>2. `XFile&`<br>3. `short`<br>4. `short`<br>5. `GraphicID const*`<br>6. `GraphicGroup*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee504` | 80 | destructor | hidden | `EPSGraphic::~EPSGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee554` | 4 | destructor | hidden | `EPSGraphic::~EPSGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee558` | 20 | destructor | hidden | `EPSGraphic::~EPSGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee56c` | 64 | method | hidden | `EPSGraphic::SetDeviceRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee5ac` | 1,100 | method | hidden | `EPSGraphic::IXGraphic(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee9f8` | 340 | method | hidden | `EPSGraphic::DrawGraphic(int, int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eeb4c` | 184 | method | hidden | `EPSGraphic::SyncPreview()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec04` | 16 | method | hidden | `EPSGraphic::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec14` | 52 | constructor | hidden | `WizardTempo::WizardTempo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec48` | 36 | method | hidden | `WizardTempo::IsInRange() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec6c` | 8 | method | hidden | `WizardTempo::GetBaseNotePosition() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec74` | 44 | method | hidden | `WizardTempo::SetBaseNoteByPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eeca0` | 400 | method | hidden | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eee30` | 216 | constructor | hidden | `WizardTempo::DefaultCategoryFontInfo::DefaultCategoryFontInfo(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eef08` | 520 | method | hidden | `WizardTempo::DefaultCategoryFontInfo::initUsingSMuFL(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef110` | 724 | method | hidden | `WizardTempo::DefaultCategoryFontInfo::initUsingLegacy(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef3e4` | 556 | method | hidden | `WizardTempo::DefaultCategoryFontInfo::getBaseNoteString(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef610` | 724 | method | hidden | `WizardTempo::BuildExpressionStringSMuFL(WizardTempo::DefaultCategoryFontInfo const&) const` | — | 1. `WizardTempo::DefaultCategoryFontInfo const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef8e4` | 752 | method | hidden | `WizardTempo::BuildExpressionString(WizardTempo::DefaultCategoryFontInfo const&) const` | — | 1. `WizardTempo::DefaultCategoryFontInfo const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005efbd4` | 536 | method | hidden | `WizardTempo::SetupTempoInDoc() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005efdec` | 336 | method | hidden | `WizardTempo::SetupTempoTextExpression(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eff3c` | 124 | method | hidden | `WizardTempo::SetupExprAssignment(unsigned short, MarkingCategory const&) const` | — | 1. `unsigned short`<br>2. `MarkingCategory const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005effb8` | 68 | method | hidden | `WizardTempo::SetupExprAlignment(TextExpression&, MarkingCategory const&) const` | — | 1. `TextExpression&`<br>2. `MarkingCategory const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005efffc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005f000c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005f001c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005f0024` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005f002c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_WizardTempo.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:339` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b14644` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.1)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b14668` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.2)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b1468c` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.3)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b146b0` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.4)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b146d4` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.5)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b146f8` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.6)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b1471c` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.7)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b14740` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.8)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b14764` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.9)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b14788` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.10)`<br>part of `0x1005ec444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ec444; range-inference:339` |
| `0x100b147ac` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b147d0` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b147f4` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.3)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b14818` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.4)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b1483c` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.5)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b14860` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.6)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b14884` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.7)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b148a8` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.8)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b148cc` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.9)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b148f0` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.10)`<br>part of `0x1005ed398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ed398; range-inference:339` |
| `0x100b14914` | 36 | cold clone | file-local | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short) (.cold.1)`<br>part of `0x1005eeca0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005eeca0; range-inference:339` |
| `0x100b14938` | 36 | cold clone | file-local | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short) (.cold.2)`<br>part of `0x1005eeca0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005eeca0; range-inference:339` |
| `0x100b1495c` | 36 | cold clone | file-local | `WizardTempo::DefaultCategoryFontInfo::initUsingLegacy(FinUString const&) (.cold.1)`<br>part of `0x1005ef110` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005ef110; range-inference:339` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b473` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GeneralPrefsData` | most functions of `GeneralPrefsData` are here |  | `16GeneralPrefsData` |
| `0x10286b486` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PrefsEData` | lies between data placed in this file |  | `10PrefsEData` |
| `0x10286b493` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GlobalsBaseEData` | lies between data placed in this file (other evidence, “most functions of `GlobalsBaseEData` are here”, pointed to range 82) |  | `16GlobalsBaseEData` |
| `0x10286b4a6` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GeneralPrefsData2008` | most functions of `GeneralPrefsData2008` are here |  | `20GeneralPrefsData2008` |
| `0x10286b4bd` | ≤ 11 | `__TEXT,__const` | file-local static | file-local | `PS_EPSF` | used only by code in this file | 1 function (`EPSGraphic::IXGraphic`) |  |
| `0x10286b4c8` | ≤ 15 | `__TEXT,__const` | file-local static | file-local | `PS_BOUNDINGBOX` | used only by code in this file | 1 function (`EPSGraphic::IXGraphic`) |  |
| `0x10286b4d7` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EPSGraphic` | most functions of `EPSGraphic` are here |  | `10EPSGraphic` |
| `0x1028f3918` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GeneralPrefsData` | used by code in this file only | 1 function (`GeneralPrefsData::GeneralPrefsData`) | 1 group, 15 slots; see Classes |
| `0x1028f39a0` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GeneralPrefsData2008` | used by code in this file only | 1 function (`GeneralPrefsData2008::GeneralPrefsData2008`) | 1 group, 15 slots; see Classes |
| `0x1028f3a28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GlobalsBaseEData` | lies between data placed in this file (other evidence, “most functions of `GlobalsBaseEData` are here”, pointed to range 82) |  | single base: `FixedSizeEData` (public) |
| `0x1028f3a40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PrefsEData` | lies between data placed in this file |  | single base: `GlobalsBaseEData` (public) |
| `0x1028f3a58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GeneralPrefsData` | most functions of `GeneralPrefsData` are here |  | single base: `PrefsEData` (public) |
| `0x1028f3a70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GeneralPrefsData2008` | most functions of `GeneralPrefsData2008` are here |  | single base: `PrefsEData` (public) |
| `0x1028f3a88` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EPSGraphic` | used by code in this file only | 2 functions (`EPSGraphic::EPSGraphic`, `EPSGraphic::~EPSGraphic`) | 1 group, 23 slots; see Classes |
| `0x102b79890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b798a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b798b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b798c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b798d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b798e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b798f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b799a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b799b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b799c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b799d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b799e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardTempo.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `GeneralPrefsData`

Vtable `0x1028f3918`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `PrefsEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `GeneralPrefsData::LoadData(EDataSpec const&, EDataBuf&)` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 4 | function `GeneralPrefsData::SaveData(EDataSpec const&, EDataBuf const&) const` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `GeneralPrefsData2008::~GeneralPrefsData2008()` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 14 | function `GeneralPrefsData2008::~GeneralPrefsData2008()` | [339](339-WizardTempo.cpp.md) |

</details>
### `GeneralPrefsData2008`

Vtable `0x1028f39a0`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `PrefsEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `GeneralPrefsData2008::LoadData(EDataSpec const&, EDataBuf&)` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 4 | function `GeneralPrefsData2008::SaveData(EDataSpec const&, EDataBuf const&) const` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `GeneralPrefsData2008::~GeneralPrefsData2008()` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 14 | function `GeneralPrefsData2008::~GeneralPrefsData2008()` | [339](339-WizardTempo.cpp.md) |

</details>
### `EPSGraphic`

Vtable `0x1028f3a88`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `XGraphic` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EPSGraphic::~EPSGraphic()` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 1 | function `EPSGraphic::~EPSGraphic()` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `XGraphic::GetBoundRect() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 4 | function `XGraphic::GetBoundRect(bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `EPSGraphic::IsTypeInLineage(ReportObjectType) const` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `XGraphic::GetObjectTool() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 14 | function `XGraphic::Clone() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `EPSGraphic::IXGraphic(EHPOINT const&)` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 19 | function `EPSGraphic::DrawGraphic(int, int, int, int) const` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 20 | function `EPSGraphic::SyncPreview()` | [339](339-WizardTempo.cpp.md) |
| 0 (0) | 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 22 | function `EPSGraphic::SetDeviceRect(EHRECT const&)` | [339](339-WizardTempo.cpp.md) |

</details>
