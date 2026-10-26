# TIPDLG.CPP

[Index](../SOURCE-FILES.md) · range 65 of 635 · previous: [CAMusicViewLayer.mm](064-CAMusicViewLayer.mm.md) · next: [HardwareRoutines.mm](066-HardwareRoutines.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1001121e4` |
| End (exclusive) | `0x1001125d4` |
| Bytes | 1,008 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_TIPDLG.CPP` at `0x100112594`, 64 bytes |
| Types | static initializer 1, constructor 4, destructor 4, C++ function 5 |
| Linkage | hidden 12, file-local 2 |
| Main owners | (unqualified) 6, `TDictionary` 4, `TMutableDictionary` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001121e4` | 148 | constructor | hidden | `TDictionary::TDictionary(__CFDictionary const*, CFOwnership)` |
| `0x100112278` | 4 | constructor | hidden | `TDictionary::TDictionary(__CFDictionary const*, CFOwnership)` |
| `0x10011227c` | 4 | destructor | hidden | `TDictionary::~TDictionary()` |
| `0x100112280` | 20 | destructor | hidden | `TDictionary::~TDictionary()` |
| `0x100112294` | 132 | constructor | hidden | `TMutableDictionary::TMutableDictionary(long, CFDictionaryKeyCallBacks const*, CFDictionaryValueCallBacks const*)` |
| `0x100112318` | 4 | constructor | hidden | `TMutableDictionary::TMutableDictionary(long, CFDictionaryKeyCallBacks const*, CFDictionaryValueCallBacks const*)` |
| `0x10011231c` | 4 | destructor | hidden | `TMutableDictionary::~TMutableDictionary()` |
| `0x100112320` | 20 | destructor | hidden | `TMutableDictionary::~TMutableDictionary()` |
| `0x100112334` | 12 | C++ function | hidden | `GetTipFilePosition()` |
| `0x100112340` | 12 | C++ function | hidden | `SaveTipFilePosition(int)` |
| `0x10011234c` | 8 | C++ function | hidden | `GetNextTipOfDay(FinString&)` |
| `0x100112354` | 568 | C++ function | file-local | `GetNextPreviousTipOfDay(FinString&, bool)` |
| `0x10011258c` | 8 | C++ function | hidden | `GetPreviousTipOfDay(FinString&)` |
| `0x100112594` | 64 | static initializer | file-local | `__GLOBAL__sub_I_TIPDLG.CPP` |
