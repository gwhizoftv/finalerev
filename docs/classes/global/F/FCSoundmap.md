# `FCSoundmap`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 288 bytes (allocation) | `operator new(288)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [119](../../../source-files/119-HYROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0070` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x0118` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100202228` | `FCSoundmap::FCSoundmap()` | constructor | none | none | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002022d4` | `FCSoundmap::~FCSoundmap()` | destructor | none | none | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002024b4` | `FCSoundmap::Initialize(ahLibFConv::ahFile&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100202644` | `FCSoundmap::GetSoundUUIDByFinPatch(FIN_PATCH) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100202734` | `FCSoundmap::IsSoftSynth() const` | method | `unknown_return_t` **slot** | none | [119](../../../source-files/119-HYROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:119` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCSoundmap.h`.

<!-- header: global/F/FCSoundmap.h -->
```cpp
// Draft header for `FCSoundmap`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class FCSoundmap {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[108];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[104];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int32_t field_0x00f0;  // +0xf0, 4 bytes, observed accesses
    uint8_t unknown_0x00f4[36];
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    // Constructors and destructor.
    FCSoundmap();
    ~FCSoundmap();
    // Methods.
    unknown_return_t GetSoundUUIDByFinPatch(FIN_PATCH a1) const;
    unknown_return_t Initialize(ahLibFConv::ahFile& a1);
    unknown_return_t IsSoftSynth() const;
};
#pragma pack(pop)

static_assert(sizeof(FCSoundmap) == 288, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCSoundmap, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCSoundmap, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(FCSoundmap, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(FCSoundmap, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(FCSoundmap, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(FCSoundmap, field_0x0118) == 0x118, "");
#pragma clang diagnostic pop
```
