# `eedit::AcciAlterEdit`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 2 file ranges | [433](../../source-files/433-AcciAlter.cpp.md) (15), [584](../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×6; write 4×2 | 6 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×5; write 2×3 | 5 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10074391c` | `eedit::AcciAlterEdit::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743930` | `eedit::AcciAlterEdit::Delete(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x10074399c` | `eedit::AcciAlterEdit::DeleteByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743c14` | `eedit::AcciAlterEdit::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743cf8` | `eedit::AcciAlterEdit::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743d94` | `eedit::AcciAlterEdit::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743e70` | `eedit::AcciAlterEdit::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743f00` | `eedit::AcciAlterEdit::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100744010` | `eedit::AcciAlterEdit::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100744138` | `eedit::AcciAlterEdit::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x10074428c` | `eedit::AcciAlterEdit::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007443b4` | `eedit::AcciAlterEdit::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007443c8` | `eedit::AcciAlterEdit::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007443fc` | `eedit::AcciAlterEdit::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100744470` | `eedit::AcciAlterEdit::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../source-files/433-AcciAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1009c1108` | `eedit::AcciAlterEdit::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../source-files/584-LibPacket.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1370` | `eedit::AcciAlterEdit::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../source-files/584-LibPacket.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c15a0` | `eedit::AcciAlterEdit::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../source-files/584-LibPacket.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:584` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eedit/AcciAlterEdit.h`.

<!-- header: eedit/AcciAlterEdit.h -->
```cpp
// Draft header for `eedit::AcciAlterEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eedit {
#pragma pack(push, 1)
class AcciAlterEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Delete(int a1);
    unknown_return_t Delete(int a1, short a2);
    unknown_return_t DeleteByIncident(int a1, short a2);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int const& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReverseBytes();
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eedit::AcciAlterEdit, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eedit::AcciAlterEdit, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
