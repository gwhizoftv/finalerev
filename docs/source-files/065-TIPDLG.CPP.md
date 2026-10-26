# TIPDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 65 of 635 · previous: [CAMusicViewLayer.mm](064-CAMusicViewLayer.mm.md) · next: [HardwareRoutines.mm](066-HardwareRoutines.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1001121e4` |
| End (exclusive) | `0x1001125d4` |
| Bytes | 1,008 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_TIPDLG.CPP` at `0x100112594`, 64 bytes |
| Types | static initializer 1, constructor 4, destructor 4, C++ function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 2 |
| Main owners | (unqualified) 6, `TDictionary` 4, `TMutableDictionary` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 211 exact, plus at most 40 more |
| Exception tables | 3 (136 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001121e4` | 148 | constructor | hidden | `TDictionary::TDictionary(__CFDictionary const*, CFOwnership)` | none (constructor) | 1. `__CFDictionary const*`<br>2. `CFOwnership` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112278` | 4 | constructor | hidden | `TDictionary::TDictionary(__CFDictionary const*, CFOwnership)` | none (constructor) | 1. `__CFDictionary const*`<br>2. `CFOwnership` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x10011227c` | 4 | destructor | hidden | `TDictionary::~TDictionary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112280` | 20 | destructor | hidden | `TDictionary::~TDictionary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112294` | 132 | constructor | hidden | `TMutableDictionary::TMutableDictionary(long, CFDictionaryKeyCallBacks const*, CFDictionaryValueCallBacks const*)` | none (constructor) | 1. `long`<br>2. `CFDictionaryKeyCallBacks const*`<br>3. `CFDictionaryValueCallBacks const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112318` | 4 | constructor | hidden | `TMutableDictionary::TMutableDictionary(long, CFDictionaryKeyCallBacks const*, CFDictionaryValueCallBacks const*)` | none (constructor) | 1. `long`<br>2. `CFDictionaryKeyCallBacks const*`<br>3. `CFDictionaryValueCallBacks const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x10011231c` | 4 | destructor | hidden | `TMutableDictionary::~TMutableDictionary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112320` | 20 | destructor | hidden | `TMutableDictionary::~TMutableDictionary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112334` | 12 | C++ function | hidden | `GetTipFilePosition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112340` | 12 | C++ function | hidden | `SaveTipFilePosition(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x10011234c` | 8 | C++ function | hidden | `GetNextTipOfDay(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112354` | 568 | C++ function | file-local | `GetNextPreviousTipOfDay(FinString&, bool)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x10011258c` | 8 | C++ function | hidden | `GetPreviousTipOfDay(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |
| `0x100112594` | 64 | static initializer | file-local | `__GLOBAL__sub_I_TIPDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:65` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29f00` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TDictionary` | most functions of `TDictionary` are here |  | `11TDictionary` |
| `0x100c29f0e` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TMutableDictionary` | most functions of `TMutableDictionary` are here |  | `18TMutableDictionary` |
| `0x1028d2420` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TDictionary` | used by code in this file only | 1 function (`TDictionary::TDictionary`) | 1 group, 6 slots; see Classes |
| `0x1028d2460` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TMutableDictionary` | used by code in this file only | 1 function (`TMutableDictionary::TMutableDictionary`) | 1 group, 6 slots; see Classes |
| `0x1028d24a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TDictionary` | most functions of `TDictionary` are here |  | single base: `TCFType` (public) |
| `0x1028d24b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TMutableDictionary` | most functions of `TMutableDictionary` are here |  | single base: `TDictionary` (public) |
| `0x102962a80` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `currentTipText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TIPDLG.CPP`) | zero-filled |
| `0x102962aa0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `TipFilePosition` | used only by code in this file | 3 functions (`GetTipFilePosition`, `SaveTipFilePosition`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TDictionary`

Vtable `0x1028d2420`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `TCFType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TCFType::CopyDescription() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `TCFType::GetRetainCount() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | function `TCFType::Release()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 3 | function `TCFType::Retain()` | [46](046-ENIGMAMIDI.CPP.md) |
| 0 (0) | 4 | function `TDictionary::~TDictionary()` | [65](065-TIPDLG.CPP.md) |
| 0 (0) | 5 | function `TDictionary::~TDictionary()` | [65](065-TIPDLG.CPP.md) |

</details>
### `TMutableDictionary`

Vtable `0x1028d2460`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `TDictionary` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TCFType::CopyDescription() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `TCFType::GetRetainCount() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | function `TCFType::Release()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 3 | function `TCFType::Retain()` | [46](046-ENIGMAMIDI.CPP.md) |
| 0 (0) | 4 | function `TMutableDictionary::~TMutableDictionary()` | [65](065-TIPDLG.CPP.md) |
| 0 (0) | 5 | function `TMutableDictionary::~TMutableDictionary()` | [65](065-TIPDLG.CPP.md) |

</details>
