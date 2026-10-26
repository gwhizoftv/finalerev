# SYSCLIP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 467 of 635 · previous: [BCROTS.CPP](466-BCROTS.CPP.md) · next: [FontManagementModuleAccess.cpp](468-FontManagementModuleAccess.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007bb420` |
| End (exclusive) | `0x1007bd11c` |
| Bytes | 7,420 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_SYSCLIP.CPP` at `0x1007bce68`, 692 bytes |
| Types | static initializer 1, constructor 3, method 3, qualified function 15, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 1 |
| Main owners | `SYSTEM_CLIP_SERVICE` 15, (unqualified) 3, `FinaleCheckCopyAndPasteTextTest` 2, `FinaleCheckCopyAndPasteUTF8TextTest` 2, `FinaleCheckCopyAndPasteMIDITest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 24, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 32 objects: file-local static 24, global 3, typeinfo 2, vtable 3 |
| Data bytes | 168 exact, plus at most 424 more |
| Exception tables | 10 (732 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007bb420` | 144 | C++ function | hidden | `SetupSystemClipService()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb4b0` | 48 | C++ function | hidden | `DisposeSystemClipService()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb4e0` | 12 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::HasDataType(ID_FSL_CLIP_TYPE, NSPasteboard*)` | — | 1. `ID_FSL_CLIP_TYPE`<br>2. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb4ec` | 100 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::PasteboardContainsDataType(NSString*, NSPasteboard*)` | — | 1. `NSString*`<br>2. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb550` | 88 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::EmptyClipboard(NSPasteboard**)` | — | 1. `NSPasteboard**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5a8` | 8 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::OpenClipboard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5b0` | 4 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::CloseClipboard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5b4` | 12 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::PutClipboardData(ID_FSL_CLIP_TYPE, void const*, int, bool, NSPasteboard*)` | — | 1. `ID_FSL_CLIP_TYPE`<br>2. `void const*`<br>3. `int`<br>4. `bool`<br>5. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5c0` | 120 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::PutClipboardData(NSString*, void const*, int, bool, NSPasteboard*)` | — | 1. `NSString*`<br>2. `void const*`<br>3. `int`<br>4. `bool`<br>5. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb638` | 132 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::GetClipboardData(ID_FSL_CLIP_TYPE, SystemClipData&, NSPasteboard*)` | — | 1. `ID_FSL_CLIP_TYPE`<br>2. `SystemClipData&`<br>3. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb6bc` | 360 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::GetClipboardData(NSString*, NSMutableData*, NSPasteboard*)` | — | 1. `NSString*`<br>2. `NSMutableData*`<br>3. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb824` | 16 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::PutClipboardData(ID_FSL_CLIP_TYPE, SystemClipData&, bool, NSPasteboard*)` | — | 1. `ID_FSL_CLIP_TYPE`<br>2. `SystemClipData&`<br>3. `bool`<br>4. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb834` | 364 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::PutClipboardData(NSString*, NSData*, bool, NSPasteboard*)` | — | 1. `NSString*`<br>2. `NSData*`<br>3. `bool`<br>4. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb9a0` | 452 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::PasteMIDIFile(FINREGION const&, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bbb64` | 516 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::CopyMIDIFile(FINREGION const&, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bbd68` | 112 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::SetClipboardText(CHAR_LIST*, ID_FSL_CLIP_TYPE, NSPasteboard*)` | — | 1. `CHAR_LIST*`<br>2. `ID_FSL_CLIP_TYPE`<br>3. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bbdd8` | 552 | qualified function | hidden | `SYSTEM_CLIP_SERVICE::GetClipboardText(SystemClipData&, ID_FSL_CLIP_TYPE&, NSPasteboard*)` | — | 1. `SystemClipData&`<br>2. `ID_FSL_CLIP_TYPE&`<br>3. `NSPasteboard*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bc000` | 1,036 | method | hidden | `FinaleCheckCopyAndPasteTextTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bc40c` | 1,116 | method | hidden | `FinaleCheckCopyAndPasteUTF8TextTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bc868` | 1,212 | method | hidden | `FinaleCheckCopyAndPasteMIDITest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bcd24` | 108 | constructor | hidden | `FinaleCheckCopyAndPasteTextTest::FinaleCheckCopyAndPasteTextTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bcd90` | 108 | constructor | hidden | `FinaleCheckCopyAndPasteUTF8TextTest::FinaleCheckCopyAndPasteUTF8TextTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bcdfc` | 108 | constructor | hidden | `FinaleCheckCopyAndPasteMIDITest::FinaleCheckCopyAndPasteMIDITest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bce68` | 692 | static initializer | file-local | `__GLOBAL__sub_I_SYSCLIP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:467` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029002f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCheckCopyAndPasteTextTest` | used by code in this file only | 1 function (`FinaleCheckCopyAndPasteTextTest::FinaleCheckCopyAndPasteTextTest`) | 1 group, 3 slots; see Classes |
| `0x102900318` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCheckCopyAndPasteTextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCheckCopyAndPasteTextTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x102900330` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCheckCopyAndPasteUTF8TextTest` | used by code in this file only | 1 function (`FinaleCheckCopyAndPasteUTF8TextTest::FinaleCheckCopyAndPasteUTF8TextTest`) | 1 group, 3 slots; see Classes |
| `0x102900358` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCheckCopyAndPasteUTF8TextTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCheckCopyAndPasteUTF8TextTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x102900370` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCheckCopyAndPasteMIDITest` | used by code in this file only | 1 function (`FinaleCheckCopyAndPasteMIDITest::FinaleCheckCopyAndPasteMIDITest`) | 1 group, 3 slots; see Classes |
| `0x102b8f808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f8e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f8f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f948` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `SYSTEM_CLIP_TYPE_MAC_FILEURL` | used only by code in this file | 2 functions (`SetupSystemClipService`, `__GLOBAL__sub_I_SYSCLIP.CPP`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8f950` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `SYSTEM_CLIP_TYPE_UTF16` | used only by code in this file | 2 functions (`SetupSystemClipService`, `__GLOBAL__sub_I_SYSCLIP.CPP`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8f958` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `SYSTEM_CLIP_TYPE_UTF8` | used only by code in this file | 2 functions (`SetupSystemClipService`, `__GLOBAL__sub_I_SYSCLIP.CPP`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8f960` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `SYSTEM_CLIP_TYPE_RTF` | used only by code in this file | 2 functions (`SetupSystemClipService`, `__GLOBAL__sub_I_SYSCLIP.CPP`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4d88` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCheckCopyAndPasteTextInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`) | zero-filled |
| `0x102bc4da0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCheckCopyAndPasteUTF8TextInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`) | zero-filled |
| `0x102bc4db8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCheckCopyAndPasteMIDIInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SYSCLIP.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleCheckCopyAndPasteTextTest`

Vtable `0x1029002f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCheckCopyAndPasteTextTest::run(TestResult&)` | [467](467-SYSCLIP.CPP.md) |

</details>
### `FinaleCheckCopyAndPasteUTF8TextTest`

Vtable `0x102900330`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCheckCopyAndPasteUTF8TextTest::run(TestResult&)` | [467](467-SYSCLIP.CPP.md) |

</details>
### `FinaleCheckCopyAndPasteMIDITest`

Vtable `0x102900370`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCheckCopyAndPasteMIDITest::run(TestResult&)` | [467](467-SYSCLIP.CPP.md) |

</details>
