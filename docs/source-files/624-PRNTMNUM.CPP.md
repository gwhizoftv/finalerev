# PRNTMNUM.CPP

[Index](../SOURCE-FILES.md) · range 624 of 635 · previous: [SETUPWIZ.CPP](623-SETUPWIZ.CPP.md) · next: [ChordDefMarkup.cpp](625-ChordDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ab9b54` |
| End (exclusive) | `0x100abbb20` |
| Bytes | 8,140 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_PRNTMNUM.CPP` at `0x100abb8cc`, 596 bytes |
| Types | static initializer 1, method 4, C++ function 10 |
| Linkage | hidden 11, file-local 4 |
| Main owners | (unqualified) 11, `MeasNumbRegion` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100ab9b54` | 12 | C++ function | hidden | `GetTranslateMeasureNumbers()` |
| `0x100ab9b60` | 12 | C++ function | hidden | `SetTranslateMeasureNumbers(bool)` |
| `0x100ab9b6c` | 8 | C++ function | hidden | `UpdateChangeTranslateMeasureNumbers(bool)` |
| `0x100ab9b74` | 3,024 | method | hidden | `MeasNumbRegion::DrawMeasureNumber(short, short, bool, bool, bool, bool, int, int, bool, bool, bool, bool, MN_TYPE, bool, ERECT*, edraw::EPageMgr const*) const` |
| `0x100aba744` | 1,796 | method | hidden | `MeasNumbRegion::CreateMeasureNumberString(short, FinUString&, bool, edraw::EPageMgr const*, short, bool) const` |
| `0x100abae48` | 20 | C++ function | hidden | `MeasureNumberToMeasureStr(short)` |
| `0x100abae5c` | 360 | C++ function | hidden | `MeasureNumberToMeasureStr(short, bool, bool, bool)` |
| `0x100abafc4` | 280 | C++ function | file-local | `QualifyMeasureNumberString(FinUString&, short, short, edraw::EPageMgr const*)` |
| `0x100abb0dc` | 12 | C++ function | hidden | `MeasureStrToMeasureNumber(FinUString const&)` |
| `0x100abb0e8` | 124 | C++ function | hidden | `MeasureStrToMeasureNumber(FinUString const&, bool)` |
| `0x100abb164` | 908 | C++ function | file-local | `ParseMeasureNumber(FinUString, edraw::EPageMgr const*, bool*)` |
| `0x100abb4f0` | 180 | method | hidden | `MeasNumbRegion::StripPrefix(FinUString const&) const` |
| `0x100abb5a4` | 216 | method | hidden | `MeasNumbRegion::StripSuffix(FinUString const&) const` |
| `0x100abb67c` | 592 | C++ function | file-local | `doParseMeasureNumber(FinUString const&, MeasNumbRegion const&, edraw::EPageMgr const*)` |
| `0x100abb8cc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PRNTMNUM.CPP` |
