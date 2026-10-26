# `ExportSVG`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 272 bytes (allocation) | `operator new(272)` before its constructor |
| Polymorphic | yes: vtable `0x1028e1688`, 12 slots in its first group | decoded vtable |
| Base classes | `ExportGraphic` (public) | typeinfo |
| Functions | 10 in 1 file range | [174](../../../source-files/174-EXPGRAF.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f4` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x00f4` **slot** | observed accesses |
| `0x00fc` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x00fc` **slot** | observed accesses |
| `0x0100` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0104` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0104` **slot** | observed accesses |
| `0x0108` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0108` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ExportSVG::~ExportSVG()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 1 | function `ExportSVG::~ExportSVG()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 2 | function `ExportSVG::IsError(bool) const` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 3 | function `ExportSVG::OpenFile(EWND)` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 4 | function `ExportSVG::CloseFile()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 5 | function `ExportSVG::StartPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 6 | function `ExportSVG::DrawCurrentPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 7 | function `ExportSVG::EndPage()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 8 | function `ExportGraphic::PagesLeft()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 9 | function `ExportGraphic::CopyCFName() const` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003127b0` | `ExportSVG::ExportSVG(ERECT*, ERECT*, ExportGraphicSettings const&, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003127fc` | `ExportSVG::IsError(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312804` | `ExportSVG::OpenFile(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003129a8` | `ExportSVG::CloseFile()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312ba0` | `ExportSVG::StartStandalone(EDRECT const&, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312dbc` | `ExportSVG::StartPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031321c` | `ExportSVG::DrawCurrentPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313268` | `ExportSVG::EndStandalone()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003132f0` | `ExportSVG::EndPage()` | method | `unknown_return_t` **slot** | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315efc` | `ExportSVG::~ExportSVG()` | destructor | none | none | [174](../../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:174` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExportSVG.h`.

<!-- header: global/E/ExportSVG.h -->
```cpp
// Draft header for `ExportSVG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ExportGraphic.h"

#pragma pack(push, 1)
class ExportSVG : public ExportGraphic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f2[2];
    int64_t field_0x00f4;  // +0xf4, 8 bytes, observed accesses
    int32_t field_0x00fc;  // +0xfc, 4 bytes, observed accesses
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    int32_t field_0x0104;  // +0x104, 4 bytes, observed accesses
    uint8_t field_0x0108;  // +0x108, 1 bytes, observed accesses
    uint8_t unknown_0x0109[7];
    // Virtual functions in vtable slot order.
    virtual ~ExportSVG();  // slot 0
    virtual unknown_return_t IsError(bool a1) const;  // slot 2
    virtual unknown_return_t OpenFile(EWND a1);  // slot 3
    virtual unknown_return_t CloseFile();  // slot 4
    virtual unknown_return_t StartPage();  // slot 5
    virtual unknown_return_t DrawCurrentPage();  // slot 6
    virtual unknown_return_t EndPage();  // slot 7
    // Constructors and destructor.
    ExportSVG(ERECT* a1, ERECT* a2, ExportGraphicSettings const& a3, bool a4);
    // Methods.
    unknown_return_t EndStandalone();
    unknown_return_t StartStandalone(EDRECT const& a1, char const* a2);
};
#pragma pack(pop)

static_assert(sizeof(ExportSVG) == 272, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExportSVG, field_0x00f4) == 0xf4, "");
static_assert(__builtin_offsetof(ExportSVG, field_0x00fc) == 0xfc, "");
static_assert(__builtin_offsetof(ExportSVG, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(ExportSVG, field_0x0104) == 0x104, "");
static_assert(__builtin_offsetof(ExportSVG, field_0x0108) == 0x108, "");
#pragma clang diagnostic pop
```
