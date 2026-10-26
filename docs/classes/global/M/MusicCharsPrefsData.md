# `MusicCharsPrefsData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [339](../../../source-files/339-WizardTempo.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ec444` | `MusicCharsPrefsData::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ed398` | `MusicCharsPrefsData::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicCharsPrefsData.h`.

<!-- header: global/M/MusicCharsPrefsData.h -->
```cpp
// Draft header for `MusicCharsPrefsData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MusicCharsPrefsData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int const& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
};
#pragma pack(pop)
```
