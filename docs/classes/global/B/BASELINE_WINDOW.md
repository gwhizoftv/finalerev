# `BASELINE_WINDOW`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 1 file range | [432](../../../source-files/432-EMROTS.CPP.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; write 2×2 | 6 | `short` **slot** | `field_0x0000` **slot** | record layout field 1: `short` |
| `0x0004` | 4 | read 4×11; write 4×2; write 8×1 | 12 | `int` **slot** | `field_0x0004` **slot** | record layout field 2: `int` |
| `0x0008` | 4 | write 8×1 | 1 | `int` **slot** | `field_0x0008` **slot** | record layout field 3: `int` |
| `0x000c` | 4 | write 8×1 | 1 | `int` **slot** | `field_0x000c` **slot** | record layout field 4: `int` |
| `0x0010` | 4 | read 4×3 | 2 | `int` **slot** | `field_0x0010` **slot** | record layout field 5: `int` |
| `0x0014` | 4 | read 4×3; write 8×1 | 4 | `int` **slot** | `field_0x0014` **slot** | record layout field 6: `int` |
| `0x0018` | 4 | read 4×1; write 4×1 | 1 | `int` **slot** | `field_0x0018` **slot** | record layout field 7: `int` |
| `0x001c` | 1 | read 1×4; write 1×2 | 5 | `bool` **slot** | `field_0x001c` **slot** | record layout field 8: `bool` |
| `0x001e` | 2 | read 2×4; write 2×2 | 5 | `short` **slot** | `field_0x001e` **slot** | record layout field 9: `short` |
| `0x0020` | 8 | read 8×15; write 8×5 | 10 | `uint8_t[8]` **slot** | `field_0x0020` **slot** | record layout field 10: `id` |
| `0x0028` | 4 | read 4×1; write 4×8 | 6 | `int` **slot** | `field_0x0028` **slot** | record layout field 11: `int` |
| `0x002c` | 16 | read 4×2; write 8×4 | 6 | `EHRECT` **slot** | `field_0x002c` **slot** | record layout field 12: `struct EHRECT` |
| `0x003c` | 2 | write 2×1 | 1 | `short` **slot** | `field_0x003c` **slot** | record layout field 13: `short` |
| `0x0040` | 8 | read 8×9; write 8×3 | 12 | `double` **slot** | `field_0x0040` **slot** | record layout field 14: `double` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10073c084` | `BASELINE_WINDOW::BASELINE_WINDOW()` | constructor | none | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c0c8` | `BASELINE_WINDOW::~BASELINE_WINDOW()` | destructor | none | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c110` | `BASELINE_WINDOW::DestroyBaseLineWnd()` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c154` | `BASELINE_WINDOW::CreateBaseLineWnd(EWND, int, short, short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c2c8` | `BASELINE_WINDOW::IsOpen() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c2d8` | `BASELINE_WINDOW::CalcBaseLineRect(EHRECT&, short&, EHRECT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c73c` | `BASELINE_WINDOW::UpdateBaseLineWnd(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c78c` | `BASELINE_WINDOW::DrawRollOverIcons(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ca3c` | `BASELINE_WINDOW::MoveBaseLineWnd(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cb08` | `BASELINE_WINDOW::GetIndividualDisplacement() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cb10` | `BASELINE_WINDOW::GetDisplacement(BASELINE_WINDOW::ARROW_INDEX) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ce44` | `BASELINE_WINDOW::GetBaseLinePos() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cf8c` | `BASELINE_WINDOW::HardBaseLinePos() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d17c` | `BASELINE_WINDOW::BumpBaseLineDisp(BASELINE_WINDOW::ARROW_INDEX, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d74c` | `BASELINE_WINDOW::CalculateTrianglePosition(BASELINE_WINDOW::ARROW_INDEX)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d944` | `BASELINE_WINDOW::DrawBaseLine(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073dc70` | `BASELINE_WINDOW::DrawBaselineGuideAtPosInContext(int, int, int, CGContext*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073dd6c` | `BASELINE_WINDOW::DisplayBaseLineMessage(BASELINE_WINDOW::ARROW_INDEX) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e128` | `BASELINE_WINDOW::IsBaseLineWndClick(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e130` | `BASELINE_WINDOW::TrackBaseLineWnd(EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e4cc` | `BASELINE_WINDOW::AdjustCursorAndDrawRollOverIcons(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e550` | `BASELINE_WINDOW::ContextMenu(EWND, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BASELINE_WINDOW.h`.

