# AcciAmountMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 552 of 635 · previous: [TXDESDLG.CPP](551-TXDESDLG.CPP.md) · next: [MarkupFileRead.cpp](553-MarkupFileRead.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10090e5d8` |
| End (exclusive) | `0x100917510` |
| Bytes | 36,664 |
| Functions | 121 (121 names) |
| Static initializer | `__GLOBAL__sub_I_AcciAmountMarkup.cpp` at `0x100917400`, 272 bytes |
| Types | static initializer 1, constructor 12, destructor 4, method 75, operator 3, namespace function 2, qualified function 3, C++ function 15, C function 1, template instantiation 1, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 123 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 116, file-local 5 |
| Main owners | `FCFretInst` 43, (unqualified) 17, `edlg::MNDlgData` 13, `AAMOUNT` 9, `fcdlg::FCNewPartPrefsDlg` 7 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 119, return types for 18; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 6, function-local static 3, guard variable 2, qualified variable 4, static member 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 880 exact, plus at most 233 more |
| Exception tables | 26 (1,152 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10090e5d8` | 484 | namespace function | hidden | `edlg::MeasNumbRegionDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10090e7bc` | 8,040 | namespace function | file-local | `edlg::MeasNumbRegionBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910724` | 512 | method | hidden | `edlg::MNDlgData::BuildRegionList(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910924` | 92 | method | hidden | `edlg::MNDlgData::MakeRegionString(short, FinUString&) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910980` | 264 | method | hidden | `edlg::MNDlgData::GotoMeasNumbRegion(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910a88` | 256 | method | hidden | `edlg::MNDlgData::UpdateListBoxItem(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910b88` | 132 | method | hidden | `edlg::MNDlgData::GetScorePartsTabIndex(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910c0c` | 204 | method | hidden | `edlg::MNDlgData::EnableMMRestBracketFields(EDLG, bool) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910cd8` | 124 | method | hidden | `edlg::MNDlgData::EnableStartFontPosButtons(EDLG, bool) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910d54` | 124 | method | hidden | `edlg::MNDlgData::EnableMultipleFontPosButtons(EDLG, bool) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910dd0` | 124 | method | hidden | `edlg::MNDlgData::EnableMMRestFontPosButtons(EDLG, bool) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910e4c` | 3,260 | method | hidden | `edlg::MNDlgData::LoadMeasNumbDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100911b08` | 84 | method | hidden | `MeasNumbScorePartData::GetEnclosureTypeByType(MN_TYPE) const` | — | 1. `MN_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100911b5c` | 1,600 | method | hidden | `edlg::MNDlgData::DisableAllSharedControls(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091219c` | 1,856 | method | hidden | `edlg::MNDlgData::EnableAllSharedControls(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009128dc` | 1,844 | method | hidden | `edlg::MNDlgData::FetchMeasNumbDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913010` | 148 | qualified function | hidden | `humanplayback::HP_DataFetcher_PerfData::ClearPerfData(int, short, bool, bool)` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009130a4` | 192 | qualified function | hidden | `humanplayback::HP_DataFetcher_PerfData::ClearAllContinuous(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913164` | 12 | C++ function | hidden | `GetPCCreateMMRests()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913170` | 12 | C++ function | hidden | `GetPCMusicSpacing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091317c` | 12 | C++ function | hidden | `GetPCFitMusic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913188` | 12 | C++ function | hidden | `GetPCMeasPerSys()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913194` | 12 | C++ function | hidden | `GetPCMMRestsAsOne()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131a0` | 12 | C++ function | hidden | `GetPCSpaceSysEvenly()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131ac` | 12 | C++ function | hidden | `SetPCCreateMMRests(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131b8` | 12 | C++ function | hidden | `SetPCMusicSpacing(MusicSpacingValues)` | — | 1. `MusicSpacingValues` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131c4` | 12 | C++ function | hidden | `SetPCFitMusic(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131d0` | 12 | C++ function | hidden | `SetPCMeasPerSys(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131dc` | 12 | C++ function | hidden | `SetPCMMRestsAsOne(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131e8` | 12 | C++ function | hidden | `SetPCSpaceSysEvenly(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009131f4` | 56 | constructor | hidden | `fcdlg::FCNewPartPrefsDlg::FCNewPartPrefsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091322c` | 220 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913308` | 80 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnClickMultiRest()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913358` | 80 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnClickSpacing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009133a8` | 112 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnClickFormat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913418` | 336 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913568` | 372 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009136dc` | 180 | constructor | hidden | `FCFretInst::FCFretInst(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913790` | 268 | method | hidden | `FCFretInst::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091389c` | 4 | constructor | hidden | `FCFretInst::FCFretInst(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009138a0` | 168 | constructor | hidden | `FCFretInst::FCFretInst(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913948` | 460 | method | hidden | `FCFretInst::LoadFretInst(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913b14` | 4 | constructor | hidden | `FCFretInst::FCFretInst(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913b18` | 284 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst const&)` | none (constructor) | 1. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913c34` | 4 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst const&)` | none (constructor) | 1. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913c38` | 412 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst_Pre25_3 const&)` | none (constructor) | 1. `FCFretInst_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913dd4` | 160 | method | hidden | `FCFretInst_Pre25_3::GetName(FinString&) const` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913e74` | 48 | method | hidden | `FCFretInst::SetName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913ea4` | 4 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst_Pre25_3 const&)` | none (constructor) | 1. `FCFretInst_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913ea8` | 192 | operator | hidden | `FCFretInst::operator=(FCFretInst const&)` | — | 1. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100913f68` | 152 | C++ function | hidden | `operator==(FCFretInst const&, FCFretInst const&)` | — | 1. `FCFretInst const&`<br>2. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914000` | 108 | C++ function | hidden | `bool operator==<FCStringData>(FinVector<FCStringData> const&, FinVector<FCStringData> const&)` | — | 1. `FinVector<FCStringData> const&`<br>2. `FinVector<FCStringData> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091406c` | 24 | C++ function | hidden | `operator!=(FCFretInst const&, FCFretInst const&)` | — | 1. `FCFretInst const&`<br>2. `FCFretInst const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914084` | 12 | method | hidden | `FCFretInst::SaveFretInst(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914090` | 396 | method | hidden | `FCFretInst::SaveFretInst(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091421c` | 20 | method | hidden | `FCFretInst::GetNewFretInstCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914230` | 16 | method | hidden | `FCFretInst::ExistFretInst(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914240` | 2,064 | method | hidden | `FCFretInst::DeleteFretInst(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914a50` | 92 | method | hidden | `FCFretInst::SweepFretInst(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914aac` | 20 | method | hidden | `FCFretInst::SetNumFrets(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914ac0` | 156 | method | hidden | `FCFretInst::SetNumStrings(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914b5c` | 84 | template instantiation | hidden | `FinVector<FCStringData>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914bb0` | 96 | method | hidden | `FCFretInst::SetName(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914c10` | 56 | method | hidden | `FCFretInst::GetStringPitch(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914c48` | 48 | method | hidden | `FCFretInst::SetStringPitch(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914c78` | 72 | method | hidden | `FCFretInst::GetStringNutOffset(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914cc0` | 132 | operator | hidden | `FinVector<FCStringData>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914d44` | 76 | method | hidden | `FCFretInst::SetStringNutOffset(short, unsigned char)` | — | 1. `short`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914d90` | 132 | operator | hidden | `FinVector<FCStringData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100914e14` | 1,640 | method | hidden | `FCFretInst::PlaceEntry(TENTRY&, EKeySig const&, unsigned short, bool, unsigned short)` | — | 1. `TENTRY&`<br>2. `EKeySig const&`<br>3. `unsigned short`<br>4. `bool`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091547c` | 100 | method | hidden | `FCFretInst::FretToPitchOffset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009154e0` | 156 | method | hidden | `FCFretInst::PitchOffsetToFret(short, bool&)` | — | 1. `short`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091557c` | 504 | method | hidden | `FCFretInst::CreateSingleStringInst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915774` | 304 | method | hidden | `FCFretInst::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009158a4` | 216 | method | hidden | `FCFretInst::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091597c` | 60 | method | hidden | `FCFretInst::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009159b8` | 292 | method | hidden | `FCFretInst::GetDiatonicTextDefinition(char*, int) const` | — | 1. `char*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915adc` | 28 | method | hidden | `FCFretInst::DiatonicBitIsSet(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915af8` | 316 | method | hidden | `FCFretInst::SetDiatonicTextDefinition(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915c34` | 148 | method | hidden | `FCFretInst::SetupDiatonicIntervals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915cc8` | 68 | method | hidden | `FCFretInst::GetName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915d0c` | 24 | method | hidden | `FCFretInst::GetName(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915d24` | 8 | method | hidden | `FCFretInst::DeleteLibraryElementAndClose(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915d2c` | 452 | method | hidden | `FCFretInst::ReplaceLibAssign(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100915ef0` | 336 | method | hidden | `FCFretInst::SearchLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916040` | 8 | method | hidden | `FCFretInst::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916048` | 440 | method | hidden | `FCFretInst::DeleteLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916200` | 108 | method | hidden | `FretInstLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091626c` | 88 | method | hidden | `FretInstLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009162c4` | 100 | method | hidden | `FretInstLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916328` | 8 | method | hidden | `FretInstLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916330` | 240 | method | hidden | `FretInstLib_Pre25_3::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916420` | 304 | method | hidden | `FCFretInst_Pre25_3::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916550` | 232 | method | hidden | `FretInstLib_Pre25_3::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916638` | 8 | method | hidden | `FretInstLib_Pre25_3::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916640` | 60 | method | hidden | `FCFretInst_Pre25_3::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091667c` | 48 | constructor | hidden | `FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3::FCFretInst_FileData_Pre25_3(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3 const&)` | none (constructor) | 1. `FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009166ac` | 172 | constructor | hidden | `FCFretInst_Pre25_3::FCFretInst_Pre25_3(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916758` | 264 | method | hidden | `FCFretInst_Pre25_3::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916860` | 4 | constructor | hidden | `FCFretInst_Pre25_3::FCFretInst_Pre25_3(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916864` | 460 | method | hidden | `FCFretInst_Pre25_3::LoadFretInst(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916a30` | 76 | destructor | hidden | `FretInstLib::~FretInstLib()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916a7c` | 76 | destructor | hidden | `FretInstLib::~FretInstLib()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916ac8` | 76 | destructor | hidden | `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916b14` | 76 | destructor | hidden | `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916b60` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCStringData*>::value && is_constructible<FCStringData, std::__1::iterator_traits<FCStringData*>::reference>::value, void>::type std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::assign<FCStringData*>(FCStringData*, FCStringData*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FCStringData*>::value && is_constructible<FCStringData, std::__1::iterator_traits<FCStringData*>::reference>::value, void>::type` | 1. `FCStringData*`<br>2. `FCStringData*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100916c9c` | 96 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::erase(std::__1::__wrap_iter<FCStringData const*>, std::__1::__wrap_iter<FCStringData const*>)` | — | 1. `std::__1::__wrap_iter<FCStringData const*>`<br>2. `std::__1::__wrap_iter<FCStringData const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100916cfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916d0c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100916da8` | 88 | qualified function | hidden | `AcciAmountTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916e00` | 68 | method | hidden | `AAMOUNT::GetAcciAmountSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916e44` | 72 | method | hidden | `AAMOUNT::SetAmount(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916e8c` | 180 | method | hidden | `AAMOUNT::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916f40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100916f68` | 160 | method | hidden | `AAMOUNT::CreateFlatsAcciAmount(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917008` | 252 | method | hidden | `AAMOUNT::CreateAcciAmount(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917104` | 160 | method | hidden | `AAMOUNT::CreateSharpsAcciAmount(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009171a4` | 60 | method | hidden | `AAMOUNT::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009171e0` | 400 | method | hidden | `AAMOUNT::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917370` | 144 | method | hidden | `AAMOUNT::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917400` | 272 | static initializer | file-local | `__GLOBAL__sub_I_AcciAmountMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:552` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1cb4c` | 52 | cold clone | file-local | `FCFretInst::DeleteFretInst(unsigned short, bool) (.cold.1)`<br>part of `0x100914240` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100914240; range-inference:552` |
| `0x100b1cb80` | 52 | cold clone | file-local | `FCFretInst::DeleteFretInst(unsigned short, bool) (.cold.2)`<br>part of `0x100914240` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100914240; range-inference:552` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028762c2` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCNewPartPrefsDlg` | most functions of `fcdlg::FCNewPartPrefsDlg` are here |  | `N5fcdlg17FCNewPartPrefsDlgE` |
| `0x1028762e4` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FretInstLib` | most functions of `FretInstLib` are here |  | `11FretInstLib` |
| `0x1028762f2` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FretInstLib_Pre25_3` | most functions of `FretInstLib_Pre25_3` are here |  | `19FretInstLib_Pre25_3` |
| `0x102876308` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`AAMOUNT::CreateMarkupMap`) |  |
| `0x102908198` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCNewPartPrefsDlg` | used by code in this file only | 1 function (`fcdlg::FCNewPartPrefsDlg::FCNewPartPrefsDlg`) | 1 group, 75 slots; see Classes |
| `0x102908400` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCNewPartPrefsDlg` | most functions of `fcdlg::FCNewPartPrefsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102908418` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FretInstLib` | virtual functions of `FretInstLib` are in this file | 9 functions (`WriteStaffStyleLibraryBranch`, `ReadStaffStyleLibraryRecord`, …) | 1 group, 6 slots; see Classes |
| `0x102908458` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FretInstLib` | most functions of `FretInstLib` are here | 3 functions (`ReadStaffStyleLibraryRecord`, `PasteMeasures`, …) | single base: `LIBPACKET` (public) |
| `0x102908470` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FretInstLib_Pre25_3` | virtual functions of `FretInstLib_Pre25_3` are in this file | 6 functions (`ReadStaffStyleLibraryRecord`, `FretGroupLib::ReadLibDependencies`, …) | 1 group, 6 slots; see Classes |
| `0x1029084b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FretInstLib_Pre25_3` | most functions of `FretInstLib_Pre25_3` are here | 2 functions (`ReadStaffStyleLibraryRecord`, `FretGroupLib::ReadLibDependencies`) | single base: `LIBPACKET` (public) |
| `0x102959c40` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `PartCreation_CreateMMRests` | used only by code in this file | 4 functions (`GetPCCreateMMRests`, `SetPCCreateMMRests`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959c44` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `PartCreation_MusicSpacing` | used only by code in this file | 4 functions (`GetPCMusicSpacing`, `SetPCMusicSpacing`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959c48` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `PartCreation_MeasPerSys` | used only by code in this file | 4 functions (`GetPCMeasPerSys`, `SetPCMeasPerSys`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959c4a` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `PartCreation_MMRestsAsOne` | used only by code in this file | 4 functions (`GetPCMMRestsAsOne`, `SetPCMMRestsAsOne`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959c4b` | ≤ 5 | `__DATA,__data` | file-local static | file-local | `PartCreation_SpaceSysEvenly` | used only by code in this file | 4 functions (`GetPCSpaceSysEvenly`, `SetPCSpaceSysEvenly`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959c50` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCStringData>::operator[](int) const::dummy` | static in `FinVector<FCStringData>::operator[](int) const` | 1 function (`FinVector<FCStringData>::operator[]`): write 2 at +0x0 |  |
| `0x102959c58` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCStringData>::operator[](int) const::dummy` | static in `FinVector<FCStringData>::operator[](int) const` | 1 function (`FinVector<FCStringData>::operator[]`) |  |
| `0x102959c60` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCStringData>::operator[](int)::dummy` | static in `FinVector<FCStringData>::operator[](int)` | 1 function (`FinVector<FCStringData>::operator[]`): write 2 at +0x0 |  |
| `0x102959c68` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCStringData>::operator[](int)::dummy` | static in `FinVector<FCStringData>::operator[](int)` | 1 function (`FinVector<FCStringData>::operator[]`) |  |
| `0x102b97e58` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `PartCreation_FitMusic` | used only by code in this file | 4 functions (`GetPCFitMusic`, `SetPCFitMusic`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b97e5c` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numAmounts` | used only by code in this file | 2 functions (`AAMOUNT::SetAmount`, `AAMOUNT::CreateAcciAmount`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc6988` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `AcciAmountTags::instance` | used by code in this file only | 1 function (`AcciAmountTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6990` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `AAMOUNT::markupReaderFlats` | most functions of `AAMOUNT` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `AAMOUNT::CreateAcciAmount`, …) | zero-filled |
| `0x102bc69d8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `AAMOUNT::markupReaderSharps` | most functions of `AAMOUNT` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `AAMOUNT::CreateAcciAmount`, …) | zero-filled |
| `0x102bc6a20` | ≤ 24 | `__DATA,__common` | static member | hidden | `AAMOUNT::m_markupMap` | used by code in this file only | 2 functions (`AAMOUNT::GetAcciAmountSetterFromTag`, `__GLOBAL__sub_I_AcciAmountMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCNewPartPrefsDlg`

Vtable `0x102908198`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCNewPartPrefsDlg::OnOK()` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCNewPartPrefsDlg::OnInitDialog()` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCNewPartPrefsDlg::OnWM_COMMAND(int, int, long, long)` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
### `FretInstLib`

Vtable `0x102908418`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FretInstLib::~FretInstLib()` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 1 | function `FretInstLib::~FretInstLib()` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 2 | function `FretInstLib::ReadLibRecord(LIBFILE&)` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 3 | function `FretInstLib::WriteLibRecord(LIBFILE&) const` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 4 | function `FretInstLib::CloneLibPacket() const` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 5 | function `FretInstLib::ReverseBytes()` | [552](552-AcciAmountMarkup.cpp.md) |

</details>
### `FretInstLib_Pre25_3`

Vtable `0x102908470`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 1 | function `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 2 | function `FretInstLib_Pre25_3::ReadLibRecord(LIBFILE&)` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `FretInstLib_Pre25_3::CloneLibPacket() const` | [552](552-AcciAmountMarkup.cpp.md) |
| 0 (0) | 5 | function `FretInstLib_Pre25_3::ReverseBytes()` | [552](552-AcciAmountMarkup.cpp.md) |

</details>
