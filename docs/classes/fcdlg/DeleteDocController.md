# `fcdlg::DeleteDocController`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290fdf8`, 5 slots in its first group | decoded vtable |
| Base classes | `fcdlg::UpdateControllerBase` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [606](../../source-files/606-TextRepeatAssign.cpp.md) (5), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `fcdlg::DeleteDocController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [606](../../source-files/606-TextRepeatAssign.cpp.md) |
| 3 | function `fcdlg::DeleteDocController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const` | [606](../../source-files/606-TextRepeatAssign.cpp.md) |
| 4 | function `fcdlg::DeleteDocController::DoActionForYes(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | [606](../../source-files/606-TextRepeatAssign.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `fcdlg::DeleteDocController::~DeleteDocController()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a59fbc` | `fcdlg::DeleteDocController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a018` | `fcdlg::DeleteDocController::GetNextForNo(std::__1::shared_ptr<MusicSharing>) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a0a4` | `fcdlg::DeleteDocController::PromptForPlaylistsIfNecessary(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a2c8` | `fcdlg::DeleteDocController::DoActionForYes(std::__1::shared_ptr<MusicSharing>, unsigned int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a4c4` | `fcdlg::DeleteDocController::HandleDeleteException(std::exception const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/DeleteDocController.h`.

<!-- header: fcdlg/DeleteDocController.h -->
```cpp
// Draft header for `fcdlg::DeleteDocController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/UpdateControllerBase.h"

namespace fcdlg {
#pragma pack(push, 1)
class DeleteDocController : public fcdlg::UpdateControllerBase {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DeleteDocController();  // slot 0
    virtual unknown_return_t SetupLayout(fcdlg::MusicSharingPropertyPageLayout& a1);  // slot 2
    virtual unknown_return_t GetNextForNo(std::__1::shared_ptr<MusicSharing> a1) const;  // slot 3
    virtual unknown_return_t DoActionForYes(std::__1::shared_ptr<MusicSharing> a1, unsigned int a2) const;  // slot 4
    // Methods.
    unknown_return_t HandleDeleteException(std::exception const& a1) const;
    unknown_return_t PromptForPlaylistsIfNecessary(std::__1::shared_ptr<MusicSharing> a1, unsigned int a2) const;
};
#pragma pack(pop)
}
```
