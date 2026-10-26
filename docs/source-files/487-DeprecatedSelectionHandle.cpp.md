# DeprecatedSelectionHandle.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 487 of 635 · previous: [ELAPSED.CPP](486-ELAPSED.CPP.md) · next: [EntrySizeMarkup.cpp](488-EntrySizeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100807fe4` |
| End (exclusive) | `0x100809038` |
| Bytes | 4,180 |
| Functions | 33 (33 names) |
| Static initializer | `__GLOBAL__sub_I_DeprecatedSelectionHandle.cpp` at `0x10080900c`, 44 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 16, operator 1, C++ function 7, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 34 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 31, file-local 2 |
| Main owners | `DeprecatedSelectionHandle` 23, (unqualified) 8, `std::__1::map<unsigned long, CQuartzImage*, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, CQuartzImage*>>>` 1, `std::__1::__tree<std::__1::__value_type<unsigned long, CQuartzImage*>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, CQuartzImage*>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, CQuartzImage*>>>` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 33, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 3, global 1 |
| Data bytes | 0 exact, plus at most 36 more |
| Exception tables | 4 (220 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100807fe4` | 280 | C++ function | hidden | `HandleMovieWindowIfNeeded(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x1008080fc` | 60 | constructor | hidden | `DeprecatedSelectionHandle::DeprecatedSelectionHandle()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808138` | 60 | constructor | hidden | `DeprecatedSelectionHandle::DeprecatedSelectionHandle()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808174` | 164 | constructor | hidden | `DeprecatedSelectionHandle::DeprecatedSelectionHandle(DeprecatedSelectionHandle const&)` | none (constructor) | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808218` | 4 | constructor | hidden | `DeprecatedSelectionHandle::DeprecatedSelectionHandle(DeprecatedSelectionHandle const&)` | none (constructor) | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x10080821c` | 192 | operator | hidden | `DeprecatedSelectionHandle::operator=(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x1008082dc` | 52 | destructor | hidden | `DeprecatedSelectionHandle::~DeprecatedSelectionHandle()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808310` | 52 | destructor | hidden | `DeprecatedSelectionHandle::~DeprecatedSelectionHandle()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808344` | 16 | method | hidden | `DeprecatedSelectionHandle::SetEntryNumber(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808354` | 20 | method | hidden | `DeprecatedSelectionHandle::GetEntryNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808368` | 4 | method | hidden | `DeprecatedSelectionHandle::InvalSelBackground()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x10080836c` | 8 | method | hidden | `DeprecatedSelectionHandle::GetAuxDataPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808374` | 8 | method | hidden | `DeprecatedSelectionHandle::GetAuxDataPtr() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x10080837c` | 60 | method | hidden | `DeprecatedSelectionHandle::GetAuxData(SelectionHandleAuxData&) const` | — | 1. `SelectionHandleAuxData&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x1008083b8` | 72 | method | hidden | `DeprecatedSelectionHandle::SetAuxData(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808400` | 116 | method | hidden | `DeprecatedSelectionHandle::SetEPoint(int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808474` | 12 | method | hidden | `DeprecatedSelectionHandle::DrawSelectHandle(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808480` | 1,848 | method | hidden | `DeprecatedSelectionHandle::doDrawSelectHandle(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808bb8` | 40 | library | file-local | `std::__1::map<unsigned long, CQuartzImage*, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, CQuartzImage*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100808be0` | 192 | method | hidden | `DeprecatedSelectionHandle::sel_hdlrect(int, int, D32RECT&) const` | — | 1. `int`<br>2. `int`<br>3. `D32RECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808ca0` | 12 | C++ function | hidden | `GetUseTransparentHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808cac` | 204 | method | hidden | `DeprecatedSelectionHandle::doEraseSelectHandle(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808d78` | 12 | C++ function | hidden | `GetSelectionHandleWidth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808d84` | 12 | C++ function | hidden | `GetSelectionHandleHeight()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808d90` | 56 | method | hidden | `DeprecatedSelectionHandle::GetSelectionPointNative() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808dc8` | 164 | method | hidden | `DeprecatedSelectionHandle::IsInMusicWindow() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808e6c` | 28 | method | hidden | `DeprecatedSelectionHandle::MoveSelectHandle(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808e88` | 124 | method | hidden | `DeprecatedSelectionHandle::hi_sel(EWND, EHRECT const&, bool, UpdateRectList*) const` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool`<br>4. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808f04` | 28 | C++ function | hidden | `GetSelectionHandleSize(int&, int&)` | — | 1. `int&`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808f20` | 20 | C++ function | hidden | `SetSelectionHandleSize(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808f34` | 12 | C++ function | hidden | `SetUseTransparentHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808f40` | 204 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, CQuartzImage*>, std::__1::__tree_node<std::__1::__value_type<unsigned long, CQuartzImage*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned long, CQuartzImage*>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, CQuartzImage*>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, CQuartzImage*>>>::__emplace_unique_key_args<unsigned long, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned long&&>, std::__1::tuple<>>(unsigned long const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned long&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, CQuartzImage*>, std::__1::__tree_node<std::__1::__value_type<unsigned long, CQuartzImage*>, void*>*, long>, bool>` | 1. `unsigned long const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<unsigned long&&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10080900c` | 44 | static initializer | file-local | `__GLOBAL__sub_I_DeprecatedSelectionHandle.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:487` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19cb4` | 64 | cold clone | file-local | `DeprecatedSelectionHandle::IsInMusicWindow() const (.cold.1)`<br>part of `0x100808dc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100808dc8; range-inference:487` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102959874` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `xinsSELRECT` | used only by code in this file | 4 functions (`DeprecatedSelectionHandle::sel_hdlrect`, `GetSelectionHandleWidth`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959878` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `yinsSELRECT` | used only by code in this file | 4 functions (`DeprecatedSelectionHandle::sel_hdlrect`, `GetSelectionHandleHeight`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x10295987c` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `UseTransparentHandles` | used only by code in this file | 3 functions (`DeprecatedSelectionHandle::doDrawSelectHandle`, `GetUseTransparentHandles`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102bc52e0` | ≤ 24 | `__DATA,__common` | global | hidden | `_HandleImages` | used by code in this file only | 2 functions (`DeprecatedSelectionHandle::doDrawSelectHandle`, `__GLOBAL__sub_I_DeprecatedSelectionHandle.cpp`): write 8 at +0x0; read 8 at +0x10; write 8 at +0x10 | zero-filled |
