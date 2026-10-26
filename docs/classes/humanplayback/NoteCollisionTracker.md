# `humanplayback::NoteCollisionTracker`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028e3a00`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [191](../../source-files/191-TMOPTDLG.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | [191](../../source-files/191-TMOPTDLG.CPP.md) |
| 1 | function `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | [191](../../source-files/191-TMOPTDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10034c648` | `humanplayback::NoteCollisionTracker::NoteCollisionTracker()` | constructor | none | none | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c674` | `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | destructor | none | none | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c6dc` | `humanplayback::NoteCollisionTracker::AddPerfData(PERFDATA const&, int, short, humanplayback::InfoNote const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c7a0` | `humanplayback::NoteCollisionTracker::ProcessSlot()` | method | `unknown_return_t` **slot** | none | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ca24` | `humanplayback::NoteCollisionTracker::Finalize()` | method | `unknown_return_t` **slot** | none | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/NoteCollisionTracker.h`.

<!-- header: humanplayback/NoteCollisionTracker.h -->
```cpp
// Draft header for `humanplayback::NoteCollisionTracker`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class NoteCollisionTracker {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~NoteCollisionTracker();  // slot 0
    // Constructors and destructor.
    NoteCollisionTracker();
    // Methods.
    unknown_return_t AddPerfData(PERFDATA const& a1, int a2, short a3, humanplayback::InfoNote const& a4);
    unknown_return_t Finalize();
    unknown_return_t ProcessSlot();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::NoteCollisionTracker, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::NoteCollisionTracker, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(humanplayback::NoteCollisionTracker, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(humanplayback::NoteCollisionTracker, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(humanplayback::NoteCollisionTracker, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
