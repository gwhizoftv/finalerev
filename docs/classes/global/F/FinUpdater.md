# `FinUpdater`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | yes: vtable `0x1028db008`, 2 slots in its first group | decoded vtable |
| Base classes | `FinEditor` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (4), [129](../../../source-files/129-SMRTROTS.CPP.md) (2) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2; read 16×1 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinUpdater::~FinUpdater()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `FinUpdater::~FinUpdater()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100242290` | `FinUpdater::~FinUpdater()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249e34` | `FinUpdater::FinUpdater()` | constructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1007bf8b8` | `FinUpdater::StartGetPreviousRect()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf910` | `FinUpdater::EndGetPreviousRect()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf978` | `FinUpdater::StartUpdate()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf9b0` | `FinUpdater::EndUpdate()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinUpdater.h`.

<!-- header: global/F/FinUpdater.h -->
```cpp
// Draft header for `FinUpdater`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinEditor.h"

#pragma pack(push, 1)
class FinUpdater : public FinEditor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0028[8];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinUpdater();  // slot 0
    // Constructors and destructor.
    FinUpdater();
    // Methods.
    unknown_return_t EndGetPreviousRect();
    unknown_return_t EndUpdate();
    unknown_return_t StartGetPreviousRect();
    unknown_return_t StartUpdate();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinUpdater, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FinUpdater, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FinUpdater, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
