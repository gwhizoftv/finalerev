# `escrb`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 53 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 53 in 15 file ranges | [119](../../source-files/119-HYROTS.CPP.md) (31), [568](../../source-files/568-RETRANS.CPP.md) (4), [257](../../source-files/257-PerformanceLogger.cpp.md) (3), [291](../../source-files/291-TIROTS.CPP.md) (3), [448](../../source-files/448-HP_Options_Gliss.cpp.md) (2), [111](../../source-files/111-BeamMarkup.cpp.md) (1), [115](../../source-files/115-LEGALDUR.CPP.md) (1), [160](../../source-files/160-LOGINPLA.CPP.md) (1), … |
| Declared in the header | 53 functions; 0 commented out with a reason | |
| Static members | 95 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ea440` | `escrb::entr(TGRAF&, escrb::ScrbList*, short, short, int, int, escrb::EntryType, escrb::TranscribeEventType, TIMESIG const&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [111](../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001fa7cc` | `escrb::legaldur(int, int*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [115](../../source-files/115-LEGALDUR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:115` |
| `0x1002054fc` | `escrb::EngageHyperScribe(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100205c64` | `escrb::GetPlaybackControlsRecordStartMeasPoint(MeasPoint&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100205d04` | `escrb::LoadHyperStatusDialog(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100207ec4` | `escrb::DeleteTiedNote_HyperScribe(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208460` | `escrb::TestHyperTap(emidi::MIDIPACKET const&, escrb::HYPERTAP const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002089bc` | `escrb::HyperKeySig()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208a4c` | `escrb::EndHyperScribeSession()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208b78` | `escrb::ProcessHyperScribe(bool, EKeySig&, TIMESIG&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100209b8c` | `escrb::Compare_InputMapList(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100209ba4` | `escrb::SetHyperEnigmaVars(int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100209d58` | `escrb::CalcHyperTempo()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100209ec0` | `escrb::CueHyperPlay(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020a6b0` | `escrb::StartHyperPlay()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020b870` | `escrb::HyperUpdate_Multitrack(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020b9a8` | `escrb::HyperUpdate(TGRAF*, int, bool, StaffSpec const*, short, short, short, EKeySig const*, TIMESIG const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020bfb8` | `escrb::CalcHyperStaffVerticalMidpoint(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020c0bc` | `escrb::PlayCallBack()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020c0c4` | `escrb::Recording_PlayBeatCallBack(int, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020c18c` | `escrb::MeasStackCallBack()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020c4f4` | `escrb::MuteForRecording(FC_PlaySpec&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020cc00` | `escrb::LogHyperTimer(int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020cda4` | `escrb::PlayHyperClick(int, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020cfa4` | `escrb::IdleHyperPlay()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020d1c8` | `escrb::HY_AddMeasure(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020d324` | `escrb::HyperPlayMeasure()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020db7c` | `escrb::TranscribeHyperMeasure(int, bool, EKeySig&, TIMESIG&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020f324` | `escrb::HitHyperClick()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020f5a8` | `escrb::LogTieEnd(int, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020f67c` | `escrb::RecordContinuousData(short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020f830` | `escrb::CalcHyperTransposeAdjust(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020f9c4` | `escrb::StopHyperPlay()` | namespace function | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002eafac` | `escrb::multSplitCmpFunc(void const*, void const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x10045080c` | `escrb::nbpnos(escrb::SPLITINFO*, short, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [257](../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100451034` | `escrb::curhand(int, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [257](../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x1004510fc` | `escrb::killhands()` | namespace function | `unknown_return_t` **slot** | none | [257](../../source-files/257-PerformanceLogger.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:257` |
| `0x100456804` | `escrb::AccidentalDensityCheck(short, bool&, EKeySig const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004ecec8` | `escrb::fqScanCmpProc(int const*, int const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ecee0` | `escrb::fq_tuplize(TGRAF&, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ed790` | `escrb::fq_intupl(escrb::FQ_BEATS const&, escrb::FQ_BEATS const&, LTGRAF&, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x100558e30` | `escrb::harmas(LTGRAF&, short, short, int, int, EKeySig const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005e20e4` | `escrb::FigureStemDirection(TENTRY const*, short, short, EKeySig const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x10061146c` | `escrb::DeleteTieStartNote(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006dd394` | `escrb::kserch(LTGRAF const&, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [407](../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1007750c0` | `escrb::ChopCheck(int, int, int, TIMESIG const&, bool, escrb::TranscribeEventType)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [448](../../source-files/448-HP_Options_Gliss.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x1007759d4` | `escrb::isSoftEvenBeat(short, int, int, TIMESIG const&, escrb::TranscribeEventType)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [448](../../source-files/448-HP_Options_Gliss.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:448` |
| `0x100809a0c` | `escrb::splitCmpFunc(void const*, void const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [488](../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x10085df04` | `escrb::compare_protocal(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10097faa8` | `escrb::retranscribe(FINREGION const&, PROGRESSDATA&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [568](../../source-files/568-RETRANS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x10098170c` | `escrb::setupFloatingQuantBeats(short, short, int, short, escrb::ScrbList const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [568](../../source-files/568-RETRANS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981a3c` | `escrb::mergeScrbBufs(escrb::ScrbList&, escrb::ScrbList&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [568](../../source-files/568-RETRANS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981c14` | `escrb::findMaxTime(escrb::ScrbList const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [568](../../source-files/568-RETRANS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:568` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029533f4` | `escrb::CaptureMidiExprData` | ≤ 2 | `__DATA,__data` |
| `0x1029533f6` | `escrb::MidiInputFilter` | ≤ 16 | `__DATA,__data` |
| `0x102953406` | `escrb::CaptureTempoChanges` | ≤ 1 | `__DATA,__data` |
| `0x102953407` | `escrb::CaptureVelocity` | ≤ 1 | `__DATA,__data` |
| `0x102953408` | `escrb::CaptureDurations` | ≤ 1 | `__DATA,__data` |
| `0x102953409` | `escrb::ConvertMarkersToBookmarks` | ≤ 1 | `__DATA,__data` |
| `0x10295340a` | `escrb::DottedRestsAreLegalInCompoundMeter` | ≤ 2 | `__DATA,__data` |
| `0x10295340c` | `escrb::gSplitVars` | ≤ 20 | `__DATA,__data` |
| `0x102953420` | `escrb::SoftenEvenBeats` | ≤ 4 | `__DATA,__data` |
| `0x102954f68` | `escrb::HyperPass` | ≤ 2 | `__DATA,__data` |
| `0x102954f6a` | `escrb::gSaveHyperClicking` | ≤ 1 | `__DATA,__data` |
| `0x102954f6b` | `escrb::gSaveHyperPlaying` | ≤ 1 | `__DATA,__data` |
| `0x102954f6c` | `escrb::gHyperLastTempoInci` | ≤ 2 | `__DATA,__data` |
| `0x102954f6e` | `escrb::HyperCountoffMeas` | ≤ 2 | `__DATA,__data` |
| `0x1029e8360` | `escrb::HyperMemory` | ≤ 64 | `__DATA,__bss` |
| `0x1029e83a0` | `escrb::HyperStartMeasPoint` | ≤ 8 | `__DATA,__bss` |
| `0x1029e83a8` | `escrb::HyperPlayMeasPointQueue` | ≤ 48 | `__DATA,__bss` |
| `0x1029e83d8` | `escrb::hHyperDlg` | ≤ 40 | `__DATA,__bss` |
| `0x1029e8400` | `escrb::SaveDefaultTempo` | ≤ 6 | `__DATA,__bss` |
| `0x1029e8406` | `escrb::HyperStaffSpec1` | ≤ 132 | `__DATA,__bss` |
| `0x1029e848a` | `escrb::HyperStaffSpec2` | ≤ 132 | `__DATA,__bss` |
| `0x1029e850e` | `escrb::HyperTimeSig` | ≤ 10 | `__DATA,__bss` |
| `0x1029e8518` | `escrb::HyperRecordFile` | ≤ 104 | `__DATA,__bss` |
| `0x1029e8580` | `escrb::g_HyperContinuousData` | ≤ 32 | `__DATA,__bss` |
| `0x1029e85a0` | `escrb::g_HyperTempoData` | ≤ 32 | `__DATA,__bss` |
| `0x1029e85c0` | `escrb::bSaveRecalcAuto` | ≤ 1 | `__DATA,__bss` |
| `0x1029e85c1` | `escrb::HyperScribeEngaged` | ≤ 7 | `__DATA,__bss` |
| `0x1029e85c8` | `escrb::pMyInputMapList` | ≤ 8 | `__DATA,__bss` |
| `0x1029e85d0` | `escrb::TieOffset` | ≤ 2 | `__DATA,__bss` |
| `0x1029e85d2` | `escrb::TiedNotes` | ≤ 66 | `__DATA,__bss` |
| `0x1029e8614` | `escrb::nEndHyper` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8618` | `escrb::HyperInst1` | ≤ 4 | `__DATA,__bss` |
| `0x1029e861c` | `escrb::HyperInst1_IUTrackType` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8620` | `escrb::HyperInst1_Slot` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8622` | `escrb::HyperMeas` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8624` | `escrb::HyperPlayMeas` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8626` | `escrb::HyperPlayPass` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8628` | `escrb::HyperStartPass` | ≤ 4 | `__DATA,__bss` |
| `0x1029e862c` | `escrb::HyperStartChaseRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8630` | `escrb::gSaveHyperSyncMode` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8634` | `escrb::gHyperLastTempoMeas` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8636` | `escrb::NumRuntimeMeasuresCountoff` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8638` | `escrb::HyperRecordLayer` | ≤ 2 | `__DATA,__bss` |
| `0x1029e863a` | `escrb::HyperInst2` | ≤ 2 | `__DATA,__bss` |
| `0x1029e863c` | `escrb::SaveResolution` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8640` | `escrb::MeasStartEdu` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8644` | `escrb::ScrbOffset` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8646` | `escrb::OpenNotesCount` | ≤ 258 | `__DATA,__bss` |
| `0x1029e8748` | `escrb::HyperMeasWidth` | ≤ 4 | `__DATA,__bss` |
| `0x1029e874c` | `escrb::HyperClef1` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8750` | `escrb::MeasDurationEdu` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8754` | `escrb::MeasEndEdu` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8758` | `escrb::NextHyperClickRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e875c` | `escrb::PreRecordStartDeltaRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8760` | `escrb::SaveSyncMode` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8764` | `escrb::DeltaHyperClickRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8768` | `escrb::HS_TIMING` | ≤ 4 | `__DATA,__bss` |
| `0x1029e876c` | `escrb::ClockStartRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8770` | `escrb::TapLengthEDU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8774` | `escrb::TapLengthRTU` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8778` | `escrb::AdvanceHyperMeasFromQueue` | ≤ 1 | `__DATA,__bss` |
| `0x1029e8779` | `escrb::HyperWantPlaybackCursor` | ≤ 1 | `__DATA,__bss` |
| `0x1029e877a` | `escrb::HyperRecordingAudio` | ≤ 2 | `__DATA,__bss` |
| `0x1029e877c` | `escrb::EDUtoPix` | ≤ 4 | `__DATA,__bss` |
| `0x1029e8780` | `escrb::PlaybackBeatCount` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8782` | `escrb::PlaybackCountoffBeatCount` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8784` | `escrb::PlayMetronomeAfterCountoff` | ≤ 1 | `__DATA,__bss` |
| `0x1029e8785` | `escrb::PlayRecordedControllers` | ≤ 1 | `__DATA,__bss` |
| `0x1029e8786` | `escrb::PlayRecordedPerformance` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8788` | `escrb::LocalHyperPlaying` | ≤ 8 | `__DATA,__bss` |
| `0x1029e8790` | `escrb::pSavedStaffPlaySpecs` | ≤ 8 | `__DATA,__bss` |
| `0x1029e8798` | `escrb::pSavedAudioPlaySpecs` | ≤ 8 | `__DATA,__bss` |
| `0x1029e8808` | `escrb::NextEdur` | ≤ 4 | `__DATA,__bss` |
| `0x1029e880c` | `escrb::NextRes` | ≤ 2 | `__DATA,__bss` |
| `0x1029e880e` | `escrb::SwitchNext` | ≤ 2 | `__DATA,__bss` |
| `0x1029e8810` | `escrb::HyperClef2` | ≤ 8 | `__DATA,__bss` |
| `0x102b73458` | `escrb::rh` | ≤ 96 | `__DATA,__bss` |
| `0x102b734b8` | `escrb::lh` | ≤ 96 | `__DATA,__bss` |
| `0x102b7aa80` | `escrb::CurNoteKey` | ≤ 16 | `__DATA,__bss` |
| `0x102b7e948` | `escrb::graceStartOff` | ≤ 4 | `__DATA,__bss` |
| `0x102b91be0` | `escrb::FinNotes` | ≤ 32 | `__DATA,__bss` |
| `0x102b91c00` | `escrb::FinBeats` | ≤ 32 | `__DATA,__bss` |
| `0x102b99658` | `escrb::NextScrbBuffer` | ≤ 32 | `__DATA,__bss` |
| `0x102b99678` | `escrb::TieStartScrbBuffer` | ≤ 32 | `__DATA,__bss` |
| `0x102b99698` | `escrb::SaveFQBeats` | ≤ 32 | `__DATA,__bss` |
| `0x102b996b8` | `escrb::SaveFQChop` | ≤ 32 | `__DATA,__bss` |
| `0x102bb8984` | `escrb::gHyperCDRecordState` | ≤ 20 | `__DATA,__common` |
| `0x102bb8998` | `escrb::HyperVars` | ≤ 84 | `__DATA,__common` |
| `0x102bb89ec` | `escrb::forceHyperStop` | ≤ 4 | `__DATA,__common` |
| `0x102bb8eb0` | `escrb::ScrbVars` | ≤ 1,920 | `__DATA,__common` |
| `0x102bb9630` | `escrb::FQVars` | ≤ 4,632 | `__DATA,__common` |
| `0x102bbb528` | `escrb::MidiInputFilterControllers` | ≤ 8 | `__DATA,__common` |
| `0x102bbb530` | `escrb::ImportMIDI_ConvertLyrics` | ≤ 1 | `__DATA,__common` |
| `0x102bbb531` | `escrb::ImportMIDI_AssignLyrics` | ≤ 2 | `__DATA,__common` |
| `0x102bbb533` | `escrb::DottedRestsAreLegalInSimpleMeter` | ≤ 1 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/escrb.h`.

<!-- header: escrb/escrb.h -->
```cpp
// Draft header for `escrb`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
unknown_return_t entr(TGRAF& a1, escrb::ScrbList* a2, short a3, short a4, int a5, int a6, escrb::EntryType a7, escrb::TranscribeEventType a8, TIMESIG const& a9, int a10);
unknown_return_t legaldur(int a1, int* a2, bool a3);
unknown_return_t EngageHyperScribe(bool a1);
unknown_return_t GetPlaybackControlsRecordStartMeasPoint(MeasPoint& a1, short& a2);
unknown_return_t LoadHyperStatusDialog(bool a1);
unknown_return_t DeleteTiedNote_HyperScribe(short a1, short a2);
unknown_return_t TestHyperTap(emidi::MIDIPACKET const& a1, escrb::HYPERTAP const& a2, bool a3);
unknown_return_t HyperKeySig();
unknown_return_t EndHyperScribeSession();
unknown_return_t ProcessHyperScribe(bool a1, EKeySig& a2, TIMESIG& a3);
unknown_return_t Compare_InputMapList(escrb::INPUTMAP_INFO const* a1, escrb::INPUTMAP_INFO const* a2);
unknown_return_t SetHyperEnigmaVars(int a1, int a2);
unknown_return_t CalcHyperTempo();
unknown_return_t CueHyperPlay(short a1);
unknown_return_t StartHyperPlay();
unknown_return_t HyperUpdate_Multitrack(bool a1);
unknown_return_t HyperUpdate(TGRAF* a1, int a2, bool a3, StaffSpec const* a4, short a5, short a6, short a7, EKeySig const* a8, TIMESIG const* a9);
unknown_return_t CalcHyperStaffVerticalMidpoint(int a1);
unknown_return_t PlayCallBack();
unknown_return_t Recording_PlayBeatCallBack(int a1, int a2, short a3);
unknown_return_t MeasStackCallBack();
unknown_return_t MuteForRecording(FC_PlaySpec& a1, short a2);
unknown_return_t LogHyperTimer(int a1, bool a2);
unknown_return_t PlayHyperClick(int a1, int a2, short a3);
unknown_return_t IdleHyperPlay();
unknown_return_t HY_AddMeasure(short a1, short a2);
unknown_return_t HyperPlayMeasure();
unknown_return_t TranscribeHyperMeasure(int a1, bool a2, EKeySig& a3, TIMESIG& a4);
unknown_return_t HitHyperClick();
unknown_return_t LogTieEnd(int a1, short a2, int a3);
unknown_return_t RecordContinuousData(short a1, short a2, short a3);
unknown_return_t CalcHyperTransposeAdjust(short a1, short a2);
unknown_return_t StopHyperPlay();
unknown_return_t multSplitCmpFunc(void const* a1, void const* a2);
unknown_return_t nbpnos(escrb::SPLITINFO* a1, short a2, int a3, int a4);
unknown_return_t curhand(int a1, short* a2, short a3);
unknown_return_t killhands();
unknown_return_t AccidentalDensityCheck(short a1, bool& a2, EKeySig const& a3);
unknown_return_t fqScanCmpProc(int const* a1, int const* a2);
unknown_return_t fq_tuplize(TGRAF& a1, short a2, short a3, short a4);
unknown_return_t fq_intupl(escrb::FQ_BEATS const& a1, escrb::FQ_BEATS const& a2, LTGRAF& a3, short a4, short a5, short a6, short a7);
unknown_return_t harmas(LTGRAF& a1, short a2, short a3, int a4, int a5, EKeySig const& a6);
unknown_return_t FigureStemDirection(TENTRY const* a1, short a2, short a3, EKeySig const& a4);
unknown_return_t DeleteTieStartNote(short a1, short a2);
unknown_return_t kserch(LTGRAF const& a1, short a2, short a3);
unknown_return_t ChopCheck(int a1, int a2, int a3, TIMESIG const& a4, bool a5, escrb::TranscribeEventType a6);
unknown_return_t isSoftEvenBeat(short a1, int a2, int a3, TIMESIG const& a4, escrb::TranscribeEventType a5);
unknown_return_t splitCmpFunc(void const* a1, void const* a2);
unknown_return_t compare_protocal(escrb::SCRBRECORD const* a1, escrb::SCRBRECORD const* a2);
unknown_return_t retranscribe(FINREGION const& a1, PROGRESSDATA& a2);
unknown_return_t setupFloatingQuantBeats(short a1, short a2, int a3, short a4, escrb::ScrbList const& a5);
unknown_return_t mergeScrbBufs(escrb::ScrbList& a1, escrb::ScrbList& a2);
unknown_return_t findMaxTime(escrb::ScrbList const& a1);
extern int16_t CaptureMidiExprData;  // 2 bytes at most, at `0x1029533f4`
extern uint8_t MidiInputFilter[16];  // 16 bytes at most, at `0x1029533f6`
extern uint8_t CaptureTempoChanges;  // 1 bytes at most, at `0x102953406`
extern uint8_t CaptureVelocity;  // 1 bytes at most, at `0x102953407`
extern uint8_t CaptureDurations;  // 1 bytes at most, at `0x102953408`
extern uint8_t ConvertMarkersToBookmarks;  // 1 bytes at most, at `0x102953409`
extern int16_t DottedRestsAreLegalInCompoundMeter;  // 2 bytes at most, at `0x10295340a`
extern uint8_t gSplitVars[20];  // 20 bytes at most, at `0x10295340c`
extern int32_t SoftenEvenBeats;  // 4 bytes at most, at `0x102953420`
extern int16_t HyperPass;  // 2 bytes at most, at `0x102954f68`
extern uint8_t gSaveHyperClicking;  // 1 bytes at most, at `0x102954f6a`
extern uint8_t gSaveHyperPlaying;  // 1 bytes at most, at `0x102954f6b`
extern int16_t gHyperLastTempoInci;  // 2 bytes at most, at `0x102954f6c`
extern int16_t HyperCountoffMeas;  // 2 bytes at most, at `0x102954f6e`
extern uint8_t HyperMemory[64];  // 64 bytes at most, at `0x1029e8360`
extern int64_t HyperStartMeasPoint;  // 8 bytes at most, at `0x1029e83a0`
extern uint8_t HyperPlayMeasPointQueue[48];  // 48 bytes at most, at `0x1029e83a8`
extern uint8_t hHyperDlg[40];  // 40 bytes at most, at `0x1029e83d8`
extern uint8_t SaveDefaultTempo[6];  // 6 bytes at most, at `0x1029e8400`
extern uint8_t HyperStaffSpec1[132];  // 132 bytes at most, at `0x1029e8406`
extern uint8_t HyperStaffSpec2[132];  // 132 bytes at most, at `0x1029e848a`
extern uint8_t HyperTimeSig[10];  // 10 bytes at most, at `0x1029e850e`
extern uint8_t HyperRecordFile[104];  // 104 bytes at most, at `0x1029e8518`
extern uint8_t g_HyperContinuousData[32];  // 32 bytes at most, at `0x1029e8580`
extern uint8_t g_HyperTempoData[32];  // 32 bytes at most, at `0x1029e85a0`
extern uint8_t bSaveRecalcAuto;  // 1 bytes at most, at `0x1029e85c0`
extern uint8_t HyperScribeEngaged[7];  // 7 bytes at most, at `0x1029e85c1`
extern int64_t pMyInputMapList;  // 8 bytes at most, at `0x1029e85c8`
extern int16_t TieOffset;  // 2 bytes at most, at `0x1029e85d0`
extern uint8_t TiedNotes[66];  // 66 bytes at most, at `0x1029e85d2`
extern int32_t nEndHyper;  // 4 bytes at most, at `0x1029e8614`
extern int32_t HyperInst1;  // 4 bytes at most, at `0x1029e8618`
extern int32_t HyperInst1_IUTrackType;  // 4 bytes at most, at `0x1029e861c`
extern int16_t HyperInst1_Slot;  // 2 bytes at most, at `0x1029e8620`
extern int16_t HyperMeas;  // 2 bytes at most, at `0x1029e8622`
extern int16_t HyperPlayMeas;  // 2 bytes at most, at `0x1029e8624`
extern int16_t HyperPlayPass;  // 2 bytes at most, at `0x1029e8626`
extern int32_t HyperStartPass;  // 4 bytes at most, at `0x1029e8628`
extern int32_t HyperStartChaseRTU;  // 4 bytes at most, at `0x1029e862c`
extern int32_t gSaveHyperSyncMode;  // 4 bytes at most, at `0x1029e8630`
extern int16_t gHyperLastTempoMeas;  // 2 bytes at most, at `0x1029e8634`
extern int16_t NumRuntimeMeasuresCountoff;  // 2 bytes at most, at `0x1029e8636`
extern int16_t HyperRecordLayer;  // 2 bytes at most, at `0x1029e8638`
extern int16_t HyperInst2;  // 2 bytes at most, at `0x1029e863a`
extern int32_t SaveResolution;  // 4 bytes at most, at `0x1029e863c`
extern int32_t MeasStartEdu;  // 4 bytes at most, at `0x1029e8640`
extern int16_t ScrbOffset;  // 2 bytes at most, at `0x1029e8644`
extern uint8_t OpenNotesCount[258];  // 258 bytes at most, at `0x1029e8646`
extern int32_t HyperMeasWidth;  // 4 bytes at most, at `0x1029e8748`
extern int32_t HyperClef1;  // 4 bytes at most, at `0x1029e874c`
extern int32_t MeasDurationEdu;  // 4 bytes at most, at `0x1029e8750`
extern int32_t MeasEndEdu;  // 4 bytes at most, at `0x1029e8754`
extern int32_t NextHyperClickRTU;  // 4 bytes at most, at `0x1029e8758`
extern int32_t PreRecordStartDeltaRTU;  // 4 bytes at most, at `0x1029e875c`
extern int32_t SaveSyncMode;  // 4 bytes at most, at `0x1029e8760`
extern int32_t DeltaHyperClickRTU;  // 4 bytes at most, at `0x1029e8764`
extern int32_t HS_TIMING;  // 4 bytes at most, at `0x1029e8768`
extern int32_t ClockStartRTU;  // 4 bytes at most, at `0x1029e876c`
extern int32_t TapLengthEDU;  // 4 bytes at most, at `0x1029e8770`
extern int32_t TapLengthRTU;  // 4 bytes at most, at `0x1029e8774`
extern uint8_t AdvanceHyperMeasFromQueue;  // 1 bytes at most, at `0x1029e8778`
extern uint8_t HyperWantPlaybackCursor;  // 1 bytes at most, at `0x1029e8779`
extern int16_t HyperRecordingAudio;  // 2 bytes at most, at `0x1029e877a`
extern int32_t EDUtoPix;  // 4 bytes at most, at `0x1029e877c`
extern int16_t PlaybackBeatCount;  // 2 bytes at most, at `0x1029e8780`
extern int16_t PlaybackCountoffBeatCount;  // 2 bytes at most, at `0x1029e8782`
extern uint8_t PlayMetronomeAfterCountoff;  // 1 bytes at most, at `0x1029e8784`
extern uint8_t PlayRecordedControllers;  // 1 bytes at most, at `0x1029e8785`
extern int16_t PlayRecordedPerformance;  // 2 bytes at most, at `0x1029e8786`
extern int64_t LocalHyperPlaying;  // 8 bytes at most, at `0x1029e8788`
extern int64_t pSavedStaffPlaySpecs;  // 8 bytes at most, at `0x1029e8790`
extern int64_t pSavedAudioPlaySpecs;  // 8 bytes at most, at `0x1029e8798`
extern int32_t NextEdur;  // 4 bytes at most, at `0x1029e8808`
extern int16_t NextRes;  // 2 bytes at most, at `0x1029e880c`
extern int16_t SwitchNext;  // 2 bytes at most, at `0x1029e880e`
extern int64_t HyperClef2;  // 8 bytes at most, at `0x1029e8810`
extern uint8_t rh[96];  // 96 bytes at most, at `0x102b73458`
extern uint8_t lh[96];  // 96 bytes at most, at `0x102b734b8`
extern uint8_t CurNoteKey[16];  // 16 bytes at most, at `0x102b7aa80`
extern int32_t graceStartOff;  // 4 bytes at most, at `0x102b7e948`
extern uint8_t FinNotes[32];  // 32 bytes at most, at `0x102b91be0`
extern uint8_t FinBeats[32];  // 32 bytes at most, at `0x102b91c00`
extern uint8_t NextScrbBuffer[32];  // 32 bytes at most, at `0x102b99658`
extern uint8_t TieStartScrbBuffer[32];  // 32 bytes at most, at `0x102b99678`
extern uint8_t SaveFQBeats[32];  // 32 bytes at most, at `0x102b99698`
extern uint8_t SaveFQChop[32];  // 32 bytes at most, at `0x102b996b8`
extern uint8_t gHyperCDRecordState[20];  // 20 bytes at most, at `0x102bb8984`
extern uint8_t HyperVars[84];  // 84 bytes at most, at `0x102bb8998`
extern int32_t forceHyperStop;  // 4 bytes at most, at `0x102bb89ec`
extern uint8_t ScrbVars[1920];  // 1,920 bytes at most, at `0x102bb8eb0`
extern uint8_t FQVars[4632];  // 4,632 bytes at most, at `0x102bb9630`
extern int64_t MidiInputFilterControllers;  // 8 bytes at most, at `0x102bbb528`
extern uint8_t ImportMIDI_ConvertLyrics;  // 1 bytes at most, at `0x102bbb530`
extern int16_t ImportMIDI_AssignLyrics;  // 2 bytes at most, at `0x102bbb531`
extern uint8_t DottedRestsAreLegalInSimpleMeter;  // 1 bytes at most, at `0x102bbb533`
}
```
