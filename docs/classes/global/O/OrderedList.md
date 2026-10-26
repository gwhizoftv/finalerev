# `OrderedList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [604](../../../source-files/604-DirectoryContentsList.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×4; write 4×4 | 4 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a51228` | `OrderedList::~OrderedList()` | destructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51274` | `OrderedList::Append(void const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a512c8` | `OrderedList::Remove(ListItem*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51340` | `OrderedList::InsertBefore(void const*, ListItem*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OrderedList.h`.

<!-- header: global/O/OrderedList.h -->
```cpp
// Draft header for `OrderedList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OrderedList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    // Constructors and destructor.
    ~OrderedList();
    // Methods.
    unknown_return_t Append(void const* a1);
    unknown_return_t InsertBefore(void const* a1, ListItem* a2);
    unknown_return_t Remove(ListItem* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OrderedList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(OrderedList, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OrderedList, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
