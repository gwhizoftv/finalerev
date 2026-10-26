# `UFinaleContextMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 2 file ranges | [13](../../../source-files/013-MusicWindowController.mm.md) (15), [235](../../../source-files/235-StaffToolUtil.cpp.md) (1) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×5; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; read 16×8 | 10 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×5 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 4 | read 4×3 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10002d7e8` | `UFinaleContextMenu::IFinaleContextMenu(EWND, EHPOINT const&, short, FCMenu*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002d828` | `UFinaleContextMenu::DoFinaleContextMenu(int, EDIT_TEXT_BLOCK_SESSION*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002dba0` | `UFinaleContextMenu::~UFinaleContextMenu()` | destructor | none | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002dc18` | `UFinaleContextMenu::IFinaleContextMenu(EWND, EHRECT const&, short, FCMenu*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002de88` | `UFinaleContextMenu::GetPopupMenu() const` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002dec4` | `UFinaleContextMenu::GetMenuItemIndex(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002df70` | `UFinaleContextMenu::CheckItem(int, bool, UFinaleContextMenu::CHECKMARK_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e284` | `UFinaleContextMenu::GetItemString(int, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e2ec` | `UFinaleContextMenu::SetItemString(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e364` | `UFinaleContextMenu::AppendString(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e484` | `UFinaleContextMenu::SetItemEnabled(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e490` | `UFinaleContextMenu::EnableItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e4dc` | `UFinaleContextMenu::DisableItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e528` | `UFinaleContextMenu::DeleteItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002e58c` | `UFinaleContextMenu::UpdateLinkItems(GET_LINK_STATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100417b98` | `UFinaleContextMenu::AppendSeparator()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbb5c4` | `UFinaleContextMenu::ContextMenuType` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UFinaleContextMenu.h`.

<!-- header: global/U/UFinaleContextMenu.h -->
```cpp
// Draft header for `UFinaleContextMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UFinaleContextMenu {
public:
    // Nested types named in signatures.
    class CHECKMARK_TYPE;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    // Constructors and destructor.
    ~UFinaleContextMenu();
    // Methods.
    unknown_return_t AppendSeparator();
    unknown_return_t AppendString(int a1, FinUString const& a2);
    unknown_return_t CheckItem(int a1, bool a2, UFinaleContextMenu::CHECKMARK_TYPE a3) const;
    unknown_return_t DeleteItem(int a1);
    unknown_return_t DisableItem(int a1);
    unknown_return_t DoFinaleContextMenu(int a1, EDIT_TEXT_BLOCK_SESSION* a2, int a3) const;
    unknown_return_t EnableItem(int a1);
    unknown_return_t GetItemString(int a1, FinUString& a2) const;
    unknown_return_t GetMenuItemIndex(int a1) const;
    unknown_return_t GetPopupMenu() const;
    unknown_return_t IFinaleContextMenu(EWND a1, EHPOINT const& a2, short a3, FCMenu* a4);
    unknown_return_t IFinaleContextMenu(EWND a1, EHRECT const& a2, short a3, FCMenu* a4);
    unknown_return_t SetItemEnabled(int a1, bool a2);
    unknown_return_t SetItemString(int a1, FinUString const& a2);
    unknown_return_t UpdateLinkItems(GET_LINK_STATE a1);
    // Static members.
    static int32_t ContextMenuType;  // 4 bytes at most, at `0x102bbb5c4`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UFinaleContextMenu, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
