# PLOPTDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 113 of 635 · previous: [ETFFMTS.CPP](112-ETFFMTS.CPP.md) · next: [SHDESDLG.CPP](114-SHDESDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001ee460` |
| End (exclusive) | `0x1001f1820` |
| Bytes | 13,248 |
| Functions | 115 (115 names) |
| Static initializer | `__GLOBAL__sub_I_PLOPTDLG.CPP` at `0x1001f15cc`, 596 bytes |
| Types | static initializer 1, constructor 5, destructor 2, method 88, operator 3, namespace function 4, C function 10, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 141 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 100, file-local 15 |
| Main owners | `HP_OPTIONS` 89, (unqualified) 11, `edlg::ReceiveSyncData` 5, `edlg` 4, `edlg::PlayOptionsData` 4 |
| Cold parts at the end of the code | 26 (1,284 bytes) |
| Signatures | parameter types for 105, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 23, qualified variable 1 |
| Data bytes | 0 exact, plus at most 1,174 more |
| Exception tables | 8 (564 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ee460` | 128 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS(unsigned short, unsigned short, short, short, short, short, short, short, short, unsigned short, short, short, short, short, short, unsigned short, unsigned short, short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `short`<br>10. `unsigned short`<br>11. `short`<br>12. `short`<br>13. `short`<br>14. `short`<br>15. `short`<br>16. `unsigned short`<br>17. `unsigned short`<br>18. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee4e0` | 4 | destructor | hidden | `HP_OPTIONS::~HP_OPTIONS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee4e4` | 16 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee4f4` | 36 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS(HP_OPTIONS const&)` | none (constructor) | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee518` | 4 | constructor | hidden | `HP_OPTIONS::HP_OPTIONS(HP_OPTIONS const&)` | none (constructor) | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee51c` | 300 | operator | hidden | `HP_OPTIONS::operator==(HP_OPTIONS const&)` | — | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee648` | 24 | operator | hidden | `HP_OPTIONS::operator!=(HP_OPTIONS const&)` | — | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee660` | 44 | operator | hidden | `HP_OPTIONS::operator=(HP_OPTIONS const&)` | — | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee68c` | 24 | method | hidden | `HP_OPTIONS::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee6a4` | 116 | method | hidden | `HP_OPTIONS::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee718` | 36 | method | hidden | `HP_OPTIONS::CopyOptionsWithoutAHPFlags(HP_OPTIONS const&)` | — | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee73c` | 44 | method | hidden | `HP_OPTIONS::StyleToIndexMap(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee768` | 292 | method | hidden | `HP_OPTIONS::ConvertAndSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee88c` | 8 | method | hidden | `HP_OPTIONS::SetSelectedPreset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee894` | 8 | method | hidden | `HP_OPTIONS::SetRhythmicFeel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee89c` | 8 | method | hidden | `HP_OPTIONS::GetRhythmicFeel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8a4` | 8 | method | hidden | `HP_OPTIONS::SetRhythmicAccents(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8ac` | 8 | method | hidden | `HP_OPTIONS::GetRhythmicAccents() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8b4` | 8 | method | hidden | `HP_OPTIONS::SetRubato(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8bc` | 8 | method | hidden | `HP_OPTIONS::GetRubato() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8c4` | 8 | method | hidden | `HP_OPTIONS::SetReverb(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8cc` | 8 | method | hidden | `HP_OPTIONS::GetReverb() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8d4` | 8 | method | hidden | `HP_OPTIONS::GetSelectedPreset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8dc` | 8 | method | hidden | `HP_OPTIONS::SetSwing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8e4` | 8 | method | hidden | `HP_OPTIONS::GetSwing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8ec` | 88 | method | hidden | `HP_OPTIONS::IsStyleSwingable(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee944` | 12 | method | hidden | `HP_OPTIONS::IsInterpretAccRallText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee950` | 32 | method | hidden | `HP_OPTIONS::SetInterpretAccRallText(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee970` | 12 | method | hidden | `HP_OPTIONS::IsInterpretFinalBars() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee97c` | 32 | method | hidden | `HP_OPTIONS::SetInterpretFinalBars(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee99c` | 12 | method | hidden | `HP_OPTIONS::IsInterpretFermatas() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9a8` | 32 | method | hidden | `HP_OPTIONS::SetInterpretFermatas(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9c8` | 12 | method | hidden | `HP_OPTIONS::IsInterpretGlissAndBends() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9d4` | 32 | method | hidden | `HP_OPTIONS::SetInterpretGlissAndBends(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9f4` | 12 | method | hidden | `HP_OPTIONS::IsInterpretHairpins() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea00` | 32 | method | hidden | `HP_OPTIONS::SetInterpretHairpins(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea20` | 12 | method | hidden | `HP_OPTIONS::IsInterpretOrnaments() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea2c` | 28 | method | hidden | `HP_OPTIONS::SetInterpretOrnaments(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea48` | 12 | method | hidden | `HP_OPTIONS::IsInterpretSlurs() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea54` | 32 | method | hidden | `HP_OPTIONS::SetInterpretSlurs(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea74` | 12 | method | hidden | `HP_OPTIONS::IsPedalMarkings() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea80` | 32 | method | hidden | `HP_OPTIONS::SetPedalMarkings(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeaa0` | 12 | method | hidden | `HP_OPTIONS::IsVienneseWaltzFeel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeaac` | 32 | method | hidden | `HP_OPTIONS::SetVienneseWaltzFeel(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeacc` | 12 | method | hidden | `HP_OPTIONS::IsAdjustChordBalance() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eead8` | 32 | method | hidden | `HP_OPTIONS::SetAdjustChordBalance(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeaf8` | 12 | method | hidden | `HP_OPTIONS::IsAdjustDottedEigth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb04` | 32 | method | hidden | `HP_OPTIONS::SetAdjustDottedEigth(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb24` | 12 | method | hidden | `HP_OPTIONS::IsAutomaticExpressivo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb30` | 32 | method | hidden | `HP_OPTIONS::SetAutomaticEspressivo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb50` | 12 | method | hidden | `HP_OPTIONS::IsAdjustLonger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb5c` | 32 | method | hidden | `HP_OPTIONS::SetAdjustLonger(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb7c` | 12 | method | hidden | `HP_OPTIONS::IsAutoDetectSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb88` | 32 | method | hidden | `HP_OPTIONS::SetAutoDetectSolo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeba8` | 12 | method | hidden | `HP_OPTIONS::IsAutomaticPedaling() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eebb4` | 32 | method | hidden | `HP_OPTIONS::SetAutomaticPedaling(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eebd4` | 12 | method | hidden | `HP_OPTIONS::IsDetectAccompaniment() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eebe0` | 32 | method | hidden | `HP_OPTIONS::SetDetectAccompaniment(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec00` | 12 | method | hidden | `HP_OPTIONS::IsExactDrumRolls() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec0c` | 28 | method | hidden | `HP_OPTIONS::SetExactDrumRolls(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec28` | 12 | method | hidden | `HP_OPTIONS::IsInterpretCadences() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec34` | 32 | method | hidden | `HP_OPTIONS::SetInterpretCadences(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec54` | 12 | method | hidden | `HP_OPTIONS::IsSoftenBasses() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec60` | 32 | method | hidden | `HP_OPTIONS::SetSoftenBasses(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec80` | 12 | method | hidden | `HP_OPTIONS::IsStrumChords() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec8c` | 32 | method | hidden | `HP_OPTIONS::SetStrumChords(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecac` | 12 | method | hidden | `HP_OPTIONS::IsBaroqueStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecb8` | 32 | method | hidden | `HP_OPTIONS::SetBaroqueStyle(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecd8` | 12 | method | hidden | `HP_OPTIONS::IsEmphasizeShortSyncops() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eece4` | 20 | method | hidden | `HP_OPTIONS::SetEmphasizeShortSyncops(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecf8` | 12 | method | hidden | `HP_OPTIONS::IsStringHarmonics() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed04` | 32 | method | hidden | `HP_OPTIONS::SetStringHarmonics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed24` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearAHPitems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed30` | 20 | method | hidden | `HP_OPTIONS::SetAHPClearAHPitems(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed44` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearTempos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed50` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearTempos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed70` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearAllContinuous() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed7c` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearAllContinuous(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed9c` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearVelocities() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeda8` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearVelocities(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eedc8` | 12 | method | hidden | `HP_OPTIONS::IsAHPClearStartStop() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eedd4` | 32 | method | hidden | `HP_OPTIONS::SetAHPClearStartStop(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eedf4` | 12 | method | hidden | `HP_OPTIONS::GetAutoPanning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee00` | 32 | method | hidden | `HP_OPTIONS::SetAutoPanning(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee20` | 8 | method | hidden | `HP_OPTIONS::SetMood(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee28` | 8 | method | hidden | `HP_OPTIONS::GetMood() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee30` | 8 | method | hidden | `HP_OPTIONS::SetRawAHPFlag2(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee38` | 8 | method | hidden | `HP_OPTIONS::GetRawAHPFlag2() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee40` | 828 | method | hidden | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum)` | — | 1. `HPOptionsEnum` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ef17c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001ef218` | 136 | namespace function | hidden | `edlg::PlaybackOptionsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ef2a0` | 404 | namespace function | file-local | `edlg::PlaybackOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ef434` | 852 | method | hidden | `edlg::PlayOptionsData::InstallSettings() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ef788` | 1,212 | method | hidden | `edlg::PlayOptionsData::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001efc44` | 3,584 | method | hidden | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0a44` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001f0ae0` | 108 | method | hidden | `edlg::PlayOptionsData::getStringValueFromControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0b4c` | 192 | namespace function | hidden | `edlg::ReceiveSyncDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0c0c` | 292 | namespace function | file-local | `edlg::ReceiveSyncBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0d30` | 172 | method | hidden | `edlg::ReceiveSyncData::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0ddc` | 900 | method | hidden | `edlg::ReceiveSyncData::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1160` | 788 | method | hidden | `edlg::ReceiveSyncData::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1474` | 140 | constructor | hidden | `edlg::ReceiveSyncData::ReceiveSyncData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1500` | 84 | destructor | hidden | `edlg::ReceiveSyncData::~ReceiveSyncData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1554` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1564` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f157c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f158c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1598` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f15a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f15a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f15b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f15b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f15c0` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f15cc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PLOPTDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:113` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0a51c` | 104 | cold clone | file-local | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum) (.cold.1)`<br>part of `0x1001eee40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001eee40; range-inference:113` |
| `0x100b0a584` | 64 | cold clone | file-local | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum) (.cold.2)`<br>part of `0x1001eee40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001eee40; range-inference:113` |
| `0x100b0a5c4` | 36 | cold clone | file-local | `edlg::PlayOptionsData::InstallSettings() const (.cold.1)`<br>part of `0x1001ef434` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ef434; range-inference:113` |
| `0x100b0a5e8` | 36 | cold clone | file-local | `edlg::PlayOptionsData::InstallSettings() const (.cold.2)`<br>part of `0x1001ef434` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ef434; range-inference:113` |
| `0x100b0a60c` | 36 | cold clone | file-local | `edlg::PlayOptionsData::ExtractSettings() (.cold.1)`<br>part of `0x1001ef788` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ef788; range-inference:113` |
| `0x100b0a630` | 36 | cold clone | file-local | `edlg::PlayOptionsData::ExtractSettings() (.cold.2)`<br>part of `0x1001ef788` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001ef788; range-inference:113` |
| `0x100b0a654` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.1)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a694` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.2)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a6b8` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.3)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a6f8` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.4)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a71c` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.5)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a740` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.6)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a764` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.7)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a7a4` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.8)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a7c8` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.9)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a808` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.10)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a82c` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.11)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a86c` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.12)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a890` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.13)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a8d0` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.14)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a8f4` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.15)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a934` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.16)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a958` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.17)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a998` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.18)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a9bc` | 64 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.19)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |
| `0x100b0a9fc` | 36 | cold clone | file-local | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified() (.cold.20)`<br>part of `0x1001efc44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001efc44; range-inference:113` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b054` | ≤ 130 | `__TEXT,__const` | qualified variable | hidden | `HP_OPTIONS::indexToStyleMap` | most functions of `HP_OPTIONS` are here | 17 functions (`HP_OPTIONS::StyleToIndexMap`, `edlg::PlaybackOptionsBoxProc`, …): read 16 at +0x4c |  |
| `0x1029549e8` | ≤ 684 | `__DATA,__data` | file-local static | file-local | `_presets` | used only by code in this file | 1 function (`HP_OPTIONS::Load`) |  |
| `0x1029e76d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e76e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e76f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e77a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e77b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e77c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e77d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e77e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e77f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e7820` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLOPTDLG.CPP`) | zero-filled |
