# SHDESBOX.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 480 of 635 · previous: [BeamOptions.cpp](479-BeamOptions.cpp.md) · next: [RepeatsPage.cpp](481-RepeatsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007e9db4` |
| End (exclusive) | `0x1007ed328` |
| Bytes | 13,684 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_SHDESBOX.CPP` at `0x1007ed0d8`, 592 bytes |
| Types | static initializer 1, destructor 2, method 8, namespace function 17, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 12 |
| Main owners | `edlg` 17, `SharedLockableBase` 10, `std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>` 4, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 32, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, qualified variable 2, typeinfo 1, typeinfo name 2 |
| Data bytes | 63 exact, plus at most 417 more |
| Exception tables | 9 (316 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e9db4` | 428 | method | hidden | `SharedLockableBase::LockExclusive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007e9f60` | 416 | method | hidden | `SharedLockableBase::TryLockExclusive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea100` | 672 | method | hidden | `SharedLockableBase::TryLockExclusiveFor(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea3a0` | 184 | method | hidden | `SharedLockableBase::UnlockExclusive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea458` | 424 | method | hidden | `SharedLockableBase::LockShared()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea600` | 380 | method | hidden | `SharedLockableBase::TryLockShared()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea77c` | 624 | method | hidden | `SharedLockableBase::TryLockSharedFor(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea9ec` | 320 | method | hidden | `SharedLockableBase::UnlockShared()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eab2c` | 4 | destructor | hidden | `SharedLockableBase::~SharedLockableBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eab30` | 20 | destructor | hidden | `SharedLockableBase::~SharedLockableBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eab44` | 124 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long> std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::find<std::__1::__thread_id>(std::__1::__thread_id const&)` | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long>` | 1. `std::__1::__thread_id const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007eabc0` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::__emplace_unique_key_args<std::__1::__thread_id, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::__thread_id const&>, std::__1::tuple<>>(std::__1::__thread_id const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::__thread_id const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long>, bool>` | 1. `std::__1::__thread_id const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<std::__1::__thread_id const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007eac48` | 152 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::__find_equal<std::__1::__thread_id>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__thread_id const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `std::__1::__thread_id const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007eace0` | 68 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::__erase_unique<std::__1::__thread_id>(std::__1::__thread_id const&)` | `unsigned long` | 1. `std::__1::__thread_id const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007ead24` | 180 | namespace function | hidden | `edlg::ShapeDashDialog(EWND, int&, int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eadd8` | 1,332 | namespace function | file-local | `edlg::ShapeDashBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb30c` | 116 | namespace function | hidden | `edlg::ShapeWidthDialog(EWND, int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb380` | 664 | namespace function | file-local | `edlg::ShapeWidthBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb618` | 140 | namespace function | hidden | `edlg::ShapeArrowheadSettingsDialog(EWND, LINECAP&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `LINECAP&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb6a4` | 1,136 | namespace function | file-local | `edlg::ShapeArrowheadSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ebb14` | 168 | namespace function | hidden | `edlg::ArrowheadSelectionDialog(EWND, LINECAP_TYPE, short&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `LINECAP_TYPE`<br>3. `short&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ebbbc` | 116 | namespace function | hidden | `edlg::ShapeFillDialog(EWND, short&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ebc30` | 1,488 | namespace function | file-local | `edlg::ShapeFillBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec200` | 164 | namespace function | hidden | `edlg::ShapeRulerGridDialog(EWND, EUNIT&, int&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EUNIT&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec2a4` | 800 | namespace function | file-local | `edlg::ShapeRulerGridBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec5c4` | 376 | namespace function | file-local | `edlg::DashFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec73c` | 788 | namespace function | file-local | `edlg::DrawLineInBox(int, int, int, EHRECT const&, LINECAP const*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>5. `LINECAP const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eca50` | 312 | namespace function | file-local | `edlg::WidthFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ecb88` | 248 | namespace function | file-local | `edlg::ArrowheadSettingsFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ecc80` | 248 | namespace function | file-local | `edlg::CheckDependencies(EDLG, LINECAP const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `LINECAP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ecd78` | 864 | namespace function | file-local | `edlg::FillFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ed0d8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SHDESBOX.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:480` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028711b8` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SharedLockableBase` | most functions of `SharedLockableBase` are here |  | `18SharedLockableBase` |
| `0x1028711cd` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ISharedLockable` | lies between data placed in this file |  | `15ISharedLockable` |
| `0x1028711df` | ≤ 49 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 9 functions (`SharedLockableBase::LockShared`, `SharedLockableBase::TryLockShared`, …) |  |
| `0x102901680` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SharedLockableBase` | most functions of `SharedLockableBase` are here |  | single base: `ISharedLockable` (public) |
| `0x102b90d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b90e68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESBOX.CPP`) | zero-filled |
| `0x102b90e80` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::UserUnits` | used only by code in this file | 6 functions (`edlg::ShapeDashDialog`, `edlg::ShapeDashBoxProc`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
