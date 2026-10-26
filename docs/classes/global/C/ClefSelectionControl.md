# `ClefSelectionControl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 27 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [503](../../../source-files/503-emath.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×4 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×4; write 8×2 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x001a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008440e0` | `ClefSelectionControl::ClefSelectionControl(short, bool)` | constructor | none | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084421c` | `ClefSelectionControl::ClefSelectionControl()` | constructor | none | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844238` | `ClefSelectionControl::InitClefSelFrames(EDLG, std::initializer_list<std::__1::tuple<short, short>>, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008444e8` | `ClefSelectionControl::SetCurrentClefButton(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844568` | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac()` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008447ac` | `ClefSelectionControl::ResetCurrentClefButton(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008448ac` | `ClefSelectionControl::GetClefIDFromFrameID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084493c` | `ClefSelectionControl::SelectClef(EDLG, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008449c0` | `ClefSelectionControl::SelectClefFromClefID(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844a30` | `ClefSelectionControl::EnableClefButtons(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClefSelectionControl.h`.

<!-- header: global/C/ClefSelectionControl.h -->
```cpp
// Draft header for `ClefSelectionControl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ClefSelectionControl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t field_0x001a;  // +0x1a, 1 bytes, observed accesses
    // Constructors and destructor.
    ClefSelectionControl(short a1, bool a2);
    ClefSelectionControl();
    // Methods.
    unknown_return_t EnableClefButtons(EDLG a1, bool a2) const;
    unknown_return_t GetClefIDFromFrameID(short a1) const;
    unknown_return_t InitClefSelFrames(EDLG a1, std::initializer_list<std::__1::tuple<short, short>> a2, bool a3);
    unknown_return_t InitClefSelFramesForClefDesignerOnMac();
    unknown_return_t ResetCurrentClefButton(EDLG a1);
    unknown_return_t SelectClef(EDLG a1, short a2, short a3);
    unknown_return_t SelectClefFromClefID(EDLG a1, short a2);
    unknown_return_t SetCurrentClefButton(EDLG a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClefSelectionControl, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ClefSelectionControl, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ClefSelectionControl, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ClefSelectionControl, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ClefSelectionControl, field_0x001a) == 0x1a, "");
#pragma clang diagnostic pop
```
