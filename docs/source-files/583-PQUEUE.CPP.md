# PQUEUE.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 583 of 635 · previous: [ARTIC.CPP](582-ARTIC.CPP.md) · next: [LibPacket.CPP](584-LibPacket.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009b3ef4` |
| End (exclusive) | `0x1009b4d18` |
| Bytes | 3,620 |
| Functions | 21 (22 names) |
| Static initializer | `__GLOBAL__sub_I_PQUEUE.CPP` at `0x1009b4cd0`, 72 bytes |
| Types | static initializer 1, destructor 2, method 11, template instantiation 2, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 21 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 3 |
| Main owners | `eplay::FinPriorityQueue` 11, `FinVector<eplay::PQPLAYPACKET>` 4, `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>` 2, `std::__1::__split_buffer<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>&>` 1, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 21, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 1, function-local static 1, guard variable 1, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 91 exact, plus at most 80 more |
| Exception tables | 1 (16 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009b3ef4` | 124 | method | hidden | `eplay::FinPriorityQueue::GetPQ()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b3f70` | 64 | destructor | hidden | `FinVector<eplay::PQPLAYPACKET>::~FinVector()`<br>also `eplay::FinPriorityQueue::~FinPriorityQueue()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b3fb0` | 84 | method | hidden | `eplay::FinPriorityQueue::WaitForPQSemaphore()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4004` | 64 | method | hidden | `eplay::FinPriorityQueue::NewPQ()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4044` | 64 | method | hidden | `eplay::FinPriorityQueue::FreePQ()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4084` | 72 | method | hidden | `eplay::FinPriorityQueue::PQGetSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b40cc` | 100 | method | hidden | `eplay::FinPriorityQueue::IsPQFull()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4130` | 208 | method | hidden | `eplay::FinPriorityQueue::PQInsert(eplay::PQPLAYPACKET&)` | — | 1. `eplay::PQPLAYPACKET&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4200` | 408 | template instantiation | hidden | `FinVector<eplay::PQPLAYPACKET>::AddItem(eplay::PQPLAYPACKET const&)` | — | 1. `eplay::PQPLAYPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4398` | 304 | method | hidden | `eplay::FinPriorityQueue::siftup(eplay::PQPLAYPACKET*, int)` | — | 1. `eplay::PQPLAYPACKET*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b44c8` | 364 | method | hidden | `eplay::FinPriorityQueue::PQExtract(int, eplay::PQPLAYPACKET*, bool, bool)` | — | 1. `int`<br>2. `eplay::PQPLAYPACKET*`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4634` | 420 | method | hidden | `eplay::FinPriorityQueue::siftdown(eplay::PQPLAYPACKET*, int, int)` | — | 1. `eplay::PQPLAYPACKET*`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b47d8` | 388 | method | hidden | `eplay::FinPriorityQueue::FindInPlay(int, unsigned char, unsigned char, unsigned char, unsigned char, eplay::PLINK_DATA const&)` | — | 1. `int`<br>2. `unsigned char`<br>3. `unsigned char`<br>4. `unsigned char`<br>5. `unsigned char`<br>6. `eplay::PLINK_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b495c` | 64 | destructor | hidden | `FinVector<eplay::PQPLAYPACKET>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b499c` | 12 | template instantiation | hidden | `FinVector<eplay::PQPLAYPACKET>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b49a8` | 68 | library | hidden | `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b49ec` | 500 | library | hidden | `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b4be0` | 124 | library | hidden | `std::__1::__split_buffer<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::PQPLAYPACKET>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<eplay::PQPLAYPACKET>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b4c5c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b4ca4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009b4cd0` | 72 | static initializer | file-local | `__GLOBAL__sub_I_PQUEUE.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:583` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028786f0` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::PQPLAYPACKET>` | most functions of `FinVector<eplay::PQPLAYPACKET>` are here |  | `9FinVectorIN5eplay12PQPLAYPACKETEE` |
| `0x10290cdd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::PQPLAYPACKET>` | used by code in this file only | 3 functions (`eplay::FinPriorityQueue::GetPQ`, `FinVector<eplay::PQPLAYPACKET>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290ce00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::PQPLAYPACKET>` | most functions of `FinVector<eplay::PQPLAYPACKET>` are here |  | no base |
| `0x102b9a4b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PQUEUE.CPP`) | zero-filled |
| `0x102b9a4c8` | ≤ 40 | `__DATA,__bss` | function-local static | file-local | `eplay::FinPriorityQueue::GetPQ()::gPQ` | static in `eplay::FinPriorityQueue::GetPQ()` | 1 function (`eplay::FinPriorityQueue::GetPQ`): write 16 at +0x0; write 16 at +0x10; write 4 at +0x20 | zero-filled |
| `0x102b9a4f0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for eplay::FinPriorityQueue::GetPQ()::gPQ` | static in `eplay::FinPriorityQueue::GetPQ()` | 1 function (`eplay::FinPriorityQueue::GetPQ`) | zero-filled |
| `0x102b9a4f8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `eplay::pQueueSemaphoreID` | used only by code in this file | 8 functions (`eplay::FinPriorityQueue::WaitForPQSemaphore`, `eplay::FinPriorityQueue::NewPQ`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<eplay::PQPLAYPACKET>`

Vtable `0x10290cdd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::PQPLAYPACKET>::~FinVector()` | [583](583-PQUEUE.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::PQPLAYPACKET>::~FinVector()` | [583](583-PQUEUE.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::PQPLAYPACKET>::SetSize(int)` | [583](583-PQUEUE.CPP.md) |

</details>
