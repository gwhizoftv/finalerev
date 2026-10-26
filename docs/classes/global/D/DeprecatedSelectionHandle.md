# `DeprecatedSelectionHandle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, constructor 4, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (exact) | `std::vector<DeprecatedSelectionHandle>` holds `SIZE_MAX / 88` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 20 in 1 file range | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×4; write 1×2; write 2×2 | 5 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0004` | 8 | read 4×2; read 8×5; write 4×1; write 8×4; write 16×1 | 11 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 8 | read 2×1; write 2×1; write 8×4 | 6 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 8 | read 2×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x002c` | 4 | read 4×4; write 4×4 | 7 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 1 | write 1×4 | 4 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×7; write 8×6 | 10 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 1 | write 1×4; write 2×2 | 6 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0041` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0041` **slot** | observed accesses |
| `0x0044` | 8 | write 8×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x004c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008080fc` | `DeprecatedSelectionHandle::DeprecatedSelectionHandle()` | constructor | none | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808174` | `DeprecatedSelectionHandle::DeprecatedSelectionHandle(DeprecatedSelectionHandle const&)` | constructor | none | `a1` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x10080821c` | `DeprecatedSelectionHandle::operator=(DeprecatedSelectionHandle const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x1008082dc` | `DeprecatedSelectionHandle::~DeprecatedSelectionHandle()` | destructor | none | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808344` | `DeprecatedSelectionHandle::SetEntryNumber(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808354` | `DeprecatedSelectionHandle::GetEntryNumber() const` | method | `unknown_return_t` **slot** | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808368` | `DeprecatedSelectionHandle::InvalSelBackground()` | method | `unknown_return_t` **slot** | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x10080836c` | `DeprecatedSelectionHandle::GetAuxDataPtr()` | method | `unknown_return_t` **slot** | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808374` | `DeprecatedSelectionHandle::GetAuxDataPtr() const` | method | `unknown_return_t` **slot** | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x10080837c` | `DeprecatedSelectionHandle::GetAuxData(SelectionHandleAuxData&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x1008083b8` | `DeprecatedSelectionHandle::SetAuxData(SelectionHandleAuxData const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808400` | `DeprecatedSelectionHandle::SetEPoint(int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808474` | `DeprecatedSelectionHandle::DrawSelectHandle(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808480` | `DeprecatedSelectionHandle::doDrawSelectHandle(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808be0` | `DeprecatedSelectionHandle::sel_hdlrect(int, int, D32RECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808cac` | `DeprecatedSelectionHandle::doEraseSelectHandle(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808d90` | `DeprecatedSelectionHandle::GetSelectionPointNative() const` | method | `unknown_return_t` **slot** | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808dc8` | `DeprecatedSelectionHandle::IsInMusicWindow() const` | method | `unknown_return_t` **slot** | none | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808e6c` | `DeprecatedSelectionHandle::MoveSelectHandle(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |
| `0x100808e88` | `DeprecatedSelectionHandle::hi_sel(EWND, EHRECT const&, bool, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [487](../../../source-files/487-DeprecatedSelectionHandle.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:487` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DeprecatedSelectionHandle.h`.

<!-- header: global/D/DeprecatedSelectionHandle.h -->
```cpp
// Draft header for `DeprecatedSelectionHandle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DeprecatedSelectionHandle {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    uint8_t unknown_0x0024[8];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[7];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t field_0x0041;  // +0x41, 1 bytes, observed accesses
    uint8_t unknown_0x0042[2];
    int64_t field_0x0044;  // +0x44, 8 bytes, observed accesses
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[4];
    // Constructors and destructor.
    DeprecatedSelectionHandle();
    DeprecatedSelectionHandle(DeprecatedSelectionHandle const& a1);
    ~DeprecatedSelectionHandle();
    // Methods.
    unknown_return_t DrawSelectHandle(EDC a1);
    unknown_return_t GetAuxData(SelectionHandleAuxData& a1) const;
    unknown_return_t GetAuxDataPtr();
    unknown_return_t GetAuxDataPtr() const;
    unknown_return_t GetEntryNumber() const;
    unknown_return_t GetSelectionPointNative() const;
    unknown_return_t InvalSelBackground();
    unknown_return_t IsInMusicWindow() const;
    unknown_return_t MoveSelectHandle(int a1, int a2);
    unknown_return_t SetAuxData(SelectionHandleAuxData const& a1);
    unknown_return_t SetEPoint(int a1, int a2, int a3, int a4);
    unknown_return_t SetEntryNumber(int a1);
    unknown_return_t doDrawSelectHandle(int a1, int a2);
    unknown_return_t doEraseSelectHandle(int a1, int a2);
    unknown_return_t hi_sel(EWND a1, EHRECT const& a2, bool a3, UpdateRectList* a4) const;
    unknown_return_t operator=(DeprecatedSelectionHandle const& a1);
    unknown_return_t sel_hdlrect(int a1, int a2, D32RECT& a3) const;
};
#pragma pack(pop)

static_assert(sizeof(DeprecatedSelectionHandle) == 88, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0041) == 0x41, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(DeprecatedSelectionHandle, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
