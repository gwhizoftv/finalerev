# `edraw::Page_Attached_Report_Obj`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 50 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `edraw::Report_Object` (public) | typeinfo |
| Functions | 1 in 1 file range | [559](../../source-files/559-REPORTS.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10092be1c` | `edraw::Page_Attached_Report_Obj::operator=(edraw::Page_Attached_Report_Obj const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Page_Attached_Report_Obj.h`.

<!-- header: edraw/Page_Attached_Report_Obj.h -->
```cpp
// Draft header for `edraw::Page_Attached_Report_Obj`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Report_Object.h"

namespace edraw {
#pragma pack(push, 1)
class Page_Attached_Report_Obj : public edraw::Report_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    virtual ~Page_Attached_Report_Obj();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t operator=(edraw::Page_Attached_Report_Obj const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Page_Attached_Report_Obj, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
