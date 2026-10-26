# `UsageTracking::UsageTrackingException`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [72](../../source-files/072-UsageTrackingPref.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0037` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0037` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x004f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x004f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013a9a4` | `UsageTracking::UsageTrackingException::UsageTrackingException()` | constructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingException.cpp; range-inference:72` |
| `0x10013a9b8` | `UsageTracking::UsageTrackingException::~UsageTrackingException()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingException.cpp; range-inference:72` |
| `0x10013aa3c` | `UsageTracking::UsageTrackingException::AssignDataRef(__CFData const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingException.cpp; range-inference:72` |
| `0x10013aa48` | `UsageTracking::UsageTrackingException::GetDataRef() const` | method | `unknown_return_t` **slot** | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingException.cpp; range-inference:72` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/UsageTracking/UsageTrackingException.h`.

<!-- header: UsageTracking/UsageTrackingException.h -->
```cpp
// Draft header for `UsageTracking::UsageTrackingException`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace UsageTracking {
#pragma pack(push, 1)
class UsageTrackingException {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[15];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[15];
    uint8_t field_0x0037;  // +0x37, 1 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[15];
    uint8_t field_0x004f;  // +0x4f, 1 bytes, observed accesses
    // Constructors and destructor.
    UsageTrackingException();
    ~UsageTrackingException();
    // Methods.
    unknown_return_t AssignDataRef(__CFData const* a1);
    unknown_return_t GetDataRef() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x0037) == 0x37, "");
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UsageTracking::UsageTrackingException, field_0x004f) == 0x4f, "");
#pragma clang diagnostic pop
```
