# `edb::eDetailKey`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 2 file ranges | [274](../../source-files/274-edbDetails.cpp.md) (16), [388](../../source-files/388-edbDocList.cpp.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×9; write 2×13; write 8×2 | 11 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×5; write 2×13 | 9 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×5; write 2×12; write 4×1 | 9 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×12 | 8 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100491008` | `edb::eDetailKey::eDetailKey(short, unsigned short, unsigned short, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e2bc` | `edb::eDetailKey::eDetailKey()` | constructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e2e4` | `edb::eDetailKey::eDetailKey(short, int, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e310` | `edb::eDetailKey::Clear()` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e338` | `edb::eDetailKey::SweepDetails(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e344` | `edb::eDetailKey::SweepDetailsBack(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e350` | `edb::eDetailKey::SweepDetails(short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e3e8` | `edb::eDetailKey::SweepDetailsBack(short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e480` | `edb::eDetailKey::SweepDetails(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e510` | `edb::eDetailKey::SweepEntryDetails(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e518` | `edb::eDetailKey::SweepEntryDetails(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e5ac` | `edb::eDetailKey::ExistEntryDetail(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e5fc` | `edb::eDetailKey::SweepEntryDetailsBack(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e604` | `edb::eDetailKey::SweepEntryDetailsBack(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e698` | `edb::eDetailKey::SweepLyricBaselineDetails(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e76c` | `edb::eDetailKey::SweepLyricBaselineDetailsBack(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10068eb18` | `edb::eDetailKey::NextDetailKey()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/eDetailKey.h`.

<!-- header: edb/eDetailKey.h -->
```cpp
// Draft header for `edb::eDetailKey`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class eDetailKey {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    // Constructors and destructor.
    eDetailKey(short a1, unsigned short a2, unsigned short a3, short a4, short a5);
    eDetailKey();
    eDetailKey(short a1, int a2, short a3, short a4);
    // Methods.
    unknown_return_t Clear();
    unknown_return_t ExistEntryDetail(short a1);
    unknown_return_t NextDetailKey();
    unknown_return_t SweepDetails(short a1);
    unknown_return_t SweepDetails(short a1, unsigned short a2);
    unknown_return_t SweepDetails(short a1, unsigned short a2, unsigned short a3);
    unknown_return_t SweepDetailsBack(short a1);
    unknown_return_t SweepDetailsBack(short a1, unsigned short a2, unsigned short a3);
    unknown_return_t SweepEntryDetails(short a1);
    unknown_return_t SweepEntryDetails(short a1, int a2);
    unknown_return_t SweepEntryDetailsBack(short a1);
    unknown_return_t SweepEntryDetailsBack(short a1, int a2);
    unknown_return_t SweepLyricBaselineDetails(short a1, short a2);
    unknown_return_t SweepLyricBaselineDetailsBack(short a1, short a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::eDetailKey, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edb::eDetailKey, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edb::eDetailKey, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edb::eDetailKey, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edb::eDetailKey, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::eDetailKey, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
