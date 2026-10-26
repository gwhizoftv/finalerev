# `fcdlg::UpdateControllerBase`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `fcdlg::MusicSharingPageControllerBase` (public) | typeinfo |
| Functions | 2 in 1 file range | [606](../../source-files/606-TextRepeatAssign.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a59e90` | `fcdlg::UpdateControllerBase::HandleGetShareDataException(std::exception const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a59ef4` | `fcdlg::UpdateControllerBase::GetHomePageForNo(std::__1::shared_ptr<MusicSharing>) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/UpdateControllerBase.h`.

<!-- header: fcdlg/UpdateControllerBase.h -->
```cpp
// Draft header for `fcdlg::UpdateControllerBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class UpdateControllerBase {
public:
    // Bases from typeinfo, not written here: fcdlg::MusicSharingPageControllerBase (public).
    // Fields are not written: the base classes' sizes are not known.
    virtual ~UpdateControllerBase();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t GetHomePageForNo(std::__1::shared_ptr<MusicSharing> a1) const;
    unknown_return_t HandleGetShareDataException(std::exception const& a1) const;
};
#pragma pack(pop)
}
```
