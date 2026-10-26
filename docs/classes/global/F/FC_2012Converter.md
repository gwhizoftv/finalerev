# `FC_2012Converter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [154](../../../source-files/154-PLAYBACK.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 32×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 8 | read 8×2; write 32×1 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ce418` | `FC_2012Converter::Load2012FileConverter()` | qualified function | `unknown_return_t` **slot** | none | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ce680` | `FC_2012Converter::HasValidProcs()` | qualified function | `unknown_return_t` **slot** | none | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ce6d0` | `FC_2012Converter::Free2012FileConverter()` | qualified function | `unknown_return_t` **slot** | none | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ce70c` | `FC_2012Converter::ConverterDlgHelpButtonCallback(int)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ce714` | `FC_2012Converter::ConverterFinAssertCallback(int, char const*, char const*, unsigned int, char const*, char const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ce71c` | `FC_2012Converter::RestoreHiddenAsserts()` | qualified function | `unknown_return_t` **slot** | none | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002ce72c` | `FC_2012Converter::ClearConverterMacSymbolFontCache()` | qualified function | `unknown_return_t` **slot** | none | [154](../../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:154` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_2012Converter.h`.

<!-- header: global/F/FC_2012Converter.h -->
```cpp
// Draft header for `FC_2012Converter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_2012Converter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    // Methods.
    unknown_return_t ClearConverterMacSymbolFontCache();
    unknown_return_t ConverterDlgHelpButtonCallback(int a1);
    unknown_return_t ConverterFinAssertCallback(int a1, char const* a2, char const* a3, unsigned int a4, char const* a5, char const* a6);
    unknown_return_t Free2012FileConverter();
    unknown_return_t HasValidProcs();
    unknown_return_t Load2012FileConverter();
    unknown_return_t RestoreHiddenAsserts();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(FC_2012Converter, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
