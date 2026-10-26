# PRNTMNUM.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 624 of 635 · previous: [SETUPWIZ.CPP](623-SETUPWIZ.CPP.md) · next: [ChordDefMarkup.cpp](625-ChordDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100ab9b54` |
| End (exclusive) | `0x100abbb20` |
| Bytes | 8,140 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_PRNTMNUM.CPP` at `0x100abb8cc`, 596 bytes |
| Types | static initializer 1, method 4, C++ function 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 4 |
| Main owners | (unqualified) 11, `MeasNumbRegion` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 362 more |
| Exception tables | 9 (872 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ab9b54` | 12 | C++ function | hidden | `GetTranslateMeasureNumbers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100ab9b60` | 12 | C++ function | hidden | `SetTranslateMeasureNumbers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100ab9b6c` | 8 | C++ function | hidden | `UpdateChangeTranslateMeasureNumbers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100ab9b74` | 3,024 | method | hidden | `MeasNumbRegion::DrawMeasureNumber(short, short, bool, bool, bool, bool, int, int, bool, bool, bool, bool, MN_TYPE, bool, ERECT*, edraw::EPageMgr const*) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `int`<br>8. `int`<br>9. `bool`<br>10. `bool`<br>11. `bool`<br>12. `bool`<br>13. `MN_TYPE`<br>14. `bool`<br>15. `ERECT*`<br>16. `edraw::EPageMgr const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100aba744` | 1,796 | method | hidden | `MeasNumbRegion::CreateMeasureNumberString(short, FinUString&, bool, edraw::EPageMgr const*, short, bool) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `edraw::EPageMgr const*`<br>5. `short`<br>6. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abae48` | 20 | C++ function | hidden | `MeasureNumberToMeasureStr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abae5c` | 360 | C++ function | hidden | `MeasureNumberToMeasureStr(short, bool, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abafc4` | 280 | C++ function | file-local | `QualifyMeasureNumberString(FinUString&, short, short, edraw::EPageMgr const*)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>3. `short`<br>4. `edraw::EPageMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb0dc` | 12 | C++ function | hidden | `MeasureStrToMeasureNumber(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb0e8` | 124 | C++ function | hidden | `MeasureStrToMeasureNumber(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb164` | 908 | C++ function | file-local | `ParseMeasureNumber(FinUString, edraw::EPageMgr const*, bool*)` | — | 1. `FinUString` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `edraw::EPageMgr const*`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb4f0` | 180 | method | hidden | `MeasNumbRegion::StripPrefix(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb5a4` | 216 | method | hidden | `MeasNumbRegion::StripSuffix(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb67c` | 592 | C++ function | file-local | `doParseMeasureNumber(FinUString const&, MeasNumbRegion const&, edraw::EPageMgr const*)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `MeasNumbRegion const&`<br>3. `edraw::EPageMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb8cc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_PRNTMNUM.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:624` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295b796` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `TranslateMeasureNumbers` | used only by code in this file | 4 functions (`GetTranslateMeasureNumbers`, `SetTranslateMeasureNumbers`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b9d3d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d3e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d3f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d4d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d4e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d4f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 2 functions (`MeasNumbRegion::DrawMeasureNumber`, `__GLOBAL__sub_I_PRNTMNUM.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9d528` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PRNTMNUM.CPP`) | zero-filled |
