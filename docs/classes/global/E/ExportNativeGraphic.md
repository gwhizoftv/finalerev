# `ExportNativeGraphic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 272 bytes (allocation) | `operator new(272)` before its constructor |
| Polymorphic | yes: vtable `0x102906ba0`, 12 slots in its first group | decoded vtable |
| Base classes | `ExportGraphic` (public) | typeinfo |
| Functions | 10 in 1 file range | [544](../../../source-files/544-ECOLOR.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | read 8×7; write 8×2 | 4 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 8 | read 8×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ExportNativeGraphic::~ExportNativeGraphic()` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 1 | function `ExportNativeGraphic::~ExportNativeGraphic()` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 2 | function `ExportNativeGraphic::IsError(bool) const` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 3 | function `ExportNativeGraphic::OpenFile(EWND)` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 4 | function `ExportNativeGraphic::CloseFile()` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 5 | function `ExportNativeGraphic::StartPage()` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 6 | function `ExportNativeGraphic::DrawCurrentPage()` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 7 | function `ExportNativeGraphic::EndPage()` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 8 | function `ExportGraphic::PagesLeft()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 9 | function `ExportNativeGraphic::CopyCFName() const` | [544](../../../source-files/544-ECOLOR.CPP.md) |
| 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |
| 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](../../../source-files/174-EXPGRAF.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e93ec` | `ExportNativeGraphic::ExportNativeGraphic(ERECT*, ERECT*, EFILE_TYPE, ExportGraphicSettings const&)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9428` | `ExportNativeGraphic::~ExportNativeGraphic()` | destructor | none | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e94d8` | `ExportNativeGraphic::IsError(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e94e0` | `ExportNativeGraphic::OpenFile(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e96c0` | `ExportNativeGraphic::CloseFile()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9784` | `ExportNativeGraphic::StartPage()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9df8` | `ExportNativeGraphic::WritePage()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9e24` | `ExportNativeGraphic::DrawCurrentPage()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9f04` | `ExportNativeGraphic::EndPage()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9f7c` | `ExportNativeGraphic::CopyCFName() const` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExportNativeGraphic.h`.

<!-- header: global/E/ExportNativeGraphic.h -->
```cpp
// Draft header for `ExportNativeGraphic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ExportGraphic.h"

#pragma pack(push, 1)
class ExportNativeGraphic : public ExportGraphic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f2[6];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExportNativeGraphic();  // slot 0
    virtual unknown_return_t IsError(bool a1) const;  // slot 2
    virtual unknown_return_t OpenFile(EWND a1);  // slot 3
    virtual unknown_return_t CloseFile();  // slot 4
    virtual unknown_return_t StartPage();  // slot 5
    virtual unknown_return_t DrawCurrentPage();  // slot 6
    virtual unknown_return_t EndPage();  // slot 7
    virtual unknown_return_t CopyCFName() const;  // slot 9
    // Constructors and destructor.
    ExportNativeGraphic(ERECT* a1, ERECT* a2, EFILE_TYPE a3, ExportGraphicSettings const& a4);
    // Methods.
    unknown_return_t WritePage();
};
#pragma pack(pop)

static_assert(sizeof(ExportNativeGraphic) == 272, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExportNativeGraphic, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(ExportNativeGraphic, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(ExportNativeGraphic, field_0x0108) == 0x108, "");
#pragma clang diagnostic pop
```
