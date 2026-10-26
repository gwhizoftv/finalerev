# `GlobalDocState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (allocation) | `operator new(80)` before its constructor |
| Polymorphic | yes: vtable `0x1028d2228`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [60](../../../source-files/060-GlobalDocState.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `GlobalDocState::~GlobalDocState()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 1 | function `GlobalDocState::~GlobalDocState()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000fb5b4` | `GlobalDocState::push(MusicViewProperties*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb614` | `GlobalDocState::pop()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb668` | `GlobalDocState::GlobalDocState(MusicViewProperties*)` | constructor | none | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb788` | `GlobalDocState::~GlobalDocState()` | destructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc2b8` | `GlobalDocState::m_stack` | ≤ 48 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GlobalDocState.h`.

<!-- header: global/G/GlobalDocState.h -->
```cpp
// Draft header for `GlobalDocState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GlobalDocState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[7];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[6];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GlobalDocState();  // slot 0
    // Constructors and destructor.
    GlobalDocState(MusicViewProperties* a1);
    // Methods.
    unknown_return_t pop();
    unknown_return_t push(MusicViewProperties* a1);
    // Static members.
    static uint8_t m_stack[48];  // 48 bytes at most, at `0x102bbc2b8`
};
#pragma pack(pop)

static_assert(sizeof(GlobalDocState) == 80, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GlobalDocState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GlobalDocState, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(GlobalDocState, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(GlobalDocState, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(GlobalDocState, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(GlobalDocState, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(GlobalDocState, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
