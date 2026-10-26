# `ToolAccess`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 2 file ranges | [30](../../../source-files/030-MusicDocumentManager.cpp.md) (17), [2](../../../source-files/002-findata.cpp.md) (2) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×3; write 4×4; write 8×1 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002d` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x002d` **slot** | observed accesses |
| `0x002e` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x002f` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x002f` **slot** | observed accesses |
| `0x0030` | 1 | read 1×2; write 1×2; write 2×1 | 5 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0031` | 1 | read 1×7; write 1×2 | 7 | `uint8_t` **slot** | `field_0x0031` **slot** | observed accesses |
| `0x0034` | 4 | read 4×2; write 4×9 | 6 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008ee0` | `ToolAccess::~ToolAccess()` | destructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000b4bc` | `ToolAccess::ToolAccess()` | constructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100087be8` | `ToolAccess::SetOpenedToolID(ftool::FINTOOLID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100087c00` | `ToolAccess::GetToolInfoMessage(ftool::FINTOOLID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100087c7c` | `ToolAccess::SetToolInfoInMessageBar()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100087cd4` | `ToolAccess::HidePalettesIfVisible()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100087ed0` | `ToolAccess::ShowPalettesIfVisible()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100087fd4` | `ToolAccess::ShouldPaletteBeShowing(NSWindow const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x1000880c8` | `ToolAccess::SetCurrentToolSetID(ToolSetID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100088124` | `ToolAccess::SetMainToolPaletteShowing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100088184` | `ToolAccess::SetSimpleEntryPaletteShowing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x1000881e4` | `ToolAccess::SetSimpleEntryRestPaletteShowing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100088244` | `ToolAccess::SetSmartShapePaletteShowing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x1000882a4` | `ToolAccess::SetSpecialToolPaletteShowing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100088304` | `ToolAccess::OpenCurrentTool(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x1000883a8` | `ToolAccess::CloseCurrentTool(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x1000883f4` | `ToolAccess::SetCurrentTool(ftool::FINTOOLID, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x1000885f8` | `ToolAccess::UseLargeToolIcons()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x100088630` | `ToolAccess::SetUseLargeToolIcons(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/ToolAccess.h`.

<!-- header: global/T/ToolAccess.h -->
```cpp
// Draft header for `ToolAccess`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ToolAccess {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[28];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t field_0x002d;  // +0x2d, 1 bytes, observed accesses
    uint8_t field_0x002e;  // +0x2e, 1 bytes, observed accesses
    uint8_t field_0x002f;  // +0x2f, 1 bytes, observed accesses
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t field_0x0031;  // +0x31, 1 bytes, observed accesses
    uint8_t unknown_0x0032[2];
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[8];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    // Constructors and destructor.
    ~ToolAccess();
    ToolAccess();
    // Methods.
    unknown_return_t CloseCurrentTool(bool a1);
    unknown_return_t GetToolInfoMessage(ftool::FINTOOLID a1);
    unknown_return_t HidePalettesIfVisible();
    unknown_return_t OpenCurrentTool(bool a1);
    unknown_return_t SetCurrentTool(ftool::FINTOOLID a1, bool a2);
    unknown_return_t SetCurrentToolSetID(ToolSetID a1);
    unknown_return_t SetMainToolPaletteShowing(bool a1);
    unknown_return_t SetOpenedToolID(ftool::FINTOOLID a1);
    unknown_return_t SetSimpleEntryPaletteShowing(bool a1);
    unknown_return_t SetSimpleEntryRestPaletteShowing(bool a1);
    unknown_return_t SetSmartShapePaletteShowing(bool a1);
    unknown_return_t SetSpecialToolPaletteShowing(bool a1);
    unknown_return_t SetToolInfoInMessageBar();
    unknown_return_t SetUseLargeToolIcons(bool a1);
    unknown_return_t ShouldPaletteBeShowing(NSWindow const* a1) const;
    unknown_return_t ShowPalettesIfVisible();
    unknown_return_t UseLargeToolIcons();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ToolAccess, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x002d) == 0x2d, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x002f) == 0x2f, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0031) == 0x31, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ToolAccess, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
