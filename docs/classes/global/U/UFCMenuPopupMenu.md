# `UFCMenuPopupMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 96 bytes | |
| Polymorphic | yes: vtable `0x1028e1230`, 5 slots in its first group | decoded vtable |
| Base classes | `PopupMenuCommandable` (public) | typeinfo |
| Functions | 8 in 1 file range | [166](../../../source-files/166-InfoDynamic.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×8; write 8×1; write 16×1 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×8; write 8×1 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×8; write 8×1; write 16×1 | 6 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×7; write 2×2 | 6 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×3; write 8×3 | 5 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 1 | read 1×3; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0044` | 4 | read 4×2; write 4×3 | 3 | `int32_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0048` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0051` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0051` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2; write 8×3 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | [166](../../../source-files/166-InfoDynamic.cpp.md) |
| 1 | function `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | [166](../../../source-files/166-InfoDynamic.cpp.md) |
| 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 3 | function `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | [166](../../../source-files/166-InfoDynamic.cpp.md) |
| 4 | function `UFCMenuPopupMenu::Set(int, bool)` | [166](../../../source-files/166-InfoDynamic.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002fe2a8` | `UFCMenuPopupMenu::UFCMenuPopupMenu(bool)` | constructor | none | `a1` **slots** | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe300` | `UFCMenuPopupMenu::~UFCMenuPopupMenu()` | destructor | none | none | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe380` | `UFCMenuPopupMenu::Init(EDLG, short, FCMenu&, fcdlg::FCMacDialog*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe51c` | `UFCMenuPopupMenu::RemoveFCMenu()` | method | `unknown_return_t` **slot** | none | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe5cc` | `UFCMenuPopupMenu::Set(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe7a0` | `UFCMenuPopupMenu::Get()` | method | `unknown_return_t` **slot** | none | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe7bc` | `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe828` | `UFCMenuPopupMenu::SetItalic(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [166](../../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:166` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UFCMenuPopupMenu.h`.

<!-- header: global/U/UFCMenuPopupMenu.h -->
```cpp
// Draft header for `UFCMenuPopupMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PopupMenuCommandable.h"

#pragma pack(push, 1)
class UFCMenuPopupMenu : public PopupMenuCommandable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[6];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t unknown_0x0041[3];
    int32_t field_0x0044;  // +0x44, 4 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t field_0x0050;  // +0x50, 1 bytes, observed accesses
    uint8_t field_0x0051;  // +0x51, 1 bytes, observed accesses
    uint8_t unknown_0x0052[6];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UFCMenuPopupMenu();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)`
    virtual unknown_return_t ProcessCommand(EHICommand const& a1);  // slot 3
    virtual unknown_return_t Set(int a1, bool a2);  // slot 4
    // Constructors and destructor.
    UFCMenuPopupMenu(bool a1);
    // Methods.
    unknown_return_t Get();
    unknown_return_t Init(EDLG a1, short a2, FCMenu& a3, fcdlg::FCMacDialog* a4, bool a5);
    unknown_return_t RemoveFCMenu();
    unknown_return_t SetItalic(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0051) == 0x51, "");
static_assert(__builtin_offsetof(UFCMenuPopupMenu, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
