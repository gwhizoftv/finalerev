# `CARET`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028cd468`, 3 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 1 file range | [9](../../../source-files/009-FINFOCUS.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | read 2×3; write 2×2 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 1 | read 1×4; write 1×1 | 3 | `uint8_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0020` | 8 | read 8×4; write 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CARET::~CARET()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 1 | function `CARET::~CARET()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 2 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10001d0a0` | `CARET::Draw(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d1b4` | `CARET::StartTimer()` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d278` | `CARET::~CARET()` | destructor | none | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d3b0` | `CARET::KillTimer()` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d400` | `CARET::Draw(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d4b4` | `CARET::SetPosition(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d520` | `CARET::Toggle()` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d58c` | `CARET::DisplayIfNeeded()` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102953681` | `CARET::s_deleteImmediately` | ≤ 7 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CARET.h`.

<!-- header: global/C/CARET.h -->
```cpp
// Draft header for `CARET`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CARET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[4];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t field_0x001a;  // +0x1a, 1 bytes, observed accesses
    uint8_t unknown_0x001b[5];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CARET();  // slot 0
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    // Methods.
    unknown_return_t DisplayIfNeeded();
    unknown_return_t Draw(EDC a1);
    unknown_return_t Draw(bool a1);
    unknown_return_t KillTimer();
    unknown_return_t SetPosition(EHPOINT const& a1);
    unknown_return_t StartTimer();
    unknown_return_t Toggle();
    // Static members.
    static uint8_t s_deleteImmediately[7];  // 7 bytes at most, at `0x102953681`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CARET, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(CARET, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(CARET, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CARET, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CARET, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(CARET, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
