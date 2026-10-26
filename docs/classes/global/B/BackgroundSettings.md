# `BackgroundSettings`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 1, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 74 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [435](../../../source-files/435-newlook.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 1 | read 1×2; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 8 | write 8×3 | 2 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0030` | 8 | read 8×7; write 8×4 | 7 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100746458` | `BackgroundSettings::~BackgroundSettings()` | destructor | none | none | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x10074652c` | `BackgroundSettings::BackgroundSettings(short, HCOLOR)` | constructor | none | `a1`, `a2` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007465d4` | `BackgroundSettings::LoadBitmap()` | method | `unknown_return_t` **slot** | none | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007467f0` | `BackgroundSettings::Draw(EDRECT const&, CQuartzContext&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746850` | `BackgroundSettings::DrawTiled(EDRECT const&, CQuartzContext&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007468b0` | `BackgroundSettings::GetTileRect(DPOINT const&, DPOINT const&, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x10074696c` | `BackgroundSettings::AllocateImage(CGImage*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007469b4` | `BackgroundSettings::operator=(BackgroundValues const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [435](../../../source-files/435-newlook.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:435` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BackgroundSettings.h`.

<!-- header: global/B/BackgroundSettings.h -->
```cpp
// Draft header for `BackgroundSettings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BackgroundSettings {
public:
    // Nested types named in signatures.
    class WindowBackgroundImage;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[30];
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[1];
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    // Constructors and destructor.
    ~BackgroundSettings();
    BackgroundSettings(short a1, HCOLOR a2);
    // Methods.
    unknown_return_t AllocateImage(CGImage* a1);
    unknown_return_t Draw(EDRECT const& a1, CQuartzContext& a2);
    unknown_return_t DrawTiled(EDRECT const& a1, CQuartzContext& a2);
    unknown_return_t GetTileRect(DPOINT const& a1, DPOINT const& a2, double a3);
    unknown_return_t LoadBitmap();
    unknown_return_t operator=(BackgroundValues const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(BackgroundSettings, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
