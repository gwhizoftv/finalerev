# RETRANS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 568 of 635 · previous: [FCMeasureAttributesDlgController.mm](567-FCMeasureAttributesDlgController.mm.md) · next: [MIDIPLAYER.CPP](569-MIDIPLAYER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10097fa28` |
| End (exclusive) | `0x100982550` |
| Bytes | 11,048 |
| Functions | 20 (21 names) |
| Static initializer | `__GLOBAL__sub_I_RETRANS.CPP` at `0x100982280`, 720 bytes |
| Types | static initializer 1, destructor 4, operator 2, namespace function 4, template instantiation 2, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 21 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 6 |
| Main owners | `FinVector<escrb::FQ_BEATS>` 4, `FinVector<escrb::FQ_CHOP>` 4, `escrb` 4, `std::__1::vector<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>>` 2, `std::__1::vector<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 20, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 40 objects: file-local static 21, function-local static 7, guard variable 2, qualified variable 4, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 171 exact, plus at most 536 more |
| Exception tables | 2 (140 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10097fa28` | 64 | destructor | hidden | `FinVector<escrb::FQ_BEATS>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x10097fa68` | 64 | destructor | hidden | `FinVector<escrb::FQ_CHOP>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x10097faa8` | 7,268 | namespace function | hidden | `escrb::retranscribe(FINREGION const&, PROGRESSDATA&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PROGRESSDATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x10098170c` | 700 | namespace function | file-local | `escrb::setupFloatingQuantBeats(short, short, int, short, escrb::ScrbList const&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `escrb::ScrbList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x1009819c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100981a10` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100981a3c` | 472 | namespace function | file-local | `escrb::mergeScrbBufs(escrb::ScrbList&, escrb::ScrbList&)` | — | 1. `escrb::ScrbList&`<br>2. `escrb::ScrbList&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981c14` | 80 | namespace function | file-local | `escrb::findMaxTime(escrb::ScrbList const&)` | — | 1. `escrb::ScrbList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981c64` | 160 | operator | hidden | `FinVector<escrb::FQ_BEATS>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981d04` | 12 | template instantiation | hidden | `FinVector<escrb::FQ_BEATS>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981d10` | 160 | operator | hidden | `FinVector<escrb::FQ_CHOP>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981db0` | 12 | template instantiation | hidden | `FinVector<escrb::FQ_CHOP>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100981dbc` | 60 | library | hidden | `std::__1::vector<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100981df8` | 448 | library | hidden | `std::__1::vector<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100981fb8` | 120 | library | hidden | `std::__1::__split_buffer<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::FQ_BEATS>&)`<br>also `std::__1::__split_buffer<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::FQ_CHOP>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<escrb::FQ_BEATS>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100982030` | 60 | library | hidden | `std::__1::vector<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10098206c` | 404 | library | hidden | `std::__1::vector<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100982200` | 64 | destructor | hidden | `FinVector<escrb::FQ_BEATS>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100982240` | 64 | destructor | hidden | `FinVector<escrb::FQ_CHOP>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |
| `0x100982280` | 720 | static initializer | file-local | `__GLOBAL__sub_I_RETRANS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:568` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1d8a8` | 64 | cold clone | file-local | `escrb::retranscribe(FINREGION const&, PROGRESSDATA&) (.cold.1)`<br>part of `0x10097faa8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10097faa8; range-inference:568` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878113` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<escrb::FQ_BEATS>` | most functions of `FinVector<escrb::FQ_BEATS>` are here |  | `9FinVectorIN5escrb8FQ_BEATSEE` |
| `0x102878131` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<escrb::FQ_CHOP>` | most functions of `FinVector<escrb::FQ_CHOP>` are here |  | `9FinVectorIN5escrb7FQ_CHOPEE` |
| `0x10290c400` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<escrb::FQ_BEATS>` | used by code in this file only | 3 functions (`FinVector<escrb::FQ_BEATS>::~FinVector`, `FinVector<escrb::FQ_BEATS>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290c428` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<escrb::FQ_BEATS>` | most functions of `FinVector<escrb::FQ_BEATS>` are here |  | no base |
| `0x10290c438` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<escrb::FQ_CHOP>` | used by code in this file only | 3 functions (`FinVector<escrb::FQ_CHOP>::~FinVector`, `FinVector<escrb::FQ_CHOP>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290c460` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<escrb::FQ_CHOP>` | most functions of `FinVector<escrb::FQ_CHOP>` are here |  | no base |
| `0x102959e28` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<escrb::FQ_BEATS>::operator[](int)::dummy` | static in `FinVector<escrb::FQ_BEATS>::operator[](int)` | 1 function (`FinVector<escrb::FQ_BEATS>::operator[]`): write 8 at +0x0; write 4 at +0x8 |  |
| `0x102959e38` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<escrb::FQ_BEATS>::operator[](int)::dummy` | static in `FinVector<escrb::FQ_BEATS>::operator[](int)` | 1 function (`FinVector<escrb::FQ_BEATS>::operator[]`) |  |
| `0x102959e40` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<escrb::FQ_CHOP>::operator[](int)::dummy` | static in `FinVector<escrb::FQ_CHOP>::operator[](int)` | 1 function (`FinVector<escrb::FQ_CHOP>::operator[]`): write 8 at +0x0; write 2 at +0x8 |  |
| `0x102959e50` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<escrb::FQ_CHOP>::operator[](int)::dummy` | static in `FinVector<escrb::FQ_CHOP>::operator[](int)` | 1 function (`FinVector<escrb::FQ_CHOP>::operator[]`) |  |
| `0x102b99508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b995a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b995b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b995c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b995d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b995e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b995f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RETRANS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b99658` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::NextScrbBuffer` | used only by code in this file | 3 functions (`escrb::retranscribe`, `escrb::mergeScrbBufs`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b99678` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::TieStartScrbBuffer` | used only by code in this file | 2 functions (`escrb::retranscribe`, `__GLOBAL__sub_I_RETRANS.CPP`): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b99698` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::SaveFQBeats` | used only by code in this file | 2 functions (`escrb::retranscribe`, `__GLOBAL__sub_I_RETRANS.CPP`): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b996b8` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::SaveFQChop` | used only by code in this file | 2 functions (`escrb::retranscribe`, `__GLOBAL__sub_I_RETRANS.CPP`): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b996d8` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::retranscribe_measure(short, short, short, short, short)::scribeMeas` | used only by code in this file | 1 function (`escrb::retranscribe`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b996dc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::retranscribe_measure(short, short, short, short, short)::scrbMeasTime` | used only by code in this file | 1 function (`escrb::retranscribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b996e0` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::retranscribe_measure(short, short, short, short, short)::measTime` | used only by code in this file | 1 function (`escrb::retranscribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b996e4` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::retranscribe_measure(short, short, short, short, short)::firstScribeMeas` | used only by code in this file | 1 function (`escrb::retranscribe`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b996e8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `escrb::retranscribe_measure(short, short, short, short, short)::firstScrbMeasTime` | used only by code in this file | 1 function (`escrb::retranscribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<escrb::FQ_BEATS>`

Vtable `0x10290c400`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<escrb::FQ_BEATS>::~FinVector()` | [568](568-RETRANS.CPP.md) |
| 0 (0) | 1 | function `FinVector<escrb::FQ_BEATS>::~FinVector()` | [568](568-RETRANS.CPP.md) |
| 0 (0) | 2 | function `FinVector<escrb::FQ_BEATS>::SetSize(int)` | [568](568-RETRANS.CPP.md) |

</details>
### `FinVector<escrb::FQ_CHOP>`

Vtable `0x10290c438`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<escrb::FQ_CHOP>::~FinVector()` | [568](568-RETRANS.CPP.md) |
| 0 (0) | 1 | function `FinVector<escrb::FQ_CHOP>::~FinVector()` | [568](568-RETRANS.CPP.md) |
| 0 (0) | 2 | function `FinVector<escrb::FQ_CHOP>::SetSize(int)` | [568](568-RETRANS.CPP.md) |

</details>
