# `eedit::NoteAlterEdit`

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
| Functions | 18 in 2 file ranges | [233](../../source-files/233-NoteAlter.cpp.md) (15), [584](../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040871c` | `eedit::NoteAlterEdit::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408730` | `eedit::NoteAlterEdit::Delete(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004087a4` | `eedit::NoteAlterEdit::DeleteByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004087c8` | `eedit::NoteAlterEdit::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004088c0` | `eedit::NoteAlterEdit::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408970` | `eedit::NoteAlterEdit::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408a60` | `eedit::NoteAlterEdit::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408b04` | `eedit::NoteAlterEdit::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408c28` | `eedit::NoteAlterEdit::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408d64` | `eedit::NoteAlterEdit::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x10040919c` | `eedit::NoteAlterEdit::FX_SaveEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x10040946c` | `eedit::NoteAlterEdit::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100409480` | `eedit::NoteAlterEdit::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004094b4` | `eedit::NoteAlterEdit::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100409528` | `eedit::NoteAlterEdit::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [233](../../source-files/233-NoteAlter.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1009c1690` | `eedit::NoteAlterEdit::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../source-files/584-LibPacket.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c18f8` | `eedit::NoteAlterEdit::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../source-files/584-LibPacket.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1b28` | `eedit::NoteAlterEdit::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../source-files/584-LibPacket.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:584` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eedit/NoteAlterEdit.h`.

<!-- header: eedit/NoteAlterEdit.h -->
```cpp
// Draft header for `eedit::NoteAlterEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eedit {
#pragma pack(push, 1)
class NoteAlterEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Delete(int a1);
    unknown_return_t Delete(int a1, short a2);
    unknown_return_t DeleteByIncident(int a1, short a2);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int const& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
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
static_assert(__builtin_offsetof(eedit::NoteAlterEdit, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eedit::NoteAlterEdit, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
