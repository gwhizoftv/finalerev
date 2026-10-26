# CocoaFromCarbonUtilities.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 44 of 635 · previous: [FCApplication.mm](043-FCApplication.mm.md) · next: [Test_ScoreManagerInstrumentsController.cpp](045-Test_ScoreManagerInstrumentsController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000c0334` |
| End (exclusive) | `0x1000c2324` |
| Bytes | 8,176 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm` at `0x1000c20e4`, 576 bytes |
| Types | static initializer 1, constructor 2, destructor 4, method 2, C++ function 19 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 28 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 1 |
| Main owners | (unqualified) 20, `FinaleUnicodeToConsoleWithCocoaTest` 4, `FinaleTestCFStringConvertEncodingToNSStringEncodingTest` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 28, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 21, function-local static 1, global 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 224 exact, plus at most 376 more |
| Exception tables | 15 (724 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000c0334` | 120 | C++ function | hidden | `GetCurrentEnigmaDate(unsigned char*)` | — | 1. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c03ac` | 64 | C++ function | hidden | `FormatCurrentEnigmaDate(EDATEFORM)` | — | 1. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c03ec` | 384 | C++ function | hidden | `FormatEnigmaDate(unsigned char const*, EDATEFORM)` | — | 1. `unsigned char const*`<br>2. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c056c` | 300 | C++ function | hidden | `FormatCurrentEnigmaTime(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0698` | 188 | C++ function | hidden | `CreateCocoaCursor(CGImage*, float, float)` | — | 1. `CGImage*`<br>2. `float`<br>3. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0754` | 4 | C++ function | hidden | `ReleaseCocoaCursor(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0758` | 12 | C++ function | hidden | `SetCocoaCursor(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0764` | 1,520 | C++ function | hidden | `FinMessageBox_Cocoa(EWND, unsigned short, __CFString const*, __CFString const*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short`<br>3. `__CFString const*`<br>4. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0d54` | 112 | C++ function | hidden | `NSShow(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0dc4` | 48 | destructor | hidden | `FinaleUnicodeToConsoleWithCocoaTest::~FinaleUnicodeToConsoleWithCocoaTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0df4` | 180 | method | hidden | `FinaleUnicodeToConsoleWithCocoaTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0ea8` | 48 | destructor | hidden | `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::~FinaleTestCFStringConvertEncodingToNSStringEncodingTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0ed8` | 292 | method | hidden | `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c0ffc` | 176 | C++ function | hidden | `CocoaUpdateCommandStatus(void*, EHICommand const&)` | — | 1. `void*`<br>2. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c10ac` | 160 | C++ function | hidden | `CocoaProcessCommand(void*, EHICommand const&)` | — | 1. `void*`<br>2. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c114c` | 276 | C++ function | hidden | `CocoaDoesFontExistOnSystem(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1260` | 28 | C++ function | hidden | `ResetDoesFontExistOnSystemCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c127c` | 1,284 | C++ function | hidden | `LoadFontAnnotationFilesCocoa(FolderSpec const&, FontAnnotationList&)` | — | 1. `FolderSpec const&`<br>2. `FontAnnotationList&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1780` | 856 | C++ function | hidden | `CopyReplacementFontName(__CFString const*, unsigned char const*)` | — | 1. `__CFString const*`<br>2. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1ad8` | 360 | C++ function | hidden | `CopyFolderURL(CopyFolderURLDomain, unsigned int, bool)` | — | 1. `CopyFolderURLDomain`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1c40` | 20 | C++ function | hidden | `GetAppNSBundle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1c54` | 124 | C++ function | hidden | `CompareFilePaths(FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1cd0` | 732 | C++ function | hidden | `operator==(FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1fac` | 48 | destructor | hidden | `FinaleUnicodeToConsoleWithCocoaTest::~FinaleUnicodeToConsoleWithCocoaTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c1fdc` | 48 | destructor | hidden | `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::~FinaleTestCFStringConvertEncodingToNSStringEncodingTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c200c` | 108 | constructor | hidden | `FinaleUnicodeToConsoleWithCocoaTest::FinaleUnicodeToConsoleWithCocoaTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c2078` | 108 | constructor | hidden | `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::FinaleTestCFStringConvertEncodingToNSStringEncodingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |
| `0x1000c20e4` | 576 | static initializer | file-local | `__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:44` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2912f` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleUnicodeToConsoleWithCocoaTest` | most functions of `FinaleUnicodeToConsoleWithCocoaTest` are here |  | `35FinaleUnicodeToConsoleWithCocoaTest` |
| `0x100c2915b` | 58 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestCFStringConvertEncodingToNSStringEncodingTest` | most functions of `FinaleTestCFStringConvertEncodingToNSStringEncodingTest` are here |  | `55FinaleTestCFStringConvertEncodingToNSStringEncodingTest` |
| `0x1028d0c70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleUnicodeToConsoleWithCocoaTest` | used by code in this file only | 1 function (`FinaleUnicodeToConsoleWithCocoaTest::FinaleUnicodeToConsoleWithCocoaTest`) | 1 group, 3 slots; see Classes |
| `0x1028d0c98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleUnicodeToConsoleWithCocoaTest` | most functions of `FinaleUnicodeToConsoleWithCocoaTest` are here |  | single base: `Test` (public) |
| `0x1028d0cb0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestCFStringConvertEncodingToNSStringEncodingTest` | used by code in this file only | 1 function (`FinaleTestCFStringConvertEncodingToNSStringEncodingTest::FinaleTestCFStringConvertEncodingToNSStringEncodingTest`) | 1 group, 3 slots; see Classes |
| `0x1028d0cd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestCFStringConvertEncodingToNSStringEncodingTest` | most functions of `FinaleTestCFStringConvertEncodingToNSStringEncodingTest` are here |  | single base: `Test` (public) |
| `0x102960e80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960fb0` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960fbc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `CreateCocoaCursor(CGImage*, float, float)::firstTime` | static in `CreateCocoaCursor(CGImage*, float, float)` | 1 function (`CreateCocoaCursor`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102960fc0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `CachedFontExists` | used only by code in this file | 2 functions (`CocoaDoesFontExistOnSystem`, `ResetDoesFontExistOnSystemCache`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb7e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleUnicodeToConsoleWithCocoaInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`) | zero-filled |
| `0x102bbb800` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestCFStringConvertEncodingToNSStringEncodingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_CocoaFromCarbonUtilities.mm`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleUnicodeToConsoleWithCocoaTest`

Vtable `0x1028d0c70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleUnicodeToConsoleWithCocoaTest::~FinaleUnicodeToConsoleWithCocoaTest()` | [44](044-CocoaFromCarbonUtilities.mm.md) |
| 0 (0) | 1 | function `FinaleUnicodeToConsoleWithCocoaTest::~FinaleUnicodeToConsoleWithCocoaTest()` | [44](044-CocoaFromCarbonUtilities.mm.md) |
| 0 (0) | 2 | function `FinaleUnicodeToConsoleWithCocoaTest::run(TestResult&)` | [44](044-CocoaFromCarbonUtilities.mm.md) |

</details>
### `FinaleTestCFStringConvertEncodingToNSStringEncodingTest`

Vtable `0x1028d0cb0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::~FinaleTestCFStringConvertEncodingToNSStringEncodingTest()` | [44](044-CocoaFromCarbonUtilities.mm.md) |
| 0 (0) | 1 | function `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::~FinaleTestCFStringConvertEncodingToNSStringEncodingTest()` | [44](044-CocoaFromCarbonUtilities.mm.md) |
| 0 (0) | 2 | function `FinaleTestCFStringConvertEncodingToNSStringEncodingTest::run(TestResult&)` | [44](044-CocoaFromCarbonUtilities.mm.md) |

</details>
