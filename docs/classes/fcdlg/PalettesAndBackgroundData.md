# `fcdlg::PalettesAndBackgroundData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 104 bytes (allocation) | `operator new(104)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 1 | write 1×1; write 4×1 | 2 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0061` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0061` **slot** | observed accesses |
| `0x0062` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0063` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0063` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10027110c` | `fcdlg::PalettesAndBackgroundData::operator=(fcdlg::PalettesAndBackgroundData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002713b0` | `fcdlg::PalettesAndBackgroundData::PalettesAndBackgroundData()` | constructor | none | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/PalettesAndBackgroundData.h`.

<!-- header: fcdlg/PalettesAndBackgroundData.h -->
```cpp
// Draft header for `fcdlg::PalettesAndBackgroundData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class PalettesAndBackgroundData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[96];
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    uint8_t field_0x0061;  // +0x61, 1 bytes, observed accesses
    uint8_t field_0x0062;  // +0x62, 1 bytes, observed accesses
    uint8_t field_0x0063;  // +0x63, 1 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    // Constructors and destructor.
    PalettesAndBackgroundData();
    // Methods.
    unknown_return_t operator=(fcdlg::PalettesAndBackgroundData const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::PalettesAndBackgroundData) == 104, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::PalettesAndBackgroundData, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::PalettesAndBackgroundData, field_0x0061) == 0x61, "");
static_assert(__builtin_offsetof(fcdlg::PalettesAndBackgroundData, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(fcdlg::PalettesAndBackgroundData, field_0x0063) == 0x63, "");
#pragma clang diagnostic pop
```
