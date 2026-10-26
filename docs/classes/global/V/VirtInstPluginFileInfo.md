# `VirtInstPluginFileInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 3, method 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 85 bytes | |
| Polymorphic | yes: vtable `0x1028e0730`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [162](../../../source-files/162-AudioClip.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0037` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0037` **slot** | observed accesses |
| `0x0038` | 8 | write 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0054` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0054` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | [162](../../../source-files/162-AudioClip.cpp.md) |
| 1 | function `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | [162](../../../source-files/162-AudioClip.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ed8f8` | `VirtInstPluginFileInfo::VirtInstPluginFileInfo()` | constructor | none | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed988` | `VirtInstPluginFileInfo::Clear()` | method | `unknown_return_t` **slot** | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed9cc` | `VirtInstPluginFileInfo::~VirtInstPluginFileInfo()` | destructor | none | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002eda28` | `VirtInstPluginFileInfo::VirtInstPluginFileInfo(VirtInstPluginFileInfo const&)` | constructor | none | `a1` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edad4` | `VirtInstPluginFileInfo::operator=(VirtInstPluginFileInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VirtInstPluginFileInfo.h`.

<!-- header: global/V/VirtInstPluginFileInfo.h -->
```cpp
// Draft header for `VirtInstPluginFileInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class VirtInstPluginFileInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[15];
    uint8_t field_0x0037;  // +0x37, 1 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t field_0x0054;  // +0x54, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~VirtInstPluginFileInfo();  // slot 0
    // Constructors and destructor.
    VirtInstPluginFileInfo();
    VirtInstPluginFileInfo(VirtInstPluginFileInfo const& a1);
    // Methods.
    unknown_return_t Clear();
    unknown_return_t operator=(VirtInstPluginFileInfo const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(VirtInstPluginFileInfo, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(VirtInstPluginFileInfo, field_0x0037) == 0x37, "");
static_assert(__builtin_offsetof(VirtInstPluginFileInfo, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(VirtInstPluginFileInfo, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(VirtInstPluginFileInfo, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(VirtInstPluginFileInfo, field_0x0054) == 0x54, "");
#pragma clang diagnostic pop
```
