# PQUEUE.CPP

[Index](../SOURCE-FILES.md) · range 583 of 635 · previous: [ARTIC.CPP](582-ARTIC.CPP.md) · next: [LibPacket.CPP](584-LibPacket.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009b3ef4` |
| End (exclusive) | `0x1009b4d18` |
| Bytes | 3,620 |
| Functions | 21 (22 names) |
| Static initializer | `__GLOBAL__sub_I_PQUEUE.CPP` at `0x1009b4cd0`, 72 bytes |
| Types | static initializer 1, destructor 2, method 11, template instantiation 2, library 5 |
| Linkage | hidden 18, file-local 3 |
| Main owners | `eplay::FinPriorityQueue` 11, `FinVector<eplay::PQPLAYPACKET>` 4, `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>` 2, `std::__1::__split_buffer<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>&>` 1, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009b3ef4` | 124 | method | hidden | `eplay::FinPriorityQueue::GetPQ()` |
| `0x1009b3f70` | 64 | destructor | hidden | `FinVector<eplay::PQPLAYPACKET>::~FinVector()`<br>also `eplay::FinPriorityQueue::~FinPriorityQueue()` |
| `0x1009b3fb0` | 84 | method | hidden | `eplay::FinPriorityQueue::WaitForPQSemaphore()` |
| `0x1009b4004` | 64 | method | hidden | `eplay::FinPriorityQueue::NewPQ()` |
| `0x1009b4044` | 64 | method | hidden | `eplay::FinPriorityQueue::FreePQ()` |
| `0x1009b4084` | 72 | method | hidden | `eplay::FinPriorityQueue::PQGetSize()` |
| `0x1009b40cc` | 100 | method | hidden | `eplay::FinPriorityQueue::IsPQFull()` |
| `0x1009b4130` | 208 | method | hidden | `eplay::FinPriorityQueue::PQInsert(eplay::PQPLAYPACKET&)` |
| `0x1009b4200` | 408 | template instantiation | hidden | `FinVector<eplay::PQPLAYPACKET>::AddItem(eplay::PQPLAYPACKET const&)` |
| `0x1009b4398` | 304 | method | hidden | `eplay::FinPriorityQueue::siftup(eplay::PQPLAYPACKET*, int)` |
| `0x1009b44c8` | 364 | method | hidden | `eplay::FinPriorityQueue::PQExtract(int, eplay::PQPLAYPACKET*, bool, bool)` |
| `0x1009b4634` | 420 | method | hidden | `eplay::FinPriorityQueue::siftdown(eplay::PQPLAYPACKET*, int, int)` |
| `0x1009b47d8` | 388 | method | hidden | `eplay::FinPriorityQueue::FindInPlay(int, unsigned char, unsigned char, unsigned char, unsigned char, eplay::PLINK_DATA const&)` |
| `0x1009b495c` | 64 | destructor | hidden | `FinVector<eplay::PQPLAYPACKET>::~FinVector()` |
| `0x1009b499c` | 12 | template instantiation | hidden | `FinVector<eplay::PQPLAYPACKET>::SetSize(int)` |
| `0x1009b49a8` | 68 | library | hidden | `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>::resize(unsigned long)` |
| `0x1009b49ec` | 500 | library | hidden | `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>::__append(unsigned long)` |
| `0x1009b4be0` | 124 | library | hidden | `std::__1::__split_buffer<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::PQPLAYPACKET>&)` |
| `0x1009b4c5c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009b4ca4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009b4cd0` | 72 | static initializer | file-local | `__GLOBAL__sub_I_PQUEUE.CPP` |
