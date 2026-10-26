# WizardTempo.cpp

[Index](../SOURCE-FILES.md) · range 339 of 635 · previous: [HyperContDataDlg.cpp](338-HyperContDataDlg.cpp.md) · next: [MetaStaffStyleMarkup.cpp](340-MetaStaffStyleMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005ebb40` |
| End (exclusive) | `0x1005f0280` |
| Bytes | 18,240 |
| Functions | 43 (45 names) |
| Static initializer | `__GLOBAL__sub_I_WizardTempo.cpp` at `0x1005f002c`, 596 bytes |
| Types | static initializer 1, constructor 5, destructor 5, method 22, qualified function 2, C function 8 |
| Linkage | hidden 34, file-local 9 |
| Main owners | `WizardTempo` 11, (unqualified) 9, `EPSGraphic` 9, `GeneralPrefsData2008` 5, `WizardTempo::DefaultCategoryFontInfo` 4 |
| Cold parts at the end of the code | 23 (828 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005ebb40` | 500 | method | hidden | `GeneralPrefsData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1005ebd34` | 676 | method | hidden | `GeneralPrefsData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1005ebfd8` | 64 | constructor | hidden | `GeneralPrefsData::GeneralPrefsData(EDataID const&, FinVersion const&)` |
| `0x1005ec018` | 428 | method | hidden | `GeneralPrefsData2008::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1005ec1c4` | 576 | method | hidden | `GeneralPrefsData2008::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1005ec404` | 64 | constructor | hidden | `GeneralPrefsData2008::GeneralPrefsData2008(EDataID const&, FinVersion const&)` |
| `0x1005ec444` | 3,924 | qualified function | hidden | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` |
| `0x1005ed398` | 4,344 | qualified function | hidden | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1005ee490` | 4 | destructor | hidden | `GeneralPrefsData2008::~GeneralPrefsData2008()`<br>also `GeneralPrefsData::~GeneralPrefsData()` |
| `0x1005ee494` | 20 | destructor | hidden | `GeneralPrefsData2008::~GeneralPrefsData2008()`<br>also `GeneralPrefsData::~GeneralPrefsData()` |
| `0x1005ee4a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005ee4b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005ee4c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005ee4d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005ee4d8` | 44 | constructor | hidden | `EPSGraphic::EPSGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` |
| `0x1005ee504` | 80 | destructor | hidden | `EPSGraphic::~EPSGraphic()` |
| `0x1005ee554` | 4 | destructor | hidden | `EPSGraphic::~EPSGraphic()` |
| `0x1005ee558` | 20 | destructor | hidden | `EPSGraphic::~EPSGraphic()` |
| `0x1005ee56c` | 64 | method | hidden | `EPSGraphic::SetDeviceRect(EHRECT const&)` |
| `0x1005ee5ac` | 1,100 | method | hidden | `EPSGraphic::IXGraphic(EHPOINT const&)` |
| `0x1005ee9f8` | 340 | method | hidden | `EPSGraphic::DrawGraphic(int, int, int, int) const` |
| `0x1005eeb4c` | 184 | method | hidden | `EPSGraphic::SyncPreview()` |
| `0x1005eec04` | 16 | method | hidden | `EPSGraphic::IsTypeInLineage(ReportObjectType) const` |
| `0x1005eec14` | 52 | constructor | hidden | `WizardTempo::WizardTempo()` |
| `0x1005eec48` | 36 | method | hidden | `WizardTempo::IsInRange() const` |
| `0x1005eec6c` | 8 | method | hidden | `WizardTempo::GetBaseNotePosition() const` |
| `0x1005eec74` | 44 | method | hidden | `WizardTempo::SetBaseNoteByPos(int)` |
| `0x1005eeca0` | 400 | method | hidden | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short)` |
| `0x1005eee30` | 216 | constructor | hidden | `WizardTempo::DefaultCategoryFontInfo::DefaultCategoryFontInfo(bool)` |
| `0x1005eef08` | 520 | method | hidden | `WizardTempo::DefaultCategoryFontInfo::initUsingSMuFL(FinUString const&)` |
| `0x1005ef110` | 724 | method | hidden | `WizardTempo::DefaultCategoryFontInfo::initUsingLegacy(FinUString const&)` |
| `0x1005ef3e4` | 556 | method | hidden | `WizardTempo::DefaultCategoryFontInfo::getBaseNoteString(int) const` |
| `0x1005ef610` | 724 | method | hidden | `WizardTempo::BuildExpressionStringSMuFL(WizardTempo::DefaultCategoryFontInfo const&) const` |
| `0x1005ef8e4` | 752 | method | hidden | `WizardTempo::BuildExpressionString(WizardTempo::DefaultCategoryFontInfo const&) const` |
| `0x1005efbd4` | 536 | method | hidden | `WizardTempo::SetupTempoInDoc() const` |
| `0x1005efdec` | 336 | method | hidden | `WizardTempo::SetupTempoTextExpression(FinUString const&) const` |
| `0x1005eff3c` | 124 | method | hidden | `WizardTempo::SetupExprAssignment(unsigned short, MarkingCategory const&) const` |
| `0x1005effb8` | 68 | method | hidden | `WizardTempo::SetupExprAlignment(TextExpression&, MarkingCategory const&) const` |
| `0x1005efffc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005f000c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005f001c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005f0024` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005f002c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_WizardTempo.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b14644` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.1)`<br>part of `0x1005ec444` |
| `0x100b14668` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.2)`<br>part of `0x1005ec444` |
| `0x100b1468c` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.3)`<br>part of `0x1005ec444` |
| `0x100b146b0` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.4)`<br>part of `0x1005ec444` |
| `0x100b146d4` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.5)`<br>part of `0x1005ec444` |
| `0x100b146f8` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.6)`<br>part of `0x1005ec444` |
| `0x100b1471c` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.7)`<br>part of `0x1005ec444` |
| `0x100b14740` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.8)`<br>part of `0x1005ec444` |
| `0x100b14764` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.9)`<br>part of `0x1005ec444` |
| `0x100b14788` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&) (.cold.10)`<br>part of `0x1005ec444` |
| `0x100b147ac` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005ed398` |
| `0x100b147d0` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005ed398` |
| `0x100b147f4` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.3)`<br>part of `0x1005ed398` |
| `0x100b14818` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.4)`<br>part of `0x1005ed398` |
| `0x100b1483c` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.5)`<br>part of `0x1005ed398` |
| `0x100b14860` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.6)`<br>part of `0x1005ed398` |
| `0x100b14884` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.7)`<br>part of `0x1005ed398` |
| `0x100b148a8` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.8)`<br>part of `0x1005ed398` |
| `0x100b148cc` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.9)`<br>part of `0x1005ed398` |
| `0x100b148f0` | 36 | cold clone | file-local | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.10)`<br>part of `0x1005ed398` |
| `0x100b14914` | 36 | cold clone | file-local | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short) (.cold.1)`<br>part of `0x1005eeca0` |
| `0x100b14938` | 36 | cold clone | file-local | `WizardTempo::GetDotFirstOffsetTrackingForTextWithFontSize(short) (.cold.2)`<br>part of `0x1005eeca0` |
| `0x100b1495c` | 36 | cold clone | file-local | `WizardTempo::DefaultCategoryFontInfo::initUsingLegacy(FinUString const&) (.cold.1)`<br>part of `0x1005ef110` |
