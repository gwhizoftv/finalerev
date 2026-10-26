# `PartSelectionControls`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | yes: vtable `0x1028d6408`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 1 file range | [82](../../../source-files/082-PartFormatting.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×4; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×5; write 16×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0038` | 8 | read 8×4; write 16×2 | 4 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; read 16×1; write 8×4 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PartSelectionControls::~PartSelectionControls()` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 1 | function `PartSelectionControls::~PartSelectionControls()` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100175b10` | `PartSelectionControls::Init(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175bc4` | `PartSelectionControls::~PartSelectionControls()` | destructor | none | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175c3c` | `PartSelectionControls::GetSettingForCurrentDoc()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175d6c` | `PartSelectionControls::Close()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100175d80` | `PartSelectionControls::SavePartMenuSettings()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100176114` | `PartSelectionControls::ShouldOperateOnPart(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001761c0` | `PartSelectionControls::Update()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017622c` | `PartSelectionControls::GetApplyToType()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PartSelectionControls.h`.

<!-- header: global/P/PartSelectionControls.h -->
```cpp
// Draft header for `PartSelectionControls`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PartSelectionControls {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PartSelectionControls();  // slot 0
    // Methods.
    unknown_return_t Close();
    unknown_return_t GetApplyToType();
    unknown_return_t GetSettingForCurrentDoc();
    unknown_return_t Init(EDLG a1);
    unknown_return_t SavePartMenuSettings();
    unknown_return_t ShouldOperateOnPart(short a1);
    unknown_return_t Update();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(PartSelectionControls, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
