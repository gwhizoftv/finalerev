# `eedit`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 20 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 20 in 8 file ranges | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) (8), [308](../../source-files/308-DELTGFEN.CPP.md) (5), [581](../../source-files/581-ChordSuffixPlayMarkup.cpp.md) (2), [275](../../source-files/275-MMROTS.CPP.md) (1), [313](../../source-files/313-LyricMouse.cpp.md) (1), [469](../../source-files/469-PercussionMIDIMenus.CPP.md) (1), [477](../../source-files/477-OthersMarkup.cpp.md) (1), [602](../../source-files/602-SsLineStyleMarkup.cpp.md) (1) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100361da8` | `eedit::emove_layers(FINMUSICPOINT const&, FINMUSICPOINT const&, EntryMoverOperation)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100361f5c` | `eedit::emover(FINMUSICPOINT const&, FINMUSICPOINT const&, EntryMoverOperation, bool, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100363154` | `eedit::prep_FQ(TENTRY*, short, bool, TIMESIG const&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100363330` | `eedit::em_krunch(short, short, escrb::ScrbList&, TGRAF&, bool, bool, int, EKeySig const&, TIMESIG const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100363510` | `eedit::em_tuplize(short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100363648` | `eedit::ncross_layers(FINMUSICPOINT const&, FINMUSICPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x1003637b0` | `eedit::ncrosser(FINMUSICPOINT const&, FINMUSICPOINT const&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x100363b0c` | `eedit::ret_seltgf(LTGRAF&, short, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [198](../../source-files/198-StaffStyleAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:198` |
| `0x1004a347c` | `eedit::ID_eEnotes(int, ENOTE&, EKeySig const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x10055c240` | `eedit::DeleteFrameFull(short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c2c4` | `eedit::DeleteFrameEntries(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c3c4` | `eedit::DeleteEntryDetailsAll(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c544` | `eedit::DeleteEntryDetails(int, unsigned int, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055c76c` | `eedit::DeleteNoteDetails(int, short, unsigned int, unsigned short, unsigned int&, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10056902c` | `eedit::GetFramesEntryBounds(short, short, short, int*, int*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1007c5da8` | `eedit::AddDurationDot(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007db8a0` | `eedit::LoadTupletList(int, short*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [477](../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1009aabd4` | `eedit::ClipEntry(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [581](../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aad3c` | `eedit::ClipEntryChain(int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x100a41740` | `eedit::SetTieEndBit(TENTRY*, short, short, int, int, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eedit/eedit.h`.

<!-- header: eedit/eedit.h -->
```cpp
// Draft header for `eedit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eedit {
unknown_return_t emove_layers(FINMUSICPOINT const& a1, FINMUSICPOINT const& a2, EntryMoverOperation a3);
unknown_return_t emover(FINMUSICPOINT const& a1, FINMUSICPOINT const& a2, EntryMoverOperation a3, bool a4, short a5);
unknown_return_t prep_FQ(TENTRY* a1, short a2, bool a3, TIMESIG const& a4, int a5);
unknown_return_t em_krunch(short a1, short a2, escrb::ScrbList& a3, TGRAF& a4, bool a5, bool a6, int a7, EKeySig const& a8, TIMESIG const& a9);
unknown_return_t em_tuplize(short a1, short a2, short a3, short a4);
unknown_return_t ncross_layers(FINMUSICPOINT const& a1, FINMUSICPOINT const& a2);
unknown_return_t ncrosser(FINMUSICPOINT const& a1, FINMUSICPOINT const& a2, short a3);
unknown_return_t ret_seltgf(LTGRAF& a1, short a2, short& a3);
unknown_return_t ID_eEnotes(int a1, ENOTE& a2, EKeySig const* a3);
unknown_return_t DeleteFrameFull(short a1, short a2, short a3);
unknown_return_t DeleteFrameEntries(short a1);
unknown_return_t DeleteEntryDetailsAll(int a1);
unknown_return_t DeleteEntryDetails(int a1, unsigned int a2, unsigned short a3);
unknown_return_t DeleteNoteDetails(int a1, short a2, unsigned int a3, unsigned short a4, unsigned int& a5, unsigned short& a6);
unknown_return_t GetFramesEntryBounds(short a1, short a2, short a3, int* a4, int* a5);
unknown_return_t AddDurationDot(int a1);
unknown_return_t LoadTupletList(int a1, short* a2, int a3);
unknown_return_t ClipEntry(int a1);
unknown_return_t ClipEntryChain(int a1, int a2);
unknown_return_t SetTieEndBit(TENTRY* a1, short a2, short a3, int a4, int a5, short a6, short a7, short a8);
}
```
