# `FCPercNoteTypeMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 112 bytes | |
| Polymorphic | yes: vtable `0x1028e3d08`, 5 slots in its first group | decoded vtable |
| Base classes | `UFCMenuPopupMenu` (public) | typeinfo |
| Functions | 5 in 1 file range | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) |
| 1 | function `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) |
| 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 3 | function `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | [166](../../../source-files/166-InfoDynamic.cpp.md) |
| 4 | function `FCPercNoteTypeMenu::Set(int, bool)` | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10034f92c` | `FCPercNoteTypeMenu::Init(EDLG, short, FCMenu&, fcdlg::FCMacDialog*, short, bool, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034f9c0` | `FCPercNoteTypeMenu::InitSavedCustomNotes(short, bool, FCMenu&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fb40` | `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` | destructor | none | none | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fbac` | `FCPercNoteTypeMenu::Set(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x10034fcb0` | `FCPercNoteTypeMenu::RevertSavedCustomNotes()` | method | `unknown_return_t` **slot** | none | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPercNoteTypeMenu.h`.

<!-- header: global/F/FCPercNoteTypeMenu.h -->
```cpp
// Draft header for `FCPercNoteTypeMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UFCMenuPopupMenu.h"

#pragma pack(push, 1)
class FCPercNoteTypeMenu : public UFCMenuPopupMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCPercNoteTypeMenu();  // slot 0
    virtual unknown_return_t Set(int a1, bool a2);  // slot 4
    // Methods.
    unknown_return_t Init(EDLG a1, short a2, FCMenu& a3, fcdlg::FCMacDialog* a4, short a5, bool a6, int a7, bool a8);
    unknown_return_t InitSavedCustomNotes(short a1, bool a2, FCMenu& a3, int a4, bool a5);
    unknown_return_t RevertSavedCustomNotes();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPercNoteTypeMenu, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(FCPercNoteTypeMenu, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
