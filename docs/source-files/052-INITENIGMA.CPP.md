# INITENIGMA.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 52 of 635 · previous: [ABORT.CPP](051-ABORT.CPP.md) · next: [FCMultiMeasureRestDlgController.mm](053-FCMultiMeasureRestDlgController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000dceb0` |
| End (exclusive) | `0x1000ddd60` |
| Bytes | 3,760 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_INITENIGMA.CPP` at `0x1000ddb20`, 576 bytes |
| Types | static initializer 1, constructor 5, destructor 3, method 6, C++ function 4, Objective-C method 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 9 |
| Main owners | `CUnicode` 8, `NSFileManager(FCExtensions)` 5, (unqualified) 5, `FinaleFolderSpecLocationsTest` 4, `AudioSettings` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 25, return types for 15; see [record layouts](record-layouts.md) |
| Objective-C classes | [`NSFileManager`](objective-c-classes.md#class-NSFileManager), [`NSGraphicsContext`](objective-c-classes.md#class-NSGraphicsContext) |
| Data placed here | 25 objects: file-local static 21, global 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 96 exact, plus at most 360 more |
| Exception tables | 6 (188 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000dceb0` | 268 | method | hidden | `AudioSettings::ReadAudioSettingsFromPrefs(AudioSettings&)` | — | 1. `AudioSettings&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dcfbc` | 120 | method | hidden | `AudioSettings::WriteAudioSettingsToPrefs(AudioSettings const&)` | — | 1. `AudioSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd034` | 68 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) URLForAudioSupportDirectoryInDomain:create:error:]` | `id` | URLForAudioSupportDirectoryInDomain: `unsigned long long`<br>create: `bool`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd078` | 196 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) setPermissions:ofItemAtURL:]` | `void` | setPermissions: `unsigned long long`<br>ofItemAtURL: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd13c` | 76 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) permissionsOfItemAtURL:]` | `unsigned long long` | permissionsOfItemAtURL: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd188` | 236 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) setCreator:andType:ofItemAtURL:]` | `void` | setCreator: `unsigned int`<br>andType: `unsigned int`<br>ofItemAtURL: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd274` | 136 | Objective-C method | file-local | `-[NSFileManager(FCExtensions) creator:andType:ofItemAtURL:]` | `void` | creator: `unsigned int *`<br>andType: `unsigned int *`<br>ofItemAtURL: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd2fc` | 44 | Objective-C method | file-local | `+[NSGraphicsContext(FCExtensions) currentCGContext]` | `struct CGContext *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd328` | 160 | method | hidden | `CUnicode::init(unsigned char const*, unsigned int)` | — | 1. `unsigned char const*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd3c8` | 56 | constructor | hidden | `CUnicode::CUnicode(unsigned char const*, unsigned int, bool)` | none (constructor) | 1. `unsigned char const*`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd400` | 164 | method | hidden | `CUnicode::init(char const*, unsigned long, unsigned int)` | — | 1. `char const*`<br>2. `unsigned long`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd4a4` | 92 | constructor | hidden | `CUnicode::CUnicode(char const*, unsigned int, bool)` | none (constructor) | 1. `char const*`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd500` | 80 | constructor | hidden | `CUnicode::CUnicode(char, unsigned int, bool)` | none (constructor) | 1. `char`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd550` | 116 | constructor | hidden | `CUnicode::CUnicode(unsigned short const*, unsigned long, bool)` | none (constructor) | 1. `unsigned short const*`<br>2. `unsigned long`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd5c4` | 56 | destructor | hidden | `CUnicode::~CUnicode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd5fc` | 44 | method | hidden | `CUnicode::CreateCFString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd628` | 48 | C++ function | hidden | `InitENIGMA()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd658` | 552 | C++ function | hidden | `SetUpEnvironmentGlobals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd880` | 48 | destructor | hidden | `FinaleFolderSpecLocationsTest::~FinaleFolderSpecLocationsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd8b0` | 52 | method | hidden | `FinaleFolderSpecLocationsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd8e4` | 228 | C++ function | file-local | `ShowFolderSpec(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd9c8` | 188 | C++ function | file-local | `ShowFolderSpec(EFOLDER)` | — | 1. `EFOLDER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dda84` | 48 | destructor | hidden | `FinaleFolderSpecLocationsTest::~FinaleFolderSpecLocationsTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000ddab4` | 108 | constructor | hidden | `FinaleFolderSpecLocationsTest::FinaleFolderSpecLocationsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000ddb20` | 576 | static initializer | file-local | `__GLOBAL__sub_I_INITENIGMA.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:52` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c296f0` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleFolderSpecLocationsTest` | most functions of `FinaleFolderSpecLocationsTest` are here |  | `29FinaleFolderSpecLocationsTest` |
| `0x1028d15c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleFolderSpecLocationsTest` | used by code in this file only | 1 function (`FinaleFolderSpecLocationsTest::FinaleFolderSpecLocationsTest`) | 1 group, 3 slots; see Classes |
| `0x1028d15e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleFolderSpecLocationsTest` | most functions of `FinaleFolderSpecLocationsTest` are here |  | single base: `Test` (public) |
| `0x102961898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029618a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029618b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029618c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029618d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029618e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029618f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029619a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029619b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029619c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029619d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbc008` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleFolderSpecLocationsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_INITENIGMA.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleFolderSpecLocationsTest`

Vtable `0x1028d15c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleFolderSpecLocationsTest::~FinaleFolderSpecLocationsTest()` | [52](052-INITENIGMA.CPP.md) |
| 0 (0) | 1 | function `FinaleFolderSpecLocationsTest::~FinaleFolderSpecLocationsTest()` | [52](052-INITENIGMA.CPP.md) |
| 0 (0) | 2 | function `FinaleFolderSpecLocationsTest::run(TestResult&)` | [52](052-INITENIGMA.CPP.md) |

</details>
