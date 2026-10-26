# `CSmartFindCommand`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 2 file ranges | [134](../../../source-files/134-UniversalString.cpp.md) (9), [275](../../../source-files/275-MMROTS.CPP.md) (2) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1; write 16×3 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 8 | write 8×4 | 3 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | read 2×7; write 2×1; write 4×2 | 6 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×7; write 2×1 | 5 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100257514` | `CSmartFindCommand::CSmartFindCommand()` | constructor | none | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257540` | `CSmartFindCommand::MenuSetSmartFindRegion()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257718` | `CSmartFindCommand::SetSmartFindRegion()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257840` | `CSmartFindCommand::MenuDeselectSmartFindRegion()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002578b0` | `CSmartFindCommand::IsSmartFindRegionSet() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257914` | `CSmartFindCommand::CanSetSmartFindRegion() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257940` | `CSmartFindCommand::OneStaffSelected() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1002579a4` | `CSmartFindCommand::ApplySmartFind()` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257c7c` | `CSmartFindCommand::DeselectSourceRegionIfShortened(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x1004ad354` | `CSmartFindCommand::DrawSourceRegionBorder()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004ad46c` | `CSmartFindCommand::EraseSourceRegionBorder()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CSmartFindCommand.h`.

<!-- header: global/C/CSmartFindCommand.h -->
```cpp
// Draft header for `CSmartFindCommand`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CSmartFindCommand {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int64_t field_0x000a;  // +0xa, 8 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    // Constructors and destructor.
    CSmartFindCommand();
    // Methods.
    unknown_return_t ApplySmartFind();
    unknown_return_t CanSetSmartFindRegion() const;
    unknown_return_t DeselectSourceRegionIfShortened(FINREGION const& a1);
    unknown_return_t DrawSourceRegionBorder();
    unknown_return_t EraseSourceRegionBorder();
    unknown_return_t IsSmartFindRegionSet() const;
    unknown_return_t MenuDeselectSmartFindRegion();
    unknown_return_t MenuSetSmartFindRegion();
    unknown_return_t OneStaffSelected() const;
    unknown_return_t SetSmartFindRegion();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(CSmartFindCommand, field_0x003a) == 0x3a, "");
#pragma clang diagnostic pop
```
