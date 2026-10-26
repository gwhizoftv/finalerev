# `MMMem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 736 bytes (allocation) | `operator new(736)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 3 file ranges | [275](../../../source-files/275-MMROTS.CPP.md) (4), [403](../../../source-files/403-MMBOXES.CPP.md) (1), [489](../../../source-files/489-MASSEDIT.CPP.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 24 | write 8×2; write 16×1 | 3 | `uint8_t[24]` **slot** | `field_0x0000` **slot** | record layout field 1: `bool[24]` |
| `0x0018` | 32 | write 1×2 | 2 | `uint8_t[32]` **slot** | `field_0x0018` **slot** | record layout field 2: `struct ENTACTION` |
| `0x0038` | 24 | write 16×1 | 1 | `uint8_t[24]` **slot** | `field_0x0038` **slot** | record layout field 3: `bool[24]` |
| `0x0050` | 24 |  | 0 | `uint8_t[24]` **slot** | `field_0x0050` **slot** | record layout field 4: `bool[24]` |
| `0x0068` | 1 |  | 0 | `bool` **slot** | `field_0x0068` **slot** | record layout field 5: `bool` |
| `0x0069` | 1 |  | 0 | `bool` **slot** | `field_0x0069` **slot** | record layout field 6: `bool` |
| `0x006a` | 1 |  | 0 | `bool` **slot** | `field_0x006a` **slot** | record layout field 7: `bool` |
| `0x006b` | 1 |  | 0 | `bool` **slot** | `field_0x006b` **slot** | record layout field 8: `bool` |
| `0x006c` | 1 |  | 0 | `bool` **slot** | `field_0x006c` **slot** | record layout field 9: `bool` |
| `0x0070` | 4 |  | 0 | `int` **slot** | `field_0x0070` **slot** | record layout field 10: `int` |
| `0x0074` | 8 |  | 0 | `uint8_t[8]` **slot** | `field_0x0074` **slot** | record layout field 11: `struct MM_EXPLODE_OPTIONS` |
| `0x007c` | 1 |  | 0 | `bool` **slot** | `field_0x007c` **slot** | record layout field 12: `bool` |
| `0x007e` | 6 |  | 0 | `uint8_t[6]` **slot** | `field_0x007e` **slot** | record layout field 13: `struct LYRBEAM_OPTIONS` |
| `0x0084` | 36 |  | 0 | `uint8_t[36]` **slot** | `field_0x0084` **slot** | record layout field 14: `struct LAYOUT_OPTIONS` |
| `0x00a8` | 392 |  | 0 | `uint8_t[392]` **slot** | `field_0x00a8` **slot** | record layout field 15: `struct EMASKTAGS[14]` |
| `0x0230` | 104 |  | 0 | `uint8_t[104]` **slot** | `field_0x0230` **slot** | record layout field 16: `struct MMASKTAGS[13]` |
| `0x0298` | 72 |  | 0 | `uint8_t[72]` **slot** | `field_0x0298` **slot** | record layout field 17: `struct MMASKTAGS[9]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004ad0b0` | `MMMem::MMMem()` | constructor | none | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004ad1c8` | `MMMem::DoAllEntryActions()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004afc20` | `MMMem::LoadActionLists()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b0490` | `MMMem::DoNoEntryActions()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1006c495c` | `MMMem::MMScoreItemsDlg(EWND, MM_OP_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x10081106c` | `MMMem::FilterByTag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MMMem.h`.

<!-- header: global/M/MMMem.h -->
```cpp
// Draft header for `MMMem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MMMem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000[24];  // +0x0, 24 bytes, record layout field 1: `bool[24]`
    uint8_t field_0x0018[32];  // +0x18, 32 bytes, record layout field 2: `struct ENTACTION`
    uint8_t field_0x0038[24];  // +0x38, 24 bytes, record layout field 3: `bool[24]`
    uint8_t field_0x0050[24];  // +0x50, 24 bytes, record layout field 4: `bool[24]`
    bool field_0x0068;  // +0x68, 1 bytes, record layout field 5: `bool`
    bool field_0x0069;  // +0x69, 1 bytes, record layout field 6: `bool`
    bool field_0x006a;  // +0x6a, 1 bytes, record layout field 7: `bool`
    bool field_0x006b;  // +0x6b, 1 bytes, record layout field 8: `bool`
    bool field_0x006c;  // +0x6c, 1 bytes, record layout field 9: `bool`
    uint8_t unknown_0x006d[3];
    int field_0x0070;  // +0x70, 4 bytes, record layout field 10: `int`
    uint8_t field_0x0074[8];  // +0x74, 8 bytes, record layout field 11: `struct MM_EXPLODE_OPTIONS`
    bool field_0x007c;  // +0x7c, 1 bytes, record layout field 12: `bool`
    uint8_t unknown_0x007d[1];
    uint8_t field_0x007e[6];  // +0x7e, 6 bytes, record layout field 13: `struct LYRBEAM_OPTIONS`
    uint8_t field_0x0084[36];  // +0x84, 36 bytes, record layout field 14: `struct LAYOUT_OPTIONS`
    uint8_t field_0x00a8[392];  // +0xa8, 392 bytes, record layout field 15: `struct EMASKTAGS[14]`
    uint8_t field_0x0230[104];  // +0x230, 104 bytes, record layout field 16: `struct MMASKTAGS[13]`
    uint8_t field_0x0298[72];  // +0x298, 72 bytes, record layout field 17: `struct MMASKTAGS[9]`
    // Constructors and destructor.
    MMMem();
    // Methods.
    unknown_return_t DoAllEntryActions();
    unknown_return_t DoNoEntryActions();
    unknown_return_t FilterByTag(short a1) const;
    unknown_return_t LoadActionLists();
    unknown_return_t MMScoreItemsDlg(EWND a1, MM_OP_TYPE a2);
};
#pragma pack(pop)

static_assert(sizeof(MMMem) == 736, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MMMem, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MMMem, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MMMem, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(MMMem, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(MMMem, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MMMem, field_0x0069) == 0x69, "");
static_assert(__builtin_offsetof(MMMem, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(MMMem, field_0x006b) == 0x6b, "");
static_assert(__builtin_offsetof(MMMem, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MMMem, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(MMMem, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(MMMem, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(MMMem, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(MMMem, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(MMMem, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MMMem, field_0x0230) == 0x230, "");
static_assert(__builtin_offsetof(MMMem, field_0x0298) == 0x298, "");
#pragma clang diagnostic pop
```
