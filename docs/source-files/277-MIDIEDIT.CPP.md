# MIDIEDIT.CPP

[Index](../SOURCE-FILES.md) · range 277 of 635 · previous: [VolumeBehavior.cpp](276-VolumeBehavior.cpp.md) · next: [CLICKOPT.CPP](278-CLICKOPT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004b80ac` |
| End (exclusive) | `0x1004c14c8` |
| Bytes | 37,916 |
| Functions | 96 (102 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIEDIT.CPP` at `0x1004c1278`, 592 bytes |
| Types | static initializer 1, constructor 7, destructor 3, method 43, namespace function 11, C++ function 26, C function 5 |
| Linkage | hidden 69, file-local 27 |
| Main owners | (unqualified) 32, `edlg::SlurPlacementData` 14, `TempoDef` 13, `edlg` 11, `fcdlg::RegistrationWizardPhoneAuthPage` 11 |
| Cold parts at the end of the code | 26 (996 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004b80ac` | 192 | C++ function | hidden | `DoGotoMeasure(EWND)` |
| `0x1004b816c` | 68 | C++ function | hidden | `GetLeftmostIMTTracker(edraw::IMTRACKER&)` |
| `0x1004b81b0` | 128 | C++ function | hidden | `MoveToNewMeasure(edraw::IMTRACKER const&, short)` |
| `0x1004b8230` | 216 | C++ function | hidden | `MoveToNewMeasurePageViewStyle(edraw::IMTRACKER const&, short)` |
| `0x1004b8308` | 172 | C++ function | hidden | `GetCenteringMargins(short, MeasureMargins&)` |
| `0x1004b83b4` | 152 | C++ function | hidden | `FindVisibleInstAtDestination(short)` |
| `0x1004b844c` | 196 | C++ function | hidden | `SetMinimumMargins(MeasureMargins&)` |
| `0x1004b8510` | 320 | C++ function | hidden | `GetMeasureStackHeight(short)` |
| `0x1004b8650` | 380 | namespace function | hidden | `edlg::GotoMeasureBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1004b87cc` | 48 | constructor | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::RegistrationWizardPhoneAuthPage()` |
| `0x1004b87fc` | 8 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnInitDialog()` |
| `0x1004b8804` | 4 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::DoDataExchange(void*)` |
| `0x1004b8808` | 332 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnSetActive()` |
| `0x1004b8954` | 8 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnKillActive()` |
| `0x1004b895c` | 492 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnWizardFinish()` |
| `0x1004b8b48` | 4 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnCancel()` |
| `0x1004b8b4c` | 52 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1004b8b80` | 144 | method | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::OnUrlButtonClicked()` |
| `0x1004b8c10` | 48 | destructor | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage()` |
| `0x1004b8c40` | 52 | destructor | hidden | `fcdlg::RegistrationWizardPhoneAuthPage::~RegistrationWizardPhoneAuthPage()` |
| `0x1004b8c74` | 856 | namespace function | hidden | `edlg::SlurPlacementDialog(EWND)` |
| `0x1004b8fcc` | 360 | namespace function | file-local | `edlg::StartPointDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1004b9134` | 476 | namespace function | file-local | `edlg::BothPointsDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1004b9310` | 352 | namespace function | file-local | `edlg::EndPointDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1004b9470` | 2,004 | namespace function | file-local | `edlg::SlurPlacementBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1004b9c44` | 436 | method | hidden | `edlg::SlurPlacementData::RestoreDocConnectStyles() const` |
| `0x1004b9df8` | 748 | method | hidden | `edlg::SlurPlacementData::CheckDependencies() const` |
| `0x1004ba0e4` | 156 | namespace function | file-local | `edlg::GetStylePair(short, edlg::PICT_LIST)` |
| `0x1004ba180` | 192 | method | hidden | `edlg::SlurPlacementData::PaintSlurEditFrame(ECNTL)` |
| `0x1004ba240` | 3,484 | method | hidden | `edlg::SlurPlacementData::PaintSlurEditFrame2(ECNTL)` |
| `0x1004bafdc` | 92 | method | hidden | `edlg::SlurPlacementData::GetSafeIndex() const` |
| `0x1004bb038` | 116 | namespace function | file-local | `edlg::SSPlacementEntReportCallBack(edraw::ENTREPORT const&)` |
| `0x1004bb0ac` | 640 | method | hidden | `edlg::SlurPlacementData::SetCurrentDrawContext()` |
| `0x1004bb32c` | 552 | method | hidden | `edlg::SlurPlacementData::CommitEditText(short, bool) const` |
| `0x1004bb554` | 532 | method | hidden | `edlg::SlurPlacementData::DisplayDefaultsForCurrentPict() const` |
| `0x1004bb768` | 620 | method | hidden | `edlg::SlurPlacementData::SetDescriptionText() const` |
| `0x1004bb9d4` | 84 | method | hidden | `edlg::SlurPlacementData::ExtractDefaultsForCurrentPict() const` |
| `0x1004bba28` | 476 | method | hidden | `edlg::SlurPlacementData::SaveDocConnectStyles()` |
| `0x1004bbc04` | 776 | method | hidden | `edlg::SlurPlacementData::ResetOneConnectStyle() const` |
| `0x1004bbf0c` | 24 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const`<br>also `edlg::STYLE_PAIR_GLISSANDO::GetConnectStyle(short) const`<br>also `edlg::STYLE_PAIR_SLUR::GetConnectStyle(short) const`<br>also `edlg::STYLE_PAIR_TABSLIDE::GetConnectStyle(short) const` |
| `0x1004bbf24` | 232 | method | hidden | `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const` |
| `0x1004bc00c` | 240 | method | hidden | `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` |
| `0x1004bc0fc` | 232 | method | hidden | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const` |
| `0x1004bc1e4` | 240 | method | hidden | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` |
| `0x1004bc2d4` | 8 | method | hidden | `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const`<br>also `edlg::STYLE_PAIR_GLISSANDO::GetType() const`<br>also `edraw::Meas_Number_Object::GetObjectTool() const` |
| `0x1004bc2dc` | 232 | method | hidden | `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const` |
| `0x1004bc3c4` | 240 | method | hidden | `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` |
| `0x1004bc4b4` | 8 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::GetType() const`<br>also `edraw::Key_Sig_Object::GetObjectTool() const` |
| `0x1004bc4bc` | 232 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const` |
| `0x1004bc5a4` | 240 | method | hidden | `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` |
| `0x1004bc694` | 572 | constructor | hidden | `edlg::SlurPlacementData::SlurPlacementData()` |
| `0x1004bc8d0` | 208 | destructor | hidden | `edlg::SlurPlacementData::~SlurPlacementData()` |
| `0x1004bc9a0` | 488 | namespace function | file-local | `edlg::SlurEditFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1004bcb88` | 348 | namespace function | file-local | `edlg::SetupListPictsForPopupIndex(ECNTL, edlg::PICT_LIST, short, short)` |
| `0x1004bcce4` | 560 | namespace function | file-local | `edlg::DoSelectionChange(EDLG, edlg::SlurPlacementData*)` |
| `0x1004bcf14` | 272 | constructor | hidden | `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR(SMARTDIR, SLUR_CONNECT_IDX, SLUR_CONNECT_IDX)` |
| `0x1004bd024` | 136 | constructor | hidden | `SSDRAWCONTEXT_TABSLIDE::SSDRAWCONTEXT_TABSLIDE(SMARTSLOPE, TABSLIDE_CONNECT_IDX, TABSLIDE_CONNECT_IDX)` |
| `0x1004bd0ac` | 128 | constructor | hidden | `SSDRAWCONTEXT_GLISSANDO::SSDRAWCONTEXT_GLISSANDO(SMARTDIR, GLISSANDO_CONNECT_IDX, GLISSANDO_CONNECT_IDX)` |
| `0x1004bd12c` | 128 | constructor | hidden | `SSDRAWCONTEXT_BENDCURVE::SSDRAWCONTEXT_BENDCURVE(SMARTDIR, BENDCURVE_CONNECT_IDX, BENDCURVE_CONNECT_IDX)` |
| `0x1004bd1ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004bd1bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004bd1cc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004bd1d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004bd1dc` | 1,632 | C++ function | hidden | `PrintSyllable(unsigned short const**, double, double, TEXTSTYLE&, bool, bool, bool, double*)` |
| `0x1004bd83c` | 240 | C++ function | file-local | `isPunctuation(unsigned int)` |
| `0x1004bd92c` | 320 | C++ function | hidden | `GetSyllableWidth(unsigned short const*, ENIGMAFONT const&, bool, double*)` |
| `0x1004bda6c` | 324 | C++ function | hidden | `RemoveDelimiterFromSyllable(FinUString&, unsigned short const*)` |
| `0x1004bdbb0` | 6,728 | C++ function | hidden | `EditMidi(FINREGION const&, MIDIACTION&, bool, short, int, MIDIEDITSLICE const*, int, PROGRESSDATA*)` |
| `0x1004bf5f8` | 376 | C++ function | hidden | `DeleteMidi(FINREGION const&, MIDIACTION const&, MIDIEDITSLICE const*, int, bool)` |
| `0x1004bf770` | 308 | C++ function | file-local | `DeleteMidiMeas(FINREGION const&, MIDIACTION const&, short, MIDIEDITSLICE const*, int, bool, TIMESIG const&)` |
| `0x1004bf8a4` | 360 | C++ function | file-local | `DeleteMidiInstMeas(FINREGION const&, MIDIACTION const&, short, short, MIDIEDITSLICE const*, int, bool, TIMESIG const&)` |
| `0x1004bfa0c` | 2,004 | C++ function | hidden | `CopyMidi(FINREGION const&, FINMUSICPOINT const&, MIDIACTION const&)` |
| `0x1004c01e0` | 20 | method | hidden | `TempoDef::LoadTempoDef(short, short)` |
| `0x1004c01f4` | 328 | method | hidden | `TempoDef::InsertTempoDef(short) const` |
| `0x1004c033c` | 60 | constructor | hidden | `TempoDef::TempoDef(short, short)` |
| `0x1004c0378` | 88 | method | hidden | `TempoDef::SaveTempoDef(short, short, bool) const` |
| `0x1004c03d0` | 12 | method | hidden | `TempoDef::Count(short)` |
| `0x1004c03dc` | 8 | method | hidden | `TempoDef::CheckTempoOrder(short)` |
| `0x1004c03e4` | 68 | method | hidden | `TempoDef::Delete(short)` |
| `0x1004c0428` | 376 | method | hidden | `TempoDef::Delete(FINREGION const&)` |
| `0x1004c05a0` | 64 | method | hidden | `TempoDef::Delete(short, short)` |
| `0x1004c05e0` | 32 | method | hidden | `TempoDef::DeleteAll()` |
| `0x1004c0600` | 68 | method | hidden | `TempoDef::Copy(short, short)` |
| `0x1004c0644` | 100 | method | hidden | `TempoDef::Sweep(short&, short&)` |
| `0x1004c06a8` | 16 | method | hidden | `TempoDef::Exist(short)` |
| `0x1004c06b8` | 140 | C++ function | file-local | `CreateBaseMidiExpr(FINREGION const&, MIDIACTION&, short, short)` |
| `0x1004c0744` | 428 | C++ function | file-local | `CreateESliceMidiExprs(MIDIACTION&, short, short, MIDIEDITSLICE const*, int, bool)` |
| `0x1004c08f0` | 752 | C++ function | file-local | `CalcMidiExprOrTempoScale(MIDIACTION&, int, int)` |
| `0x1004c0be0` | 484 | C++ function | file-local | `IsEdurInSlice(int, short, MIDIEDITSLICE const*, int, TIMESIG const&)` |
| `0x1004c0dc4` | 120 | C++ function | file-local | `MidiActionToMidiExpr(MIDIACTION const&, MidiExprs&)` |
| `0x1004c0e3c` | 128 | C++ function | file-local | `CreateBaseTempoDef(FINREGION const&, MIDIACTION&, short, TIMESIG const&)` |
| `0x1004c0ebc` | 436 | C++ function | file-local | `CreateESliceTempoDef(MIDIACTION&, short, TIMESIG const&, MIDIEDITSLICE const*, int, bool)` |
| `0x1004c1070` | 316 | C++ function | file-local | `GetBeatType(int, int&, TIMESIG const&)` |
| `0x1004c11ac` | 188 | C++ function | file-local | `FindNoteInSel(int, ENOTE const&, DeprecatedSelectionHandle*, DeprecatedSelectionHandle const*)` |
| `0x1004c1268` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004c1278` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MIDIEDIT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b11ab8` | 64 | cold clone | file-local | `SetMinimumMargins(MeasureMargins&) (.cold.1)`<br>part of `0x1004b844c` |
| `0x100b11af8` | 36 | cold clone | file-local | `edlg::SlurPlacementDialog(EWND) (.cold.1)`<br>part of `0x1004b8c74` |
| `0x100b11b1c` | 36 | cold clone | file-local | `edlg::SlurPlacementDialog(EWND) (.cold.2)`<br>part of `0x1004b8c74` |
| `0x100b11b40` | 36 | cold clone | file-local | `edlg::SlurPlacementData::RestoreDocConnectStyles() const (.cold.1)`<br>part of `0x1004b9c44` |
| `0x100b11b64` | 36 | cold clone | file-local | `edlg::SlurPlacementData::PaintSlurEditFrame2(ECNTL) (.cold.1)`<br>part of `0x1004ba240` |
| `0x100b11b88` | 36 | cold clone | file-local | `edlg::SlurPlacementData::SaveDocConnectStyles() (.cold.1)`<br>part of `0x1004bba28` |
| `0x100b11bac` | 36 | cold clone | file-local | `edlg::SlurPlacementData::ResetOneConnectStyle() const (.cold.1)`<br>part of `0x1004bbc04` |
| `0x100b11bd0` | 36 | cold clone | file-local | `edlg::SlurPlacementData::ResetOneConnectStyle() const (.cold.2)`<br>part of `0x1004bbc04` |
| `0x100b11bf4` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bbf24` |
| `0x100b11c18` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bbf24` |
| `0x100b11c3c` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc00c` |
| `0x100b11c60` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_SLUR::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc00c` |
| `0x100b11c84` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bc0fc` |
| `0x100b11ca8` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bc0fc` |
| `0x100b11ccc` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc1e4` |
| `0x100b11cf0` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc1e4` |
| `0x100b11d14` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bc2dc` |
| `0x100b11d38` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bc2dc` |
| `0x100b11d5c` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc3c4` |
| `0x100b11d80` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_GLISSANDO::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc3c4` |
| `0x100b11da4` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const (.cold.1)`<br>part of `0x1004bc4bc` |
| `0x100b11dc8` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::GetDocConnectStyle(int) const (.cold.2)`<br>part of `0x1004bc4bc` |
| `0x100b11dec` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.1)`<br>part of `0x1004bc5a4` |
| `0x100b11e10` | 36 | cold clone | file-local | `edlg::STYLE_PAIR_BENDCURVE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const (.cold.2)`<br>part of `0x1004bc5a4` |
| `0x100b11e34` | 52 | cold clone | file-local | `EditMidi(FINREGION const&, MIDIACTION&, bool, short, int, MIDIEDITSLICE const*, int, PROGRESSDATA*) (.cold.1)`<br>part of `0x1004bdbb0` |
| `0x100b11e68` | 52 | cold clone | file-local | `CopyMidi(FINREGION const&, FINMUSICPOINT const&, MIDIACTION const&) (.cold.1)`<br>part of `0x1004bfa0c` |
