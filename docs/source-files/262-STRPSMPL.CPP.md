# STRPSMPL.CPP

[Index](../SOURCE-FILES.md) · range 262 of 635 · previous: [FinUnicode.cpp](261-FinUnicode.cpp.md) · next: [MergerReportDialog.cpp](263-MergerReportDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100464784` |
| End (exclusive) | `0x100464b28` |
| Bytes | 932 |
| Functions | 3 (3 names) |
| Static initializer | `__GLOBAL__sub_I_STRPSMPL.CPP` at `0x100464ae0`, 72 bytes |
| Types | static initializer 1, method 1, namespace function 1 |
| Linkage | hidden 2, file-local 1 |
| Main owners | `STGRAF` 1, `eplay` 1, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100464784` | 576 | method | hidden | `STGRAF::DrawGraceGroup(short, short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*)` |
| `0x1004649c4` | 284 | namespace function | hidden | `eplay::strip_sample(short, short*, short)` |
| `0x100464ae0` | 72 | static initializer | file-local | `__GLOBAL__sub_I_STRPSMPL.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10d04` | 64 | cold clone | file-local | `STGRAF::DrawGraceGroup(short, short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, double, StaffSpecRangeList const*) (.cold.1)`<br>part of `0x100464784` |
