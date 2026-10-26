# `edb::OtherRecClassicMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `edb::OtherRecMgr` (public) | typeinfo |
| Functions | 4 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100280c98` | `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280d04` | `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280fac` | `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281280` | `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherRecClassicMgr.h`.

<!-- header: edb/OtherRecClassicMgr.h -->
```cpp
// Draft header for `edb::OtherRecClassicMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edb/OtherRecMgr.h"

namespace edb {
#pragma pack(push, 1)
class OtherRecClassicMgr : public edb::OtherRecMgr {
public:
    // Fields are not written: the base classes' sizes are not known.
    virtual ~OtherRecClassicMgr();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t ConvertOtherWordOrder(edb::OtherRec& a1, FinVersion const& a2, FinVersion const& a3, short a4) const;
    unknown_return_t ExtractOthersToPart(short a1, short a2, short a3, short a4) const;
    unknown_return_t finishCmpProc(edb::OtherUndoRecord const& a1, edb::OtherUndoRecord const& a2) const;
    unknown_return_t operator=(edb::OtherRecClassicMgr const& a1);
};
#pragma pack(pop)
}
```
