# `edlg::MSATT_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 11 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [514](../../source-files/514-MSATTDLG.CPP.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000a` | 1 | read 1×2; read 2×1 | 3 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10085fad0` | `edlg::MSATT_DATA::FlagToPosIndex(MSPEC const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fb10` | `edlg::MSATT_DATA::FlagsToShowKeyIndex(MSPEC const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fb34` | `edlg::MSATT_DATA::FlagsToShowTimeIndex(MSPEC const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fb58` | `edlg::MSATT_DATA::StyleToBarlineID(MSPEC const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fbc4` | `edlg::MSATT_DATA::StyleToLeftBarlineID(MSPEC const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fc34` | `edlg::MSATT_DATA::PosIndexToFlag(short, MSPEC&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fc7c` | `edlg::MSATT_DATA::ShowKeyIndexToFlags(short, MSPEC&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fcec` | `edlg::MSATT_DATA::ShowTimeIndexToFlags(short, MSPEC&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fd5c` | `edlg::MSATT_DATA::BarlineIDToStyle(short, MSPEC&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fdd4` | `edlg::MSATT_DATA::LeftBarlineIDToStyle(short, MSPEC&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fe4c` | `edlg::MSATT_DATA::IsSpecialBarline(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MSATT_DATA.h`.

<!-- header: edlg/MSATT_DATA.h -->
```cpp
// Draft header for `edlg::MSATT_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MSATT_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[10];
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    uint8_t unknown_0x000b[1];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[4];
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    // Methods.
    unknown_return_t BarlineIDToStyle(short a1, MSPEC& a2);
    unknown_return_t FlagToPosIndex(MSPEC const& a1);
    unknown_return_t FlagsToShowKeyIndex(MSPEC const& a1);
    unknown_return_t FlagsToShowTimeIndex(MSPEC const& a1);
    unknown_return_t IsSpecialBarline(short a1);
    unknown_return_t LeftBarlineIDToStyle(short a1, MSPEC& a2);
    unknown_return_t PosIndexToFlag(short a1, MSPEC& a2);
    unknown_return_t ShowKeyIndexToFlags(short a1, MSPEC& a2);
    unknown_return_t ShowTimeIndexToFlags(short a1, MSPEC& a2);
    unknown_return_t StyleToBarlineID(MSPEC const& a1);
    unknown_return_t StyleToLeftBarlineID(MSPEC const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::MSATT_DATA, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::MSATT_DATA, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::MSATT_DATA, field_0x0012) == 0x12, "");
#pragma clang diagnostic pop
```
