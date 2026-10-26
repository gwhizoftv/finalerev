# `URecentFiles`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [40](../../../source-files/040-MACFILE.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×6; write 8×4 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b9138` | `URecentFiles::URecentFiles()` | constructor | none | none | [40](../../../source-files/040-MACFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9140` | `URecentFiles::~URecentFiles()` | destructor | none | none | [40](../../../source-files/040-MACFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9178` | `URecentFiles::LoadRecentFiles()` | method | `unknown_return_t` **slot** | none | [40](../../../source-files/040-MACFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b91e0` | `URecentFiles::DoOpenRecentFile(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [40](../../../source-files/040-MACFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b944c` | `URecentFiles::FillRecentFilesPopup(UPopupMenu&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [40](../../../source-files/040-MACFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:40` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/URecentFiles.h`.

<!-- header: global/U/URecentFiles.h -->
```cpp
// Draft header for `URecentFiles`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class URecentFiles {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    URecentFiles();
    ~URecentFiles();
    // Methods.
    unknown_return_t DoOpenRecentFile(short a1);
    unknown_return_t FillRecentFilesPopup(UPopupMenu& a1);
    unknown_return_t LoadRecentFiles();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(URecentFiles, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
