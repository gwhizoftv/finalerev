# UMUSICGLOBALS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 22 of 635 · previous: [AudioUnitSetup.cpp](021-AudioUnitSetup.cpp.md) · next: [EXITAPP.CPP](023-EXITAPP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100057d14` |
| End (exclusive) | `0x100058bac` |
| Bytes | 3,736 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_UMUSICGLOBALS.CPP` at `0x100058b90`, 28 bytes |
| Types | static initializer 1, constructor 2, destructor 6, method 3, C function 1, Objective-C method 5, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 21 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 6 |
| Main owners | `MusicGlobalsRec` 7, `NSAlert(MCAlertExtensions)` 5, (unqualified) 2, `TestRunOptions` 2, `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 2 |
| Cold parts at the end of the code | 1 (72 bytes) |
| Signatures | parameter types for 19, return types for 14; see [record layouts](record-layouts.md) |
| Objective-C classes | [`NSAlert`](objective-c-classes.md#class-NSAlert) |
| Data placed here | 6 objects: static member 1, typeinfo 2, typeinfo name 1, vtable 2 |
| Data bytes | 184 exact, plus at most 16 more |
| Exception tables | 4 (184 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100057d14` | 1,288 | C function | hidden | `_main` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x10005821c` | 48 | destructor | hidden | `TestRunOptions::~TestRunOptions()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x10005824c` | 4 | destructor | hidden | `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x100058250` | 48 | destructor | hidden | `TestRunOptions::~TestRunOptions()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x100058280` | 4 | destructor | hidden | `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionParser()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x100058284` | 304 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayDestructiveOKCancelAlertWithMessage:andInformativeText:]` | `bool` | displayDestructiveOKCancelAlertWithMessage: `id`<br>andInformativeText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000583b4` | 312 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayOKCancelAlertWithMessage:andInformativeText:]` | `bool` | displayOKCancelAlertWithMessage: `id`<br>andInformativeText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000584ec` | 136 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayDestructiveOKCancelAlertWithMessageStringID:andInformativeText:]` | `bool` | displayDestructiveOKCancelAlertWithMessageStringID: `long long`<br>andInformativeText: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x100058574` | 136 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayOKCancelAlertWithMessageStringID:andInformativeText:]` | `bool` | displayOKCancelAlertWithMessageStringID: `long long`<br>andInformativeText: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000585fc` | 536 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) overwritingPDFAlertUsingURL:]` | `id` | overwritingPDFAlertUsingURL: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x100058814` | 4 | library | hidden | `std::__1::shared_ptr<MusicGlobalsRec>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100058818` | 136 | constructor | hidden | `MusicGlobalsRec::MusicGlobalsRec(EHRECT const&)` | none (constructor) | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000588a0` | 4 | constructor | hidden | `MusicGlobalsRec::MusicGlobalsRec(EHRECT const&)` | none (constructor) | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000588a4` | 64 | destructor | hidden | `MusicGlobalsRec::~MusicGlobalsRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000588e4` | 4 | destructor | hidden | `MusicGlobalsRec::~MusicGlobalsRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000588e8` | 116 | method | hidden | `MusicGlobalsRec::MusicGlobals_Archive(std::__1::shared_ptr<MusicGlobalsRec>)` | — | 1. `std::__1::shared_ptr<MusicGlobalsRec>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x10005895c` | 112 | method | hidden | `MusicGlobalsRec::SyncValuesWithActualGlobals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x1000589cc` | 372 | method | hidden | `MusicGlobalsRec::MusicGlobals_Install(std::__1::shared_ptr<MusicGlobalsRec>)` | — | 1. `std::__1::shared_ptr<MusicGlobalsRec>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |
| `0x100058b40` | 80 | library | hidden | `std::__1::shared_ptr<MusicGlobalsRec>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100058b90` | 28 | static initializer | file-local | `__GLOBAL__sub_I_UMUSICGLOBALS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:22` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b070b0` | 72 | cold clone | file-local | `MusicGlobalsRec::MusicGlobals_Install(std::__1::shared_ptr<MusicGlobalsRec>) (.cold.1)`<br>part of `0x1000589cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000589cc; range-inference:22` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c27472` | 88 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` | most functions of `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` are here |  | `19CommandOptionParserINSt3__112basic_stringIcNS0_11char_trai` |
| `0x1028cea40` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TestRunOptions` | virtual functions of `TestRunOptions` are in this file | 9 functions (`_main`, `TestRunOptions::~TestRunOptions`, …) | 1 group, 2 slots; see Classes |
| `0x1028cea60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TestRunOptions` | most functions of `TestRunOptions` are here |  | no base |
| `0x1028cea70` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` | used by code in this file only | 1 function (`_main`) | 1 group, 2 slots; see Classes |
| `0x1028cea90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` | most functions of `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` are here |  | no base |
| `0x102bbb720` | ≤ 16 | `__DATA,__common` | static member | hidden | `MusicGlobalsRec::s_installedMusicGlobals` | most functions of `MusicGlobalsRec` are here | 7 functions (`MusicGlobalsRec::MusicGlobals_Archive`, `MusicGlobalsRec::MusicGlobals_Install`, …): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TestRunOptions`

Vtable `0x1028cea40`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TestRunOptions::~TestRunOptions()` | [22](022-UMUSICGLOBALS.CPP.md) |
| 0 (0) | 1 | function `TestRunOptions::~TestRunOptions()` | [22](022-UMUSICGLOBALS.CPP.md) |

</details>
### `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>`

Vtable `0x1028cea70`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionParser()` | [22](022-UMUSICGLOBALS.CPP.md) |
| 0 (0) | 1 | function `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionParser()` | [22](022-UMUSICGLOBALS.CPP.md) |

</details>
