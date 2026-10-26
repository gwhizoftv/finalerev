# `TEXT_LINE_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028da2d0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<TEXTLINE>` (public) | typeinfo |
| Functions | 7 in 1 file range | [127](../../../source-files/127-TGF.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TEXT_LINE_LIST::~TEXT_LINE_LIST()` | [127](../../../source-files/127-TGF.CPP.md) |
| 1 | function `TEXT_LINE_LIST::~TEXT_LINE_LIST()` | [127](../../../source-files/127-TGF.CPP.md) |
| 2 | function `FinVector<TEXTLINE>::SetSize(int)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002294d8` | `TEXT_LINE_LIST::TEXT_LINE_LIST()` | constructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1002294f4` | `TEXT_LINE_LIST::~TEXT_LINE_LIST()` | destructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022957c` | `TEXT_LINE_LIST::ITEXT_LINE_LIST(TEXT_SEGMENT_LIST*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229584` | `TEXT_LINE_LIST::AdjustSegmentIndexes(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229614` | `TEXT_LINE_LIST::FindLinePtr(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229658` | `TEXT_LINE_LIST::FindLine(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1002296e4` | `TEXT_LINE_LIST::HitTest(EPOINT const&, int*, TEXTSEGMENT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXT_LINE_LIST.h`.

<!-- header: global/T/TEXT_LINE_LIST.h -->
```cpp
// Draft header for `TEXT_LINE_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXT_LINE_LIST {
public:
    // Bases from typeinfo, not written here: FinVector<TEXTLINE> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TEXT_LINE_LIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<TEXTLINE>::SetSize(int)`
    // Constructors and destructor.
    TEXT_LINE_LIST();
    // Methods.
    unknown_return_t AdjustSegmentIndexes(int a1, int a2);
    unknown_return_t FindLine(int a1) const;
    unknown_return_t FindLinePtr(int a1);
    unknown_return_t HitTest(EPOINT const& a1, int* a2, TEXTSEGMENT* a3) const;
    unknown_return_t ITEXT_LINE_LIST(TEXT_SEGMENT_LIST* a1);
};
#pragma pack(pop)
```
