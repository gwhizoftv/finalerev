# `eplay::FinPlayList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028f28f0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [327](../../source-files/327-EdbPlay.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×4 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `eplay::FinPlayList::~FinPlayList()` | [327](../../source-files/327-EdbPlay.CPP.md) |
| 1 | function `eplay::FinPlayList::~FinPlayList()` | [327](../../source-files/327-EdbPlay.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ba338` | `eplay::FinPlayList::~FinPlayList()` | destructor | none | none | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba404` | `eplay::FinPlayList::LogPacketToPlayList(eplay::PLAYPACKET const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba5c0` | `eplay::FinPlayList::DeletePacketFromPlayList(eplay::PLAYPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba75c` | `eplay::FinPlayList::GetNextPlayRecord(std::__1::__map_const_iterator<std::__1::__tree_const_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>>&, eplay::FinPlayback&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [327](../../source-files/327-EdbPlay.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:327` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/FinPlayList.h`.

<!-- header: eplay/FinPlayList.h -->
```cpp
// Draft header for `eplay::FinPlayList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class FinPlayList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinPlayList();  // slot 0
    // Methods.
    unknown_return_t DeletePacketFromPlayList(eplay::PLAYPACKET const& a1);
    unknown_return_t GetNextPlayRecord(std::__1::__map_const_iterator<std::__1::__tree_const_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>>& a1, eplay::FinPlayback& a2) const;
    unknown_return_t LogPacketToPlayList(eplay::PLAYPACKET const& a1, bool a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::FinPlayList, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::FinPlayList, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
