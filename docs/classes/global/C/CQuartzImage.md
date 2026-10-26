# `CQuartzImage`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (allocation) | `operator new(8)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [60](../../../source-files/060-GlobalDocState.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×4 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f5ec0` | `CQuartzImage::CQuartzImage(EPSGraphic*, XGraphic const*, XFile*)` | constructor | none | `a1`, `a2`, `a3` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f630c` | `CQuartzImage::CQuartzImage(CQuartzBitmapContext const&)` | constructor | none | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6490` | `CQuartzImage::~CQuartzImage()` | destructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f64c4` | `CQuartzImage::Width() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f64d4` | `CQuartzImage::Height() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CQuartzImage.h`.

<!-- header: global/C/CQuartzImage.h -->
```cpp
// Draft header for `CQuartzImage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CQuartzImage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    CQuartzImage(EPSGraphic* a1, XGraphic const* a2, XFile* a3);
    CQuartzImage(CQuartzBitmapContext const& a1);
    ~CQuartzImage();
    // Methods.
    unknown_return_t Height() const;
    unknown_return_t Width() const;
};
#pragma pack(pop)

static_assert(sizeof(CQuartzImage) == 8, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CQuartzImage, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
