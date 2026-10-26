# `FCScrollingTextDialog`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 46 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [500](../../../source-files/500-KeySymListMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×7; write 8×2 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10083d030` | `FCScrollingTextDialog::FCScrollingTextDialog(FinString const&, FinString const&)` | constructor | none | `a1`, `a2` **slots** | [500](../../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:500` |
| `0x10083d260` | `FCScrollingTextDialog::~FCScrollingTextDialog()` | destructor | none | none | [500](../../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:500` |
| `0x10083d29c` | `FCScrollingTextDialog::RunDialog()` | method | `unknown_return_t` **slot** | none | [500](../../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:500` |
| `0x10083d724` | `FCScrollingTextDialog::setHelpId(ScrollingDialogHelpId)` | method | `unknown_return_t` **slot** | `a1` **slots** | [500](../../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:500` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCScrollingTextDialog.h`.

<!-- header: global/F/FCScrollingTextDialog.h -->
```cpp
// Draft header for `FCScrollingTextDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCScrollingTextDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[18];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    // Constructors and destructor.
    FCScrollingTextDialog(FinString const& a1, FinString const& a2);
    ~FCScrollingTextDialog();
    // Methods.
    unknown_return_t RunDialog();
    unknown_return_t setHelpId(ScrollingDialogHelpId a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCScrollingTextDialog, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCScrollingTextDialog, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCScrollingTextDialog, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCScrollingTextDialog, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(FCScrollingTextDialog, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FCScrollingTextDialog, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
