# `edlg::DefineSlursData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 316 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [626](../../source-files/626-FretStyleMarkup.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1; write 32×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0048` | 8 | read 8×2; read 16×1; write 8×1; write 16×1 | 5 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0128` | 2 | read 2×5; write 2×1 | 5 | `int16_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x012c` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x012c` **slot** | observed accesses |
| `0x0130` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0134` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0134` **slot** | observed accesses |
| `0x0138` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0138` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100abe038` | `edlg::DefineSlursData::RestoreDefaultSlurDefinitions() const` | method | `unknown_return_t` **slot** | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abe154` | `edlg::DefineSlursData::PaintSlurShowFrame(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abea18` | `edlg::DefineSlursData::PaintSlurEditFrame(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abeac8` | `edlg::DefineSlursData::PaintSlurEditFrameGuts()` | method | `unknown_return_t` **slot** | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abed00` | `edlg::DefineSlursData::SetupEditFrame()` | method | `unknown_return_t` **slot** | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf024` | `edlg::DefineSlursData::UpdateSlurPath()` | method | `unknown_return_t` **slot** | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf1d8` | `edlg::DefineSlursData::PositionSelectionHandles()` | method | `unknown_return_t` **slot** | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf3f0` | `edlg::DefineSlursData::CommitEditText(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf80c` | `edlg::DefineSlursData::DragHandle(ECNTL, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abfca8` | `edlg::DefineSlursData::DefineSlursData()` | constructor | none | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abfddc` | `edlg::DefineSlursData::~DefineSlursData()` | destructor | none | none | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/DefineSlursData.h`.

<!-- header: edlg/DefineSlursData.h -->
```cpp
// Draft header for `edlg::DefineSlursData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class DefineSlursData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[24];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[188];
    int16_t field_0x0128;  // +0x128, 2 bytes, observed accesses
    uint8_t unknown_0x012a[2];
    int32_t field_0x012c;  // +0x12c, 4 bytes, observed accesses
    int32_t field_0x0130;  // +0x130, 4 bytes, observed accesses
    int32_t field_0x0134;  // +0x134, 4 bytes, observed accesses
    int32_t field_0x0138;  // +0x138, 4 bytes, observed accesses
    // Constructors and destructor.
    DefineSlursData();
    ~DefineSlursData();
    // Methods.
    unknown_return_t CommitEditText(EDLG a1, short a2);
    unknown_return_t DragHandle(ECNTL a1, EHPOINT const& a2);
    unknown_return_t PaintSlurEditFrame(ECNTL a1);
    unknown_return_t PaintSlurEditFrameGuts();
    unknown_return_t PaintSlurShowFrame(ECNTL a1);
    unknown_return_t PositionSelectionHandles();
    unknown_return_t RestoreDefaultSlurDefinitions() const;
    unknown_return_t SetupEditFrame();
    unknown_return_t UpdateSlurPath();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x012c) == 0x12c, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0134) == 0x134, "");
static_assert(__builtin_offsetof(edlg::DefineSlursData, field_0x0138) == 0x138, "");
#pragma clang diagnostic pop
```
