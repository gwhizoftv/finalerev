# `TPrintSettingsTest`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [56](../../../source-files/056-SnappyPalette.mm.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000ebd4c` | `TPrintSettingsTest::setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>>)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [56](../../../source-files/056-SnappyPalette.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:56` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TPrintSettingsTest.h`.

<!-- header: global/T/TPrintSettingsTest.h -->
```cpp
// Draft header for `TPrintSettingsTest`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TPrintSettingsTest {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t setMockPageSizes(std::__1::map<short, std::__1::pair<double, double>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::pair<double, double>>>> a1);
};
#pragma pack(pop)
```
