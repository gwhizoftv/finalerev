# STAFFLST.CPP

[Index](../SOURCE-FILES.md) · range 298 of 635 · previous: [ProgramOptionsDlg.cpp](297-ProgramOptionsDlg.cpp.md) · next: [Test.cpp](299-Test.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10050619c` |
| End (exclusive) | `0x100506770` |
| Bytes | 1,492 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_STAFFLST.CPP` at `0x100506728`, 72 bytes |
| Types | static initializer 1, method 5, C++ function 5 |
| Linkage | hidden 10, file-local 1 |
| Main owners | (unqualified) 6, `RECORD_SPEC` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 4 (96 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10050619c` | 20 | method | hidden | `RECORD_SPEC::SaveRecordSpec(short) const` |
| `0x1005061b0` | 24 | method | hidden | `RECORD_SPEC::LoadRecordSpec(short)` |
| `0x1005061c8` | 216 | method | hidden | `RECORD_SPEC::SetRecordSpec(RECORD_SETTING const&, short)` |
| `0x1005062a0` | 332 | method | hidden | `RECORD_SPEC::GetRecordSetting(RECORD_SETTING&, short) const` |
| `0x1005063ec` | 152 | method | hidden | `RECORD_SPEC::SetRecordSpec_NonMultiTrack(short, short)` |
| `0x100506484` | 60 | C++ function | hidden | `GetTapTempoSaveSplitType()` |
| `0x1005064c0` | 92 | C++ function | hidden | `SetTapTempoSaveSplitType(escrb::SPLIT_TYPE)` |
| `0x10050651c` | 108 | C++ function | hidden | `SaveRecordSpec_NonMultiTrackData(short, short)` |
| `0x100506588` | 264 | C++ function | hidden | `LoadRecordSpec_NonMultiTrackData(short&, short&)` |
| `0x100506690` | 152 | C++ function | hidden | `LoadHyperScribeRecordSettings(short, RECORD_SETTING&, RECORD_SETTING*, short)` |
| `0x100506728` | 72 | static initializer | file-local | `__GLOBAL__sub_I_STAFFLST.CPP` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b76098` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STAFFLST.CPP`) | zero-filled |
