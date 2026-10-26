# SCPTUTIL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 1 of 635 · next: [findata.cpp](002-findata.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100005b30` |
| End (exclusive) | `0x100007300` |
| Bytes | 6,096 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_SCPTUTIL.CPP` at `0x1000070e8`, 536 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 1, C++ function 8, Objective-C method 23, block 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 25 |
| Main owners | `NSString(FCExtensions)` 23, (unqualified) 10, `FinaleTestGetTextEncodingFromScriptInfoTest` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 37, return types for 27; see [record layouts](record-layouts.md) |
| Objective-C classes | [`NSString`](objective-c-classes.md#class-NSString) |
| Data placed here | 28 objects: block data 1, file-local static 22, global 1, typeinfo 2, typeinfo name 1, vtable 1 |
| Data bytes | 126 exact, plus at most 400 more |
| Exception tables | 7 (340 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100005b30` | 64 | Objective-C method | file-local | `+[NSString(FCExtensions) NSStringApplicationTextEncoding]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005b70` | 48 | block | file-local | `___57+[NSString(FCExtensions) NSStringApplicationTextEncoding]_block_invoke` | — | 1. `FCExtensions`<br>qualifier `NSStringApplicationTextEncoding]_block_invoke` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005ba0` | 24 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithFinStringResource:]` | `id` | stringWithFinStringResource: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005bb8` | 204 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithFinString:]` | `id` | stringWithFinString: `const struct FinString *` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005c84` | 88 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithFinUString:]` | `id` | stringWithFinUString: `const struct FinUString *` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005cdc` | 72 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithECSTR:]` | `id` | stringWithECSTR: `const char *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005d24` | 24 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithHFSUniStr255:]` | `id` | stringWithHFSUniStr255: `const struct HFSUniStr255 *` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005d3c` | 136 | Objective-C method | file-local | `-[NSString(FCExtensions) getFinString:]` | `void` | getFinString: `struct FinString *` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005dc4` | 88 | Objective-C method | file-local | `-[NSString(FCExtensions) getFinUString:]` | `void` | getFinUString: `struct FinUString *` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005e1c` | 36 | Objective-C method | file-local | `-[NSString(FCExtensions) isEmpty]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005e40` | 112 | Objective-C method | file-local | `-[NSString(FCExtensions) cStringUsingTextEncoding:]` | `const char *` | cStringUsingTextEncoding: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005eb0` | 60 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithUnsignedOneByte:]` | `id` | stringWithUnsignedOneByte: `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005eec` | 60 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithOneByte:]` | `id` | stringWithOneByte: `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005f28` | 60 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithTwoByte:]` | `id` | stringWithTwoByte: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005f64` | 56 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithFourByte:]` | `id` | stringWithFourByte: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005f9c` | 56 | Objective-C method | file-local | `+[NSString(FCExtensions) stringWithNSNumber:]` | `id` | stringWithNSNumber: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100005fd4` | 348 | Objective-C method | file-local | `-[NSString(FCExtensions) replaceWildCards]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006130` | 40 | Objective-C method | file-local | `-[NSString(FCExtensions) isValidUTI]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006158` | 76 | Objective-C method | file-local | `-[NSString(FCExtensions) allExtensionsForUTI]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000061a4` | 88 | Objective-C method | file-local | `-[NSString(FCExtensions) preferredExtensionFromUTI]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000061fc` | 88 | Objective-C method | file-local | `-[NSString(FCExtensions) macType]` | `unsigned int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006254` | 12 | Objective-C method | file-local | `+[NSString(FCExtensions) musxUTI]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006260` | 12 | Objective-C method | file-local | `+[NSString(FCExtensions) mp3UTI]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x10000626c` | 8 | Objective-C method | file-local | `+[NSString(FCExtensions) fnfUTI]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006274` | 64 | C++ function | hidden | `IsTextEncodingMacRoman(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000062b4` | 416 | C++ function | hidden | `HardNextChar(char const*, int, short, unsigned short*, short)` | — | 1. `char const*`<br>2. `int`<br>3. `short`<br>4. `unsigned short*`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006454` | 412 | C++ function | hidden | `HardEnigmaFontTextEncoding(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000065f0` | 56 | C++ function | hidden | `HardWideCharToPStr(unsigned short, unsigned char*)` | — | 1. `unsigned short`<br>2. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006628` | 64 | C++ function | hidden | `HardWideCharToStr(unsigned short, char*)` | — | 1. `unsigned short`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006668` | 84 | C++ function | hidden | `HardWideStringToStr(unsigned short const*, short, char*)` | — | 1. `unsigned short const*`<br>2. `short`<br>3. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000066bc` | 300 | C++ function | hidden | `GetFontNameScript(FinUString const&, bool&, bool, bool&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool&`<br>3. `bool`<br>4. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000067e8` | 64 | C++ function | hidden | `FSLM_RevertTextEncodingToScriptInfo(unsigned int, short*)` | — | 1. `unsigned int`<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006828` | 48 | destructor | hidden | `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x100006858` | 2,036 | method | hidden | `FinaleTestGetTextEncodingFromScriptInfoTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x10000704c` | 48 | destructor | hidden | `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x10000707c` | 108 | constructor | hidden | `FinaleTestGetTextEncodingFromScriptInfoTest::FinaleTestGetTextEncodingFromScriptInfoTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |
| `0x1000070e8` | 536 | static initializer | file-local | `__GLOBAL__sub_I_SCPTUTIL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:1` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c253d0` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestGetTextEncodingFromScriptInfoTest` | most functions of `FinaleTestGetTextEncodingFromScriptInfoTest` are here |  | `43FinaleTestGetTextEncodingFromScriptInfoTest` |
| `0x1028c1bf0` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`+[NSString(FCExtensions) NSStringApplicationTextEncoding]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___57+[NSString(FCExtensions) NSStringApplicationTextEncoding]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028c1c10` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestGetTextEncodingFromScriptInfoTest` | used by code in this file only | 1 function (`FinaleTestGetTextEncodingFromScriptInfoTest::FinaleTestGetTextEncodingFromScriptInfoTest`) | 1 group, 3 slots; see Classes |
| `0x1028c1c38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for Test` | lies between data placed in this file (other evidence, “most functions of `Test` are here”, pointed to range 299) |  | no base |
| `0x1028c1c48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestGetTextEncodingFromScriptInfoTest` | most functions of `FinaleTestGetTextEncodingFromScriptInfoTest` are here |  | single base: `Test` (public) |
| `0x102953040` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `__ZZ57+[NSString(FCExtensions) NSStringApplicationTextEncoding]E8encoding` | used only by code in this file | 2 functions (`+[NSString(FCExtensions) NSStringApplicationTextEncoding]`, `___57+[NSString`): read 8 at +0x0; write 8 at +0x0 |  |
| `0x10295b880` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ57+[NSString(FCExtensions) NSStringApplicationTextEncoding]E9onceToken` | used only by code in this file | 1 function (`+[NSString(FCExtensions) NSStringApplicationTextEncoding]`): read 8 at +0x0 | zero-filled |
| `0x10295b888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b8e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b8f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295b9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bb6bf0` | ≤ 32 | `__DATA,__common` | global | hidden | `_FinaleTestGetTextEncodingFromScriptInfoInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SCPTUTIL.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTestGetTextEncodingFromScriptInfoTest`

Vtable `0x1028c1c10`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | [1](001-SCPTUTIL.CPP.md) |
| 0 (0) | 1 | function `FinaleTestGetTextEncodingFromScriptInfoTest::~FinaleTestGetTextEncodingFromScriptInfoTest()` | [1](001-SCPTUTIL.CPP.md) |
| 0 (0) | 2 | function `FinaleTestGetTextEncodingFromScriptInfoTest::run(TestResult&)` | [1](001-SCPTUTIL.CPP.md) |

</details>
