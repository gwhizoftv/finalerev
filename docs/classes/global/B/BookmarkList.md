# `BookmarkList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [382](../../../source-files/382-MARKERS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; read 16×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×4 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100677e7c` | `BookmarkList::BookmarkList()` | constructor | none | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677ea4` | `BookmarkList::~BookmarkList()` | destructor | none | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677f14` | `BookmarkList::Init()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100678178` | `BookmarkList::BookmarkList_InstallMenu()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BookmarkList.h`.

<!-- header: global/B/BookmarkList.h -->
```cpp
// Draft header for `BookmarkList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BookmarkList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Constructors and destructor.
    BookmarkList();
    ~BookmarkList();
    // Methods.
    unknown_return_t BookmarkList_InstallMenu();
    unknown_return_t Init();
};
#pragma pack(pop)

static_assert(sizeof(BookmarkList) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BookmarkList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BookmarkList, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(BookmarkList, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
