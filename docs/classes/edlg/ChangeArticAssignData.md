# `edlg::ChangeArticAssignData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 50 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [403](../../source-files/403-MMBOXES.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x002f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x002f` **slot** | observed accesses |
| `0x0030` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c706c` | `edlg::ChangeArticAssignData::DoChangeArticulations(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7440` | `edlg::ChangeArticAssignData::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ChangeArticAssignData.h`.

<!-- header: edlg/ChangeArticAssignData.h -->
```cpp
// Draft header for `edlg::ChangeArticAssignData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ChangeArticAssignData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[23];
    uint8_t field_0x002f;  // +0x2f, 1 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CheckDependencies() const;
    unknown_return_t DoChangeArticulations(FINREGION const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ChangeArticAssignData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::ChangeArticAssignData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::ChangeArticAssignData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::ChangeArticAssignData, field_0x002f) == 0x2f, "");
static_assert(__builtin_offsetof(edlg::ChangeArticAssignData, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
