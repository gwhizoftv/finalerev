# `EFILEVERSIONINFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [329](../../../source-files/329-EFILER.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0011` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0011` **slot** | observed accesses |
| `0x0029` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0029` **slot** | observed accesses |
| `0x0041` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0041` **slot** | observed accesses |
| `0x004c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0054` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005c4648` | `EFILEVERSIONINFO::EFILEVERSIONINFO()` | constructor | none | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c517c` | `EFILEVERSIONINFO::ReadEFILEVERSIONINFO(ENIGMAFILE&, bool, EFILEVERSIONINFO_Pre25_3&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c59a4` | `EFILEVERSIONINFO::WriteEFILEVERSIONINFO(ENIGMAFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EFILEVERSIONINFO.h`.

<!-- header: global/E/EFILEVERSIONINFO.h -->
```cpp
// Draft header for `EFILEVERSIONINFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EFILEVERSIONINFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t unknown_0x0003[14];
    int64_t field_0x0011;  // +0x11, 8 bytes, observed accesses
    uint8_t unknown_0x0019[16];
    int64_t field_0x0029;  // +0x29, 8 bytes, observed accesses
    uint8_t unknown_0x0031[16];
    int64_t field_0x0041;  // +0x41, 8 bytes, observed accesses
    uint8_t unknown_0x0049[3];
    int64_t field_0x004c;  // +0x4c, 8 bytes, observed accesses
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    // Constructors and destructor.
    EFILEVERSIONINFO();
    // Methods.
    unknown_return_t ReadEFILEVERSIONINFO(ENIGMAFILE& a1, bool a2, EFILEVERSIONINFO_Pre25_3& a3);
    unknown_return_t WriteEFILEVERSIONINFO(ENIGMAFILE& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x0011) == 0x11, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x0029) == 0x29, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x0041) == 0x41, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(EFILEVERSIONINFO, field_0x0054) == 0x54, "");
#pragma clang diagnostic pop
```
