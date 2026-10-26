# `ScoreManagerFileInfoViewMac`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fdb20`, 5 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerFileInfoView` (public) | typeinfo |
| Functions | 4 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 1 | function `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 2 | function `ScoreManagerFileInfoViewMac::SetFileInfoStrings(FileInfoStrings const&)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 3 | function `ScoreManagerFileInfoViewMac::GetFileInfoStrings(FileInfoStrings&)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 4 | function `ScoreManagerFileInfoViewMac::UpdateControlsForPlayState()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007663f8` | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` | destructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766448` | `ScoreManagerFileInfoViewMac::SetFileInfoStrings(FileInfoStrings const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076676c` | `ScoreManagerFileInfoViewMac::GetFileInfoStrings(FileInfoStrings&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076697c` | `ScoreManagerFileInfoViewMac::UpdateControlsForPlayState()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerFileInfoViewMac.h`.

<!-- header: global/S/ScoreManagerFileInfoViewMac.h -->
```cpp
// Draft header for `ScoreManagerFileInfoViewMac`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerFileInfoView.h"

#pragma pack(push, 1)
class ScoreManagerFileInfoViewMac : public ScoreManagerFileInfoView {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerFileInfoViewMac();  // slot 0
    virtual unknown_return_t SetFileInfoStrings(FileInfoStrings const& a1);  // slot 2
    virtual unknown_return_t GetFileInfoStrings(FileInfoStrings& a1);  // slot 3
    virtual unknown_return_t UpdateControlsForPlayState();  // slot 4
};
#pragma pack(pop)
```
