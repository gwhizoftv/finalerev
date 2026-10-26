# `ahLibFConv::DateStr`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 1, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [402](../../../source-files/402-ahString.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c2368` | `ahLibFConv::DateStr::~DateStr()` | destructor | none | none | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c23a4` | `ahLibFConv::DateStr::DateStr(int, int, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |
| `0x1006c23fc` | `ahLibFConv::DateStr::SetDate(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [402](../../../source-files/402-ahString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:402` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3b38` | `ahLibFConv::DateStr::nullDate` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.DateStr.h`.

<!-- header: global/A/ahLibFConv.DateStr.h -->
```cpp
// Draft header for `ahLibFConv::DateStr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::DateStr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Constructors and destructor.
    ~DateStr();
    DateStr(int a1, int a2, int a3);
    // Methods.
    unknown_return_t SetDate(int a1, int a2, int a3);
    // Static members.
    static uint8_t nullDate[16];  // 16 bytes at most, at `0x102bc3b38`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::DateStr, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::DateStr, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
