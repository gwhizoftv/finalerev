# `ftool::chord_tool::ChordAnalysisNoteList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102910038`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<ENOTE>` (public) | typeinfo |
| Functions | 4 in 1 file range | [606](../../source-files/606-TextRepeatAssign.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<ENOTE>::~FinVector()` | [606](../../source-files/606-TextRepeatAssign.cpp.md) |
| 1 | function `FinVector<ENOTE>::~FinVector()` | [606](../../source-files/606-TextRepeatAssign.cpp.md) |
| 2 | function `FinVector<ENOTE>::SetSize(int)` | [606](../../source-files/606-TextRepeatAssign.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a63a5c` | `ftool::chord_tool::ChordAnalysisNoteList::GetChordNotes(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63e2c` | `ftool::chord_tool::ChordAnalysisNoteList::KillDups()` | method | `unknown_return_t` **slot** | none | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a63fb4` | `ftool::chord_tool::ChordAnalysisNoteList::CmpProc(ENOTE const*, ENOTE const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a65cc8` | `ftool::chord_tool::ChordAnalysisNoteList::~ChordAnalysisNoteList()` | destructor | none | none | [606](../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/chord_tool.ChordAnalysisNoteList.h`.

<!-- header: ftool/chord_tool.ChordAnalysisNoteList.h -->
```cpp
// Draft header for `ftool::chord_tool::ChordAnalysisNoteList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace chord_tool {
#pragma pack(push, 1)
class ChordAnalysisNoteList {
public:
    // Bases from typeinfo, not written here: FinVector<ENOTE> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ChordAnalysisNoteList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<ENOTE>::SetSize(int)`
    // Methods.
    unknown_return_t CmpProc(ENOTE const* a1, ENOTE const* a2);
    unknown_return_t GetChordNotes(FINREGION const& a1);
    unknown_return_t KillDups();
};
#pragma pack(pop)
}}
```
