# `UStaffPopupMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 82 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0050` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003577a4` | `UStaffPopupMenu::GetValue() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003577a8` | `UStaffPopupMenu::SetValue(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003577ac` | `UStaffPopupMenu::Init(EDLG, short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UStaffPopupMenu.h`.

<!-- header: global/U/UStaffPopupMenu.h -->
```cpp
// Draft header for `UStaffPopupMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UStaffPopupMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[80];
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetValue() const;
    unknown_return_t Init(EDLG a1, short a2, unsigned short a3, bool a4);
    unknown_return_t SetValue(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UStaffPopupMenu, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
