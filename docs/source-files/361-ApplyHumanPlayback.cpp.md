# ApplyHumanPlayback.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 361 of 635 · previous: [StemOptions.cpp](360-StemOptions.cpp.md) · next: [PageLayoutTool.cpp](362-PageLayoutTool.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10062c22c` |
| End (exclusive) | `0x10062d3a0` |
| Bytes | 4,468 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_ApplyHumanPlayback.cpp` at `0x10062cc8c`, 1,812 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 2, namespace function 3, C function 1, block 1, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 5 |
| Main owners | `CSfntCharmapTable` 6, `humanplayback` 4, `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` 2, (unqualified) 2, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 32 objects: block data 1, file-local static 23, qualified variable 1, typeinfo 3, typeinfo name 2, vtable 2 |
| Data bytes | 228 exact, plus at most 1,104 more |
| Exception tables | 5 (156 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10062c22c` | 28 | constructor | hidden | `CSfntCharmapTable::CSfntCharmapTable()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c248` | 128 | destructor | hidden | `CSfntCharmapTable::~CSfntCharmapTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c2c8` | 4 | destructor | hidden | `CSfntCharmapTable::~CSfntCharmapTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c2cc` | 20 | destructor | hidden | `CSfntCharmapTable::~CSfntCharmapTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c2e0` | 1,028 | method | hidden | `CSfntCharmapTable::ReadFromStream(CStream*, long)` | — | 1. `CStream*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c6e4` | 228 | method | hidden | `CSfntCharmapTable::MapCharsToGlyphs(unsigned short, unsigned short, unsigned short, std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>`<br>5. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c7c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062c810` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062c83c` | 496 | namespace function | hidden | `humanplayback::OpenAHPDialog(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062ca2c` | 16 | block | file-local | `invocation function for block in humanplayback::OpenAHPDialog(bool)` | `invocation function for block in` | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062ca3c` | 228 | namespace function | hidden | `humanplayback::ShowAHPWarningMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062cb20` | 252 | namespace function | hidden | `humanplayback::CloseAndCleanUpAHPDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062cc1c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062cc30` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062cc54` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062cc8c` | 1,812 | static initializer | file-local | `__GLOBAL__sub_I_ApplyHumanPlayback.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:361` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286bf2c` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CSfntCharmapTable` | most functions of `CSfntCharmapTable` are here |  | `17CSfntCharmapTable` |
| `0x10286bf40` | 72 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5fcdlg10ApplyHPDlgENS_9alloca` |
| `0x1028f4ea0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CSfntCharmapTable` | used by code in this file only | 2 functions (`CSfntCharmapTable::CSfntCharmapTable`, `CSfntCharmapTable::~CSfntCharmapTable`) | 1 group, 3 slots; see Classes |
| `0x1028f4ec8` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FontError` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 604) | 1 function (`CSfntCmapSubtable::CreateFromStream`) | enum_type_info |
| `0x1028f4ed8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CSfntCharmapTable` | most functions of `CSfntCharmapTable` are here |  | no base |
| `0x1028f4ee8` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_33_e5_v8?0l` | lies between data placed in this file | 2 functions (`FC_PlaySpecHandler::Init`, `humanplayback::OpenAHPDialog`) | 2 pointers: +0x10 string `v8@?0`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x1028f4f08` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` | used by code in this file only | 3 functions (`humanplayback::OpenAHPDialog`, `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f4f40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` | most functions of `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102b7b358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b3a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b3b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b3c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b3d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b3e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b3f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b488` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b494` | ≤ 684 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_ApplyHumanPlayback.cpp`) | zero-filled |
| `0x102b7b740` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`) | zero-filled |
| `0x102b7b758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlayback.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7b768` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `humanplayback::pApplyHPDialog` | used only by code in this file | 3 functions (`humanplayback::OpenAHPDialog`, `humanplayback::CloseAndCleanUpAHPDialog`, …): read 8 at +0x0; write 16 at +0x0; read 8 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CSfntCharmapTable`

Vtable `0x1028f4ea0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CSfntCharmapTable::~CSfntCharmapTable()` | [361](361-ApplyHumanPlayback.cpp.md) |
| 0 (0) | 1 | function `CSfntCharmapTable::~CSfntCharmapTable()` | [361](361-ApplyHumanPlayback.cpp.md) |
| 0 (0) | 2 | function `CSfntCharmapTable::ReadFromStream(CStream*, long)` | [361](361-ApplyHumanPlayback.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>`

Vtable `0x1028f4f08`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace()` | [361](361-ApplyHumanPlayback.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>::~__shared_ptr_emplace()` | [361](361-ApplyHumanPlayback.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
