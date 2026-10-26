# `TEXT_STYLE_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028db748`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<TEXTSTYLE_LISTELEM>` (public) | typeinfo |
| Functions | 9 in 1 file range | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) |
| 1 | function `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) |
| 2 | function `FinVector<TEXTSTYLE_LISTELEM>::SetSize(int)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10025fba0` | `TEXT_STYLE_LIST::TEXT_STYLE_LIST()` | constructor | none | none | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fbb4` | `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` | destructor | none | none | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fc34` | `TEXT_STYLE_LIST::FindStyle(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fcc4` | `TEXT_STYLE_LIST::FindStyle(short, TEXTSTYLE_LISTELEM&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fd10` | `TEXT_STYLE_LIST::FindStylePtr(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fd64` | `TEXT_STYLE_LIST::DeleteStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025fda0` | `TEXT_STYLE_LIST::AddStyle(TEXTSTYLE_LISTELEM const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025feb4` | `TEXT_STYLE_LIST::MatchStyle(TEXTSTYLE_LISTELEM const&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10025ff34` | `TEXT_STYLE_LIST::NewStyleID() const` | method | `unknown_return_t` **slot** | none | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXT_STYLE_LIST.h`.

<!-- header: global/T/TEXT_STYLE_LIST.h -->
```cpp
// Draft header for `TEXT_STYLE_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXT_STYLE_LIST {
public:
    // Bases from typeinfo, not written here: FinVector<TEXTSTYLE_LISTELEM> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TEXT_STYLE_LIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<TEXTSTYLE_LISTELEM>::SetSize(int)`
    // Constructors and destructor.
    TEXT_STYLE_LIST();
    // Methods.
    unknown_return_t AddStyle(TEXTSTYLE_LISTELEM const& a1);
    unknown_return_t DeleteStyle(short a1);
    unknown_return_t FindStyle(short a1) const;
    unknown_return_t FindStyle(short a1, TEXTSTYLE_LISTELEM& a2) const;
    unknown_return_t FindStylePtr(short a1) const;
    unknown_return_t MatchStyle(TEXTSTYLE_LISTELEM const& a1, short& a2) const;
    unknown_return_t NewStyleID() const;
};
#pragma pack(pop)
```
