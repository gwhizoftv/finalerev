# `UPopupNumericMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 52 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×21; write 16×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×21 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×21; write 8×1 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | read 2×13; write 2×1 | 5 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×8; write 2×1 | 5 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×6; write 4×1 | 5 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003570b0` | `UPopupNumericMenu::Init(EDLG, short, short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035711c` | `UPopupNumericMenu::SetByValue(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003572b4` | `UPopupNumericMenu::SyncFromMenu() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003573f0` | `UPopupNumericMenu::SyncFromEditText() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357550` | `UPopupNumericMenu::GetValue() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UPopupNumericMenu.h`.

<!-- header: global/U/UPopupNumericMenu.h -->
```cpp
// Draft header for `UPopupNumericMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UPopupNumericMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[2];
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    // Methods.
    unknown_return_t GetValue() const;
    unknown_return_t Init(EDLG a1, short a2, short a3, short a4, int a5);
    unknown_return_t SetByValue(int a1);
    unknown_return_t SyncFromEditText() const;
    unknown_return_t SyncFromMenu() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(UPopupNumericMenu, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
