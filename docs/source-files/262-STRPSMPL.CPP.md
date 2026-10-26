# STRPSMPL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 262 of 635 · previous: [FinUnicode.cpp](261-FinUnicode.cpp.md) · next: [MergerReportDialog.cpp](263-MergerReportDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100464784` |
| End (exclusive) | `0x100464b28` |
| Bytes | 932 |
| Functions | 3 (3 names) |
| Static initializer | `__GLOBAL__sub_I_STRPSMPL.CPP` at `0x100464ae0`, 72 bytes |
| Types | static initializer 1, method 1, namespace function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 1 |
| Main owners | `STGRAF` 1, `eplay` 1, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 3, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 1 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100464784` | 576 | method | hidden | `STGRAF::DrawGraceGroup(short, short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `ENIGMASTATE const&`<br>6. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>7. `EKeySig const&`<br>8. `NoteWidthCache&`<br>9. `double`<br>10. `StaffSpecRangeList const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:262` |
| `0x1004649c4` | 284 | namespace function | hidden | `eplay::strip_sample(short, short*, short)` | — | 1. `short`<br>2. `short*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:262` |
| `0x100464ae0` | 72 | static initializer | file-local | `__GLOBAL__sub_I_STRPSMPL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:262` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b10d04` | 64 | cold clone | file-local | `STGRAF::DrawGraceGroup(short, short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*) (.cold.1)`<br>part of `0x100464784` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100464784; range-inference:262` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b736f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STRPSMPL.CPP`) | zero-filled |
