# `escrb::SCRBRECORD`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (exact) | `std::vector<escrb::SCRBRECORD>` holds `SIZE_MAX / 56` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [110](../../source-files/110-EXDLG.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0030` | 1 | write 1×2; write 8×1 | 3 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0036` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e7ff0` | `escrb::SCRBRECORD::Clear()` | method | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e82e8` | `escrb::SCRBRECORD::SCRBRECORD()` | constructor | none | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8308` | `escrb::SCRBRECORD::GetNoteID() const` | method | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8310` | `escrb::SCRBRECORD::SetNoteID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8318` | `escrb::SCRBRECORD::SetLyric(escrb::LYRIC_SCRBRECORD const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8324` | `escrb::SCRBRECORD::GetLyric() const` | method | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e832c` | `escrb::SCRBRECORD::MakeBeatPseudoEvent(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/SCRBRECORD.h`.

<!-- header: escrb/SCRBRECORD.h -->
```cpp
// Draft header for `escrb::SCRBRECORD`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class SCRBRECORD {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int32_t field_0x001a;  // +0x1a, 4 bytes, observed accesses
    uint8_t unknown_0x001e[8];
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[1];
    int32_t field_0x0032;  // +0x32, 4 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    // Constructors and destructor.
    SCRBRECORD();
    // Methods.
    unknown_return_t Clear();
    unknown_return_t GetLyric() const;
    unknown_return_t GetNoteID() const;
    unknown_return_t MakeBeatPseudoEvent(int a1);
    unknown_return_t SetLyric(escrb::LYRIC_SCRBRECORD const& a1);
    unknown_return_t SetNoteID(short a1);
};
#pragma pack(pop)
}

static_assert(sizeof(escrb::SCRBRECORD) == 56, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(escrb::SCRBRECORD, field_0x0036) == 0x36, "");
#pragma clang diagnostic pop
```
