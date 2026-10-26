# BEATCHRT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 612 of 635 · previous: [BookmarkMarkup.cpp](611-BookmarkMarkup.cpp.md) · next: [LYRICS.CPP](613-LYRICS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a78f70` |
| End (exclusive) | `0x100a7b1e8` |
| Bytes | 8,824 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_BEATCHRT.CPP` at `0x100a7b1b8`, 48 bytes |
| Types | static initializer 1, destructor 4, method 13, qualified function 1, C++ function 19, template instantiation 2, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 48 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 44, file-local 4 |
| Main owners | (unqualified) 20, `BEATCHART` 8, `BEATCHARTCONTROL` 5, `FinVector<BEATCHARTSTUFF>` 3, `FinVector<BEATCHART>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 48, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 11 objects: file-local static 5, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 164 exact, plus at most 40 more |
| Exception tables | 2 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a78f70` | 64 | destructor | hidden | `FinVector<BEATCHARTSTUFF>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a78fb0` | 136 | C++ function | hidden | `LoadBeatChartArray(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79038` | 348 | C++ function | file-local | `ReloadBeatChartArray()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79194` | 72 | C++ function | hidden | `FreeBeatChartArray()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a791dc` | 2,124 | qualified function | hidden | `BEATCHARTSTUFF::InitBeatChartArrayWidth(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79a28` | 44 | C++ function | hidden | `GetBeatChartArrayBase(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79a54` | 64 | C++ function | hidden | `GetBeatChartArraySize(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79a94` | 128 | C++ function | hidden | `GetBeatChartControl(short, BEATCHARTCONTROL&)` | — | 1. `short`<br>2. `BEATCHARTCONTROL&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79b14` | 116 | C++ function | hidden | `SetBeatChartControl(short, BEATCHARTCONTROL const&)` | — | 1. `short`<br>2. `BEATCHARTCONTROL const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79b88` | 568 | C++ function | hidden | `ComputeIdealMeasureWidth(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79dc0` | 564 | C++ function | hidden | `ModifyBeatChart(short, int, short, short, bool)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a79ff4` | 280 | C++ function | hidden | `GetBeatChartElement(short, int, BEATCHART*)` | — | 1. `short`<br>2. `int`<br>3. `BEATCHART*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a10c` | 412 | C++ function | hidden | `InsertBeatChart(short, BEATCHART const&)` | — | 1. `short`<br>2. `BEATCHART const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a2a8` | 520 | C++ function | hidden | `SaveBeatChartArray(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a4b0` | 84 | method | hidden | `BEATCHART::LoadBeatChart(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a504` | 32 | method | hidden | `BEATCHART::SaveBeatChart(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a524` | 300 | C++ function | hidden | `DeleteBeatChartElement(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a650` | 460 | C++ function | hidden | `CreateBeatChart(short, short, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a81c` | 100 | C++ function | hidden | `DeleteBeatChart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a880` | 32 | method | hidden | `BEATCHARTCONTROL::SaveBeatChartControl(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a8a0` | 20 | method | hidden | `BEATCHART::DeleteAll(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a8b4` | 16 | method | hidden | `BEATCHART::Exist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a8c4` | 160 | C++ function | hidden | `ConvertBeatChart(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a964` | 80 | method | hidden | `BEATCHARTCONTROL::LoadBeatChartControl(short, short*)` | — | 1. `short`<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a9b4` | 68 | method | hidden | `BEATCHARTCONTROL::LoadBeatChartControl(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a9f8` | 20 | method | hidden | `BEATCHARTCONTROL::SaveBeatChartControl(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aa0c` | 40 | C++ function | hidden | `operator==(BEATCHARTCONTROL const&, BEATCHARTCONTROL const&)` | — | 1. `BEATCHARTCONTROL const&`<br>2. `BEATCHARTCONTROL const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aa34` | 24 | C++ function | hidden | `operator!=(BEATCHARTCONTROL const&, BEATCHARTCONTROL const&)` | — | 1. `BEATCHARTCONTROL const&`<br>2. `BEATCHARTCONTROL const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aa4c` | 20 | method | hidden | `BEATCHARTCONTROL::CopyBeatChart(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aa60` | 68 | method | hidden | `BEATCHART::LoadBeatChart(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aaa4` | 16 | method | hidden | `BEATCHART::SaveBeatChart(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aab4` | 16 | method | hidden | `BEATCHART::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aac4` | 20 | method | hidden | `BEATCHART::ExistPart(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aad8` | 76 | C++ function | hidden | `operator!=(BEATCHART const&, BEATCHART const&)` | — | 1. `BEATCHART const&`<br>2. `BEATCHART const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7ab24` | 64 | destructor | hidden | `FinVector<BEATCHART>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7ab64` | 64 | destructor | hidden | `FinVector<BEATCHART>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aba4` | 12 | template instantiation | hidden | `FinVector<BEATCHART>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7abb0` | 60 | library | hidden | `std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7abec` | 448 | library | hidden | `std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7adac` | 120 | library | hidden | `std::__1::__split_buffer<BEATCHART, std::__1::allocator<BEATCHART>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<BEATCHART>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<BEATCHART>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7ae24` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7ae6c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7ae98` | 68 | library | hidden | `std::__1::vector<BEATCHARTSTUFF, std::__1::allocator<BEATCHARTSTUFF>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7aedc` | 532 | library | hidden | `std::__1::vector<BEATCHARTSTUFF, std::__1::allocator<BEATCHARTSTUFF>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7b0f0` | 124 | library | hidden | `std::__1::__split_buffer<BEATCHARTSTUFF, std::__1::allocator<BEATCHARTSTUFF>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<BEATCHARTSTUFF>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<BEATCHARTSTUFF>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a7b16c` | 64 | destructor | hidden | `FinVector<BEATCHARTSTUFF>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7b1ac` | 12 | template instantiation | hidden | `FinVector<BEATCHARTSTUFF>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7b1b8` | 48 | static initializer | file-local | `__GLOBAL__sub_I_BEATCHRT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:612` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a3ba` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<BEATCHART>` | most functions of `FinVector<BEATCHART>` are here |  | `9FinVectorI9BEATCHARTE` |
| `0x10287a3d1` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<BEATCHARTSTUFF>` | most functions of `FinVector<BEATCHARTSTUFF>` are here |  | `9FinVectorI14BEATCHARTSTUFFE` |
| `0x1029106f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<BEATCHART>` | virtual functions of `FinVector<BEATCHART>` are in this file | 6 functions (`ApplyBeatSpacing`, `ApplyNoteSpacing`, …) | 1 group, 3 slots; see Classes |
| `0x102910718` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<BEATCHART>` | most functions of `FinVector<BEATCHART>` are here |  | no base |
| `0x102910728` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<BEATCHARTSTUFF>` | used by code in this file only | 3 functions (`FinVector<BEATCHARTSTUFF>::~FinVector`, `FinVector<BEATCHARTSTUFF>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102910750` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<BEATCHARTSTUFF>` | most functions of `FinVector<BEATCHARTSTUFF>` are here |  | no base |
| `0x102b9c770` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `BeatChartArray` | used only by code in this file | 17 functions (`ReloadBeatChartArray`, `FreeBeatChartArray`, …): read 8 at +0x0; write 16 at +0x0; read 4 at +0x8; read 16 at +0x8; read 4 at +0x10; write 16 at +0x10 | zero-filled |
| `0x102b9c790` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `BeatChartMeas` | used only by code in this file | 8 functions (`LoadBeatChartArray`, `ReloadBeatChartArray`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9c792` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `BeatChartDocument` | used only by code in this file | 1 function (`LoadBeatChartArray`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9c794` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `BeatChartPart` | used only by code in this file | 1 function (`LoadBeatChartArray`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9c796` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `BeatChartWidth` | used only by code in this file | 10 functions (`ReloadBeatChartArray`, `FreeBeatChartArray`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<BEATCHART>`

Vtable `0x1029106f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<BEATCHART>::~FinVector()` | [612](612-BEATCHRT.CPP.md) |
| 0 (0) | 1 | function `FinVector<BEATCHART>::~FinVector()` | [612](612-BEATCHRT.CPP.md) |
| 0 (0) | 2 | function `FinVector<BEATCHART>::SetSize(int)` | [612](612-BEATCHRT.CPP.md) |

</details>
### `FinVector<BEATCHARTSTUFF>`

Vtable `0x102910728`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<BEATCHARTSTUFF>::~FinVector()` | [612](612-BEATCHRT.CPP.md) |
| 0 (0) | 1 | function `FinVector<BEATCHARTSTUFF>::~FinVector()` | [612](612-BEATCHRT.CPP.md) |
| 0 (0) | 2 | function `FinVector<BEATCHARTSTUFF>::SetSize(int)` | [612](612-BEATCHRT.CPP.md) |

</details>
