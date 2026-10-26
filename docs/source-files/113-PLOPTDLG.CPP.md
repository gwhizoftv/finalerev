# PLOPTDLG.CPP

[Index](../SOURCE-FILES.md) · range 113 of 635 · previous: [ETFFMTS.CPP](112-ETFFMTS.CPP.md) · next: [SHDESDLG.CPP](114-SHDESDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001ee460` |
| End (exclusive) | `0x1001f1820` |
| Bytes | 13,248 |
| Functions | 115 (115 names) |
| Static initializer | `__GLOBAL__sub_I_PLOPTDLG.CPP` at `0x1001f15cc`, 596 bytes |
| Types | static initializer 1, constructor 5, destructor 2, method 88, operator 3, namespace function 4, C function 10, library 2 |
| Linkage | hidden 100, file-local 15 |
| Main owners | `HP_OPTIONS` 89, (unqualified) 11, `edlg::ReceiveSyncData` 5, `edlg` 4, `edlg::PlayOptionsData` 4 |
| Cold parts at the end of the code | 26 (1,284 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001ee460` | 128 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS(unsigned short, unsigned short, short, short, short, short, short, short, short, unsigned short, short, short, short, short, short, unsigned short, unsigned short, short)` |
| `0x1001ee4e0` | 4 | destructor | hidden | `HP_OPTIONS::~HP_OPTIONS()` |
| `0x1001ee4e4` | 16 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS()` |
| `0x1001ee4f4` | 36 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS(HP_OPTIONS const&)` |
| `0x1001ee518` | 4 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS(HP_OPTIONS const&)` |
| `0x1001ee51c` | 300 | operator | hidden | `HP_OPTIONS::operator==(HP_OPTIONS const&)` |
| `0x1001ee648` | 24 | operator | hidden | `HP_OPTIONS::operator!=(HP_OPTIONS const&)` |
| `0x1001ee660` | 44 | operator | hidden | `HP_OPTIONS::operator=(HP_OPTIONS const&)` |
| `0x1001ee68c` | 24 | method | hidden | `HP_OPTIONS::Save() const` |
| `0x1001ee6a4` | 116 | method | hidden | `HP_OPTIONS::Load()` |
| `0x1001ee718` | 36 | method | hidden | `HP_OPTIONS::CopyOptionsWithoutAHPFlags(HP_OPTIONS const&)` |
| `0x1001ee73c` | 44 | method | hidden | `HP_OPTIONS::StyleToIndexMap(short) const` |
| `0x1001ee768` | 292 | method | hidden | `HP_OPTIONS::ConvertAndSave()` |
| `0x1001ee88c` | 8 | method | hidden | `HP_OPTIONS::SetSelectedPreset(short)` |
| `0x1001ee894` | 8 | method | hidden | `HP_OPTIONS::SetRhythmicFeel(short)` |
| `0x1001ee89c` | 8 | method | hidden | `HP_OPTIONS::GetRhythmicFeel() const` |
| `0x1001ee8a4` | 8 | method | hidden | `HP_OPTIONS::SetRhythmicAccents(short)` |
| `0x1001ee8ac` | 8 | method | hidden | `HP_OPTIONS::GetRhythmicAccents() const` |
| `0x1001ee8b4` | 8 | method | hidden | `HP_OPTIONS::SetRubato(short)` |
| `0x1001ee8bc` | 8 | method | hidden | `HP_OPTIONS::GetRubato() const` |
| `0x1001ee8c4` | 8 | method | hidden | `HP_OPTIONS::SetReverb(short)` |
| `0x1001ee8cc` | 8 | method | hidden | `HP_OPTIONS::GetReverb() const` |
| `0x1001ee8d4` | 8 | method | hidden | `HP_OPTIONS::GetSelectedPreset() const` |
| `0x1001ee8dc` | 8 | method | hidden | `HP_OPTIONS::SetSwing(short)` |
| `0x1001ee8e4` | 8 | method | hidden | `HP_OPTIONS::GetSwing() const` |
| `0x1001ee8ec` | 88 | method | hidden | `HP_OPTIONS::IsStyleSwingable(short) const` |
| `0x1001ee944` | 12 | method | hidden | `HP_OPTIONS::IsInterpretAccRallText() const` |
| `0x1001ee950` | 32 | method | hidden | `HP_OPTIONS::SetInterpretAccRallText(bool)` |
| `0x1001ee970` | 12 | method | hidden | `HP_OPTIONS::IsInterpretFinalBars() const` |
| `0x1001ee97c` | 32 | method | hidden | `HP_OPTIONS::SetInterpretFinalBars(bool)` |
| `0x1001ee99c` | 12 | method | hidden | `HP_OPTIONS::IsInterpretFermatas() const` |
| `0x1001ee9a8` | 32 | method | hidden | `HP_OPTIONS::SetInterpretFermatas(bool)` |
| `0x1001ee9c8` | 12 | method | hidden | `HP_OPTIONS::IsInterpretGlissAndBends() const` |
| `0x1001ee9d4` | 32 | method | hidden | `HP_OPTIONS::SetInterpretGlissAndBends(bool)` |
| `0x1001ee9f4` | 12 | method | hidden | `HP_OPTIONS::IsInterpretHairpins() const` |
| `0x1001eea00` | 32 | method | hidden | `HP_OPTIONS::SetInterpretHairpins(bool)` |
| `0x1001eea20` | 12 | method | hidden | `HP_OPTIONS::IsInterpretOrnaments() const` |
| `0x1001eea2c` | 28 | method | hidden | `HP_OPTIONS::SetInterpretOrnaments(bool)` |
| `0x1001eea48` | 12 | method | hidden | `HP_OPTIONS::IsInterpretSlurs() const` |
| `0x1001eea54` | 32 | method | hidden | `HP_OPTIONS::SetInterpretSlurs(bool)` |
| `0x1001eea74` | 12 | method | hidden | `HP_OPTIONS::IsPedalMarkings() const` |
| `0x1001eea80` | 32 | method | hidden | `HP_OPTIONS::SetPedalMarkings(bool)` |
| `0x1001eeaa0` | 12 | method | hidden | `HP_OPTIONS::IsVienneseWaltzFeel() const` |
| `0x1001eeaac` | 32 | method | hidden | `HP_OPTIONS::SetVienneseWaltzFeel(bool)` |
| `0x1001eeacc` | 12 | method | hidden | `HP_OPTIONS::IsAdjustChordBalance() const` |
| `0x1001eead8` | 32 | method | hidden | `HP_OPTIONS::SetAdjustChordBalance(bool)` |
| `0x1001eeaf8` | 12 | method | hidden | `HP_OPTIONS::IsAdjustDottedEigth() const` |
| `0x1001eeb04` | 32 | method | hidden | `HP_OPTIONS::SetAdjustDottedEigth(bool)` |
| `0x1001eeb24` | 12 | method | hidden | `HP_OPTIONS::IsAutomaticExpressivo() const` |
| `0x1001eeb30` | 32 | method | hidden | `HP_OPTIONS::SetAutomaticEspressivo(bool)` |
| `0x1001eeb50` | 12 | method | hidden | `HP_OPTIONS::IsAdjustLonger() const` |
| `0x1001eeb5c` | 32 | method | hidden | `HP_OPTIONS::SetAdjustLonger(bool)` |
| `0x1001eeb7c` | 12 | method | hidden | `HP_OPTIONS::IsAutoDetectSolo() const` |
| `0x1001eeb88` | 32 | method | hidden | `HP_OPTIONS::SetAutoDetectSolo(bool)` |
| `0x1001eeba8` | 12 | method | hidden | `HP_OPTIONS::IsAutomaticPedaling() const` |
| `0x1001eebb4` | 32 | method | hidden | `HP_OPTIONS::SetAutomaticPedaling(bool)` |
| `0x1001eebd4` | 12 | method | hidden | `HP_OPTIONS::IsDetectAccompaniment() const` |
| `0x1001eebe0` | 32 | method | hidden | `HP_OPTIONS::SetDetectAccompaniment(bool)` |
| `0x1001eec00` | 12 | method | hidden | `HP_OPTIONS::IsExactDrumRolls() const` |
| `0x1001eec0c` | 28 | method | hidden | `HP_OPTIONS::SetExactDrumRolls(bool)` |
| `0x1001eec28` | 12 | method | hidden | `HP_OPTIONS::IsInterpretCadences() const` |
| `0x1001eec34` | 32 | method | hidden | `HP_OPTIONS::SetInterpretCadences(bool)` |
| `0x1001eec54` | 12 | method | hidden | `HP_OPTIONS::IsSoftenBasses() const` |
| `0x1001eec60` | 32 | method | hidden | `HP_OPTIONS::SetSoftenBasses(bool)` |
| `0x1001eec80` | 12 | method | hidden | `HP_OPTIONS::IsStrumChords() const` |
| `0x1001eec8c` | 32 | method | hidden | `HP_OPTIONS::SetStrumChords(bool)` |
| `0x1001eecac` | 12 | method | hidden | `HP_OPTIONS::IsBaroqueStyle() const` |
| `0x1001eecb8` | 32 | method | hidden | `HP_OPTIONS::SetBaroqueStyle(bool)` |
| `0x1001eecd8` | 12 | method | hidden | `HP_OPTIONS::IsEmphasizeShortSyncops() const` |
| `0x1001eece4` | 20 | method | hidden | `HP_OPTIONS::SetEmphasizeShortSyncops(bool)` |
| `0x1001eecf8` | 12 | method | hidden | `HP_OPTIONS::IsStringHarmonics() const` |
| `0x1001eed04` | 32 | method | hidden | `HP_OPTIONS::SetStringHarmonics(bool)` |
| `0x1001eed24` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearAHPitems() const` |
| `0x1001eed30` | 20 | method | hidden | `HP_OPTIONS::SetAHPClearAHPitems(bool)` |
| `0x1001eed44` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearTempos() const` |
| `0x1001eed50` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearTempos(bool)` |
| `0x1001eed70` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearAllContinuous() const` |
| `0x1001eed7c` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearAllContinuous(bool)` |
| `0x1001eed9c` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearVelocities() const` |
| `0x1001eeda8` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearVelocities(bool)` |
| `0x1001eedc8` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearStartStop() const` |
| `0x1001eedd4` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearStartStop(bool)` |
| `0x1001eedf4` | 12 | method | hidden | `HP_OPTIONS::GetAutoPanning() const` |
| `0x1001eee00` | 32 | method | hidden | `HP_OPTIONS::SetAutoPanning(bool)` |
| `0x1001eee20` | 8 | method | hidden | `HP_OPTIONS::SetMood(short)` |
| `0x1001eee28` | 8 | method | hidden | `HP_OPTIONS::GetMood() const` |
| `0x1001eee30` | 8 | method | hidden | `HP_OPTIONS::SetRawAHPFlag2(unsigned short)` |
| `0x1001eee38` | 8 | method | hidden | `HP_OPTIONS::GetRawAHPFlag2() const` |
| `0x1001eee40` | 828 | method | hidden | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum)` |
| `0x1001ef17c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001ef218` | 136 | namespace function | hidden | `edlg::PlaybackOptionsDialog(EWND)` |
| `0x1001ef2a0` | 404 | namespace function | file-local | `edlg::PlaybackOptionsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001ef434` | 852 | method | hidden | `edlg::PlayOptionsData::InstallSettings() const` |
| `0x1001ef788` | 1,212 | method | hidden | `edlg::PlayOptionsData::ExtractSettings()` |
| `0x1001efc44` | 3,584 | method | hidden | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified()` |
| `0x1001f0a44` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001f0ae0` | 108 | method | hidden | `edlg::PlayOptionsData::getStringValueFromControl(short)` |
| `0x1001f0b4c` | 192 | namespace function | hidden | `edlg::ReceiveSyncDialog(EWND)` |
| `0x1001f0c0c` | 292 | namespace function | file-local | `edlg::ReceiveSyncBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001f0d30` | 172 | method | hidden | `edlg::ReceiveSyncData::CheckDependencies() const` |
| `0x1001f0ddc` | 900 | method | hidden | `edlg::ReceiveSyncData::InstallSettings()` |
| `0x1001f1160` | 788 | method | hidden | `edlg::ReceiveSyncData::ExtractSettings()` |
| `0x1001f1474` | 140 | constructor | hidden | `edlg::ReceiveSyncData::ReceiveSyncData()` |
| `0x1001f1500` | 84 | destructor | hidden | `edlg::ReceiveSyncData::~ReceiveSyncData()` |
| `0x1001f1554` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001f1564` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001f157c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001f158c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001f1598` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x1001f15a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x1001f15a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x1001f15b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x1001f15b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` |
| `0x1001f15c0` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` |
| `0x1001f15cc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PLOPTDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0a51c` | 104 | cold clone | file-local | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum) (.cold.1)`<br>part of `0x1001eee40` |
| `0x100b0a584` | 64 | cold clone | file-local | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum) (.cold.2)`<br>part of `0x1001eee40` |
| `0x100b0a5c4` | 36 | cold clone | file-local | `edlg::PlayOptionsData::InstallSettings() const (.cold.1)`<br>part of `0x1001ef434` |
| `0x100b0a5e8` | 36 | cold clone | file-local | `edlg::PlayOptionsData::InstallSettings() const (.cold.2)`<br>part of `0x1001ef434` |
| `0x100b0a60c` | 36 | cold clone | file-local | `edlg::PlayOptionsData::ExtractSettings() (.cold.1)`<br>part of `0x1001ef788` |
| `0x100b0a630` | 36 | cold clone | file-local | `edlg::PlayOptionsData::ExtractSettings() (.cold.2)`<br>part of `0x1001ef788` |
| `0x100b0a654` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.1)`<br>part of `0x1001efc44` |
| `0x100b0a694` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.2)`<br>part of `0x1001efc44` |
| `0x100b0a6b8` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.3)`<br>part of `0x1001efc44` |
| `0x100b0a6f8` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.4)`<br>part of `0x1001efc44` |
| `0x100b0a71c` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.5)`<br>part of `0x1001efc44` |
| `0x100b0a740` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.6)`<br>part of `0x1001efc44` |
| `0x100b0a764` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.7)`<br>part of `0x1001efc44` |
| `0x100b0a7a4` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.8)`<br>part of `0x1001efc44` |
| `0x100b0a7c8` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.9)`<br>part of `0x1001efc44` |
| `0x100b0a808` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.10)`<br>part of `0x1001efc44` |
| `0x100b0a82c` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.11)`<br>part of `0x1001efc44` |
| `0x100b0a86c` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.12)`<br>part of `0x1001efc44` |
| `0x100b0a890` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.13)`<br>part of `0x1001efc44` |
| `0x100b0a8d0` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.14)`<br>part of `0x1001efc44` |
| `0x100b0a8f4` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.15)`<br>part of `0x1001efc44` |
| `0x100b0a934` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.16)`<br>part of `0x1001efc44` |
| `0x100b0a958` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.17)`<br>part of `0x1001efc44` |
| `0x100b0a998` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.18)`<br>part of `0x1001efc44` |
| `0x100b0a9bc` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.19)`<br>part of `0x1001efc44` |
| `0x100b0a9fc` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.20)`<br>part of `0x1001efc44` |
