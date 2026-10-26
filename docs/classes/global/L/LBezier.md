# `LBezier`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [545](../../../source-files/545-TestRegistry.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008efe6c` | `LBezier::LBezier(FBezier const&)` | constructor | none | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008efe94` | `LBezier::Length(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008effc8` | `LBezier::TAtLength(double&, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f00bc` | `LBezier::TSplit(LBezier&, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f06d4` | `LBezier::Split(LBezier&, LBezier&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LBezier.h`.

<!-- header: global/L/LBezier.h -->
```cpp
// Draft header for `LBezier`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LBezier {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    LBezier(FBezier const& a1);
    // Methods.
    unknown_return_t Length(double a1) const;
    unknown_return_t Split(LBezier& a1, LBezier& a2) const;
    unknown_return_t TAtLength(double& a1, double a2) const;
    unknown_return_t TSplit(LBezier& a1, double a2);
};
#pragma pack(pop)
```