<!-- header: global/B/BASELINE_WINDOW.h -->
```cpp
// Draft header for `BASELINE_WINDOW`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/EHRECT.h"

#pragma pack(push, 1)
class BASELINE_WINDOW {
public:
    // Nested types named in signatures.
    class ARROW_INDEX;
    // Fields at their observed offsets (placeholders unless annotated).
    short field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`
    uint8_t unknown_0x0002[2];
    int field_0x0004;  // +0x4, 4 bytes, record layout field 2: `int`
    int field_0x0008;  // +0x8, 4 bytes, record layout field 3: `int`
    int field_0x000c;  // +0xc, 4 bytes, record layout field 4: `int`
    int field_0x0010;  // +0x10, 4 bytes, record layout field 5: `int`
    int field_0x0014;  // +0x14, 4 bytes, record layout field 6: `int`
    int field_0x0018;  // +0x18, 4 bytes, record layout field 7: `int`
    bool field_0x001c;  // +0x1c, 1 bytes, record layout field 8: `bool`
    uint8_t unknown_0x001d[1];
    short field_0x001e;  // +0x1e, 2 bytes, record layout field 9: `short`
    uint8_t field_0x0020[8];  // +0x20, 8 bytes, record layout field 10: `id`
    int field_0x0028;  // +0x28, 4 bytes, record layout field 11: `int`
    EHRECT field_0x002c;  // +0x2c, 16 bytes, record layout field 12: `struct EHRECT`
    short field_0x003c;  // +0x3c, 2 bytes, record layout field 13: `short`
    uint8_t unknown_0x003e[2];
    double field_0x0040;  // +0x40, 8 bytes, record layout field 14: `double`
    // Constructors and destructor.
    BASELINE_WINDOW();
    ~BASELINE_WINDOW();
    // Methods.
    unknown_return_t AdjustCursorAndDrawRollOverIcons(EHPOINT const& a1);
    unknown_return_t BumpBaseLineDisp(BASELINE_WINDOW::ARROW_INDEX a1, int a2, short a3);
    unknown_return_t CalcBaseLineRect(EHRECT& a1, short& a2, EHRECT* a3) const;
    unknown_return_t CalculateTrianglePosition(BASELINE_WINDOW::ARROW_INDEX a1);
    unknown_return_t ContextMenu(EWND a1, EHPOINT const& a2);
    unknown_return_t CreateBaseLineWnd(EWND a1, int a2, short a3, short a4, int a5, int a6, bool a7);
    unknown_return_t DestroyBaseLineWnd();
    unknown_return_t DisplayBaseLineMessage(BASELINE_WINDOW::ARROW_INDEX a1) const;
    unknown_return_t DrawBaseLine(int a1) const;
    unknown_return_t DrawBaselineGuideAtPosInContext(int a1, int a2, int a3, CGContext* a4);
    unknown_return_t DrawRollOverIcons(EHPOINT const& a1);
    unknown_return_t GetBaseLinePos() const;
    unknown_return_t GetDisplacement(BASELINE_WINDOW::ARROW_INDEX a1) const;
    unknown_return_t GetIndividualDisplacement() const;
    unknown_return_t HardBaseLinePos() const;
    unknown_return_t IsBaseLineWndClick(EHPOINT const& a1) const;
    unknown_return_t IsOpen() const;
    unknown_return_t MoveBaseLineWnd(int a1, bool a2);
    unknown_return_t TrackBaseLineWnd(EHPOINT const& a1, bool a2);
    unknown_return_t UpdateBaseLineWnd(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(BASELINE_WINDOW, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
