# `InternalPlugin`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (exact) | `std::vector<InternalPlugin>` holds `SIZE_MAX / 40` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [104](../../../source-files/104-InternalPlugins.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001cfda8` | `InternalPlugin::DeletePluginPtr()` | qualified function | `unknown_return_t` **slot** | none | [104](../../../source-files/104-InternalPlugins.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:104` |
| `0x1001cfdd8` | `InternalPlugin::Initialize()` | qualified function | `unknown_return_t` **slot** | none | [104](../../../source-files/104-InternalPlugins.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:104` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InternalPlugin.h`.

<!-- header: global/I/InternalPlugin.h -->
```cpp
// Draft header for `InternalPlugin`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InternalPlugin {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[32];
    // Methods.
    unknown_return_t DeletePluginPtr();
    unknown_return_t Initialize();
};
#pragma pack(pop)

static_assert(sizeof(InternalPlugin) == 40, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(InternalPlugin, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
