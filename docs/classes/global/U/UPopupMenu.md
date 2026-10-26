# `UPopupMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 24 in 1 file range | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×28; write 32×1 | 24 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×28 | 23 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×28 | 23 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | read 2×28; write 2×1 | 24 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100355874` | `UPopupMenu::Init(EDLG, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355890` | `UPopupMenu::GetIndex() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003558d0` | `UPopupMenu::SetIndex(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355918` | `UPopupMenu::GetCount() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355958` | `UPopupMenu::Add(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003559a0` | `UPopupMenu::Add(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003559e8` | `UPopupMenu::Add(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355a30` | `UPopupMenu::Add(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355ab4` | `UPopupMenu::Insert(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355b00` | `UPopupMenu::DeleteItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355b44` | `UPopupMenu::Clear()` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355b88` | `UPopupMenu::FindString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355c54` | `UPopupMenu::GetString(int, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355ce8` | `UPopupMenu::FindStringAndSetIndex(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355d54` | `UPopupMenu::InsertStringAlphabeticallyAndSetIndex(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355e84` | `UPopupMenu::GetString(int, char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355ed0` | `UPopupMenu::SetEnabled(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355f18` | `UPopupMenu::GetString(char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100355fa8` | `UPopupMenu::GetString(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356008` | `UPopupMenu::SetString(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356088` | `UPopupMenu::SetString(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003560d0` | `UPopupMenu::SetString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356150` | `UPopupMenu::Show(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356194` | `UPopupMenu::AddSeparator()` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UPopupMenu.h`.

<!-- header: global/U/UPopupMenu.h -->
```cpp
// Draft header for `UPopupMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UPopupMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Add(FinString const& a1);
    unknown_return_t Add(FinUString const& a1);
    unknown_return_t Add(__CFString const* a1);
    unknown_return_t Add(int a1);
    unknown_return_t AddSeparator();
    unknown_return_t Clear();
    unknown_return_t DeleteItem(int a1);
    unknown_return_t FindString(FinUString const& a1);
    unknown_return_t FindStringAndSetIndex(FinUString const& a1);
    unknown_return_t GetCount() const;
    unknown_return_t GetIndex() const;
    unknown_return_t GetString(FinUString& a1) const;
    unknown_return_t GetString(char* a1, int a2) const;
    unknown_return_t GetString(int a1, FinUString& a2) const;
    unknown_return_t GetString(int a1, char* a2, int a3) const;
    unknown_return_t Init(EDLG a1, short a2, short a3);
    unknown_return_t Insert(char const* a1, int a2);
    unknown_return_t InsertStringAlphabeticallyAndSetIndex(FinUString const& a1);
    unknown_return_t SetEnabled(int a1, bool a2);
    unknown_return_t SetIndex(int a1);
    unknown_return_t SetString(FinString const& a1);
    unknown_return_t SetString(FinUString const& a1);
    unknown_return_t SetString(int a1, FinUString const& a2);
    unknown_return_t Show(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UPopupMenu, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UPopupMenu, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UPopupMenu, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UPopupMenu, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UPopupMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UPopupMenu, field_0x002a) == 0x2a, "");
#pragma clang diagnostic pop
```
