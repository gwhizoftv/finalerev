# `fcdlg::MusicSharingCopyLinkPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 210 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `fcdlg::MusicSharingPropertyPageLayout` (public) | typeinfo |
| Functions | 2 in 1 file range | [241](../../source-files/241-LAYERS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d0` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x00d0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042b6f4` | `fcdlg::MusicSharingCopyLinkPage::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042b824` | `fcdlg::MusicSharingCopyLinkPage::OnCopyPublicLinkClicked()` | method | `unknown_return_t` **slot** | none | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/MusicSharingCopyLinkPage.h`.

<!-- header: fcdlg/MusicSharingCopyLinkPage.h -->
```cpp
// Draft header for `fcdlg::MusicSharingCopyLinkPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/MusicSharingPropertyPageLayout.h"

namespace fcdlg {
#pragma pack(push, 1)
class MusicSharingCopyLinkPage : public fcdlg::MusicSharingPropertyPageLayout {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x00d0;  // +0xd0, 2 bytes, observed accesses
    virtual ~MusicSharingCopyLinkPage();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t OnCopyPublicLinkClicked();
    unknown_return_t OnMSG(unsigned int a1, long a2, long a3);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::MusicSharingCopyLinkPage, field_0x00d0) == 0xd0, "");
#pragma clang diagnostic pop
```
