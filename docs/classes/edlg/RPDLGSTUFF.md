# `edlg::RPDLGSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 38 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [618](../../source-files/618-RPROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2; write 2×3 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | read 2×3 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a963bc` | `edlg::RPDLGSTUFF::GetNewScrollVal(int, int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96450` | `edlg::RPDLGSTUFF::SetRepeatSelection(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96580` | `edlg::RPDLGSTUFF::SetRepeatScrollPos() const` | method | `unknown_return_t` **slot** | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a965f8` | `edlg::RPDLGSTUFF::DrawCellMetaToolKey(char, EHRECT const*, ECOLOR const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/RPDLGSTUFF.h`.

<!-- header: edlg/RPDLGSTUFF.h -->
```cpp
// Draft header for `edlg::RPDLGSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class RPDLGSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[2];
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    // Methods.
    unknown_return_t DrawCellMetaToolKey(char a1, EHRECT const* a2, ECOLOR const* a3) const;
    unknown_return_t GetNewScrollVal(int a1, int a2, int a3, int a4, int a5) const;
    unknown_return_t SetRepeatScrollPos() const;
    unknown_return_t SetRepeatSelection(EDLG a1, short a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::RPDLGSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::RPDLGSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::RPDLGSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::RPDLGSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::RPDLGSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::RPDLGSTUFF, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
