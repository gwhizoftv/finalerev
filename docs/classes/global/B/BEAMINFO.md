# `BEAMINFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, operator 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 79 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 24 in 1 file range | [120](../../../source-files/120-SmartShapeOptions.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 29 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×2; write 1×5 | 5 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×3; write 2×4 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×17; write 2×3 | 10 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×13; write 2×3 | 8 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 8 | read 4×1; read 8×3; write 4×2; write 8×3 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×3; write 2×3; write 4×1 | 4 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×3; write 2×4 | 4 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 8 | read 4×1; read 8×1; write 4×2; write 8×3 | 4 | `int64_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x001e` | 2 | read 2×2; write 2×3; write 4×1 | 3 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2; write 2×4 | 3 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002e` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0042` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0048` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 1 | write 1×3; write 2×1 | 3 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004d` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x004d` **slot** | observed accesses |
| `0x004e` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x004e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100210d4c` | `BEAMINFO::calcbeam(LTGRAF const&, short, short, bool, EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100212df8` | `BEAMINFO::GetPrimaryBeamOuterEdges(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100214a20` | `BEAMINFO::BEAMINFO(BEAMINFO const&)` | constructor | none | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100214a9c` | `BEAMINFO::operator=(BEAMINFO const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100214b40` | `BEAMINFO::operator==(BEAMINFO const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100214fd8` | `BEAMINFO::IsCrossStaffBeam(TENTRY const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10021504c` | `BEAMINFO::ModifyBeamHeightToAvoidArtics(int&, TENTRY const*, BeamInfoType, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215168` | `BEAMINFO::AdjustWithinStaffAfterArtics(int&, BeamInfoType, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215268` | `BEAMINFO::AdjustWithinStaff(int&, BeamInfoType, TENTRY const*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10021568c` | `BEAMINFO::ApplyManualAdjustments(TENTRY const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x1002158b4` | `BEAMINFO::ApplyManualAdjustmentsForArtics(TENTRY const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215ab4` | `BEAMINFO::AdjustProjectedBeamToAvoidArtics(TENTRY const*, BeamInfoType, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215bc0` | `BEAMINFO::CalcProjectedInnerBeamEdge(TENTRY const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215c48` | `BEAMINFO::CalcInnerMostBeamEdge(short, int, bool, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215ca0` | `BEAMINFO::GetPrimaryBeamOuterEdgeFromHorzPos(int, bool, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215d1c` | `BEAMINFO::GetVertDistanceFromOuterBeamEdgeToInnerBeamEdge(short, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215da4` | `BEAMINFO::GetScaledBeamSeparationForScaleFactor(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215e84` | `BEAMINFO::GetScaledBeamThicknessForScaleFactor(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215ea8` | `BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100215f84` | `BEAMINFO::AdjustFlatBeam(int&, BeamInfoType, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100216038` | `BEAMINFO::AdjustUpSlopeBeam(int&, BeamInfoType, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x1002160f8` | `BEAMINFO::AdjustDownSlopeBeam(int&, BeamInfoType, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x1002161bc` | `BEAMINFO::PushOutUpSlopeBeam(int&, BeamInfoType, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100216220` | `BEAMINFO::PushOutDownSlopeBeam(int&, BeamInfoType, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BEAMINFO.h`.

<!-- header: global/B/BEAMINFO.h -->
```cpp
// Draft header for `BEAMINFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BEAMINFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[1];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int64_t field_0x0016;  // +0x16, 8 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    uint8_t unknown_0x002c[2];
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[2];
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    uint8_t unknown_0x0040[2];
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    uint8_t unknown_0x0046[2];
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    uint8_t field_0x004d;  // +0x4d, 1 bytes, observed accesses
    uint8_t field_0x004e;  // +0x4e, 1 bytes, observed accesses
    // Constructors and destructor.
    BEAMINFO(BEAMINFO const& a1);
    // Methods.
    unknown_return_t AdjustDownSlopeBeam(int& a1, BeamInfoType a2, int a3, int a4, int a5);
    unknown_return_t AdjustFlatBeam(int& a1, BeamInfoType a2, int a3, int a4, int a5);
    unknown_return_t AdjustProjectedBeamToAvoidArtics(TENTRY const* a1, BeamInfoType a2, bool a3);
    unknown_return_t AdjustUpSlopeBeam(int& a1, BeamInfoType a2, int a3, int a4, int a5);
    unknown_return_t AdjustWithinStaff(int& a1, BeamInfoType a2, TENTRY const* a3, int a4, int a5);
    unknown_return_t AdjustWithinStaffAfterArtics(int& a1, BeamInfoType a2, int a3, int a4);
    unknown_return_t ApplyManualAdjustments(TENTRY const* a1);
    unknown_return_t ApplyManualAdjustmentsForArtics(TENTRY const* a1);
    unknown_return_t CalcInnerMostBeamEdge(short a1, int a2, bool a3, double a4) const;
    unknown_return_t CalcProjectedInnerBeamEdge(TENTRY const& a1, bool a2) const;
    unknown_return_t GetPrimaryBeamOuterEdgeFromHorzPos(int a1, bool a2, double a3) const;
    unknown_return_t GetPrimaryBeamOuterEdges(int a1, int a2) const;
    unknown_return_t GetScaledBeamSeparationForScaleFactor(double a1);
    unknown_return_t GetScaledBeamThicknessEfix32ForScaleFactor(double a1);
    unknown_return_t GetScaledBeamThicknessForScaleFactor(double a1);
    unknown_return_t GetVertDistanceFromOuterBeamEdgeToInnerBeamEdge(short a1, double a2) const;
    unknown_return_t IsCrossStaffBeam(TENTRY const* a1) const;
    unknown_return_t ModifyBeamHeightToAvoidArtics(int& a1, TENTRY const* a2, BeamInfoType a3, bool a4);
    unknown_return_t PushOutDownSlopeBeam(int& a1, BeamInfoType a2, int a3, int a4, int a5);
    unknown_return_t PushOutUpSlopeBeam(int& a1, BeamInfoType a2, int a3, int a4, int a5);
    unknown_return_t calcbeam(LTGRAF const& a1, short a2, short a3, bool a4, EKeySig const& a5, bool a6);
    unknown_return_t operator=(BEAMINFO const& a1);
    unknown_return_t operator==(BEAMINFO const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BEAMINFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x004d) == 0x4d, "");
static_assert(__builtin_offsetof(BEAMINFO, field_0x004e) == 0x4e, "");
#pragma clang diagnostic pop
```
