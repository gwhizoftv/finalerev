# `LIBFILE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 3, method 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 272 bytes (allocation) | `operator new(272)` before its constructor |
| Polymorphic | yes: vtable `0x1028cf528`, 15 slots in its first group | decoded vtable |
| Base classes | `ENIGMAFILE` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [217](../../../source-files/217-LIBROTS.CPP.md) (5), [27](../../../source-files/027-MusView.mm.md) (2) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×6 | 4 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0098` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00b5` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00b5` **slot** | observed accesses |
| `0x00cd` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00cd` **slot** | observed accesses |
| `0x00d8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00dc` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00dc` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×4; write 16×1 | 3 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x0100` | 8 | read 8×2; write 8×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 8 | read 8×2; write 8×3 | 3 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `LIBFILE::~LIBFILE()` | [27](../../../source-files/027-MusView.mm.md) |
| 1 | function `LIBFILE::~LIBFILE()` | [27](../../../source-files/027-MusView.mm.md) |
| 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000767d0` | `LIBFILE::~LIBFILE()` | destructor | none | none | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007d0cc` | `LIBFILE::LIBFILE()` | constructor | none | none | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1003a8fe8` | `LIBFILE::LIBFILE(LIBFILE const&)` | constructor | none | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a9320` | `LIBFILE::operator=(LIBFILE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a94e8` | `LIBFILE::GetIncident(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a959c` | `LIBFILE::ResetIncident(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003af3a4` | `LIBFILE::ProcessFont(EFONTINFO const&, FinString const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LIBFILE.h`.

<!-- header: global/L/LIBFILE.h -->
```cpp
// Draft header for `LIBFILE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENIGMAFILE.h"

#pragma pack(push, 1)
class LIBFILE : public ENIGMAFILE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0068[8];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t field_0x0088;  // +0x88, 1 bytes, observed accesses
    uint8_t unknown_0x0089[15];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[21];
    int64_t field_0x00b5;  // +0xb5, 8 bytes, observed accesses
    uint8_t unknown_0x00bd[16];
    int64_t field_0x00cd;  // +0xcd, 8 bytes, observed accesses
    uint8_t unknown_0x00d5[3];
    int32_t field_0x00d8;  // +0xd8, 4 bytes, observed accesses
    int16_t field_0x00dc;  // +0xdc, 2 bytes, observed accesses
    uint8_t unknown_0x00de[2];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    uint8_t unknown_0x00e8[24];
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~LIBFILE();  // slot 0
    // Constructors and destructor.
    LIBFILE();
    LIBFILE(LIBFILE const& a1);
    // Methods.
    unknown_return_t GetIncident(short a1, unsigned short a2);
    unknown_return_t ProcessFont(EFONTINFO const& a1, FinString const& a2, bool& a3);
    unknown_return_t ResetIncident(short a1, unsigned short a2);
    unknown_return_t operator=(LIBFILE const& a1);
};
#pragma pack(pop)

static_assert(sizeof(LIBFILE) == 272, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LIBFILE, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x00b5) == 0xb5, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x00cd) == 0xcd, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(LIBFILE, field_0x0108) == 0x108, "");
#pragma clang diagnostic pop
```
