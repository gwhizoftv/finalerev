# `ExportGraphicSettings`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, destructor 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 122 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 3 file ranges | [174](../../../source-files/174-EXPGRAF.CPP.md) (1), [566](../../../source-files/566-XSELGRP.CPP.md) (1), [590](../../../source-files/590-EXUTILS.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0078` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100310ca8` | `ExportGraphicSettings::DefaultSettings()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100978ad8` | `ExportGraphicSettings::~ExportGraphicSettings()` | destructor | none | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009f43d8` | `ExportGraphicSettings::ExportGraphicSettings()` | constructor | none | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExportGraphicSettings.h`.

<!-- header: global/E/ExportGraphicSettings.h -->
```cpp
// Draft header for `ExportGraphicSettings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ExportGraphicSettings {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    uint8_t unknown_0x0008[112];
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    // Constructors and destructor.
    ~ExportGraphicSettings();
    ExportGraphicSettings();
    // Methods.
    unknown_return_t DefaultSettings();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExportGraphicSettings, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ExportGraphicSettings, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ExportGraphicSettings, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ExportGraphicSettings, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ExportGraphicSettings, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
