# `FCColorCntrl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100641cec` | `FCColorCntrl::FCColorCntrl(EDLG, short, short, ECOLOR const&)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641dd8` | `FCColorCntrl::~FCColorCntrl()` | destructor | none | none | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641df8` | `FCColorCntrl::SetColor(ECOLOR)` | method | `unknown_return_t` **slot** | `a1` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100641ec0` | `FCColorCntrl::GetColor() const` | method | `unknown_return_t` **slot** | none | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCColorCntrl.h`.

<!-- header: global/F/FCColorCntrl.h -->
```cpp
// Draft header for `FCColorCntrl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCColorCntrl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    // Constructors and destructor.
    FCColorCntrl(EDLG a1, short a2, short a3, ECOLOR const& a4);
    ~FCColorCntrl();
    // Methods.
    unknown_return_t GetColor() const;
    unknown_return_t SetColor(ECOLOR a1);
};
#pragma pack(pop)

static_assert(sizeof(FCColorCntrl) == 56, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FCColorCntrl, field_0x0032) == 0x32, "");
#pragma clang diagnostic pop
```
