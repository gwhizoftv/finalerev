# `fcdlg::UpdateDocPartsCheckNoShareController`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ffc48`, 4 slots in its first group | decoded vtable |
| Base classes | `fcdlg::PartsCheckControllerBase` (public) | typeinfo |
| Functions | 3 in 1 file range | [460](../../source-files/460-PLROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `fcdlg::UpdateDocPartsCheckNoShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `fcdlg::UpdateDocPartsCheckNoShareController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a160c` | `fcdlg::UpdateDocPartsCheckNoShareController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1764` | `fcdlg::UpdateDocPartsCheckNoShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a18c4` | `fcdlg::UpdateDocPartsCheckNoShareController::~UpdateDocPartsCheckNoShareController()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/UpdateDocPartsCheckNoShareController.h`.

<!-- header: fcdlg/UpdateDocPartsCheckNoShareController.h -->
```cpp
// Draft header for `fcdlg::UpdateDocPartsCheckNoShareController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/PartsCheckControllerBase.h"

namespace fcdlg {
#pragma pack(push, 1)
class UpdateDocPartsCheckNoShareController : public fcdlg::PartsCheckControllerBase {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~UpdateDocPartsCheckNoShareController();  // slot 0
    virtual unknown_return_t SetupLayout(fcdlg::MusicSharingPropertyPageLayout& a1);  // slot 2
    virtual unknown_return_t DoUploadAction(std::__1::shared_ptr<MusicSharing> a1, MSSessionData& a2);  // slot 3
};
#pragma pack(pop)
}
```
