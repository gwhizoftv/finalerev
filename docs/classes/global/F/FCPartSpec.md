# `FCPartSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (exact) | `std::vector<FCPartSpec>` holds `SIZE_MAX / 56` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 2 file ranges | [431](../../../source-files/431-FCPartDefinition.cpp.md) (10), [6](../../../source-files/006-MCMWindowController.mm.md) (1) |
| Declared in the header | 8 functions; 3 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0030` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10001754c` | `FCPartSpec::FCPartSpec(FCPartSpec const&)` | constructor | none | `a1` **slots** | [6](../../../source-files/006-MCMWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:6` |
| `0x100734bd4` | `FCPartSpec::operator=(FCPartSpec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734c38` | `FCPartSpec::IsStaffInPart(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734dc0` | `FCPartSpec::UpdatePartNodes(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007353a4` | `FCPartSpec::UpdateIUListStavesAndGroups(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007356b0` | `FCPartSpec::FindGroupByStartAndEndStaff(FCPartNodeGroup, FCPartNodeGroup&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735a78` | `FCPartSpec::FindGroupByFamilyAndInstID(FCPartNodeGroup, FCPartNodeGroup&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735c80` | `FCPartSpec::SetGroupNodeInstAndFamilyIDs()` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735e14` | `FCPartSpec::CreatePartNode(FinVector<short>&, FinVector<short>&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735f48` | `FCPartSpec::AddPartNodeGroup(FinVector<short> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736098` | `FCPartSpec::CreateMultiStaffInstrumentNode(FCInstrumentData&, FinVector<short> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPartSpec.h`.

<!-- header: global/F/FCPartSpec.h -->
```cpp
// Draft header for `FCPartSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCPartSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[24];
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[7];
    // Constructors and destructor.
    FCPartSpec(FCPartSpec const& a1);
    // Methods.
    // FCPartSpec::AddPartNodeGroup(FinVector<short> const&, bool): not declared because `FinVector` is used with inconsistent template arguments.
    // FCPartSpec::CreateMultiStaffInstrumentNode(FCInstrumentData&, FinVector<short> const&, bool): not declared because `FinVector` is used with inconsistent template arguments.
    // FCPartSpec::CreatePartNode(FinVector<short>&, FinVector<short>&, bool): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t FindGroupByFamilyAndInstID(FCPartNodeGroup a1, FCPartNodeGroup& a2) const;
    unknown_return_t FindGroupByStartAndEndStaff(FCPartNodeGroup a1, FCPartNodeGroup& a2) const;
    unknown_return_t IsStaffInPart(short a1) const;
    unknown_return_t SetGroupNodeInstAndFamilyIDs();
    unknown_return_t UpdateIUListStavesAndGroups(unsigned short a1, bool a2);
    unknown_return_t UpdatePartNodes(bool a1);
    unknown_return_t operator=(FCPartSpec const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FCPartSpec) == 56, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPartSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCPartSpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCPartSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FCPartSpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCPartSpec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCPartSpec, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
