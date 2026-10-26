# `EROTATION`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 25, constructor 5, operator 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 4 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 32 in 1 file range | [503](../../../source-files/503-emath.cpp.md) (32) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×11; write 4×14 | 20 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100845c84` | `EROTATION::EROTATION(int)` | constructor | none | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845c98` | `EROTATION::MakeERotation(double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845d74` | `EROTATION::EROTATION(int, int, double)` | constructor | none | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845da4` | `EROTATION::MakeERotation(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845dd0` | `EROTATION::EROTATION(int, int)` | constructor | none | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845dfc` | `EROTATION::EROTATION(double, double)` | constructor | none | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845e20` | `EROTATION::EROTATION(double)` | constructor | none | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845e7c` | `EROTATION::IsNullRotation() const` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845e8c` | `EROTATION::GetCosTheta(EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845f28` | `EROTATION::GetRadians() const` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845fc4` | `EROTATION::GetSinTheta(EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846048` | `EROTATION::GetCosThetaAndSinTheta(EROT_DIRECTION, double&, double&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846110` | `EROTATION::GetRadiansSigned() const` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084616c` | `EROTATION::GetDegrees() const` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008461a8` | `EROTATION::GetDegreesSigned() const` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846204` | `EROTATION::SetRadians(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846208` | `EROTATION::MakeNewRotationFromRadians(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846274` | `EROTATION::SetDegrees(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846278` | `EROTATION::MakeNewRotationFromDegrees(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008462f4` | `EROTATION::SetDegreesSigned(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846340` | `EROTATION::operator+=(EROTATION const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008463d8` | `EROTATION::operator-=(EROTATION const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008465a0` | `EROTATION::ConvertRotationToOld()` | method | `unknown_return_t` **slot** | none | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008465d8` | `EROTATION::MakeOldRotationFromRadians(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846694` | `EROTATION::RotateShapePoint(EPOINT&, EPOINT const&, EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846730` | `EROTATION::RotateShapePoint(DPOINT&, DPOINT const&, EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008467e4` | `EROTATION::RotateShapePoint(Efix32POINT&, Efix32POINT const&, EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008468a0` | `EROTATION::RotateShapePoint(DPOINT&, EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008468f4` | `EROTATION::RotateShapeRect(EDRECT const&, DPOINT*, DPOINT const&, EROT_DIRECTION) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846ad8` | `EROTATION::CalcXYComponents(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846aec` | `EROTATION::CalcXYComponentsDouble(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846b00` | `EROTATION::CalcXYComponentsEfix32(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EROTATION.h`.

<!-- header: global/E/EROTATION.h -->
```cpp
// Draft header for `EROTATION`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EROTATION {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    // Constructors and destructor.
    EROTATION(int a1);
    EROTATION(int a1, int a2, double a3);
    EROTATION(int a1, int a2);
    EROTATION(double a1, double a2);
    EROTATION(double a1);
    // Methods.
    unknown_return_t CalcXYComponents(double a1) const;
    unknown_return_t CalcXYComponentsDouble(double a1) const;
    unknown_return_t CalcXYComponentsEfix32(int a1) const;
    unknown_return_t ConvertRotationToOld();
    unknown_return_t GetCosTheta(EROT_DIRECTION a1) const;
    unknown_return_t GetCosThetaAndSinTheta(EROT_DIRECTION a1, double& a2, double& a3) const;
    unknown_return_t GetDegrees() const;
    unknown_return_t GetDegreesSigned() const;
    unknown_return_t GetRadians() const;
    unknown_return_t GetRadiansSigned() const;
    unknown_return_t GetSinTheta(EROT_DIRECTION a1) const;
    unknown_return_t IsNullRotation() const;
    unknown_return_t MakeERotation(double a1, double a2);
    unknown_return_t MakeERotation(double a1, double a2, double a3);
    unknown_return_t MakeNewRotationFromDegrees(double a1);
    unknown_return_t MakeNewRotationFromRadians(double a1);
    unknown_return_t MakeOldRotationFromRadians(double a1);
    unknown_return_t RotateShapePoint(DPOINT& a1, DPOINT const& a2, EROT_DIRECTION a3) const;
    unknown_return_t RotateShapePoint(DPOINT& a1, EROT_DIRECTION a2) const;
    unknown_return_t RotateShapePoint(EPOINT& a1, EPOINT const& a2, EROT_DIRECTION a3) const;
    unknown_return_t RotateShapePoint(Efix32POINT& a1, Efix32POINT const& a2, EROT_DIRECTION a3) const;
    unknown_return_t RotateShapeRect(EDRECT const& a1, DPOINT* a2, DPOINT const& a3, EROT_DIRECTION a4) const;
    unknown_return_t SetDegrees(double a1);
    unknown_return_t SetDegreesSigned(double a1);
    unknown_return_t SetRadians(double a1);
    unknown_return_t operator+=(EROTATION const& a1);
    unknown_return_t operator-=(EROTATION const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EROTATION, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
