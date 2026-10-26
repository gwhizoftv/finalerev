# `SoundFontSelect`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006eafc8` | `SoundFontSelect::SetToDefaultSoundFont()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb0a0` | `SoundFontSelect::GetSoundFontFileRep()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb0d0` | `SoundFontSelect::SetSoundFontFileRep(FSRef const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb130` | `SoundFontSelect::SetSoundFontFileRep()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb234` | `SoundFontSelect::GetSoundFontFileName()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb2d4` | `SoundFontSelect::SelectedSoundFontExists()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb34c` | `SoundFontSelect::IsValidSoundFont()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb38c` | `SoundFontSelect::CopySoundFontName()` | qualified function | `unknown_return_t` **slot** | none | [411](../../../source-files/411-FCCarbonMenuCell.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:411` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3cf0` | `SoundFontSelect::soundFontFileRep` | ≤ 80 | `__DATA,__common` |
| `0x102bc3d40` | `SoundFontSelect::isSoundFontFileRepValid` | ≤ 1 | `__DATA,__common` |
| `0x102bc3d41` | `SoundFontSelect::staticInitialized` | ≤ 7 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SoundFontSelect.h`.

<!-- header: global/S/SoundFontSelect.h -->
```cpp
// Draft header for `SoundFontSelect`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SoundFontSelect {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CopySoundFontName();
    unknown_return_t GetSoundFontFileName();
    unknown_return_t GetSoundFontFileRep();
    unknown_return_t IsValidSoundFont();
    unknown_return_t SelectedSoundFontExists();
    unknown_return_t SetSoundFontFileRep();
    unknown_return_t SetSoundFontFileRep(FSRef const& a1);
    unknown_return_t SetToDefaultSoundFont();
    // Static members.
    static uint8_t soundFontFileRep[80];  // 80 bytes at most, at `0x102bc3cf0`
    static uint8_t isSoundFontFileRepValid;  // 1 bytes at most, at `0x102bc3d40`
    static uint8_t staticInitialized[7];  // 7 bytes at most, at `0x102bc3d41`
};
#pragma pack(pop)
```
