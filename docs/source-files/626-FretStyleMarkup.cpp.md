# FretStyleMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 626 of 635 · previous: [ChordDefMarkup.cpp](625-ChordDefMarkup.cpp.md) · next: [MultiMeasureRestsPage.cpp](627-MultiMeasureRestsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100abcfa8` |
| End (exclusive) | `0x100ac3d68` |
| Bytes | 28,096 |
| Functions | 127 (127 names) |
| Static initializer | `__GLOBAL__sub_I_FretStyleMarkup.cpp` at `0x100ac3cb0`, 184 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 97, namespace function 9, C function 5, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 144 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 109, file-local 18 |
| Main owners | `egraf::GScaling` 30, `FCFretStyle` 30, `fcdlg::FCTiesOptionsPage` 24, `edlg::DefineSlursData` 11, `edlg` 9 |
| Cold parts at the end of the code | 17 (644 bytes) |
| Signatures | parameter types for 118, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: function-local static 2, qualified variable 20, static member 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 1,425 exact, plus at most 732 more |
| Exception tables | 29 (1,912 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100abcfa8` | 108 | method | hidden | `egraf::GScaling::SetHardConversionRatios(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd014` | 40 | method | hidden | `egraf::GScaling::Evpu32toHunit32_X(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd03c` | 40 | method | hidden | `egraf::GScaling::Efix32toHunit32_X(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd064` | 12 | method | hidden | `egraf::GScaling::EvpuDoubleToHunitDouble_X(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd070` | 40 | method | hidden | `egraf::GScaling::Hunit32toEvpu32_X(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd098` | 40 | method | hidden | `egraf::GScaling::Hunit32toEfix32_X(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd0c0` | 12 | method | hidden | `egraf::GScaling::HunitDoubleToEvpuDouble_X(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd0cc` | 40 | method | hidden | `egraf::GScaling::Evpu32toHunit32_Y(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd0f4` | 40 | method | hidden | `egraf::GScaling::Efix32toHunit32_Y(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd11c` | 12 | method | hidden | `egraf::GScaling::EvpuDoubleToHunitDouble_Y(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd128` | 40 | method | hidden | `egraf::GScaling::Hunit32toEvpu32_Y(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd150` | 40 | method | hidden | `egraf::GScaling::Hunit32toEfix32_Y(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd178` | 12 | method | hidden | `egraf::GScaling::HunitDoubleToEvpuDouble_Y(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd184` | 40 | method | hidden | `egraf::GScaling::Efix32toHfix32_X(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd1ac` | 40 | method | hidden | `egraf::GScaling::Hfix32toEfix32_X(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd1d4` | 40 | method | hidden | `egraf::GScaling::Efix32toHfix32_Y(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd1fc` | 40 | method | hidden | `egraf::GScaling::Hfix32toEfix32_Y(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd224` | 104 | method | hidden | `egraf::GScaling::EHPOINTtoEPOINT(EHPOINT const&, EPOINT&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EPOINT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd28c` | 104 | method | hidden | `egraf::GScaling::EPOINTtoEHPOINT(EPOINT const&, EHPOINT&) const` | — | 1. `EPOINT const&`<br>2. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd2f4` | 176 | method | hidden | `egraf::GScaling::ERECTtoEHRECT(ERECT const&, EHRECT&) const` | — | 1. `ERECT const&`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd3a4` | 180 | method | hidden | `egraf::GScaling::EHRECTtoERECT(EHRECT const&, ERECT&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd458` | 176 | method | hidden | `egraf::GScaling::ERECTtoD32RECT(ERECT const&, D32RECT&) const` | — | 1. `ERECT const&`<br>2. `D32RECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd508` | 180 | method | hidden | `egraf::GScaling::D32RECTtoERECT(D32RECT const&, ERECT&) const` | — | 1. `D32RECT const&`<br>2. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd5bc` | 60 | method | hidden | `egraf::GScaling::EvpuDoubleToHunitDouble(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd5f8` | 60 | method | hidden | `egraf::GScaling::HunitDoubleToEvpuDouble(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd634` | 100 | method | hidden | `egraf::GScaling::DunitDoubleToEvpuDouble(DunitDoubleRECT const&) const` | — | 1. `DunitDoubleRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd698` | 124 | method | hidden | `egraf::GScaling::IsInVertClip(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd714` | 124 | method | hidden | `egraf::GScaling::IsInVertClipEfix32(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd790` | 128 | method | hidden | `egraf::GScaling::IsInHorzClip(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd810` | 124 | method | hidden | `egraf::GScaling::IsInHorzClipEfix32(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd88c` | 492 | namespace function | hidden | `edlg::DefineSlursDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abda78` | 1,472 | namespace function | file-local | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abe038` | 284 | method | hidden | `edlg::DefineSlursData::RestoreDefaultSlurDefinitions() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abe154` | 1,956 | method | hidden | `edlg::DefineSlursData::PaintSlurShowFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abe8f8` | 288 | namespace function | file-local | `edlg::DefineSlursEntryCallBack(int, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const*)` | — | 1. `int`<br>2. `Efix32BoundRect const&`<br>3. `Efix32BoundRect const&`<br>4. `bool`<br>5. `Efix32BoundRect const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abea18` | 176 | method | hidden | `edlg::DefineSlursData::PaintSlurEditFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abeac8` | 568 | method | hidden | `edlg::DefineSlursData::PaintSlurEditFrameGuts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abed00` | 804 | method | hidden | `edlg::DefineSlursData::SetupEditFrame()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf024` | 436 | method | hidden | `edlg::DefineSlursData::UpdateSlurPath()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf1d8` | 536 | method | hidden | `edlg::DefineSlursData::PositionSelectionHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf3f0` | 628 | method | hidden | `edlg::DefineSlursData::CommitEditText(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf664` | 424 | namespace function | file-local | `edlg::ExtractControlStyle(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf80c` | 452 | method | hidden | `edlg::DefineSlursData::DragHandle(ECNTL, EHPOINT const&)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf9d0` | 728 | namespace function | file-local | `edlg::SmartSlurCntlDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abfca8` | 308 | constructor | hidden | `edlg::DefineSlursData::DefineSlursData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abfddc` | 104 | destructor | hidden | `edlg::DefineSlursData::~DefineSlursData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abfe44` | 208 | namespace function | file-local | `edlg::SlurShowFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abff14` | 144 | namespace function | file-local | `edlg::SlurEditFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abffa4` | 1,092 | namespace function | file-local | `edlg::InstallControlStyle(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac03e8` | 300 | namespace function | file-local | `edlg::UpdateSetting(EDLG, short, double)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0514` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0524` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0534` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac053c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0544` | 76 | constructor | hidden | `fcdlg::FCSpacingWidthsDlg::FCSpacingWidthsDlg(fcdlg::MusicSpacingData&, EWND)` | none (constructor) | 1. `fcdlg::MusicSpacingData&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0590` | 4 | method | hidden | `fcdlg::FCSpacingWidthsDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0594` | 116 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0608` | 136 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnDurationBtn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0690` | 140 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnWidthBtn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac071c` | 96 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnChangeRadio()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac077c` | 344 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac08d4` | 272 | method | hidden | `fcdlg::FCSpacingWidthsDlg::enableRadioControlGroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac09e4` | 452 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0ba8` | 284 | constructor | hidden | `fcdlg::FCTiesOptionsPage::FCTiesOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0cc4` | 528 | method | hidden | `fcdlg::FCTiesOptionsPage::LoadTieSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0ed4` | 4 | constructor | hidden | `fcdlg::FCTiesOptionsPage::FCTiesOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0ed8` | 120 | destructor | hidden | `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0f50` | 4 | destructor | hidden | `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0f54` | 20 | destructor | hidden | `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0f68` | 4 | method | hidden | `fcdlg::FCTiesOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac0f6c` | 208 | method | hidden | `fcdlg::FCTiesOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac103c` | 244 | method | hidden | `fcdlg::FCTiesOptionsPage::OnTieContourDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1130` | 128 | method | hidden | `fcdlg::FCTiesOptionsPage::OnChangeKeyBreak()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac11b0` | 128 | method | hidden | `fcdlg::FCTiesOptionsPage::OnChangeTimeBreak()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1230` | 216 | method | hidden | `fcdlg::FCTiesOptionsPage::OnChangePlacementPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1308` | 4 | method | hidden | `fcdlg::FCTiesOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac130c` | 536 | method | hidden | `fcdlg::FCTiesOptionsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1524` | 36 | method | hidden | `fcdlg::FCTiesOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1548` | 844 | method | hidden | `fcdlg::FCTiesOptionsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1894` | 24 | method | hidden | `fcdlg::FCTiesOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac18ac` | 468 | method | hidden | `fcdlg::FCTiesOptionsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1a80` | 180 | method | hidden | `fcdlg::FCTiesOptionsPage::SetPlacementDlgItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1b34` | 472 | method | hidden | `fcdlg::FCTiesOptionsPage::SetPlacementPictureItem(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1d0c` | 184 | method | hidden | `fcdlg::FCTiesOptionsPage::GetPlacementDlgItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1dc4` | 4 | method | hidden | `fcdlg::FCTiesOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1dc8` | 304 | method | hidden | `fcdlg::FCTiesOptionsPage::ResetSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1ef8` | 52 | method | hidden | `fcdlg::FCTiesOptionsPage::OnReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1f2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac1f3c` | 1,252 | constructor | hidden | `FretStyleTags::FretStyleTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2420` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac24bc` | 80 | method | hidden | `FretStyleTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac250c` | 68 | method | hidden | `FCFretStyle::GetFretStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2550` | 12 | method | hidden | `FCFretStyle::SetShowLastFret(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac255c` | 12 | method | hidden | `FCFretStyle::SetRotate(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2568` | 12 | method | hidden | `FCFretStyle::SetFingNumWhite(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2574` | 44 | method | hidden | `FCFretStyle::SetFingStrShapeID(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac25a0` | 44 | method | hidden | `FCFretStyle::SetOpenStrShapeID(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac25cc` | 44 | method | hidden | `FCFretStyle::SetMuteStrShapeID(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac25f8` | 44 | method | hidden | `FCFretStyle::SetBarreShapeID(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2624` | 44 | method | hidden | `FCFretStyle::SetCustomShapeID(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2650` | 48 | method | hidden | `FCFretStyle::SetDefNumFrets(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2680` | 48 | method | hidden | `FCFretStyle::SetStringGap(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac26b0` | 48 | method | hidden | `FCFretStyle::SetFretGap(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac26e0` | 48 | method | hidden | `FCFretStyle::SetStringWidth(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2710` | 48 | method | hidden | `FCFretStyle::SetFretWidth(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2740` | 48 | method | hidden | `FCFretStyle::SetNutWidth(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2770` | 48 | method | hidden | `FCFretStyle::SetVertTextOff(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac27a0` | 48 | method | hidden | `FCFretStyle::SetHorzTextOff(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac27d0` | 48 | method | hidden | `FCFretStyle::SetHorzHandleOff(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2800` | 48 | method | hidden | `FCFretStyle::SetVertHandleOff(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2830` | 48 | method | hidden | `FCFretStyle::SetWhiteout(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2860` | 76 | method | hidden | `FCFretStyle::SetFretNumFont(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac28ac` | 76 | method | hidden | `FCFretStyle::SetFingNumFont(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac28f8` | 48 | method | hidden | `FCFretStyle::SetHorzFingNumOff(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2928` | 48 | method | hidden | `FCFretStyle::SetVertFingNumOff(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2958` | 100 | method | hidden | `FCFretStyle::SetName(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac29bc` | 88 | method | hidden | `FCFretStyle::SetFretNumText(FCFretStyle&, MarkupElement const&)` | — | 1. `FCFretStyle&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac2a14` | 2,208 | method | hidden | `FCFretStyle::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac32b4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretStyle&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac32dc` | 244 | method | hidden | `FCFretStyle::CreateFretStyle(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac33d0` | 76 | method | hidden | `FCFretStyle::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac341c` | 1,720 | method | hidden | `FCFretStyle::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac3ad4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac3b78` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac3be4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac3c30` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ac3cb0` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FretStyleMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:626` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b250d4` | 36 | cold clone | file-local | `edlg::DefineSlursDialog(EWND) (.cold.1)`<br>part of `0x100abd88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abd88c; range-inference:626` |
| `0x100b250f8` | 36 | cold clone | file-local | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100abda78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abda78; range-inference:626` |
| `0x100b2511c` | 36 | cold clone | file-local | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100abda78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abda78; range-inference:626` |
| `0x100b25140` | 36 | cold clone | file-local | `edlg::DefineSlursData::RestoreDefaultSlurDefinitions() const (.cold.1)`<br>part of `0x100abe038` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abe038; range-inference:626` |
| `0x100b25164` | 36 | cold clone | file-local | `edlg::DefineSlursData::PaintSlurShowFrame(ECNTL) (.cold.1)`<br>part of `0x100abe154` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abe154; range-inference:626` |
| `0x100b25188` | 36 | cold clone | file-local | `edlg::DefineSlursData::SetupEditFrame() (.cold.1)`<br>part of `0x100abed00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abed00; range-inference:626` |
| `0x100b251ac` | 36 | cold clone | file-local | `edlg::DefineSlursData::SetupEditFrame() (.cold.2)`<br>part of `0x100abed00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abed00; range-inference:626` |
| `0x100b251d0` | 36 | cold clone | file-local | `edlg::DefineSlursData::UpdateSlurPath() (.cold.1)`<br>part of `0x100abf024` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abf024; range-inference:626` |
| `0x100b251f4` | 36 | cold clone | file-local | `edlg::DefineSlursData::PositionSelectionHandles() (.cold.1)`<br>part of `0x100abf1d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abf1d8; range-inference:626` |
| `0x100b25218` | 36 | cold clone | file-local | `edlg::DefineSlursData::CommitEditText(EDLG, short) (.cold.1)`<br>part of `0x100abf3f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abf3f0; range-inference:626` |
| `0x100b2523c` | 36 | cold clone | file-local | `edlg::ExtractControlStyle(EDLG) (.cold.1)`<br>part of `0x100abf664` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abf664; range-inference:626` |
| `0x100b25260` | 36 | cold clone | file-local | `edlg::SmartSlurCntlDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short) (.cold.1)`<br>part of `0x100abf9d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abf9d0; range-inference:626` |
| `0x100b25284` | 36 | cold clone | file-local | `edlg::InstallControlStyle(EDLG) (.cold.1)`<br>part of `0x100abffa4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abffa4; range-inference:626` |
| `0x100b252a8` | 36 | cold clone | file-local | `edlg::InstallControlStyle(EDLG) (.cold.2)`<br>part of `0x100abffa4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abffa4; range-inference:626` |
| `0x100b252cc` | 36 | cold clone | file-local | `edlg::InstallControlStyle(EDLG) (.cold.3)`<br>part of `0x100abffa4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100abffa4; range-inference:626` |
| `0x100b252f0` | 52 | cold clone | file-local | `fcdlg::FCTiesOptionsPage::LoadTieSettings() (.cold.1)`<br>part of `0x100ac0cc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac0cc4; range-inference:626` |
| `0x100b25324` | 52 | cold clone | file-local | `fcdlg::FCTiesOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x100ac130c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ac130c; range-inference:626` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287ab30` | ≤ 28 | `__TEXT,__const` | function-local static | file-local | `edlg::SetSpanItem(EDLG)::singularResID` | used only by code in this file | 1 function (`edlg::InstallControlStyle`) |  |
| `0x10287ab4c` | ≤ 28 | `__TEXT,__const` | function-local static | file-local | `edlg::SetSpanItem(EDLG)::pluralResID` | used only by code in this file | 1 function (`edlg::InstallControlStyle`) |  |
| `0x10287ab68` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::ShortExampleFrame` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  |  |
| `0x10287ab90` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::MediumExampleFrame` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  |  |
| `0x10287abb8` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::LongExampleFrame1` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  |  |
| `0x10287abe0` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::LongExampleFrame2` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  |  |
| `0x10287ac08` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::ExtraLongExampleFrame1` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  |  |
| `0x10287ac30` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::ExtraLongExampleFrame2` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  |  |
| `0x10287ac58` | ≤ 47 | `__TEXT,__const` | qualified variable | file-local | `edlg::ExtraLongExampleFrame3` | used only by code in this file | 1 function (`fcdlg::FCSpacingWidthsDlg::OnWM_COMMAND`) |  |
| `0x10287ac87` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSpacingWidthsDlg` | most functions of `fcdlg::FCSpacingWidthsDlg` are here |  | `N5fcdlg18FCSpacingWidthsDlgE` |
| `0x10287acd4` | ≤ 72 | `__TEXT,__const` | qualified variable | file-local | `fcdlg::TieStylePairs` | used only by code in this file | 2 functions (`fcdlg::FCTiesOptionsPage::SetPlacementDlgItems`, `fcdlg::FCTiesOptionsPage::GetPlacementDlgItems`) |  |
| `0x10287ad1c` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCTiesOptionsPage` | most functions of `fcdlg::FCTiesOptionsPage` are here |  | `N5fcdlg17FCTiesOptionsPageE` |
| `0x10287ad38` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FCFretStyle::CreateMarkupMap`) |  |
| `0x102913278` | ≤ 32 | `__DATA_CONST,__const` | qualified variable | file-local | `edlg::MusicExamples` | used only by code in this file | 1 function (`edlg::DefineSlursData::PaintSlurShowFrame`) | 4 pointers: +0x0 qualified variable `edlg::ShortExample`; +0x8 qualified variable `edlg::MediumExample`; +0x10 qualified variable `edlg::LongExample`; … 1 more |
| `0x102913298` | ≤ 40 | `__DATA_CONST,__const` | qualified variable | file-local | `edlg::ShortExample` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  | 1 pointer: +0x8 qualified variable `edlg::ShortExampleFrame` |
| `0x1029132c0` | ≤ 40 | `__DATA_CONST,__const` | qualified variable | file-local | `edlg::MediumExample` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  | 1 pointer: +0x8 qualified variable `edlg::MediumExampleFrame` |
| `0x1029132e8` | ≤ 40 | `__DATA_CONST,__const` | qualified variable | file-local | `edlg::LongExample` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  | 2 pointers: +0x8 qualified variable `edlg::LongExampleFrame1`; +0x10 qualified variable `edlg::LongExampleFrame2` |
| `0x102913310` | ≤ 40 | `__DATA_CONST,__const` | qualified variable | file-local | `edlg::ExtraLongExample` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) |  | 3 pointers: +0x8 qualified variable `edlg::ExtraLongExampleFrame1`; +0x10 qualified variable `edlg::ExtraLongExampleFrame2`; +0x18 qualified variable `edlg::ExtraLongExampleFrame3` |
| `0x102913338` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSpacingWidthsDlg` | used by code in this file only | 1 function (`fcdlg::FCSpacingWidthsDlg::FCSpacingWidthsDlg`) | 1 group, 75 slots; see Classes |
| `0x1029135a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSpacingWidthsDlg` | most functions of `fcdlg::FCSpacingWidthsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029135b8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCTiesOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCTiesOptionsPage::FCTiesOptionsPage`, `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x102913878` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCTiesOptionsPage` | most functions of `fcdlg::FCTiesOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x10295b798` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `fcdlg::SessionTieStylePairIndex` | used only by code in this file | 2 functions (`fcdlg::FCTiesOptionsPage::OnChangePlacementPopup`, `fcdlg::FCTiesOptionsPage::InstallSettings`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b9d5a0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::DlgDataPtr` | used only by code in this file | 2 functions (`edlg::DefineSlursDialog`, `edlg::DefineSlursEntryCallBack`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9d5a8` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::UnitsPopupIndex` | used only by code in this file | 6 functions (`edlg::DefineSlursDialog`, `edlg::DefineSlursProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9d5ac` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::ControlStyleIndex` | used only by code in this file | 9 functions (`edlg::DefineSlursProc`, `edlg::DefineSlursData::PaintSlurShowFrame`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc8000` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FretStyleTags::instance` | used by code in this file only | 1 function (`FretStyleTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc8008` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCFretStyle::markupReader` | lies between data placed in this file (other evidence, “most functions of `FCFretStyle` are here”, pointed to range 629) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FCFretStyle::CreateFretStyle`, …) | zero-filled |
| `0x102bc8050` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCFretStyle::m_markupMap` | used by code in this file only | 2 functions (`FCFretStyle::GetFretStyleSetterFromTag`, `__GLOBAL__sub_I_FretStyleMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCSpacingWidthsDlg`

Vtable `0x102913338`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCSpacingWidthsDlg::OnOK()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCSpacingWidthsDlg::OnInitDialog()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCSpacingWidthsDlg::OnWM_COMMAND(int, int, long, long)` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCSpacingWidthsDlg::DoDataExchange(void*)` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCTiesOptionsPage`

Vtable `0x1029135b8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCTiesOptionsPage::OnOK()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCTiesOptionsPage::OnWM_COMMAND(int, int, long, long)` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCTiesOptionsPage::DoDataExchange(void*)` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCTiesOptionsPage::OnReset()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCTiesOptionsPage::OnKillActive()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCTiesOptionsPage::OnSetActive()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCTiesOptionsPage::LoadSettings()` | [626](626-FretStyleMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
