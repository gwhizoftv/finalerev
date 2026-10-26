# MIDIEDIT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 277 of 635 · previous: [VolumeBehavior.cpp](276-VolumeBehavior.cpp.md) · next: [CLICKOPT.CPP](278-CLICKOPT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004b80ac` |
| End (exclusive) | `0x1004c14c8` |
| Bytes | 37,916 |
| Functions | 96 (102 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIEDIT.CPP` at `0x1004c1278`, 592 bytes |
| Types | static initializer 1, constructor 7, destructor 3, method 43, namespace function 11, C++ function 26, C function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 122 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 69, file-local 27 |
| Main owners | (unqualified) 32, `edlg::SlurPlacementData` 14, `TempoDef` 13, `edlg` 11, `fcdlg::RegistrationWizardPhoneAuthPage` 11 |
| Cold parts at the end of the code | 26 (996 bytes) |
| Signatures | parameter types for 91, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 59 objects: file-local static 22, qualified variable 20, typeinfo 6, typeinfo name 6, vtable 5 |
| Data bytes | 1,288 exact, plus at most 2,415 more |
| Exception tables | 35 (1,788 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004b80ac` | 192 | C++ function | hidden | `DoGotoMeasure(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b816c` | 68 | C++ function | hidden | `GetLeftmostIMTTracker(edraw::IMTRACKER&)` | — | 1. `edraw::IMTRACKER&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b81b0` | 128 | C++ function | hidden | `MoveToNewMeasure(edraw::IMTRACKER const&, short)` | — | 1. `edraw::IMTRACKER const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8230` | 216 | C++ function | hidden | `MoveToNewMeasurePageViewStyle(edraw::IMTRACKER const&, short)` | — | 1. `edraw::IMTRACKER const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8308` | 172 | C++ function | hidden | `GetCenteringMargins(short, MeasureMargins&)` | — | 1. `short`<br>2. `MeasureMargins&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b83b4` | 152 | C++ function | hidden | `FindVisibleInstAtDestination(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b844c` | 196 | C++ function | hidden | `SetMinimumMargins(MeasureMargins&)` | — | 1. `MeasureMargins&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8510` | 320 | C++ function | hidden | `GetMeasureStackHeight(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8650` | 380 | namespace function | hidden | `edlg::GotoMeasureBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b87cc` | 48 | constructor | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::RegistrationWizardPhoneAuthPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b87fc` | 8 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8804` | 4 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8808` | 332 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8954` | 8 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b895c` | 492 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnWizardFinish()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8b48` | 4 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8b4c` | 52 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8b80` | 144 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnUrlButtonClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8c10` | 48 | destructor | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8c40` | 52 | destructor | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8c74` | 856 | namespace function | hidden | `edlg::SlurPlacementDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8fcc` | 360 | namespace function | file-local | `edlg::StartPointDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9134` | 476 | namespace function | file-local | `edlg::BothPointsDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9310` | 352 | namespace function | file-local | `edlg::EndPointDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9470` | 2,004 | namespace function | file-local | `edlg::SlurPlacementBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9c44` | 436 | method | hidden | `edlg::SlurPlacementData::RestoreDocConnectStyles() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9df8` | 748 | method | hidden | `edlg::SlurPlacementData::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004ba0e4` | 156 | namespace function | file-local | `edlg::GetStylePair(short, edlg::PICT_LIST)` | — | 1. `short`<br>2. `edlg::PICT_LIST` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004ba180` | 192 | method | hidden | `edlg::SlurPlacementData::PaintSlurEditFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004ba240` | 3,484 | method | hidden | `edlg::SlurPlacementData::PaintSlurEditFrame2(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bafdc` | 92 | method | hidden | `edlg::SlurPlacementData::GetSafeIndex() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb038` | 116 | namespace function | file-local | `edlg::SSPlacementEntReportCallBack(edraw::ENTREPORT const&)` | — | 1. `edraw::ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb0ac` | 640 | method | hidden | `edlg::SlurPlacementData::SetCurrentDrawContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb32c` | 552 | method | hidden | `edlg::SlurPlacementData::CommitEditText(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb554` | 532 | method | hidden | `edlg::SlurPlacementData::DisplayDefaultsForCurrentPict() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb768` | 620 | method | hidden | `edlg::SlurPlacementData::SetDescriptionText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb9d4` | 84 | method | hidden | `edlg::SlurPlacementData::ExtractDefaultsForCurrentPict() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bba28` | 476 | method | hidden | `edlg::SlurPlacementData::SaveDocConnectStyles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bbc04` | 776 | method | hidden | `edlg::SlurPlacementData::ResetOneConnectStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bbf0c` | 24 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const`<br>also `edlg::STYLE_PAIR_GLISSANDO::GetConnectStyle(short) const`<br>also `edlg::STYLE_PAIR_SLUR::GetConnectStyle(short) const`<br>also `edlg::STYLE_PAIR_TABSLIDE::GetConnectStyle(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bbf24` | 232 | method | hidden | `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc00c` | 240 | method | hidden | `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | — | 1. `int`<br>2. `SSENTCNCTSTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc0fc` | 232 | method | hidden | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc1e4` | 240 | method | hidden | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | — | 1. `int`<br>2. `SSENTCNCTSTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc2d4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const`<br>also `edlg::STYLE_PAIR_GLISSANDO::GetType() const`<br>also `edraw::Meas_Number_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc2dc` | 232 | method | hidden | `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc3c4` | 240 | method | hidden | `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | — | 1. `int`<br>2. `SSENTCNCTSTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc4b4` | 8 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::GetType() const`<br>also `edraw::Key_Sig_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc4bc` | 232 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc5a4` | 240 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | — | 1. `int`<br>2. `SSENTCNCTSTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc694` | 572 | constructor | hidden | `edlg::SlurPlacementData::SlurPlacementData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc8d0` | 208 | destructor | hidden | `edlg::SlurPlacementData::~SlurPlacementData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc9a0` | 488 | namespace function | file-local | `edlg::SlurEditFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bcb88` | 348 | namespace function | file-local | `edlg::SetupListPictsForPopupIndex(ECNTL, edlg::PICT_LIST, short, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `edlg::PICT_LIST`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bcce4` | 560 | namespace function | file-local | `edlg::DoSelectionChange(EDLG, edlg::SlurPlacementData*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::SlurPlacementData*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bcf14` | 272 | constructor | hidden | `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR(SMARTDIR, SLUR_CONNECT_IDX, SLUR_CONNECT_IDX)` | none (constructor) | 1. `SMARTDIR`<br>2. `SLUR_CONNECT_IDX`<br>3. `SLUR_CONNECT_IDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd024` | 136 | constructor | hidden | `SSDRAWCONTEXT_TABSLIDE::SSDRAWCONTEXT_TABSLIDE(SMARTSLOPE, TABSLIDE_CONNECT_IDX, TABSLIDE_CONNECT_IDX)` | none (constructor) | 1. `SMARTSLOPE`<br>2. `TABSLIDE_CONNECT_IDX`<br>3. `TABSLIDE_CONNECT_IDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd0ac` | 128 | constructor | hidden | `SSDRAWCONTEXT_GLISSANDO::SSDRAWCONTEXT_GLISSANDO(SMARTDIR, GLISSANDO_CONNECT_IDX, GLISSANDO_CONNECT_IDX)` | none (constructor) | 1. `SMARTDIR`<br>2. `GLISSANDO_CONNECT_IDX`<br>3. `GLISSANDO_CONNECT_IDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd12c` | 128 | constructor | hidden | `SSDRAWCONTEXT_BENDCURVE::SSDRAWCONTEXT_BENDCURVE(SMARTDIR, BENDCURVE_CONNECT_IDX, BENDCURVE_CONNECT_IDX)` | none (constructor) | 1. `SMARTDIR`<br>2. `BENDCURVE_CONNECT_IDX`<br>3. `BENDCURVE_CONNECT_IDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd1ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd1bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd1cc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd1d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd1dc` | 1,632 | C++ function | hidden | `PrintSyllable(unsigned short const**, double, double, TEXTSTYLE&, bool, bool, bool, double*)` | — | 1. `unsigned short const**`<br>2. `double`<br>3. `double`<br>4. `TEXTSTYLE&`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `double*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd83c` | 240 | C++ function | file-local | `isPunctuation(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bd92c` | 320 | C++ function | hidden | `GetSyllableWidth(unsigned short const*, ENIGMAFONT const&, bool, double*)` | — | 1. `unsigned short const*`<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `bool`<br>4. `double*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bda6c` | 324 | C++ function | hidden | `RemoveDelimiterFromSyllable(FinUString&, unsigned short const*)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bdbb0` | 6,728 | C++ function | hidden | `EditMidi(FINREGION const&, MIDIACTION&, bool, short, int, MIDIEDITSLICE const*, int, PROGRESSDATA*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MIDIACTION&`<br>3. `bool`<br>4. `short`<br>5. `int`<br>6. `MIDIEDITSLICE const*`<br>7. `int`<br>8. `PROGRESSDATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bf5f8` | 376 | C++ function | hidden | `DeleteMidi(FINREGION const&, MIDIACTION const&, MIDIEDITSLICE const*, int, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MIDIACTION const&`<br>3. `MIDIEDITSLICE const*`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bf770` | 308 | C++ function | file-local | `DeleteMidiMeas(FINREGION const&, MIDIACTION const&, short, MIDIEDITSLICE const*, int, bool, TIMESIG const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MIDIACTION const&`<br>3. `short`<br>4. `MIDIEDITSLICE const*`<br>5. `int`<br>6. `bool`<br>7. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bf8a4` | 360 | C++ function | file-local | `DeleteMidiInstMeas(FINREGION const&, MIDIACTION const&, short, short, MIDIEDITSLICE const*, int, bool, TIMESIG const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MIDIACTION const&`<br>3. `short`<br>4. `short`<br>5. `MIDIEDITSLICE const*`<br>6. `int`<br>7. `bool`<br>8. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bfa0c` | 2,004 | C++ function | hidden | `CopyMidi(FINREGION const&, FINMUSICPOINT const&, MIDIACTION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `MIDIACTION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c01e0` | 20 | method | hidden | `TempoDef::LoadTempoDef(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c01f4` | 328 | method | hidden | `TempoDef::InsertTempoDef(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c033c` | 60 | constructor | hidden | `TempoDef::TempoDef(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0378` | 88 | method | hidden | `TempoDef::SaveTempoDef(short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c03d0` | 12 | method | hidden | `TempoDef::Count(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c03dc` | 8 | method | hidden | `TempoDef::CheckTempoOrder(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c03e4` | 68 | method | hidden | `TempoDef::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0428` | 376 | method | hidden | `TempoDef::Delete(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c05a0` | 64 | method | hidden | `TempoDef::Delete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c05e0` | 32 | method | hidden | `TempoDef::DeleteAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0600` | 68 | method | hidden | `TempoDef::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0644` | 100 | method | hidden | `TempoDef::Sweep(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c06a8` | 16 | method | hidden | `TempoDef::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c06b8` | 140 | C++ function | file-local | `CreateBaseMidiExpr(FINREGION const&, MIDIACTION&, short, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MIDIACTION&`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0744` | 428 | C++ function | file-local | `CreateESliceMidiExprs(MIDIACTION&, short, short, MIDIEDITSLICE const*, int, bool)` | — | 1. `MIDIACTION&`<br>2. `short`<br>3. `short`<br>4. `MIDIEDITSLICE const*`<br>5. `int`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c08f0` | 752 | C++ function | file-local | `CalcMidiExprOrTempoScale(MIDIACTION&, int, int)` | — | 1. `MIDIACTION&`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0be0` | 484 | C++ function | file-local | `IsEdurInSlice(int, short, MIDIEDITSLICE const*, int, TIMESIG const&)` | — | 1. `int`<br>2. `short`<br>3. `MIDIEDITSLICE const*`<br>4. `int`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0dc4` | 120 | C++ function | file-local | `MidiActionToMidiExpr(MIDIACTION const&, MidiExprs&)` | — | 1. `MIDIACTION const&`<br>2. `MidiExprs&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0e3c` | 128 | C++ function | file-local | `CreateBaseTempoDef(FINREGION const&, MIDIACTION&, short, TIMESIG const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MIDIACTION&`<br>3. `short`<br>4. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0ebc` | 436 | C++ function | file-local | `CreateESliceTempoDef(MIDIACTION&, short, TIMESIG const&, MIDIEDITSLICE const*, int, bool)` | — | 1. `MIDIACTION&`<br>2. `short`<br>3. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>4. `MIDIEDITSLICE const*`<br>5. `int`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c1070` | 316 | C++ function | file-local | `GetBeatType(int, int&, TIMESIG const&)` | — | 1. `int`<br>2. `int&`<br>3. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c11ac` | 188 | C++ function | file-local | `FindNoteInSel(int, ENOTE const&, DeprecatedSelectionHandle*, DeprecatedSelectionHandle const*)` | — | 1. `int`<br>2. `ENOTE const&`<br>3. `DeprecatedSelectionHandle*`<br>4. `DeprecatedSelectionHandle const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c1268` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c1278` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MIDIEDIT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:277` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b11ab8` | 64 | cold clone | file-local | `SetMinimumMargins(MeasureMargins&) (.cold.1)`<br>part of `0x1004b844c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b844c; range-inference:277` |
| `0x100b11af8` | 36 | cold clone | file-local | `edlg::SlurPlacementDialog(EWND) (.cold.1)`<br>part of `0x1004b8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b8c74; range-inference:277` |
| `0x100b11b1c` | 36 | cold clone | file-local | `edlg::SlurPlacementDialog(EWND) (.cold.2)`<br>part of `0x1004b8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b8c74; range-inference:277` |
| `0x100b11b40` | 36 | cold clone | file-local | `edlg::SlurPlacementData::RestoreDocConnectStyles() const (.cold.1)`<br>part of `0x1004b9c44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004b9c44; range-inference:277` |
| `0x100b11b64` | 36 | cold clone | file-local | `edlg::SlurPlacementData::PaintSlurEditFrame2(ECNTL) (.cold.1)`<br>part of `0x1004ba240` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004ba240; range-inference:277` |
| `0x100b11b88` | 36 | cold clone | file-local | `edlg::SlurPlacementData::SaveDocConnectStyles() (.cold.1)`<br>part of `0x1004bba28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bba28; range-inference:277` |
| `0x100b11bac` | 36 | cold clone | file-local | `edlg::SlurPlacementData::ResetOneConnectStyle() const (.cold.1)`<br>part of `0x1004bbc04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bbc04; range-inference:277` |
| `0x100b11bd0` | 36 | cold clone | file-local | `edlg::SlurPlacementData::ResetOneConnectStyle() const (.cold.2)`<br>part of `0x1004bbc04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bbc04; range-inference:277` |
| `0x100b11bf4` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bbf24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bbf24; range-inference:277` |
| `0x100b11c18` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bbf24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bbf24; range-inference:277` |
| `0x100b11c3c` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc00c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc00c; range-inference:277` |
| `0x100b11c60` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc00c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc00c; range-inference:277` |
| `0x100b11c84` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bc0fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc0fc; range-inference:277` |
| `0x100b11ca8` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bc0fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc0fc; range-inference:277` |
| `0x100b11ccc` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc1e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc1e4; range-inference:277` |
| `0x100b11cf0` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc1e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc1e4; range-inference:277` |
| `0x100b11d14` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bc2dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc2dc; range-inference:277` |
| `0x100b11d38` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bc2dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc2dc; range-inference:277` |
| `0x100b11d5c` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc3c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc3c4; range-inference:277` |
| `0x100b11d80` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc3c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc3c4; range-inference:277` |
| `0x100b11da4` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bc4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc4bc; range-inference:277` |
| `0x100b11dc8` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bc4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc4bc; range-inference:277` |
| `0x100b11dec` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc5a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc5a4; range-inference:277` |
| `0x100b11e10` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc5a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bc5a4; range-inference:277` |
| `0x100b11e34` | 52 | cold clone | file-local | `EditMidi(FINREGION const&, MIDIACTION&, bool, short, int, MIDIEDITSLICE const*, int, PROGRESSDATA*) (.cold.1)`<br>part of `0x1004bdbb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bdbb0; range-inference:277` |
| `0x100b11e68` | 52 | cold clone | file-local | `CopyMidi(FINREGION const&, FINMUSICPOINT const&, MIDIACTION const&) (.cold.1)`<br>part of `0x1004bfa0c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004bfa0c; range-inference:277` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286675c` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::RegistrationWizardPhoneAuthPage` | most functions of `fcdlg::RegistrationWizardPhoneAuthPage` are here |  | `N5fcdlg31RegistrationWizardPhoneAuthPageE` |
| `0x1028667d8` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::STYLE_PAIR_SLUR` | most functions of `edlg::STYLE_PAIR_SLUR` are here |  | `N4edlg15STYLE_PAIR_SLURE` |
| `0x1028667f1` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::STYLE_PAIR` | lies between data placed in this file |  | `N4edlg10STYLE_PAIRE` |
| `0x102866805` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::STYLE_PAIR_TABSLIDE` | most functions of `edlg::STYLE_PAIR_TABSLIDE` are here |  | `N4edlg19STYLE_PAIR_TABSLIDEE` |
| `0x102866822` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::STYLE_PAIR_GLISSANDO` | most functions of `edlg::STYLE_PAIR_GLISSANDO` are here |  | `N4edlg20STYLE_PAIR_GLISSANDOE` |
| `0x102866840` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::STYLE_PAIR_BENDCURVE` | most functions of `edlg::STYLE_PAIR_BENDCURVE` are here |  | `N4edlg20STYLE_PAIR_BENDCURVEE` |
| `0x102866860` | ≤ 600 | `__TEXT,__const` | qualified variable | file-local | `edlg::MusicExampleSlur` | used only by code in this file | 1 function (`edlg::SlurPlacementData::PaintSlurEditFrame2`) |  |
| `0x102866ab8` | ≤ 360 | `__TEXT,__const` | qualified variable | file-local | `edlg::MusicExampleTabSlide` | used only by code in this file | 1 function (`edlg::SlurPlacementData::PaintSlurEditFrame2`) |  |
| `0x102866c20` | ≤ 40 | `__TEXT,__const` | qualified variable | file-local | `edlg::MusicExampleGlissando` | used only by code in this file | 1 function (`edlg::SlurPlacementData::PaintSlurEditFrame2`) |  |
| `0x102866c48` | ≤ 271 | `__TEXT,__const` | qualified variable | file-local | `edlg::MusicExampleBendCurve` | used only by code in this file | 3 functions (`edlg::SlurPlacementData::PaintSlurEditFrame2`, `EditMidi`, …): read 4 at +0xf0 |  |
| `0x1028ec388` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RegistrationWizardPhoneAuthPage` | used by code in this file only | 3 functions (`fcdlg::RegistrationWizardPhoneAuthPage::RegistrationWizardPhoneAuthPage`, `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage`, …) | 1 group, 84 slots; see Classes |
| `0x1028ec638` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::RegistrationWizardPhoneAuthPage` | most functions of `fcdlg::RegistrationWizardPhoneAuthPage` are here |  | single base: `fcdlg::FCWizardPage` (public) |
| `0x1028ec650` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::STYLE_PAIR_SLUR` | virtual functions of `edlg::STYLE_PAIR_SLUR` are in this file |  | 1 group, 7 slots; see Classes |
| `0x1028ec698` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::STYLE_PAIR` | lies between data placed in this file |  | no base |
| `0x1028ec6a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::STYLE_PAIR_SLUR` | most functions of `edlg::STYLE_PAIR_SLUR` are here |  | single base: `edlg::STYLE_PAIR` (public) |
| `0x1028ec6c0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::STYLE_PAIR_TABSLIDE` | virtual functions of `edlg::STYLE_PAIR_TABSLIDE` are in this file |  | 1 group, 7 slots; see Classes |
| `0x1028ec708` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::STYLE_PAIR_TABSLIDE` | most functions of `edlg::STYLE_PAIR_TABSLIDE` are here |  | single base: `edlg::STYLE_PAIR` (public) |
| `0x1028ec720` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::STYLE_PAIR_GLISSANDO` | virtual functions of `edlg::STYLE_PAIR_GLISSANDO` are in this file |  | 1 group, 7 slots; see Classes |
| `0x1028ec768` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::STYLE_PAIR_GLISSANDO` | most functions of `edlg::STYLE_PAIR_GLISSANDO` are here |  | single base: `edlg::STYLE_PAIR` (public) |
| `0x1028ec780` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::STYLE_PAIR_BENDCURVE` | virtual functions of `edlg::STYLE_PAIR_BENDCURVE` are in this file |  | 1 group, 7 slots; see Classes |
| `0x1028ec7c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::STYLE_PAIR_BENDCURVE` | most functions of `edlg::STYLE_PAIR_BENDCURVE` are here |  | single base: `edlg::STYLE_PAIR` (public) |
| `0x102957f68` | ≤ 360 | `__DATA,__data` | qualified variable | file-local | `edlg::StylePairsSlur` | used only by code in this file | 2 functions (`edlg::GetStylePair`, `edlg::SlurPlacementData::SetCurrentDrawContext`) | 15 pointers: +0x0 address `0x1028ec660` in __DATA_CONST,__const; +0x18 address `0x1028ec660` in __DATA_CONST,__const; +0x30 address `0x1028ec660` in __DATA_CONST,__const; … 12 more |
| `0x1029580d0` | ≤ 216 | `__DATA,__data` | qualified variable | file-local | `edlg::StylePairsTabSlide` | used only by code in this file | 2 functions (`edlg::GetStylePair`, `edlg::SlurPlacementData::SetCurrentDrawContext`) | 9 pointers: +0x0 address `0x1028ec6d0` in __DATA_CONST,__const; +0x18 address `0x1028ec6d0` in __DATA_CONST,__const; +0x30 address `0x1028ec6d0` in __DATA_CONST,__const; … 6 more |
| `0x1029581a8` | ≤ 24 | `__DATA,__data` | qualified variable | file-local | `edlg::StylePairsGlissando` | used only by code in this file | 2 functions (`edlg::GetStylePair`, `edlg::SlurPlacementData::SetCurrentDrawContext`) | 1 pointer: +0x0 address `0x1028ec730` in __DATA_CONST,__const |
| `0x1029581c0` | ≤ 144 | `__DATA,__data` | qualified variable | file-local | `edlg::StylePairsBendCurve` | used only by code in this file | 2 functions (`edlg::GetStylePair`, `edlg::SlurPlacementData::SetCurrentDrawContext`) | 6 pointers: +0x0 address `0x1028ec790` in __DATA_CONST,__const; +0x18 address `0x1028ec790` in __DATA_CONST,__const; +0x30 address `0x1028ec790` in __DATA_CONST,__const; … 3 more |
| `0x102958250` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edlg::LastPictList` | used only by code in this file | 1 function (`edlg::SlurPlacementBoxProc`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958254` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LastPictListItem` | used only by code in this file | 1 function (`edlg::SlurPlacementBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958256` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LastPictListTopItem` | used only by code in this file | 1 function (`edlg::SlurPlacementBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958258` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::currentSlurPictNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295825a` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::currentSlurTopNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295825c` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::currentTabslidePictNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295825e` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::currentTabslideTopNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958260` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::currentGlissandoPictNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958262` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::currentGlissandoTopNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958264` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edlg::currentBendcurvePictNum` | used only by code in this file | 2 functions (`edlg::SlurPlacementBoxProc`, `edlg::DoSelectionChange`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b74918` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::DlgDataPtr` | used only by code in this file | 2 functions (`edlg::SlurPlacementDialog`, `edlg::SSPlacementEntReportCallBack`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b74920` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::UnitsPopupIndex` | used only by code in this file | 4 functions (`edlg::SlurPlacementDialog`, `edlg::SlurPlacementBoxProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b74928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b749a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b749b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b749c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b749d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b749e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b749f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b74a78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIEDIT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::RegistrationWizardPhoneAuthPage`

Vtable `0x1028ec388`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCWizardPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage()` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 1 | function `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage()` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::RegistrationWizardPhoneAuthPage::OnCancel()` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::RegistrationWizardPhoneAuthPage::OnInitDialog()` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 8 | function `fcdlg::RegistrationWizardPhoneAuthPage::OnWM_COMMAND(int, int, long, long)` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::RegistrationWizardPhoneAuthPage::DoDataExchange(void*)` | [277](277-MIDIEDIT.CPP.md) |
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
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::RegistrationWizardPhoneAuthPage::OnKillActive()` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::RegistrationWizardPhoneAuthPage::OnSetActive()` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::RegistrationWizardPhoneAuthPage::OnWizardFinish()` | [277](277-MIDIEDIT.CPP.md) |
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

</details>
### `edlg::STYLE_PAIR_SLUR`

Vtable `0x1028ec650`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `edlg::STYLE_PAIR` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 3 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 4 | function `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 5 | function `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `edlg::STYLE_PAIR_TABSLIDE`

Vtable `0x1028ec6c0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `edlg::STYLE_PAIR` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 3 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 4 | function `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 5 | function `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `edlg::STYLE_PAIR_GLISSANDO`

Vtable `0x1028ec720`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `edlg::STYLE_PAIR` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 3 | function `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 4 | function `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 5 | function `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `edlg::STYLE_PAIR_BENDCURVE`

Vtable `0x1028ec780`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `edlg::STYLE_PAIR` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 3 | function `edlg::STYLE_PAIR_BENDCURVE::GetType() const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 4 | function `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 5 | function `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 6 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
