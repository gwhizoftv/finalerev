# `UPopupValueMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (at most) | `operator new(80)` before its constructor (smallest of 80, 88, 328: larger ones allocate derived objects) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 1 file range | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×15; write 8×2; write 16×1 | 12 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×15; write 8×2 | 12 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×15; write 8×3 | 12 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | read 2×15; write 2×1; write 4×2 | 12 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×4; read 16×5 | 7 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×3; write 8×1; write 16×2 | 6 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003561d4` | `UPopupValueMenu::UPopupValueMenu()` | constructor | none | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035625c` | `UPopupValueMenu::ValueToIndex(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003562ac` | `UPopupValueMenu::Init(EDLG, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003564cc` | `UPopupValueMenu::SetData(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356504` | `UPopupValueMenu::Clear()` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356568` | `UPopupValueMenu::Add(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003565dc` | `UPopupValueMenu::Add(__CFString const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356650` | `UPopupValueMenu::Add(FinUString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x1003566e0` | `UPopupValueMenu::Add(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356724` | `UPopupValueMenu::Insert(char const*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x10035697c` | `UPopupValueMenu::DeleteItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356a14` | `UPopupValueMenu::SetByValue(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356a6c` | `UPopupValueMenu::GetData(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356aa0` | `UPopupValueMenu::GetData() const` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100356b28` | `UPopupValueMenu::Sort(int, UPopupValueMenu::SORT_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |
| `0x100357054` | `UPopupValueMenu::AddSeparator()` | method | `unknown_return_t` **slot** | none | [195](../../../source-files/195-ClefOctvMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:195` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UPopupValueMenu.h`.

<!-- header: global/U/UPopupValueMenu.h -->
```cpp
// Draft header for `UPopupValueMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UPopupValueMenu {
public:
    // Nested types named in signatures.
    class SORT_TYPE;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    uint8_t unknown_0x002c[4];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[8];
    // Constructors and destructor.
    UPopupValueMenu();
    // Methods.
    unknown_return_t Add(FinUString const& a1, int a2);
    unknown_return_t Add(__CFString const* a1, int a2);
    unknown_return_t Add(char const* a1, int a2);
    unknown_return_t Add(int a1, int a2);
    unknown_return_t AddSeparator();
    unknown_return_t Clear();
    unknown_return_t DeleteItem(int a1);
    unknown_return_t GetData() const;
    unknown_return_t GetData(int a1) const;
    unknown_return_t Init(EDLG a1, short a2, short a3, bool a4);
    unknown_return_t Insert(char const* a1, int a2, int a3);
    unknown_return_t SetByValue(int a1);
    unknown_return_t SetData(int a1, int a2);
    unknown_return_t Sort(int a1, UPopupValueMenu::SORT_TYPE a2);
    unknown_return_t ValueToIndex(int a1);
};
#pragma pack(pop)

static_assert(sizeof(UPopupValueMenu) == 80, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UPopupValueMenu, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
