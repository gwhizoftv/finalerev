# `EOFFSCREEN`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [291](../../../source-files/291-TIROTS.CPP.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×14; write 8×1; write 16×2; write 32×2 | 14 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×3 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×6; write 8×5 | 9 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | write 4×4 | 4 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004eac9c` | `EOFFSCREEN::EOFFSCREEN(EDC, int, int, EOFFSCREEN_DEPTH, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eacdc` | `EOFFSCREEN::EOFFSCREEN(EDC, int, int, int, int, EOFFSCREEN_DEPTH)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ead20` | `EOFFSCREEN::InitCGBitmapContext(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eae04` | `EOFFSCREEN::EOFFSCREEN(int, int, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eae44` | `EOFFSCREEN::CopyImage(EOFFSCREEN&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eae94` | `EOFFSCREEN::EOFFSCREEN(EOFFSCREEN const&)` | constructor | none | `a1` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaeec` | `EOFFSCREEN::~EOFFSCREEN()` | destructor | none | none | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaf34` | `EOFFSCREEN::IsValid()` | method | `unknown_return_t` **slot** | none | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eaf44` | `EOFFSCREEN::BeginDrawing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb0c8` | `EOFFSCREEN::EndDrawing()` | method | `unknown_return_t` **slot** | none | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb144` | `EOFFSCREEN::CopyImage(EDC, EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb1c4` | `EOFFSCREEN::CopyImage(EDC, int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb208` | `EOFFSCREEN::CopyImage(EDC, EHRECT const&, EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb2c0` | `EOFFSCREEN::CopyImage(EOFFSCREEN&, EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb36c` | `EOFFSCREEN::GetDrawingContext() const` | method | `unknown_return_t` **slot** | none | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb3a4` | `EOFFSCREEN::SetupEnigmaPaint(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb3ec` | `EOFFSCREEN::FinishEnigmaPaint()` | method | `unknown_return_t` **slot** | none | [291](../../../source-files/291-TIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:291` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EOFFSCREEN.h`.

<!-- header: global/E/EOFFSCREEN.h -->
```cpp
// Draft header for `EOFFSCREEN`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EOFFSCREEN {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    // Constructors and destructor.
    EOFFSCREEN(EDC a1, int a2, int a3, EOFFSCREEN_DEPTH a4, bool a5);
    EOFFSCREEN(EDC a1, int a2, int a3, int a4, int a5, EOFFSCREEN_DEPTH a6);
    EOFFSCREEN(int a1, int a2, bool a3);
    EOFFSCREEN(EOFFSCREEN const& a1);
    ~EOFFSCREEN();
    // Methods.
    unknown_return_t BeginDrawing(bool a1);
    unknown_return_t CopyImage(EDC a1, EHRECT const& a2) const;
    unknown_return_t CopyImage(EDC a1, EHRECT const& a2, EHPOINT const& a3) const;
    unknown_return_t CopyImage(EDC a1, int a2, int a3, int a4, int a5) const;
    unknown_return_t CopyImage(EOFFSCREEN& a1) const;
    unknown_return_t CopyImage(EOFFSCREEN& a1, EHRECT const& a2) const;
    unknown_return_t EndDrawing();
    unknown_return_t FinishEnigmaPaint();
    unknown_return_t GetDrawingContext() const;
    unknown_return_t InitCGBitmapContext(bool a1);
    unknown_return_t IsValid();
    unknown_return_t SetupEnigmaPaint(double a1);
};
#pragma pack(pop)

static_assert(sizeof(EOFFSCREEN) == 56, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(EOFFSCREEN, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
