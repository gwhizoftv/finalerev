# `UCoreMIDIPopupMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028ce648`, 4 slots in its first group | decoded vtable |
| Base classes | `PopupMenuCommandable` (public) | typeinfo |
| Functions | 1 in 1 file range | [18](../../../source-files/018-CMSERVC.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 1 | function `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 3 | function `PopupMenuCommandable::ProcessCommand(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000489ac` | `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | destructor | none | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UCoreMIDIPopupMenu.h`.

<!-- header: global/U/UCoreMIDIPopupMenu.h -->
```cpp
// Draft header for `UCoreMIDIPopupMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PopupMenuCommandable.h"

#pragma pack(push, 1)
class UCoreMIDIPopupMenu : public PopupMenuCommandable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UCoreMIDIPopupMenu();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `PopupMenuCommandable::ProcessCommand(EHICommand const&)`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UCoreMIDIPopupMenu, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
