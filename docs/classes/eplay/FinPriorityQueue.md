# `eplay::FinPriorityQueue`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [583](../../source-files/583-PQUEUE.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; read 16×8 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 4 | read 4×2; write 4×3 | 3 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009b3ef4` | `eplay::FinPriorityQueue::GetPQ()` | method | `unknown_return_t` **slot** | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b3f70` | `eplay::FinPriorityQueue::~FinPriorityQueue()` | destructor | none | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b3fb0` | `eplay::FinPriorityQueue::WaitForPQSemaphore()` | method | `unknown_return_t` **slot** | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4004` | `eplay::FinPriorityQueue::NewPQ()` | method | `unknown_return_t` **slot** | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4044` | `eplay::FinPriorityQueue::FreePQ()` | method | `unknown_return_t` **slot** | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4084` | `eplay::FinPriorityQueue::PQGetSize()` | method | `unknown_return_t` **slot** | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b40cc` | `eplay::FinPriorityQueue::IsPQFull()` | method | `unknown_return_t` **slot** | none | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4130` | `eplay::FinPriorityQueue::PQInsert(eplay::PQPLAYPACKET&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4398` | `eplay::FinPriorityQueue::siftup(eplay::PQPLAYPACKET*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b44c8` | `eplay::FinPriorityQueue::PQExtract(int, eplay::PQPLAYPACKET*, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b4634` | `eplay::FinPriorityQueue::siftdown(eplay::PQPLAYPACKET*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |
| `0x1009b47d8` | `eplay::FinPriorityQueue::FindInPlay(int, unsigned char, unsigned char, unsigned char, unsigned char, eplay::PLINK_DATA const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [583](../../source-files/583-PQUEUE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:583` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/FinPriorityQueue.h`.

<!-- header: eplay/FinPriorityQueue.h -->
```cpp
// Draft header for `eplay::FinPriorityQueue`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class FinPriorityQueue {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Constructors and destructor.
    ~FinPriorityQueue();
    // Methods.
    unknown_return_t FindInPlay(int a1, unsigned char a2, unsigned char a3, unsigned char a4, unsigned char a5, eplay::PLINK_DATA const& a6);
    unknown_return_t FreePQ();
    unknown_return_t GetPQ();
    unknown_return_t IsPQFull();
    unknown_return_t NewPQ();
    unknown_return_t PQExtract(int a1, eplay::PQPLAYPACKET* a2, bool a3, bool a4);
    unknown_return_t PQGetSize();
    unknown_return_t PQInsert(eplay::PQPLAYPACKET& a1);
    unknown_return_t WaitForPQSemaphore();
    unknown_return_t siftdown(eplay::PQPLAYPACKET* a1, int a2, int a3);
    unknown_return_t siftup(eplay::PQPLAYPACKET* a1, int a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::FinPriorityQueue, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::FinPriorityQueue, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::FinPriorityQueue, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::FinPriorityQueue, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
