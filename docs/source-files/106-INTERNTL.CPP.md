# INTERNTL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 106 of 635 · previous: [MKCHSTUP.CPP](105-MKCHSTUP.CPP.md) · next: [FINEXMAN.CPP](107-FINEXMAN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001d4560` |
| End (exclusive) | `0x1001d4674` |
| Bytes | 276 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_INTERNTL.CPP` at `0x1001d4630`, 68 bytes |
| Types | static initializer 1, C++ function 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 1 |
| Main owners | (unqualified) 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001d4560` | 52 | C++ function | hidden | `DecimalToLocal(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:106` |
| `0x1001d4594` | 76 | C++ function | hidden | `DecimalToLocal(char*)` | — | 1. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:106` |
| `0x1001d45e0` | 80 | C++ function | hidden | `LocalToDecimal(char*)` | — | 1. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:106` |
| `0x1001d4630` | 68 | static initializer | file-local | `__GLOBAL__sub_I_INTERNTL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:106` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e6d08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kPeriodString` | used only by code in this file | 2 functions (`DecimalToLocal`, `__GLOBAL__sub_I_INTERNTL.CPP`) | zero-filled |
