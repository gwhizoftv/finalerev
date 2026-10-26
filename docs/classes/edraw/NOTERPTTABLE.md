# `edraw::NOTERPTTABLE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f6ee0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<edraw::NOTEREPORT>` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [371](../../source-files/371-StaffGroupMarkup.cpp.md) (3), [107](../../source-files/107-FINEXMAN.CPP.md) (1) |
| Declared in the header | 2 functions; 2 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edraw::NOTEREPORT>::~FinVector()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 1 | function `FinVector<edraw::NOTEREPORT>::~FinVector()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 2 | function `FinVector<edraw::NOTEREPORT>::SetSize(int)` | [107](../../source-files/107-FINEXMAN.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e1cb4` | `edraw::NOTERPTTABLE::~NOTERPTTABLE()` | destructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x100651858` | `edraw::NOTERPTTABLE::AddReport(short, edraw::NOTEREPORT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006539b4` | `edraw::NOTERPTTABLE::HitTest(D32RECT const&, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100653b28` | `edraw::NOTERPTTABLE::HitTest(ERECT const&, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/NOTERPTTABLE.h`.

<!-- header: edraw/NOTERPTTABLE.h -->
```cpp
// Draft header for `edraw::NOTERPTTABLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class NOTERPTTABLE {
public:
    // Bases from typeinfo, not written here: FinVector<edraw::NOTEREPORT> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NOTERPTTABLE();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edraw::NOTEREPORT>::SetSize(int)`
    // Methods.
    unknown_return_t AddReport(short a1, edraw::NOTEREPORT const& a2);
    // edraw::NOTERPTTABLE::HitTest(D32RECT const&, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    // edraw::NOTERPTTABLE::HitTest(ERECT const&, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
```
