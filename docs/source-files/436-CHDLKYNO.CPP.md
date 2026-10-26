# CHDLKYNO.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 436 of 635 · previous: [newlook.cpp](435-newlook.cpp.md) · next: [FretboardSymbolMarkup.cpp](437-FretboardSymbolMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100746e84` |
| End (exclusive) | `0x100747238` |
| Bytes | 948 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_CHDLKYNO.CPP` at `0x1007471f0`, 72 bytes |
| Types | static initializer 1, method 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 1 |
| Main owners | `ChordAssign` 2, `EGraphicsPath` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 1 (28 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100746e84` | 692 | method | hidden | `EGraphicsPath::PackTextLineIntersections(int, int, FinVector<TEXTISECT>&)` | — | 1. `int`<br>2. `int`<br>3. `FinVector<TEXTISECT>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:436` |
| `0x100747138` | 92 | method | hidden | `ChordAssign::GetChordKeyNumber(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:436` |
| `0x100747194` | 92 | method | hidden | `ChordAssign::GetAltBassKeyNumber(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:436` |
| `0x1007471f0` | 72 | static initializer | file-local | `__GLOBAL__sub_I_CHDLKYNO.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:436` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8d3a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDLKYNO.CPP`) | zero-filled |
